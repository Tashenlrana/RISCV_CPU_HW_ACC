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
