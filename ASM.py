#!/usr/bin/env python3
"""Tiny RV32I assembler for the core tests

python3 asm.py prog.S prog.hex [--list]

Output is a $readmemh image: a 6-word crt0 at address 0, then  code, so `main` is at 0x18.
crt0 = lui sp,0x10 ; call main ; lui t0,0xf0000 ; sw a0,0(t0) (EXIT) ; j .
Supported: R/I ALU ops, lb/lh/lw/lbu/lhu, sb/sh/sw, branches, lui, auipc, jal, jalr,
           li, mv, nop, j, jr, ret, beqz, bnez, numeric local labels (1: / 1f / 1b), .globl/.text/.word.
"""
import re, sys
M = 0xffffffff
ABI = {'zero': 0, 'ra': 1, 'sp': 2, 'gp': 3, 'tp': 4, 't0': 5, 't1': 6, 't2': 7, 's0': 8, 'fp': 8, 's1': 9}
for i in range(8): ABI[f'a{i}'] = 10 + i
for i in range(2, 12): ABI[f's{i}'] = 16 + i
for i in range(3, 7): ABI[f't{i}'] = 25 + i

def reg(s):
    s = s.strip()
    if s in ABI: return ABI[s]
    m = re.fullmatch(r'x(\d+)', s)
    if m and int(m.group(1)) < 32: return int(m.group(1))
    raise ValueError(f'bad register {s!r}')

def num(s):
    s = s.strip()
    if not re.fullmatch(r'[0-9a-fA-Fx<>|+\-() ]+', s): raise ValueError(f'bad number {s!r}')
    return eval(s, {}, {})

def sx(v, b):
    v &= (1 << b) - 1
    return v - (1 << b) if v >> (b - 1) else v

R_OPS = {'add': (0, 0), 'sub': (0, 0x20), 'sll': (1, 0), 'slt': (2, 0), 'sltu': (3, 0),
         'xor': (4, 0), 'srl': (5, 0), 'sra': (5, 0x20), 'or': (6, 0), 'and': (7, 0)}
I_OPS = {'addi': 0, 'slti': 2, 'sltiu': 3, 'xori': 4, 'ori': 6, 'andi': 7}
SH_OPS = {'slli': (1, 0), 'srli': (5, 0), 'srai': (5, 0x20)}
LOADS = {'lb': 0, 'lh': 1, 'lw': 2, 'lbu': 4, 'lhu': 5}
STORES = {'sb': 0, 'sh': 1, 'sw': 2}
BR = {'beq': 0, 'bne': 1, 'blt': 4, 'bge': 5, 'bltu': 6, 'bgeu': 7}

def e_r(f7, rs2, rs1, f3, rd, op=0x33): return (f7 << 25) | (rs2 << 20) | (rs1 << 15) | (f3 << 12) | (rd << 7) | op
def e_i(imm, rs1, f3, rd, op): return ((imm & 0xfff) << 20) | (rs1 << 15) | (f3 << 12) | (rd << 7) | op
def e_s(imm, rs2, rs1, f3): return (((imm >> 5) & 0x7f) << 25) | (rs2 << 20) | (rs1 << 15) | (f3 << 12) | ((imm & 0x1f) << 7) | 0x23
def e_b(o, rs2, rs1, f3):
    o &= 0x1fff
    return (((o >> 12) & 1) << 31) | (((o >> 5) & 0x3f) << 25) | (rs2 << 20) | (rs1 << 15) | (f3 << 12) | (((o >> 1) & 0xf) << 8) | (((o >> 11) & 1) << 7) | 0x63
def e_u(imm20, rd, op): return ((imm20 & 0xfffff) << 12) | (rd << 7) | op
def e_j(o, rd):
    o &= 0x1fffff
    return (((o >> 20) & 1) << 31) | (((o >> 1) & 0x3ff) << 21) | (((o >> 11) & 1) << 20) | (((o >> 12) & 0xff) << 12) | (rd << 7) | 0x6f

CRT0 = [0x00010137, 0x00000097, 0x014080e7, 0xf00002b7, 0x00a2a023, 0x0000006f]

def split_args(s): return [a.strip() for a in s.split(',')] if s.strip() else []
def mem_operand(s):
    m = re.fullmatch(r'\s*(.*?)\s*\(\s*(\w+)\s*\)\s*', s)
    if not m: raise ValueError(f'bad memory operand {s!r}')
    return (num(m.group(1)) if m.group(1) else 0), reg(m.group(2))

def assemble(text):
    items, pending, named, numbered = [], [], {}, {}
    for ln, raw in enumerate(text.splitlines(), 1):
        line = raw.split('#')[0].strip()
        while True:
            m = re.match(r'^(\w+)\s*:\s*', line)
            if not m: break
            pending.append(m.group(1)); line = line[m.end():]
        if not line or line.startswith(('.globl', '.global', '.text', '.align', '.section')): continue
        mn, _, rest = line.partition(' ')
        mn = mn.strip(); args = split_args(rest)
        idx = len(items)
        for lb in pending:
            if lb.isdigit(): numbered.setdefault(int(lb), []).append(idx)
            else: named[lb] = idx
        pending = []
        items.append(dict(mn=mn, args=args, src=raw.strip(), ln=ln))
    for lb in pending:
        if lb.isdigit(): numbered.setdefault(int(lb), []).append(len(items))
        else: named[lb] = len(items)

    def size(it):
        if it['mn'] == 'li':
            v = sx(num(it['args'][1]), 32) if -(1 << 31) <= num(it['args'][1]) < (1 << 32) else None
            return 4 if -2048 <= v <= 2047 else 8
        return 4
    base = len(CRT0) * 4
    addr = []; a = base
    for it in items: addr.append(a); a += size(it)
    end_addr = a
    def addr_of(idx): return addr[idx] if idx < len(addr) else end_addr

    def target(tok, i):
        tok = tok.strip()
        m = re.fullmatch(r'(\d+)([fb])', tok)
        if m:
            n, d = int(m.group(1)), m.group(2)
            defs = numbered.get(n, [])
            if d == 'f':
                c = [x for x in defs if x > i]
                if not c: raise ValueError(f'no forward label {tok}')
                return addr_of(min(c))
            c = [x for x in defs if x <= i]
            if not c: raise ValueError(f'no backward label {tok}')
            return addr_of(max(c))
        if tok in named: return addr_of(named[tok])
        raise ValueError(f'unknown label {tok!r}')

    words, listing = list(CRT0), []
    for i, it in enumerate(items):
        mn, ar, pc = it['mn'], it['args'], addr[i]
        try:
            if mn in R_OPS:
                f3, f7 = R_OPS[mn]; w = [e_r(f7, reg(ar[2]), reg(ar[1]), f3, reg(ar[0]))]
            elif mn in I_OPS: w = [e_i(num(ar[2]), reg(ar[1]), I_OPS[mn], reg(ar[0]), 0x13)]
            elif mn in SH_OPS:
                f3, f7 = SH_OPS[mn]; w = [e_i((f7 << 5) | (num(ar[2]) & 31), reg(ar[1]), f3, reg(ar[0]), 0x13)]
            elif mn in LOADS: o, b = mem_operand(ar[1]); w = [e_i(o, b, LOADS[mn], reg(ar[0]), 0x03)]
            elif mn in STORES: o, b = mem_operand(ar[1]); w = [e_s(o, reg(ar[0]), b, STORES[mn])]
            elif mn in BR: w = [e_b(target(ar[2], i) - pc, reg(ar[1]), reg(ar[0]), BR[mn])]
            elif mn == 'beqz': w = [e_b(target(ar[1], i) - pc, 0, reg(ar[0]), 0)]
            elif mn == 'bnez': w = [e_b(target(ar[1], i) - pc, 0, reg(ar[0]), 1)]
            elif mn == 'lui': w = [e_u(num(ar[1]), reg(ar[0]), 0x37)]
            elif mn == 'auipc': w = [e_u(num(ar[1]), reg(ar[0]), 0x17)]
            elif mn == 'jal':
                if len(ar) == 1: w = [e_j(target(ar[0], i) - pc, 1)]
                else: w = [e_j(target(ar[1], i) - pc, reg(ar[0]))]
            elif mn == 'j': w = [e_j(target(ar[0], i) - pc, 0)]
            elif mn == 'jalr':
                if len(ar) == 1: w = [e_i(0, reg(ar[0]), 0, 1, 0x67)]
                else: o, b = mem_operand(ar[1]); w = [e_i(o, b, 0, reg(ar[0]), 0x67)]
            elif mn == 'jr': w = [e_i(0, reg(ar[0]), 0, 0, 0x67)]
            elif mn == 'ret': w = [e_i(0, 1, 0, 0, 0x67)]
            elif mn == 'nop': w = [e_i(0, 0, 0, 0, 0x13)]
            elif mn == 'mv': w = [e_i(0, reg(ar[1]), 0, reg(ar[0]), 0x13)]
            elif mn == 'li':
                v = num(ar[1]) & M; sv = sx(v, 32); rd = reg(ar[0])
                if -2048 <= sv <= 2047: w = [e_i(sv, 0, 0, rd, 0x13)]
                else:
                    lo = sx(v, 12); hi = ((v - lo) & M) >> 12
                    w = [e_u(hi, rd, 0x37), e_i(lo, rd, 0, rd, 0x13)]
            elif mn == '.word': w = [num(ar[0]) & M]
            else: raise ValueError(f'unsupported instruction {mn!r}')
        except (ValueError, IndexError) as e:
            sys.exit(f"line {it['ln']}: {e}: {it['src']}")
        for k, x in enumerate(w):
            words.append(x & M)
            listing.append(f"{pc + 4 * k:08x}  {x & M:08x}  {it['src'] if k == 0 else ''}")
    return words, listing, named, base

if __name__ == '__main__':
    if len(sys.argv) < 3: sys.exit(__doc__)
    words, listing, named, base = assemble(open(sys.argv[1]).read())
    if 'main' not in named: sys.exit("no 'main' label")
    open(sys.argv[2], 'w').write("\n".join(f"{w:08x}" for w in words) + "\n")
    if '--list' in sys.argv: print("\n".join(listing))
    print(f"{sys.argv[1]}: {len(words)} words, main at 0x{base:x}")
