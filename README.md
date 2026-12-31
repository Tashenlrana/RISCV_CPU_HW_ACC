#
=======
# RISC-V 32-bit 5-Stage Pipeline Core  (C++, SystemVerilog, Open-source IC design tools, Linux) 
=======

# RISC-V 32-bit Single cycle core
•Completed a 32-bit RISC-V core with a 5-stage pipeline in C++ and SystemVerilog, using open-source IC design tools.

•Initially Completed the single-cycle core, operating at 69.5 MHz. Cycles per instruction is 1.

•Implemented the ALU, instruction decoder, immediate generator (selects one of five immediate formats from the opcode), program counter, register file, and a load-store unit for memory access and Branch comparator for Branches and Jumps. 

•Developed self-checking testbenches with multiple directed tests for each module and verified the design against them. 

•Runs 7 C programs, from 205 to 152,674 instructions has tested for finished single-cycle core. Each returns a result checked against the same C run on a Program  Counter.

Python scripts are written for  error checking

Mutation testing measures a test suite by the deliberate mistakes it catches.

Directed assembly tests check specific behavior and report a pass mask through EXIT

![Complete Single cycle core](image.png)

# 3 stage Pipeline architecture

1. Implements F- (Fetch) , X -(Decode & Execute) , W -(Memory & Write back  )
2. F/X carries the instruction, its PC and a valid bit; X/W carries everything W needs about its own instruction and a valid bit.
3. Initially creates data hazard free program.
4.  Initial step is tested only with a program that has no back-to-back dependences and no taken branches, which a pipeline without forwarding or flush runs correctly.
5. Cycle count: a 3-stage. Pipeline needs instructions + 2 cycles (two cycles to fill)



![Pipelined architecture 3 stage](image.png)






6. Forwarding process completed whenever forwarding provides X stage the value on W's stage write-back path.
7. It is selected when W really writes, the register is not x0, and it matches rs1 or rs2.


