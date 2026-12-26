   .globl main
main:
    li    a0, 0                # mask of passed checks
    li    t0, -5
    li    t1, 5
    sltu  t2, t0, t1           # 0xFFFFFFFB < 5 unsigned? no
    bnez  t2, 1f
    ori   a0, a0, 1
1:  slt   t2, t0, t1           # -5 < 5 signed? yes
    beqz  t2, 2f
    ori   a0, a0, 2
2:  ret                        # main returns the mask; crt0 stores it to EXIT
