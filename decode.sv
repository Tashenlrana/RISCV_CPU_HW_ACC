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

logic unused_ok;
assign unused_ok = &{1'b0, instr[31], instr[29:25]};

// ALU codes. Same as ALU.sv
localparam logic [3:0] ALU_ADD = 4'd0,
                       ALU_SUB = 4'd1,
                       ALU_SLL = 4'd2,
                       ALU_SLT = 4'd3,
                       ALU_SLTU =4'd4,
                       ALU_XOR = 4'd5,
                       ALU_SRL= 4'd6,
                       ALU_SRA = 4'd7,
                       ALU_OR  = 4'd8,
                       ALU_AND = 4'd9;

//OPcodes
localparam logic [6:0]   OP_LUI = 7'b0110111,
                         OP_AUIPC = 7'b0010111,
                         OP_JAL = 7'b1101111,
                         OP_JALR = 7'b1100111,
                         OP_BRANCH = 7'b1100011,
                         OP_LOAD   = 7'b0000011,
                         OP_STORE  = 7'b0100011,
                         OP_IMM    = 7'b0010011,
                         OP_REG    = 7'b0110011;


logic [6:0] opcode;
logic [3:0] funct3_alu; //funct3 decoded once, shared by op and op-imm

//Register fields

assign opcode = instr[6:0];
assign rs1    = instr[19:15];
assign rs2    = instr[24:20];
assign rd     = instr[11:7];
assign funct3 = instr[14:12];




//DEcoding process. DEcode funct3 to ALU code once.
//DEcoder only selects alu operation 
always_comb begin
    case(funct3)
        3'b000: funct3_alu = ALU_ADD;
        3'b001: funct3_alu = ALU_SLL;
        3'b010: funct3_alu = ALU_SLT;
        3'b011: funct3_alu = ALU_SLTU;
        3'b100: funct3_alu = ALU_XOR;
        3'b101: funct3_alu = (instr[30]== 1)? ALU_SRA: ALU_SRL;
        3'b110: funct3_alu = ALU_OR;
        3'b111: funct3_alu = ALU_AND;
        default: funct3_alu = ALU_ADD;
    endcase
    end 
   
always_comb begin
    //safe default values. Should define before branches otherwise non defined values in each case will make latch
    is_branch = 1'b0;
    is_jal = 1'b0;
    is_jalr = 1'b0;
    alu_op = ALU_ADD; // Default ALU operation. SHould be a constant. not a runtime signal like 4'd0
    a_sel = 2'd0; // Default ALU operand A
    b_imm = 1'b0; // Default ALU operand B
    reg_write = 1'b0;
    wb_sel = 2'd0;
    mem_read = 1'b0;
    mem_write = 1'b0;
        
case(opcode) //Never uses instr[6:0] because that is a runtime signal but in module level requires (like here combinational module) requires constant
    OP_BRANCH: begin //For readability better to use OP_BRANCH than binary value
        // Branch instruction
         is_branch = 1'b1;
         alu_op = ALU_SUB; // ALU_SUB is the more natural choice for a branch compare, and it makes later waveform debugging easier to read
    end

    OP_JAL: begin
        // JAL instruction
         is_jal = 1'b1;
         reg_write =1'b1;
         wb_sel =2'd2;       
    end

    OP_JALR: begin
        // JALR instruction
         is_jalr = 1'b1;
         b_imm = 1'b1; // immediate
         reg_write = 1'b1;
         wb_sel = 2'd2;
    end

    OP_LUI: begin
        //lui
         alu_op =ALU_ADD; //Redundant lines
         a_sel = 2'd2;
         b_imm = 1'b1;
         reg_write = 1'b1;
         wb_sel = 2'd0; //Not necessary to write because already default branch has set them.Redundant lines
    end

    OP_AUIPC: begin
        //auipc
        //REdundant alu_op value and wb_sel value are ommited . Because already defined in safe values
         a_sel = 2'd1;
         b_imm = 1'b1;
         reg_write = 1'b1;
    end

    OP_LOAD: begin
        //loads
         mem_read = 1'b1;
         b_imm= 1'b1;
         reg_write = 1'b1;
         wb_sel = 2'd1;
    end

     OP_STORE: begin
        //stores
         mem_write = 1'b1;
         b_imm= 1'b1;
      
    end

      OP_IMM : begin
        //Op-immediate

         alu_op = funct3_alu;
         b_imm = 1'b1;
         reg_write = 1'b1;
    end

      OP_REG: begin
        //Op
         alu_op = (instr[14:12] == 3'b000 && instr[30]) ? ALU_SUB: funct3_alu; 
         reg_write = 1'b1;
                                                                 
    end

    default:  ;//fence ,system, unknowm
endcase

end

endmodule
