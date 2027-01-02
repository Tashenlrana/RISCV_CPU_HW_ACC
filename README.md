#
=======
# RISC-V 32-bit 5-Stage Pipeline Core  ( SystemVerilog, Open-source IC design tools, Python, Linux) 
=======

# ====== Implementation Flow ===================

# RISC-V 32-bit Single cycle core

• Core.sv file includes the all the top modules.
  
•Initially Completed the single-cycle core, operating at 69.5 MHz. Cycles per instruction is 1.

•Implemented the ALU, instruction decoder, immediate generator (selects one of five immediate formats from the opcode), program counter, register file, and a load-store unit for memory access and Branch comparator for Branches and Jumps. 

•Developed self-checking testbenches with multiple directed tests for each module and verified the design against them with Verilator. 

•Runs 7 C programs, from 205 to 152,674 instructions has tested for finished single-cycle core. Each returns a result checked against the same C run on a Program  Counter.

C programs that run on the core

Hello program

A greeting, 

An array sum, 

A memory copy, 

A bubble sort, 

A linked-list walk 

A  CRC

• Python scripts are written for  error checking.

• Mutation testing measures a test suite by the deliberate mistakes it catches.

• Directed assembly tests check specific behavior and report a pass mask through EXIT

![alt text](image.png)

# 3 stage Pipeline architecture

1. Implements F- (Fetch) , X -(Decode & Execute) , W -(Memory & Write back  )

2. F/X carries the instruction, its PC and a valid bit; X/W carries everything W needs about its own instruction and a valid bit.
3. Initially creates data hazard free program.

4.  Initial step is tested only with a program that has no back-to-back dependences and no taken branches, which a pipeline without forwarding or flush runs correctly.


# Implementation of Control Hazard

5. Branches and jumps are decided in X stage, after F has fetched the next instruction in memory. If the branch is taken, then already fetched instruction is wrong.

6. The flush technique clears the F/X valid bit at the redirecting edge. The valid bits then stop the instruction from redirecting, writing or retiring

7. Forwarding process completed whenever forwarding provides X stage the value on W's stage write-back path.

8. It is selected when W really writes, the register is not x0, and it matches rs1 or rs2.

9. The pipeline predicts taken or not taken. Then not-taken branches cost nothing, and taken branches, jal and jalr cost one cycle each

10. The 3-stage core takes exactly instructions + taken branches and jumps + 2 cycles, which matches every test program.

![alt text](image-1.png)


# 5 stage Pipeline architecture

1. Extend for more Deeper pipeline architecture to enhance Performance factor in PPA tradeoff. Designed Fetch (IF), Decode (ID), Exceute (EX), Memory (MEM) and Writeback (WB) stages.

2. Pipeline registers are created in between each stages and each registers contain relevant data like instruction, pc ,operand for EX stage and control, valid signals.

# Hazard Management

3. Forwarding occurs from two stages. A result now spends two cycles in flight after EX stage (in MEM and in WB)
Hence an instruction in EX may need a value from either stage. Each operand multiplexer gets a third input, and the select logic must prefer the newer value when both match.

4. A load-use stall. A load's data appears at the end of MEM stage, but the next instruction needs it at the start of EX stage, one cycle earlier. Forwarding cannot go back in time, so the pipeline must hold the dependent instruction in ID for one cycle and insert an empty slot, a bubble, into EX stage . As a Bubble that instruction will not run in EX stage or any other stages. Costs only one instruction 

5.  Two flushed instructions per taken branch, if the branch is decided in EX, because IF and ID both hold instructions fetched after it. Those instructions must be flushed hence 2 cycles will lost for one Branch.

6. A small bypass from WB stage to  ID stage added then ID stage can access  loaded data from WB stage even  for 3 instructions later.

7. Back to back dependednt Load, Store , Branch instructions run from testbench core_ls_tb.sv file and Gtkwaveform analysed to confirm whether Hazard logic functions correctly.

8. Synthesize with Yosys (synth.ys) 
 
 type 

yosys -l synth.log synth.ys

This will run synth.ys script and show below statistics

![alt text](image-3.png)





![alt text](image-2.png)