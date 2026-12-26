// Runs an assembled program (+hex=prog.hex) on the core and checks the value stored to EXIT (+expect=HEX).
module prog_tb;
    logic clk = 1'b0, rst_n = 1'b0;
    always #5 clk = ~clk;

    logic [31:0] imem_addr, imem_rdata, dmem_addr, dmem_wdata, dmem_rdata;
    logic [3:0]  dmem_wstrb;
    logic        dmem_we, dmem_re, retire;

    core u_core (
        .clk(clk), .rst_n(rst_n),
        .imem_addr(imem_addr), .imem_rdata(imem_rdata), .imem_ready(1'b1),
        .dmem_addr(dmem_addr), .dmem_wdata(dmem_wdata), .dmem_wstrb(dmem_wstrb),
        .dmem_we(dmem_we), .dmem_re(dmem_re), .dmem_rdata(dmem_rdata), .dmem_ready(1'b1),
        .retire(retire)
    );

    // memory: combinational read, write on the clock edge, word address = address bits [15:2]
    logic [31:0] mem [0:16383];
    assign imem_rdata = (imem_addr < 32'h10000) ? mem[imem_addr[15:2]] : 32'd0;
    assign dmem_rdata = (dmem_addr < 32'h10000) ? mem[dmem_addr[15:2]] : 32'd0;
    always @(posedge clk)
        if (rst_n && dmem_we && dmem_addr < 32'h10000)
            for (int b = 0; b < 4; b++)
                if (dmem_wstrb[b]) mem[dmem_addr[15:2]][8*b +: 8] <= dmem_wdata[8*b +: 8];

    string hexfile;
    logic [31:0] expect_v, diff;
    integer cycles = 0;

    initial begin
        for (int i = 0; i < 16384; i++) mem[i] = 32'd0;
        if (!$value$plusargs("hex=%s", hexfile)) begin $display("usage: +hex=prog.hex +expect=XXXXXXXX"); $finish; end
        if (!$value$plusargs("expect=%h", expect_v)) expect_v = 32'd0;
        $readmemh(hexfile, mem);
        repeat (3) @(posedge clk);
        rst_n <= 1'b1;
    end

    /* verilator lint_off BLKSEQ */
    always @(posedge clk) if (rst_n) begin
        cycles = cycles + 1;
        if (dmem_we && dmem_addr == 32'hF000_0004) $write("%c", dmem_wdata[7:0]);
        if (dmem_we && dmem_addr == 32'hF000_0000) begin
            if (dmem_wdata === expect_v) $display("PASS  exit value 0x%08x after %0d cycles", dmem_wdata, cycles);
            else begin
                diff = dmem_wdata ^ expect_v;
                $display("FAIL  exit value 0x%08x, expected 0x%08x (bits that differ: 0x%08x)", dmem_wdata, expect_v, diff);
            end
            $finish;
        end
        if (cycles >= 5000) begin $display("FAIL  no exit after %0d cycles (PC 0x%08x)", cycles, imem_addr); $finish; end
    end
    /* verilator lint_on BLKSEQ */
endmodule