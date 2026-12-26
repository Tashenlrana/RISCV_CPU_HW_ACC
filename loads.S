.globl main
main:
    li    a0, 0                # mask of passed checks: bit k set = check k passed
    li    s0, 0x1000           # address of the test word (free RAM)
    li    s1, 0x89ABCDEF
    sw    s1, 0(s0)            # store the word; bytes in memory: EF CD AB 89 (little-endian)

    # check 0: lb at offset 0, expect 0xFFFFFFEF
    lb    t2, 0(s0)
    li    t3, 0xFFFFFFEF
    bne   t2, t3, 1f
    ori   a0, a0, 1
1:
    # check 1: lb at offset 1, expect 0xFFFFFFCD
    lb    t2, 1(s0)
    li    t3, 0xFFFFFFCD
    bne   t2, t3, 1f
    ori   a0, a0, 2
1:
    # check 2: lb at offset 2, expect 0xFFFFFFAB
    lb    t2, 2(s0)
    li    t3, 0xFFFFFFAB
    bne   t2, t3, 1f
    ori   a0, a0, 4
1:
    # check 3: lb at offset 3, expect 0xFFFFFF89
    lb    t2, 3(s0)
    li    t3, 0xFFFFFF89
    bne   t2, t3, 1f
    ori   a0, a0, 8
1:
    # check 4: lbu at offset 0, expect 0x000000EF
    lbu   t2, 0(s0)
    li    t3, 0x000000EF
    bne   t2, t3, 1f
    ori   a0, a0, 16
1:
    # check 5: lbu at offset 1, expect 0x000000CD
    lbu   t2, 1(s0)
    li    t3, 0x000000CD
    bne   t2, t3, 1f
    ori   a0, a0, 32
1:
    # check 6: lbu at offset 2, expect 0x000000AB
    lbu   t2, 2(s0)
    li    t3, 0x000000AB
    bne   t2, t3, 1f
    ori   a0, a0, 64
1:
    # check 7: lbu at offset 3, expect 0x00000089
    lbu   t2, 3(s0)
    li    t3, 0x00000089
    bne   t2, t3, 1f
    ori   a0, a0, 128
1:
    # check 8: lh at offset 0, expect 0xFFFFCDEF
    lh    t2, 0(s0)
    li    t3, 0xFFFFCDEF
    bne   t2, t3, 1f
    ori   a0, a0, 256
1:
    # check 9: lh at offset 2, expect 0xFFFF89AB
    lh    t2, 2(s0)
    li    t3, 0xFFFF89AB
    bne   t2, t3, 1f
    ori   a0, a0, 512
1:
    # check 10: lhu at offset 0, expect 0x0000CDEF
    lhu   t2, 0(s0)
    li    t3, 0x0000CDEF
    bne   t2, t3, 1f
    ori   a0, a0, 1024
1:
    # check 11: lhu at offset 2, expect 0x000089AB
    lhu   t2, 2(s0)
    li    t3, 0x000089AB
    bne   t2, t3, 1f
    li    t4, 2048              # 0x800 does not fit in an ori immediate
    or    a0, a0, t4
1:
    ret                        # expected mask: 0xFFF (all 12 checks passed)