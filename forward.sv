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
