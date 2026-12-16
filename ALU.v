// E01: The ALU, Part 1: Add, Subtract and Logic
// Write cvr32_alu, the integer ALU. The specification is in the exercise statement (and the
// article it links); the hidden tests use exactly this module name and these ports, so keep them.
module cvr32_alu (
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
        4'd0: y = a + b; // ADD
        4'd1: y= a-b;
        4'd5: y=a^b;
        4'd8: y=a|b;
        4'd9: y=a&b;
        default: y=32'd0;
    endcase
    end




endmodule
