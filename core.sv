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





always_ff@(posedge clk or negedge rst_n) begin
    if(!rst_n) begin
        pc <=RESET_PC;
    end
    else if(redirect) 
         pc <=  target;
   else 
      pc <= pc + 32'd4;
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

//------------Forward logic (5 stage) -----------

module forward (
    input  logic       m_we,      // the instruction in MEM writes a register (valid & reg_write)
    input  logic [4:0] m_rd,      // the register it writes
    input  logic       w_we,      // the instruction in WB writes a register (valid & reg_write)
    input  logic [4:0] w_rd,      // the register it writes
    input  logic [4:0] rs1,       // the registers the instruction in EX reads
    input  logic [4:0] rs2,
    output logic       fwd1_m,    // rs1: use MEM's value   (newest, wins)
    output logic       fwd1_w,    // rs1: use WB's value    (only if MEM does not match)
    output logic       fwd2_m,    // rs2: use MEM's value
    output logic       fwd2_w     // rs2: use WB's value
);
    logic m1, m2, w1, w2;         // raw matches
    //for MEM 
    assign m1 = m_we && (m_rd != 5'd0) && (m_rd == rs1);
    assign m2 = m_we && (m_rd != 5'd0) && (m_rd == rs2);
    //for WB 
    assign w1 = w_we && (w_rd != 5'd0) && (w_rd == rs1);
    assign w2 = w_we && (w_rd != 5'd0) && (w_rd == rs2);

    // priority: the instruction in MEM is younger than the one in WB, so MEM wins
    assign fwd1_m = m1;  // MEM matches: always wins. If both m1 and w1 are refers to same register and required for the instruction in EX stage. Then Forward1 value receives only from MEM stage value (m1) because m1 is the latest update for that register
    assign fwd1_w = w1 && !m1;   // If  m1 and w1 do not  refers to same register. THen forward1 from wb RECEIVES w1.
    assign fwd2_m = m2; // same like fwd1 path
    assign fwd2_w = w2 && !m2;

endmodule


// ---------------- core: 5-stage pipeline  F | X | W ----------------
//   IF : PC, fetch from imem
//   ID : decode, register read, immediate, ALU, branch decision
//   EX : execute, memory access
//   MEM : data memory access, register write-back
//    WB: write-back to register file
// Pipeline registers: IF/ID , ID/EX, EX/MEM, MEM/WB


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
It is the reset value of fd_instr so that X sees a harmless, well-defined instruction rather than unknown (X) bits after reset


*/

//IF/ID pipeline registers
logic [31:0] fd_instr, fd_pc ;
logic fd_valid;
logic hold;

// ID/EX pipeline registers. Check decode.sv and write all ports except instr(ALready declared in IF/ID)
logic [31:0] dx_pc,dx_rs1_val, dx_rs2_val, dx_imm;   // the two register values
logic [4:0]  dx_rs1,dx_rs2,dx_rd; //the register numbers
logic [2:0] dx_funct3;
logic [3:0] dx_alu_op;
logic [1:0] dx_a_sel, dx_wb_sel;
logic   dx_b_imm, dx_reg_write, dx_mem_read, dx_mem_write;
logic   dx_is_branch, dx_is_jal, dx_is_jalr;
logic   dx_valid;

//EX/MEM pipeline registers
//the ALU result, the value to store, the destination register number and the later control signals
logic [31:0] exmem_alu_y ,exmem_store_data, exmem_pc4;
logic [4:0] exmem_rd; // the destination register number for MEM stage
logic [2:0] exmem_funct3;
logic [1:0] exmem_wb_sel;
logic  exmem_reg_write, exmem_mem_read, exmem_mem_write; 
logic  exmem_valid; 


//MEM/WB pipeline registers
logic [31:0] memwb_wdata; // write data (the final value)
logic [4:0] memwb_rd;// the destination register number for WB stage
logic memwb_valid;
logic  memwb_reg_write;

//Control signals
logic stall, redirect; //From Execute stage taken branch jal/jalr
logic [31:0] target; //From Execute: next pc when redirecting
logic rf_we;  // WB writes a register. Enable signal
logic mem_we;    // instruction in MEM writes a register (Write enable)





  // 1) fetch: pc drives imem_addr, Now branches are enable hence redirect(1'b1)
    pc u_pc (
        .clk(clk), 
        .rst_n(rst_n),
        .redirect(hold || stall || redirect), //stall or hold or redirect 
        .target((hold || stall)?imem_addr:target),// The pc instance = "redirect to itself" covers both waiting and load-use stalls.
        .pc(imem_addr) //PC sends current  instruction address to instruction memeory 
    );
/*
This is the register between the F (fetch) and D (Decode) stages.
Every clock edge, it saves what F is working on so that D can work on it during the next cycle.
fd_instr =	the 32-bit instruction fetched from memory.Used by decode, immediate, forward in X
fd_pc =	the address that instruction was fetched from. Used by auipc, branch/jump targets, the link value
dx_valid	1 = a real instruction, 0 = an empty slot (a bubble) Used by gates the redirect and everything X passes on
*/

assign hold = !imem_ready || !dmem_ready; //hold IF/ID pipeline register when instruction or data memory is not ready. 
//This is a stall for the whole pipeline, not just IF/ID. 
//The rest of the pipeline will keep running, but it will be working on the same instruction in IF/ID until the memory is ready.

always_ff @(posedge clk or negedge rst_n) begin
    if (!rst_n) begin
        fd_instr <=NOP;
        fd_pc <= 32'd0;
        fd_valid <= 1'b0;
    end else if (!hold) begin // flush #1: instruction being fetched
        if (redirect) begin  // flush #2: instruction being fetched
            fd_instr <= NOP;
            fd_pc <= imem_addr;
            fd_valid <= 1'b0; //FLUSH: the instruction decoded behind a taken branch/jump .Instruction in decode must not run, so it enters Execute and Memory, writeback stages as a bubble (valid = 0)
        end else if (!stall) begin   // on a stall, hold IF/ID
            fd_instr <= imem_rdata;
            fd_pc <= imem_addr; //hold address
            fd_valid <= 1'b1;
        end
    end 
end


//stage ID decode, register, read
//DEcode.sv ports except instr[31:0]. instr fetches from fecth stage
    logic [4:0]  rs1,rs2,rd;
    logic [2:0]  funct3;     // load/store size or branch condition
    logic [3:0]  alu_op;     // ALU operation code (cd ..the same codes as ALU.sv)
    logic [1:0]  a_sel,wb_sel;       // ALU operand A: 0 = rs1, 1 = PC, 2 = zero
    logic        b_imm,reg_write, mem_read , mem_write;    // ALU operand B: 1 = immediate, 0 = rs2
    logic        is_branch,is_jal,is_jalr;
    logic [31:0]  imm, rd1,rd2,id_rs1_val,id_rs2_val;

// 2) decode
    decode u_decode (
        .instr(fd_instr),// IN the pipeline Decode receives and reads the instruction from instruction fetched by pc (f/x register value)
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
        .instr(fd_instr), 
        .imm(imm));
//  u_rf (register files) reads in ID  written in WB (write port driven from the MEM/WB register below)



 regfile u_rf (
        .clk(clk),
        .ra1(rs1), //.ra1(rs1) and .ra2(rs2) are the read addresses.                    
        .ra2(rs2),  //The register file returns rd1 and rd2 in the same cycle, because the read is combinational.
        .rd1(rd1), 
        .rd2(rd2),
        .we(rf_we),
        .wa(memwb_rd),  //If reg_write is 1, then alu_y is stored in register rd at the rising clock edge.
        .wd(memwb_wdata) //Write back data for registers
    );

// WB-to-ID bypass the regfile is written at the END of the WB cycle,
// so an instruction reading the same register in ID would get the old value.
assign id_rs1_val = (rf_we && memwb_rd != 5'd0 && memwb_rd == rs1) ? memwb_wdata : rd1;
assign id_rs2_val = (rf_we && memwb_rd != 5'd0 && memwb_rd == rs2) ? memwb_wdata : rd2;


//-----------Load-use hazard------------
//Only stall if the instruction in ID really reads that register (which is in start of MEM cycle)
logic uses_rs1, uses_rs2;
assign uses_rs1 = !(fd_instr[6:0] == 7'b0110111 || //lui
                    fd_instr[6:0] ==  7'b0010111 || //auipc
                    fd_instr[6:0] == 7'b1101111);     // jal

assign uses_rs2 =  fd_instr[6:0] == 7'b0110011 ||    // op
                   fd_instr[6:0] == 7'b0100011 ||    // store
                   fd_instr[6:0] == 7'b1100011;      // branch                    


assign stall = fd_valid && dx_valid && dx_mem_read && (dx_rd != 5'd0) &&
            ((uses_rs1 && rs1 == dx_rd) ||  (uses_rs2 && rs2 == dx_rd));
// load-use hazard. 
//The instruction in ID reads a register that the instruction in EX is loading. 
//The instruction in EX is not done yet, so the instruction in ID must wait. 
//This is the only case where the pipeline must stall.

// ID/EX pipeline registers initiation
    always_ff @(posedge clk or negedge rst_n) begin
        if (!rst_n) begin
            dx_pc        <= 32'd0;
            dx_rs1_val   <= 32'd0;
            dx_rs2_val   <= 32'd0;
            dx_imm       <= 32'd0;
            dx_rs1       <= 5'd0;
            dx_rs2       <= 5'd0;
            dx_rd        <= 5'd0;
            dx_funct3    <= 3'd0;
            dx_alu_op    <= 4'd0;
            dx_a_sel     <= 2'd0;
            dx_wb_sel    <= 2'd0;
            dx_b_imm     <= 1'b0;
            dx_reg_write <= 1'b0;
            dx_mem_read  <= 1'b0;
            dx_mem_write <= 1'b0;
            dx_is_branch <= 1'b0;
            dx_is_jal    <= 1'b0;
            dx_is_jalr   <= 1'b0;
            dx_valid     <= 1'b0;
        end   else if (!hold) begin
            dx_pc        <= fd_pc;
            dx_rs1_val   <= id_rs1_val;
            dx_rs2_val   <= id_rs2_val;
            dx_imm       <= imm;
            dx_rs1       <= rs1;
            dx_rs2       <= rs2;
            dx_rd        <= rd;
            dx_funct3    <= funct3;
            dx_alu_op    <= alu_op;
            dx_a_sel     <= a_sel;
            dx_wb_sel    <= wb_sel;
            dx_b_imm     <= b_imm;
            dx_reg_write <= reg_write;
            dx_mem_read  <= mem_read;
            dx_mem_write <= mem_write;
            dx_is_branch <= is_branch;
            dx_is_jal    <= is_jal;
            dx_is_jalr   <= is_jalr;
            // bubble on flush #2 (instruction in ID) or on a load-use stall
            dx_valid     <= fd_valid && !redirect && !stall;
        end
    end

//-------------Exceute stage ------------

logic  fwd1_m , fwd1_w ,fwd2_m ,fwd2_w;
logic [31:0] mem_fwd_val, ex_rs1_val, ex_rs2_val, alu_a, alu_b, alu_y;
logic        take;

//rf_we WB writes a register. Enable signal
forward u_fwd (
    .w_we (rf_we),     // already includes exmem_valid. w_we is the instruction in WB writes a register.The valid bit matters: an empty pipeline slot (a bubble) never forwards, even if the leftover register contents look like a write.
    .m_we (mem_we), //The instruction in MEM writes a register. The valid bit matters: an empty pipeline slot (a bubble) never forwards, even if the leftover register contents look like a write.
    .w_rd (memwb_rd), // the register it writes. Output should be , the destination register held in the MEM/WB register 
    .m_rd (exmem_rd),
    .rs1  (dx_rs1),//the source fields of the instruction currently in EX.
    .rs2  (dx_rs2),
    .fwd1_m (fwd1_m),
    .fwd1_w (fwd1_w),
    .fwd2_m (fwd2_m),
    .fwd2_w (fwd2_w));
 // jal/jalr in MEM will write PC + 4, not the ALU result
    assign mem_fwd_val = (exmem_wb_sel == 2'd2) ? exmem_pc4 : exmem_alu_y;

    // three-input operand muxes: MEM (newest), then WB, then register value
    assign ex_rs1_val = fwd1_m ? mem_fwd_val : fwd1_w ? memwb_wdata : dx_rs1_val;
    assign ex_rs2_val = fwd2_m ? mem_fwd_val : fwd2_w ? memwb_wdata : dx_rs2_val;

    always_comb begin
        case (dx_a_sel)
            2'd0:    alu_a = ex_rs1_val;
            2'd1:    alu_a = dx_pc;
            default: alu_a = 32'd0;         // lui
        endcase
        alu_b = dx_b_imm ? dx_imm : ex_rs2_val;
    end

    ALU u_alu (.op(dx_alu_op), .a(alu_a), .b(alu_b), .y(alu_y));

    branch u_branch (.funct3(dx_funct3), .a(ex_rs1_val), .b(ex_rs2_val), .take(take));

    assign redirect = dx_valid && ((dx_is_branch && take) || dx_is_jal || dx_is_jalr);
    assign target   = dx_is_jalr ? {alu_y[31:1], 1'b0} : (dx_pc + dx_imm);

    // ---- EX/MEM register ----
    always_ff @(posedge clk or negedge rst_n) begin
        if (!rst_n) begin
            exmem_alu_y      <= 32'd0;
            exmem_store_data <= 32'd0;
            exmem_pc4        <= 32'd0;
            exmem_rd         <= 5'd0;
            exmem_funct3     <= 3'd0;
            exmem_wb_sel     <= 2'd0;
            exmem_reg_write  <= 1'b0;
            exmem_mem_read   <= 1'b0;
            exmem_mem_write  <= 1'b0;
            exmem_valid      <= 1'b0;
        end  else if (!hold) begin
            exmem_alu_y      <= alu_y;
            exmem_store_data <= ex_rs2_val;          // forwarded value
            exmem_pc4        <= dx_pc + 32'd4;
            exmem_rd         <= dx_rd;
            exmem_funct3     <= dx_funct3;
            exmem_wb_sel     <= dx_wb_sel;
            exmem_reg_write  <= dx_reg_write;
            exmem_mem_read   <= dx_mem_read;
            exmem_mem_write  <= dx_mem_write;
            exmem_valid      <= dx_valid;
        end 
    end

    // ================= MEM =================
    logic [31:0] load_data, mem_result;

    assign mem_we    = exmem_valid && exmem_reg_write;// instruction in MEM writes a register (Write enable)
    assign dmem_addr = exmem_alu_y;
    assign dmem_re   =  exmem_valid && exmem_mem_read;
    assign dmem_we   =  exmem_valid && exmem_mem_write;


/*
dmem_addr: the address sent to data memory
It is the ALU result from EX. For a load or store, the ALU computed rs1 + immediate, so exmem_alu_y is the full byte address. 
The memory uses bits [15:2] to select the word. The low two bits [1:0] are not used by the memory. 
They go to the load/store unit as byte_off, to pick the byte or halfword inside that word.

For instructions that are not loads or stores, dmem_addr still carries their ALU result. 
It is harmless, because nothing is read or written

dmem_re	"this is a real load"	in this design the memory read is combinational, so it doesn't gate the read; 
it just tells the outside world a load is happening
dmem_we	"this is a real store"	memory is written at the clock edge, into the byte lanes enabled by dmem_wstrb


*/
    lsu u_lsu (
        .funct3(exmem_funct3),
        .byte_off(exmem_alu_y[1:0]),
        .mem_write(dmem_we),
        .store_data(exmem_store_data),
        .wstrb(dmem_wstrb),
        .wdata(dmem_wdata),
        .mem_rdata(dmem_rdata),
        .load_data(load_data)
    );

    // write-back mux: chosen in MEM, so MEM/WB holds one final value
    always_comb begin
        case (exmem_wb_sel)
            2'd1:    mem_result = load_data;
            2'd2:    mem_result = exmem_pc4;
            default: mem_result = exmem_alu_y;
        endcase
    end

    // ---- MEM/WB register ----
    always_ff @(posedge clk or negedge rst_n) begin
        if (!rst_n) begin
            memwb_wdata     <= 32'd0;// write data (the final value)
            memwb_rd        <= 5'd0; //Destintation register number for WB stage
            memwb_reg_write <= 1'b0;
            memwb_valid     <= 1'b0;
        end else if (!hold) begin
            memwb_wdata     <= mem_result;
            memwb_rd        <= exmem_rd;
            memwb_reg_write <= exmem_reg_write;
            memwb_valid     <= exmem_valid;
        end
    end

    // ================= WB =================
    assign rf_we  = memwb_valid && memwb_reg_write && (!hold);
    assign retire =  memwb_valid && (!hold);
//rf_we WB writes a register. Enable signal

endmodule




