module p_counter #(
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
In Verilog, an asynchronous reset is a clocked block that is also triggered by the falling edge of the reset, with the reset branch first
*/

endmodule

