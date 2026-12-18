module decode (
    input  logic [31:0] instr,
    output logic [4:0]  rs1,
    output logic [4:0]  rs2,
    output logic [4:0]  rd,
    output logic [2:0]  funct3,     // load/store size or branch condition
    output logic [3:0]  alu_op,     // ALU operation code (cd ..the same codes as ALU.sv)
    output logic [1:0]  a_sel,      // ALU operand A: 0 = rs1, 1 = PC, 2 = zero
    output logic        b_imm,      // ALU operand B: 1 = immediate, 0 = rs2
    output logic        reg_write,
    output logic [1:0]  wb_sel,     // value written to rd: 0 = ALU, 1 = load data, 2 = PC + 4
    output logic        mem_read,
    output logic        mem_write,
    output logic        is_branch,
    output logic        is_jal,
    output logic        is_jalr
);

// Decode the instruction fields and control signals
assign rs1 = instr[19:15];
assign rs2 = instr[24:20];
assign rd = instr[11:7];    
assign funct3 = instr[14:12];


localparam logic [2:0] ALU_ADD = 3'b000, ALU_SLL = 3'b001, ALU_SLT = 3'b010, ALU_SLTU = 3'b011,
                           ALU_XOR = 3'b100, ALU_SRL = 3'b101 & ~instr[30], ALU_SRA = 3'b101 & instr[30], ALU_OR  = 4'd8, ALU_AND  = 4'd9;

always_comb begin

case(funct3[2:0])
   3'b000: 
   


endcase




case(instr[6:0])
    7'b1100011: begin
        // Branch instruction
        assign is_branch = 1'b1;
        assign alu_op = 4'd1; // ALU_SUB for branch comparison
        assign a_sel = 2'd0; // rs1
        assign b_imm = 1'b0; // rs2
        assign wb_sel = 2'd1;//any

    end
    7'b1101111: begin
        // JAL instruction
        assign is_jal = 1'b1;
        assign reg_write =1'b1;
        assign wb_sel =2'd2;
        assign alu_op = 4'd0; // ALU_ADD for JAL
        assign a_sel = 2'd0; // rs1
        assign b_imm = 1'b0; // any
       
    end
    7'b1100111: begin
        // JALR instruction
        assign is_jalr = 1'b1;
        assign alu_op = 4'd0; // ALU_ADD for JALR
        assign a_sel = 2'd0; // rs1
        assign b_imm = 1'b1; // rs2
        assign reg_write = 1'b1;
        assign wb_sel = 2'd2;
    end

    7'b0110111: begin
        //lui
        assign alu_op =4'd0;
        assign a_sel = 2'd2;
        assign b_imm = 1'b1;
        assign reg_write = 1'b1;
        assign wb_sel = 2'd0;
    end

    7'b0010111: begin
        //auipc
        assign alu_op =4'd0;
        assign a_sel = 2'd1;
        assign b_imm = 1'b1;
        assign reg_write = 1'b1;
        assign wb_sel = 2'd0;
    end

    7'b0000011: begin
        //loads
        assign mem_read = 1'b1;
        assign alu_op = 4'd0;
        assign a_sel = 2'd0;
        assign b_imm= 1'b1;
        assign reg_write = 1'b1;
        assign wb_sel = 2'd1;
    end

     7'b0100011: begin
        //stores
        assign mem_write = 1'b1;
        assign alu_op = 4'd0;
        assign a_sel = 2'd0;
        assign wb_sel = 2'd1;//any
    end

      7'b0010011: begin
        //Register-immediate
        assign mem_write = 1'b1;
        assign alu_op = 4'd0;
        assign a_sel = 2'd0;
        assign wb_sel = 2'd1;//any
    end


    default: begin
        assign is_branch = 1'b0;
        assign is_jal = 1'b0;
        assign is_jalr = 1'b0;
        assign alu_op = 4'd0; // Default ALU operation
        assign a_sel = 2'd0; // Default ALU operand A
        assign b_imm = 1'b0; // Default ALU operand B
        assign reg_write = 1'b0;
        assign wb_sel = 2'd0;
        assign mem_read = 1'b0;
        assign mem_write = 1'b0;
        assign reg_write = 1'b0;
        assign wb_sel = 2'd0;
        assign mem_read = 1'b0;
        assign mem_write = 1'b0;
    end
endcase

end

endmodule