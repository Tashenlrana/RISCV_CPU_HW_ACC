import subprocess, os, shutil, re
FLAGS = "-Wno-lint -Wno-DECLFILENAME -Wno-BLKSEQ -Wno-INITIALDLY".split()
base = open("core.sv").read()
MUT = [
 ("lbu sign-extends (the example from the task)", "F_BU:    load_data = {24'b0, shifted[7:0]};", "F_BU:    load_data = {{24{shifted[7]}}, shifted[7:0]};"),
 ("lhu sign-extends",                 "F_HU:    load_data = {16'b0, shifted[15:0]};", "F_HU:    load_data = {{16{shifted[15]}}, shifted[15:0]};"),
 ("lb zero-extends",                  "F_B:     load_data = {{24{shifted[7]}},  shifted[7:0]};", "F_B:     load_data = {24'b0, shifted[7:0]};"),
 ("lh zero-extends",                  "F_H:     load_data = {{16{shifted[15]}}, shifted[15:0]};", "F_H:     load_data = {16'b0, shifted[15:0]};"),
 ("byte offset ignored on loads",     "assign shifted = mem_rdata >> {byte_off, 3'b000};", "assign shifted = mem_rdata;"),
 ("offset shift is 4*off, not 8*off", "assign shifted = mem_rdata >> {byte_off, 3'b000};", "assign shifted = mem_rdata>>{1'b0,byte_off,2'b00};"),
 ("sw only enables two lanes",        "wstrb = 4'b1111;", "wstrb = 4'b0011;"),
 ("ALU sltu compares signed",         "ALU_SLTU: y = (a < b) ? 32'd1 : 32'd0;", "ALU_SLTU: y = ($signed(a) < $signed(b)) ? 32'd1 : 32'd0;"),
 ("ALU slt compares unsigned",        "ALU_SLT: y = ($signed(a) < $signed(b)) ? 32'd1 : 32'd0;", "ALU_SLT: y = (a < b) ? 32'd1 : 32'd0;"),
 ("branch bge acts like bgt", "BGE:     take = ($signed(a) >= $signed(b));", "BGE:     take = ($signed(a) >  $signed(b));"),


]
def run(binary, hexf, exp):
    out = subprocess.run([binary, f"+hex={hexf}", f"+expect={exp}"], capture_output=True, text=True).stdout
    m = re.search(r"(PASS|FAIL)\s+exit value 0x([0-9a-f]+)", out)
    return (m.group(1), int(m.group(2), 16)) if m else ("FAIL", None)
rows = []
for i, (name, old, new) in enumerate(MUT):
    assert base.count(old) == 1, (name, base.count(old))
    d = f"mut{i}"; shutil.rmtree(d, ignore_errors=True); os.makedirs(d)
    open(f"{d}/core.sv", "w").write(base.replace(old, new))
    subprocess.run(["verilator", "--binary", "--timing", *FLAGS, "--top", "prog_tb", "--Mdir", f"{d}/obj", f"{d}/core.sv", "prog_tb.sv"], capture_output=True)
    b = f"{d}/obj/Vprog_tb"
    rows.append((name, run(b, "main.hex", "3"), run(b, "loads.hex", "fff")))
fmt = lambda r: ("pass" if r[0] == "PASS" else f"FAIL (0x{r[1]:x})" if r[1] is not None else "FAIL")
print(f"{'bug':<44}{'main.S (want 3)':<20}{'loads.S (want 0xfff)'}")
for n, a, b in rows: print(f"{n:<44}{fmt(a):<20}{fmt(b)}")
print("\nmissed bugs:", [n for n, a, b in rows if a[0] == "PASS" and b[0] == "PASS"] or "none")