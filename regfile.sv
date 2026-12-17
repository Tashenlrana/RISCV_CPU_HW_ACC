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


logic [31:0] regs[31:1]; //Storage of 31 registers of 32 bits each (Excluding x0, which is always 0 )



//Register file write operation on the rising edge of the clock
  
     always_ff @(posedge clk) begin
        if (we && wa != 5'h00) begin
            regs[wa] <= wd;
        end
    end
//Register file read operation (combinational logic)
    assign rd1 = (ra1 == 5'd0) ? 32'd0 : regs[ra1];
    assign rd2 = (ra2 == 5'd0) ? 32'd0 : regs[ra2];



endmodule
