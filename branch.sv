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
