//Tightly coupled memory (TCM) for the RISC-V core. 
/*
It is a 64KB memory, word-addressable, with two read ports and one write port. 
The TCM is mapped to the address range 0x0000_0000 to 0x0000_FFFF. 
The TCM has a local decode that asserts hit when the daddr is inside the TCM window. 
The TCM has a write enable signal that is only asserted when hit is 1. 
The TCM has a byte-enable signal that allows for byte writes.
*/
module tcm (
    input  logic        clk,
    input  logic [31:0] iaddr,     // instruction port: address
    output logic [31:0] irdata,    //   the word at iaddr, in the same cycle
    input  logic [31:0] daddr,     // data port: address
    input  logic [31:0] dwdata,    //   write data, already in its byte lanes
    input  logic [3:0]  dwstrb,    //   byte enables
    input  logic        dwe,       //   write enable (written at the clock edge, only when hit is 1)
    output logic [31:0] drdata,    //   the word at daddr, in the same cycle
    output logic        hit        // 1 when daddr is inside the TCM window, 0x0000_0000 to 0x0000_FFFF
);


logic [31:0] mem [0:16383]; //The memory 

/* verilator lint_off BLKSEQ */

always@(posedge clk) begin
    if (dwe && hit) begin
        for (int b = 0; b < 4; b++)
            if (dwstrb[b]) mem[daddr[15:2]][8*b +: 8] = dwdata[8*b +: 8];
           
    end
end

always_comb begin
    if (daddr[31:16] == 16'h0000) hit = 1'b1; else hit = 1'b0;
    irdata = mem[iaddr[15:2]];
    drdata = mem[daddr[15:2]];
end
/* verilator lint_on BLKSEQ */
endmodule
