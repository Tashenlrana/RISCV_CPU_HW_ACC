//----------program counter------------
module pc #(
    parameter logic [31:0] RESET_PC = 32'h0000_0000
) (
    input  logic        clk,
    input  logic        rst_n,      // active-low reset
    input  logic        redirect,   // 1: go to target next, 0: go to PC + 4
    input  logic [31:0] target,
    output logic [31:0] pc
);


logic [31:0] pcplus4;
assign pcplus4 = pc + 32'h0000_0004;


always_ff@(posedge clk or negedge rst_n) begin
    if(!rst_n) begin
        pc <=RESET_PC;
    end
    else begin 
         pc <= (redirect==1)? target:pcplus4;
    end
    
end
/*
The reset is active-low because that is the convention of most chips.
The lab's template (the "_n" in the name marks it).
It is asynchronous for a practical reason: the core's outputs are defined from the moment reset is applied, 
Even before the clock runs. 
In systemVerilog, an asynchronous reset is a clocked block that is also triggered by the falling edge of the reset, with the reset branch first
*/

endmodule

//-------------REgfile----------------
module regfile (
    input  logic        clk,
    input  logic [4:0]  ra1,     // read address 1 (rs1)
    input  logic [4:0]  ra2,     // read address 2 (rs2)
    output logic [31:0] rd1,     // value of register ra1
    output logic [31:0] rd2,     // value of register ra2
    input  logic        we,      // write enable
    input  logic [4:0]  wa,      // write address (rd)
    input  logic [31:0] wd       // write data
);


logic [31:0] regs[31:1]; 

     always_ff @(posedge clk) begin
        if (we && wa != 5'h00) begin
            regs[wa] <= wd;
        end
    end
    assign rd1 = (ra1 == 5'd0) ? 32'd0 : regs[ra1];
    assign rd2 = (ra2 == 5'd0) ? 32'd0 : regs[ra2];



endmodule

//---------Immediate--------------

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


//----------------Decode--------------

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

//---------ALU-----------


// The ALU with all 10 operations.
module ALU (
    input  logic [3:0]  op,      // operation code, see the table in the statement
    input  logic [31:0] a,       // first operand
    input  logic [31:0] b,       // second operand
    output logic [31:0] y        // result
);

    // ALU operation codes (from the specification)
    localparam logic [3:0] ALU_ADD = 4'd0, ALU_SUB = 4'd1, ALU_SLL = 4'd2, ALU_SLT = 4'd3, ALU_SLTU = 4'd4,
                           ALU_XOR = 4'd5, ALU_SRL = 4'd6, ALU_SRA = 4'd7, ALU_OR  = 4'd8, ALU_AND  = 4'd9;

    always@(op,a,b) begin
        case(op)
            ALU_ADD: y = a + b;
            ALU_SUB: y = a - b;
            ALU_SLL: y = a << b[4:0];
            ALU_SLT: y = ($signed(a) < $signed(b)) ? 32'd1 : 32'd0;
            ALU_SLTU: y = (a < b) ? 32'd1 : 32'd0;
            ALU_XOR: y = a ^ b;
            ALU_SRL: y = a >> b[4:0];
            ALU_SRA: y = $signed(a) >>> b[4:0];
            ALU_OR : y = a | b;
            ALU_AND: y = a & b;
            default: y=32'd0;
          endcase
    end

endmodule




//---------------Load store unit-----------------

module lsu (
    input  logic [2:0]  funct3,       // size and sign: 000 b, 001 h, 010 w, 100 bu, 101 hu
    input  logic [1:0]  byte_off,     // address bits [1:0]. The position inside the word
    input  logic        mem_write,    // this instruction is a store. 1 for a store, 0 for a load
    input  logic [31:0] store_data,   // The value from rs2
    output logic [3:0]  wstrb,        // byte enables, all zero when not storing means during loading process.Outputs to memory for a store. check ss
    output logic [31:0] wdata,        // store data placed in its byte lanes. Outputs to memory for a store. check ss
    input  logic [31:0] mem_rdata,    // the whole memory word read/returned.
    output logic [31:0] load_data     // The value to write into rd
);
//function3 sizes
localparam logic [2:0] FUN_B = 3'b000,
                       FUN_H = 3'b001,
                       FUN_W = 3'b010,
                       FUN_BU = 3'b100,
                       FUN_HU = 3'b101;


always_comb begin
    wstrb = 4'b0000; //DEfault first.That means that when mem_write is 0, or the funct3 isn't a store size, nothing is written. It also guarantees every output is assigned on every path, so no latch is inferred.
    wdata = store_data;
    if (mem_write) begin
    case(funct3)
    FUN_B: begin
        wstrb = 4'b0001<<byte_off;   //lane byte_off; 0001 shifted left by byte_off.The data is copied into every lane, and the byte enables decide which lane actually gets written.
        wdata = {4{store_data[7:0]}};   //signed extended value 
    end
    FUN_H: begin
        wstrb = 4'b0011<<byte_off;//lane 1:0 or 3:2. Gives 0011 at offset 0 and 1100 for offset 2. Halfwords are aligned, so offsets 1 and 3 never happen
        wdata = {2{store_data[15:0]}}; 
    end
    FUN_W: begin
        wstrb = 4'b1111<<byte_off; //sw always uses 1111.
        wdata = store_data;
    end
    default: ; //not a store size: no write

    
    endcase
    end
end


logic [31:0] shifted;
assign shifted = mem_rdata>>{byte_off,3'b000}; //8*byte_off

always_comb begin
    case(funct3)
    FUN_B:  load_data = {{24{shifted[7]}}, shifted[7:0]}; //lb. Sign extension replicates the top bit of the loaded piece for 24 times for a Byte. LOaded piece shifted[7:0].So a negative byte stays negative as a 32-bit number.
    FUN_H:  load_data = {{16{shifted[15]}}, shifted[15:0]}; // lh . Sign extension replicates the top bit of the loaded piece for 16 times for a halfword.
    FUN_W:  load_data  = mem_rdata; //lw. LOading a whole word. uses mem_rdata directly, because the shift is 0 when word accesses are aligned.
    FUN_BU: load_data = {24'b0 , shifted[7:0]}; //lbu. For unsigned Byte Zero extension pads with zeros.
    FUN_HU: load_data = {16'b0 , shifted[15:0]}; //lhu  For unsigned halfword Zero extension pads with zeros.
    default: load_data = 32'd0;
    endcase
end

logic unused_ok;
assign unused_ok = &{1'b0, shifted[31:16]};


endmodule

//-------------BRANCH-----------------

module branch (
    input  logic [2:0]  funct3,    // which condition
    input  logic [31:0] a,         // rs1
    input  logic [31:0] b,         // rs2
    output logic        take       // 1 when the condition holds
);




localparam  logic  [2:0]  BEQ = 3'b000, BNE=3'b001, BLT=3'b100, BGE=3'b101, BLTU=3'b110, BGEU=3'b111;


always@(funct3,a,b) begin
    case(funct3)
    BEQ:  take  = (a==b);
    BNE:  take  = (a!=b);
    BLT:  take  = ($signed(a)<$signed(b));
    BGE:  take  = ($signed(a)>=$signed(b));
    BLTU: take  = (a<b);
    BGEU: take  = (a>=b);
    default: take= 1'b0;
    endcase

end


endmodule




// ---------------- core ----------------
module core (
    input  logic        clk,
    input  logic        rst_n,

    output logic [31:0] imem_addr,
    input  logic [31:0] imem_rdata,
    input  logic        imem_ready,

    output logic [31:0] dmem_addr,
    output logic [31:0] dmem_wdata,
    output logic [3:0]  dmem_wstrb,
    output logic        dmem_we,
    output logic        dmem_re,
    input  logic [31:0] dmem_rdata,
    input  logic        dmem_ready,
    output logic        retire      // new port, after dmem_ready

);
    // decode outputs
    logic [4:0] rs1,rs2,rd;
    logic [2:0]  funct3;     // load/store size or branch condition
    logic [3:0]  alu_op;     // ALU operation code (cd ..the same codes as ALU.sv)
    logic [1:0]  a_sel, wb_sel;
    logic        b_imm, reg_write, mem_read, mem_write;
    logic        is_branch, is_jal, is_jalr;


    // datapath
    logic [31:0] imm, rd1, rd2, alu_a, alu_b, alu_y;

    logic [31:0] load_data, rf_wdata;
    //Branch ,jumps flow
    logic take; //Branch condition holds
    logic redirect; // PC loads `target` instead of PC + 4
    logic [31:0] target; // next PC when redirecting


    // 1) fetch: pc drives imem_addr, no branches yet. Hence redirect(1'b0)
    pc u_pc (
        .clk(clk), 
        .rst_n(rst_n),
        .redirect(redirect), 
        .target(target),
        .pc(imem_addr) //PC sends current  instruction address to instruction memeory 
    );
//take the instruction from imem_rdata
    // 2) decode
    decode u_decode (
        .instr(imem_rdata),//Decode receives and reads the instruction from instruction memory
        .rs1(rs1), 
        .rs2(rs2), 
        .rd(rd), 
        .funct3(funct3),
        .alu_op(alu_op), 
        .a_sel(a_sel), 
        .b_imm(b_imm),
        .reg_write(reg_write), 
        .wb_sel(wb_sel),
        .mem_read(mem_read), 
        .mem_write(mem_write),
        .is_branch(is_branch), 
        .is_jal(is_jal), 
        .is_jalr(is_jalr)
    );

    immediate u_imm (
        .instr(imem_rdata), 
        .imm(imm));

    regfile u_rf (
        .clk(clk),
        .ra1(rs1), //.ra1(rs1) and .ra2(rs2) are the read addresses.                    
        .ra2(rs2),  //The register file returns rd1 and rd2 in the same cycle, because the read is combinational.
        .rd1(rd1), 
        .rd2(rd2),
        .we(reg_write), //.we(reg_write), .wa(rd) and .wd(alu_y) are the write port. 
        .wa(rd),  //If reg_write is 1, then alu_y is stored in register rd at the rising clock edge.
        .wd(rf_wdata) //Write back data for registers
    );
    // The tests watch exactly these signals, which is why the instance must be named u_rf
/*
rd is the destination register number, a 5-bit field. 
rd1 and rd2 are the values read from registers, 32 bits each. They look alike but are unrelated.
*/

    ALU u_alu (
        .op(alu_op), 
        .a(alu_a), 
        .b(alu_b), 
        .y(alu_y) //ALU result
        );

    lsu u_lsu(

        .funct3(funct3),       // size and sign: 000 b, 001 h, 010 w, 100 bu, 101 hu.: the same field that selects sb/sh/sw or lb/lh/lw/lbu/lhu
        .byte_off(alu_y[1:0]),     // address bits [1:0]. alu_y is the address rs1 + imm. Its top bits choose the memory word and its bottom two bits are the position inside that word.
        .mem_write(mem_write),    // this instruction is a store. 1 for a store, 0 for a load
        .store_data(rd2),   // in a store instruction, rs2 holds the value to store. That is why rd2 goes here.
        .wstrb(dmem_wstrb),        // byte enables, all zero when not storing means during loading process.Outputs to memory for a store. check ss
        .wdata(dmem_wdata),        // store data placed in its byte lanes. Outputs to memory for a store. check ss
        .mem_rdata(dmem_rdata),    // the whole memory word read/returned.
        .load_data(load_data)     // The value to write into rd
    );

    branch u_branch(
        .funct3(funct3),    // which condition
        .a(rd1),         // rs1
        .b(rd2),         // rs2
        .take(take)  
    );    




    // 3) operand select and ALU. Mux for a_sel. THese are select signals for operands a and b to ALU

    /*
For loads and stores decode sets a_sel = 0 and b_imm = 1, so the ALU computes rd1 + imm, which is the address
: base register plus offset. 
The same adder that does addi does the address calculation. For lw x3, 8(x1), that is x1 + 8

    */
    always_comb begin
        case (a_sel)
            2'd0:    alu_a = rd1;
            2'd1:    alu_a = imem_addr;
            default: alu_a = 32'd0;
        endcase
        alu_b = b_imm ? imm : rd2;
    end
 

//Data memory interfaces
//Addresses from the ALU, size/lanes/extension from the LSU

    assign dmem_addr = alu_y;// The ALU already computes rd1 + imm for loads and stores.
    assign dmem_re = mem_read; //Loads Memory strobes
    assign dmem_we   = mem_write; //stores Memory strobes:

//dmem_re goes high for loads and dmem_we for stores, both straight from decode.
//     write-back mux: 0 = ALU result, 1 = load data, 2 = PC + 4
//This chooses what gets written into register rd at the clock edge:
 always_comb begin
        case (wb_sel)
            2'd1:    rf_wdata = load_data;
            2'd2:    rf_wdata = imem_addr + 32'd4; //PC + 4 (ready for jal/jalr)
            default: rf_wdata = alu_y; //default will be ALU result for write back value
        endcase
    end

        // single-cycle core: one instruction completes every cycle after reset

//Branches

assign redirect = (is_branch & take) | is_jal | is_jalr;
assign target = is_jalr ? {alu_y[31:1], 1'b0}: (imem_addr + imm);//if it is true this is jalr and target will {alu_y[31:1], 1'b0}
//If not true then this is a jal. Then target(next pc) will be  imem_addr(pc) + imm


assign retire = rst_n;  // single-cycle core: every cycle after reset completes exactly one instruction



//Stores write no register: decode already sets reg_write = 0 for stores.

/*

A side: a_sel 0 gives rd1 (normal instructions), 1 gives the PC (imem_addr, for auipc), 
 anything else gives 0 (for lui, so the result is 0 + imm).
B side: b_imm ? imm : rd2 chooses the immediate for addi, lui and similar, and rd2 for register-register instructions like add

op, a and b go in, and y comes out as alu_y.
 For sub x4, x1, x2, decode sets alu_op = SUB, a_sel = 0 and b_imm = 0. 
That gives alu_y = rd1 - rd2, which then goes to the write port of x4.
The ALU instance is written before the mux that drives its inputs. 
That order is fine in SystemVerilog, because alu_a and alu_b are just signals.


*/
  
/*
 dmem_we = 0 means no write ever happens to memory. 
In a later step these become real, with dmem_addr = alu_y as the address and dmem_wdata from rd2.
*/

logic unused_ok;
assign unused_ok = &{1'b0, imem_ready,  dmem_ready};

endmodule

/*
one load of the testbench

lb x5, 1(x1) with x1 = 0x1000 and the word at 0x1000 equal to 0x89abcdef:

decode: mem_read = 1, b_imm = 1, wb_sel = 1, reg_write = 1, funct3 = 000.
The ALU computes 0x1000 + 1 = 0x1001, so dmem_addr = 0x1001 and byte_off = 01.
Memory returns the word 0x89abcdef in the same cycle.
The LSU shifts right by 8 bits, takes the byte 0xcd, and sign-extends it to 0xffffffcd.
The write-back mux selects load_data, and at the clock edge x5 = 0xffffffcd. That matches the expected er_v[5] in the testbench.

*/
