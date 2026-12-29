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

//------------Forward logic-----------

module forward (
    input  logic       w_we,      // the instruction in W writes a register
    input  logic [4:0] w_rd,      // the register it writes
    input  logic [4:0] rs1,       // the registers the instruction in X reads
    input  logic [4:0] rs2,
    output logic       fwd1,      // 1: use W's value for rs1
    output logic       fwd2       // 1: use W's value for rs2
);

assign fwd1 = (w_we && (w_rd != 5'd0)) &&  (w_rd == rs1);
assign fwd2 = (w_we && (w_rd != 5'd0)) &&  (w_rd == rs2);

endmodule


// ---------------- core: 3-stage pipeline  F | X | W ----------------
//   F : PC, fetch from imem
//   X : decode, register read, immediate, ALU, branch decision
//   W : data memory access, register write-back
// Pipeline registers: F/X (instr, pc, valid) and X/W (everything W needs + valid).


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
    

localparam logic [31:0] NOP = 32'h0000_0013;      // addi x0, x0, 0
/*
NOP is a constant which is addi x0, x0, 0, an instruction that does nothing (it writes to x0, which ignores writes). 
It is the reset value of Fx_instr so that X sees a harmless, well-defined instruction rather than unknown (X) bits after reset


*/

//F/x pipeline registers

logic [31:0] Fx_instr, fx_pc ;
logic fx_valid;

//X/W pipeline registers
// ALU result = data address for loads/stores
 // rs2 value for stores
 // PC + 4 (link value for jal/jalr)
logic [31:0] xw_alu_y, xw_pc4,xw_store_data;
logic [4:0] xw_rd;
logic [2:0] xw_funct3;
logic [1:0] xw_wb_sel;
logic  xw_reg_write, xw_mem_read, xw_mem_write, xw_valid;

//stage F: Fetch
logic redirect; //From x taken branch jal/jalr
logic [31:0] target; //From x: next pc when redirecting

  // 1) fetch: pc drives imem_addr, no branches yet. Hence redirect(1'b0)
    pc u_pc (
        .clk(clk), 
        .rst_n(rst_n),
        .redirect(redirect), 
        .target(target),
        .pc(imem_addr) //PC sends current  instruction address to instruction memeory 
    );
/*
This is the register between the F (fetch) and X (execute) stages.
Every clock edge, it saves what F is working on so that X can work on it during the next cycle.
Fx_instr =	the 32-bit instruction fetched from memory.Used by decode, immediate, forward in X
fx_pc =	the address that instruction was fetched from. Used by auipc, branch/jump targets, the link value
fx_valid	1 = a real instruction, 0 = an empty slot (a bubble) Used by gates the redirect and everything X passes on
*/
always_ff @(posedge clk or negedge rst_n) begin
    if (!rst_n) begin
        Fx_instr <=NOP;
        fx_pc <= 32'd0;
        fx_valid <= 1'b0;  // nothing in X after reset
    end else begin
        Fx_instr <= imem_rdata;
        fx_pc <= imem_addr;
        fx_valid <= ~redirect; //    // FLUSH: the instruction fetched behind a taken branch/jump
            // must not run, so it enters X as a bubble (valid = 0)
    end
end
/*

redirect	fx_valid (next cycle)	                 Meaning
0	               1	                       normal flow: the instruction F fetched is the next one in the program
1	               0	                       a taken branch/jump is in X: the instruction F fetched was the wrong one, so it enters X as a bubble

*/

//stage X: decode, register, read, ALU, branch decision
//DEcode.sv ports except instr[31:0]. instr fetches from fecth stage
    logic [4:0]  rs1,rs2,rd;
    logic [2:0]  funct3;     // load/store size or branch condition
    logic [3:0]  alu_op;     // ALU operation code (cd ..the same codes as ALU.sv)
    logic [1:0]  a_sel;      // ALU operand A: 0 = rs1, 1 = PC, 2 = zero
    logic        b_imm;      // ALU operand B: 1 = immediate, 0 = rs2
    logic        reg_write;
    logic [1:0]  wb_sel;     // value written to rd: 0 = ALU, 1 = load data, 2 = PC + 4
    logic        mem_read;
    logic        mem_write;
    logic        is_branch;
    logic        is_jal;
    logic        is_jalr;
    logic [31:0] rs1_val, rs2_val;   // the operand values X must use


  
    
 //IMmediate   
// datapath

    logic [31:0] imm, rd1, rd2, alu_a, alu_b , alu_y;//operand muxes
    logic take;

// 2) decode
    decode u_decode (
        .instr(Fx_instr),// IN the pipeline Decode receives and reads the instruction from instruction fetched by pc (f/x register value)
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

//Immediate

    immediate u_imm (
        .instr(Fx_instr), 
        .imm(imm));
//  u_rf (register files) reads in x  written in W (write port driven from the X/W register below)

logic rf_we; // write enable
logic [31:0] rf_wdata; // write data

 regfile u_rf (
        .clk(clk),
        .ra1(rs1), //.ra1(rs1) and .ra2(rs2) are the read addresses.                    
        .ra2(rs2),  //The register file returns rd1 and rd2 in the same cycle, because the read is combinational.
        .rd1(rd1), 
        .rd2(rd2),
        .we(rf_we), //.we(reg_write), .wa(rd) and .wd(alu_y) are the write port. 
        .wa(xw_rd),  //If reg_write is 1, then alu_y is stored in register rd at the rising clock edge.
        .wd(rf_wdata) //Write back data for registers
    );


// Forwarding: W's write-back value (rf_wdata, which already holds a load's data because
// the memory read is combinational) replaces the register-file value when W writes rs1/rs2


//-----Adding forward logic
logic        fwd1, fwd2;

forward u_fwd (
    .w_we (rf_we),     // already includes xw_valid. w_we is the instruction in W writes a register.The valid bit matters: an empty pipeline slot (a bubble) never forwards, even if the leftover register contents look like a write.
    .w_rd (xw_rd), // the register it writes. Output should be , the destination register held in the X/W register 
    .rs1  (rs1),//the source fields of the instruction currently in X.
    .rs2  (rs2),
    .fwd1 (fwd1),
    .fwd2 (fwd2)
);
//The muxes. The value that replaces the register file output
assign rs1_val = fwd1 ? rf_wdata : rd1;
assign rs2_val = fwd2 ? rf_wdata : rd2;
/*
rf_wdata is what W is about to write. 
It's the output of the write-back mux, which picks the ALU result, the load data, or PC + 4. 
If there is no match, the register file value is used as before. means use the rd to write back
*/





always_comb begin
    case(a_sel)
    2'd0: alu_a = rs1_val;
    2'd1: alu_a = fx_pc; // the PC of the instruction in X stage, not the  PC in F stage
    default: alu_a= 32'd0;
    endcase
    alu_b = b_imm ?imm:rs2_val;

end


ALU u_alu (
        .op(alu_op), 
        .a(alu_a), 
        .b(alu_b), 
        .y(alu_y) //ALU result
        );

branch u_branch(
        .funct3(funct3),    // which condition
        .a(rs1_val),         // rs1
        .b(rs2_val),         // rs2
        .take(take)  
    );    


//Branches
// next PC (an invalid instruction in X must not redirect)

assign redirect = fx_valid & ((is_branch & take) | is_jal | is_jalr);//Additional condition fx_valid should be checked before branch or jump
assign target = is_jalr ? {alu_y[31:1], 1'b0}: (fx_pc + imm);//if it is true this is jalr and target will {alu_y[31:1], 1'b0}

// X/W  pipeline registers initiation
always_ff @(posedge clk or negedge rst_n) begin
    if (!rst_n) begin
          xw_alu_y <= 32'd0;          // ALU result = data address for loads/stores
          xw_store_data <= 32'd0;     // rs2 value for stores
          xw_pc4 <= 32'd0;            // PC + 4 (link value for jal/jalr)
          xw_rd <= 5'd0;
          xw_funct3 <= 3'd0;         // size/sign for the LSU
          xw_wb_sel <= 2'd0;
          xw_reg_write <= 1'b0; 
          xw_mem_read <= 1'b0; 
          xw_mem_write <= 1'b0;
          xw_valid <=1'b0;        
    end
    else begin
          xw_alu_y <= alu_y;          // ALU result = data address for loads/stores
          xw_store_data <=  rs2_val;     // rs2 value for stores
          xw_pc4 <= fx_pc + 32'd4;            // PC + 4 (link value for jal/jalr)
          xw_rd <= rd;
          xw_funct3 <= funct3;         // size/sign for the LSU
          xw_wb_sel <= wb_sel;
          xw_reg_write <= reg_write; 
          xw_mem_read <= mem_read; 
          xw_mem_write <= mem_write;
          xw_valid <=fx_valid;  
    end 
end

//Stage W data memory access and write-back (everything comes from X/W)
//W stage receives necessary signals from X/W register not from X stage
logic [31:0] load_data;
logic w_store;

assign w_store = xw_valid & xw_mem_write; //  an invalid stage must not write memory
assign dmem_addr = xw_alu_y;// The ALU already computes rd1 + imm for loads and stores.
assign dmem_re = xw_valid & xw_mem_read; //Everything W uses must come from the X/W register.
assign dmem_we   =  w_store; //Stores and loads are now gated by the valid bit, so an empty stage can't write memory
//Gate the register write enable and dmem_we with W's valid bit.
/*
The instruction in W is one instruction behind the one in X. 
So when a load is in W, the LSU is told the size and byte offset of whatever is in X at that moment, 
and the address sent to memory belongs to the wrong instruction.
*/
//Everything W uses must come from the X/W register.
    lsu u_lsu(

        .funct3(xw_funct3),       // size and sign: 000 b, 001 h, 010 w, 100 bu, 101 hu.: the same field that selects sb/sh/sw or lb/lh/lw/lbu/lhu
        .byte_off(xw_alu_y[1:0]),     // address bits [1:0]. alu_y is the address rs1 + imm. Its top bits choose the memory word and its bottom two bits are the position inside that word.
        .mem_write(w_store),    // this instruction is a store. 1 for a store, 0 for a load
        .store_data(xw_store_data),   // in a store instruction, rs2 holds the value to store. That is why rd2 goes here.
        .wstrb(dmem_wstrb),        // byte enables, all zero when not storing means during loading process.Outputs to memory for a store. check ss
        .wdata(dmem_wdata),        // store data placed in its byte lanes. Outputs to memory for a store. check ss
        .mem_rdata(dmem_rdata),    // the whole memory word read/returned.
        .load_data(load_data)     // The value to write into rd
    );

//dmem_re goes high for loads and dmem_we for stores, both straight from decode.
//     write-back mux: 0 = ALU result, 1 = load data, 2 = PC + 4
//This chooses what gets written into register rd at the clock edge:
 always_comb begin
        case (xw_wb_sel)
            2'd1:    rf_wdata = load_data;
            2'd2:    rf_wdata =  xw_pc4; //PC + 4 (ready for jal/jalr)
            default: rf_wdata =  xw_alu_y; //default will be ALU result for write back value
        endcase
    end
    



assign rf_we = xw_valid & xw_reg_write;  // an invalid stage must not write a register

assign retire = xw_valid;  //  W's valid bit. INstruction is completed



logic unused_ok;
assign unused_ok = &{1'b0, imem_ready,  dmem_ready};

endmodule

/*
Structure
Stage	     Contents
F	    the pc module and fetch from imem. It fills the F/X register: Fx_instr, fx_pc, fx_valid.
X	    decode, immediate, register read, ALU, branch, and the redirect/target logic, all driven from the F/X register.
W	    the LSU, dmem access, write-back mux and register write, all driven from the X/W register.


The X/W register holds xw_alu_y (also the data address), xw_store_data, xw_pc4, xw_rd, xw_funct3, xw_wb_sel, xw_reg_write, xw_mem_read, xw_mem_write and xw_valid.

Valid bits:

Both valid bits reset to 0 and are passed along each cycle.
rf_we = xw_valid & xw_reg_write and dmem_we = xw_valid & xw_mem_write keep an empty stage from writing anything.
retire = xw_valid.
The next PC is only redirected if the instruction in X is valid.

*/


//Hello from new branch core