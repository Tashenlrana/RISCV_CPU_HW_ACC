
module single_cycle_tb;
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

    integer er_rd [0:0];
    logic [31:0] er_v [0:0];
    logic [31:0] es_a [0:0];
    logic [3:0]  es_m [0:0];
    logic [31:0] es_d [0:0];
    integer ri = 0, si = 0, cycles = 0, retired = 0, failed = 0;
    logic [7:0] con [0:63];
    integer cn = 0;
    logic [31:0] m;

    task automatic fail(input string msg);
        if (failed == 0) $display("FAIL: %s", msg);
        failed = failed + 1;
    endtask

    task automatic done;
        if (failed == 0) $display("Complete instructions PASS (hello, %0d cycles)", cycles);
        else $display("Complete instructions FAIL (hello)");
        $finish;
    endtask

    always @(posedge clk) begin
        if (rst_n) begin
            cycles <= cycles + 1;
            if (retire) retired <= retired + 1;

            if (dmem_we && dmem_addr == 32'hF000_0004) begin
                if (cn < 64) con[cn] <= dmem_wdata[7:0];
                cn <= cn + 1;
            end
            if (failed != 0) done();

            if (dmem_we && dmem_addr == 32'hF000_0000) begin
            if (dmem_wdata != 32'h00000003) fail($sformatf("the program ended with result 0x%08x, expected 0x00000003", dmem_wdata));
            if (retired != 205) fail($sformatf("retire was 1 in %0d cycles, but the program completes 205 instructions", retired));
            if (cycles != 205) fail($sformatf("the program took %0d cycles; a single-cycle core completes its 205 instructions in 205 cycles", cycles));
            if (cn != 18 || con[0] != 8'h48 || con[1] != 8'h65 || con[2] != 8'h6c || con[3] != 8'h6c || con[4] != 8'h6f || con[5] != 8'h20 || con[6] != 8'h66 || con[7] != 8'h72 || con[8] != 8'h6f || con[9] != 8'h6d || con[10] != 8'h20 || con[11] != 8'h63 || con[12] != 8'h76 || con[13] != 8'h72 || con[14] != 8'h33 || con[15] != 8'h32 || con[16] != 8'h21 || con[17] != 8'h0a)
                fail($sformatf("the program printed %0d characters, not \"Hello from cvr32!\\n\" (18 characters)", cn));done();
            end
            if (cycles >= 815) begin
                if ((^imem_addr) === 1'bx)
                    fail($sformatf("no end after %0d cycles: the PC is unknown (X); an X reached it, often from a register that was never written or an undriven signal", cycles));
                else
                    fail($sformatf("no end after %0d cycles: the core is stuck or running the wrong code (PC 0x%08x)", cycles, imem_addr));
                done();
            end
        end
    end

    initial begin
        for (int i = 0; i < 16384; i++) mem[i] = 32'd0;
        mem[0] = 32'h00010137;
        mem[1] = 32'h00000097;
        mem[2] = 32'h014080e7;
        mem[3] = 32'hf00002b7;
        mem[4] = 32'h00a2a023;
        mem[5] = 32'h0000006f;
        mem[6] = 32'hf00005b7;
        mem[7] = 32'h00104637;
        mem[8] = 32'h00000737;
        mem[9] = 32'h06c70713;
        mem[10] = 32'h00000513;
        mem[11] = 32'h04800793;
        mem[12] = 32'h00458593;
        mem[13] = 32'h01400813;
        mem[14] = 32'h11160613;
        mem[15] = 32'h00f5a023;
        mem[16] = 32'h00074783;
        mem[17] = 32'h00170713;
        mem[18] = 32'hf9f78793;
        mem[19] = 32'h0ff7f793;
        mem[20] = 32'h00f656b3;
        mem[21] = 32'h0016f693;
        mem[22] = 32'h00f86463;
        mem[23] = 32'h00d50533;
        mem[24] = 32'h00074783;
        mem[25] = 32'hfc079ce3;
        mem[26] = 32'h00008067;
        mem[27] = 32'h6c6c6548;
        mem[28] = 32'h7266206f;
        mem[29] = 32'h63206d6f;
        mem[30] = 32'h32337276;
        mem[31] = 32'h00000a21;


        repeat (3) @(posedge clk);
        rst_n <= 1'b1;
    end
endmodule
