
module immediate (
    input  logic [31:0] instr,   // the instruction
    output logic [31:0] imm      // its immediate, sign-extended to 32 bits
);
//Opcode packed array
logic [6:0] opcode;
assign opcode = instr[6:0]; // the opcode is in bits 0-6 of the instruction

always_comb begin
    case(opcode)
        // instr[31] is the sign bit hence it should be replicated to the left to sign-extend the immediate value.
        //COMPUTATION OF 32 bits of immediate value for each instruction type based on the RISC-V specification
        // I-type
        7'b0000011: imm = {{20{instr[31]}}, instr[31:20]}; // load
        7'b0010011: imm = {{20{instr[31]}}, instr[31:20]}; // addi, slti, sltiu, xori, ori, andi
        7'b1100111: imm = {{20{instr[31]}}, instr[31:20]}; // jalr

        // S-type
        7'b0100011: imm = {{20{instr[31]}}, instr[31:25], instr[11:7]}; // store

        // B-type
        7'b1100011: imm = {{19{instr[31]}}, instr[31], instr[7], instr[30:25], instr[11:8], 1'b0}; // branch
        //U-type instructions are defined as "upper immediate": the 20 bits are the upper 20 bits of a 32-bit value, and the lower 12 bits are zero

        // U-type
        7'b0110111: imm = {instr[31:12], 12'b0}; // lui
        7'b0010111: imm = {instr[31:12], 12'b0}; // auipc

        // J-type
        7'b1101111: imm = {{11{instr[31]}}, instr[31], instr[19:12], instr[20], instr[30:21], 1'b0}; // jal

        default: imm = 32'h0; // undefined instruction type


    endcase
end




endmodule
