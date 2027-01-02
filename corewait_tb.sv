module corewait_tb;
    logic clk = 1'b0, rst_n = 1'b0;
    always #5 clk = ~clk;

    logic [31:0] imem_addr, imem_rdata, dmem_addr, dmem_wdata, dmem_rdata;
    logic [3:0]  dmem_wstrb;
    logic        dmem_we, dmem_re, retire, imem_ready, dmem_ready;

    core u_core (
        .clk(clk), .rst_n(rst_n),
        .imem_addr(imem_addr), .imem_rdata(imem_rdata), .imem_ready(imem_ready),
        .dmem_addr(dmem_addr), .dmem_wdata(dmem_wdata), .dmem_wstrb(dmem_wstrb),
        .dmem_we(dmem_we), .dmem_re(dmem_re), .dmem_rdata(dmem_rdata), .dmem_ready(dmem_ready),
        .retire(retire)
    );

    // memory: combinational read; a write takes effect at the edge where it completes (dmem_ready = 1)
    logic [31:0] mem [0:16383];
    assign imem_rdata = (imem_addr < 32'h10000) ? mem[imem_addr[15:2]] : 32'd0;
    assign dmem_rdata = (dmem_addr < 32'h10000) ? mem[dmem_addr[15:2]] : 32'd0;
    always @(posedge clk)
        if (rst_n && dmem_we && dmem_ready && imem_ready && dmem_addr < 32'h10000)
            for (int b = 0; b < 4; b++)
                if (dmem_wstrb[b]) mem[dmem_addr[15:2]][8*b +: 8] <= dmem_wdata[8*b +: 8];

    // wait states: dcnt counts the cycles a data access has waited; it completes when dcnt == dwait
    localparam int MAXWAIT = 3;
    logic [31:0] seed = 32'd39612;
    integer dwait = 0, dcnt = 0, waits = 0, cycles = 0, retired = 0, failed = 0, cn = 0;
    logic   ifetch_ok = 1'b1;
    logic [7:0] con [0:63];

    function automatic logic [31:0] rnd(input logic [31:0] s);
        logic [31:0] x;
        x = s ^ (s << 13);
        x = x ^ (x >> 17);
        return x ^ (x << 5);
    endfunction
/* verilator lint_off BLKSEQ */
    assign dmem_ready = !(dmem_we || dmem_re) || dcnt == dwait;
    assign imem_ready = ifetch_ok;

    always @(posedge clk) if (rst_n) begin
        if ((dmem_we || dmem_re) && !dmem_ready)
            dcnt <= dcnt + 1;
        else if (imem_ready) begin
            dcnt  <= 0;
            dwait <= (MAXWAIT == 0) ? 0 : seed % (MAXWAIT + 1);
        end
        ifetch_ok <= (MAXWAIT == 0) || (seed[9:8] != 2'd0);
        seed <= rnd(seed);
    end

    task automatic fail(input string msg);
        if (failed == 0) $display("FAIL: %s", msg);
        failed = failed + 1;
    endtask

    task automatic done;
        if (failed == 0) $display(" PASS Core Wait  (hello, %0d cycles, %0d of them waiting)", cycles, waits);
        else $display("FAIL Core Wait (hello)");
        $finish;
    endtask

    always @(posedge clk) begin
        if (rst_n) begin
            cycles = cycles + 1;
            if (!(imem_ready && dmem_ready)) waits = waits + 1;
            if (retire) retired = retired + 1;
            if (retire && !(imem_ready && dmem_ready))
                fail("retire was 1 in a cycle where a memory was not ready; nothing may complete while waiting");
            if (dmem_we && dmem_ready && imem_ready && dmem_addr == 32'hF000_0004) begin
                if (cn < 64) con[cn] = dmem_wdata[7:0];
                cn = cn + 1;
            end
            if (failed != 0) done();
            if (dmem_we && dmem_ready && imem_ready && dmem_addr == 32'hF000_0000) begin
                if (dmem_wdata != 32'h00000003) fail($sformatf("the program ended with result 0x%08x, expected 0x00000003", dmem_wdata));
                if (retired != 204) fail($sformatf("retire was 1 in %0d cycles, but the program completes 205 instructions", retired));
                if (cycles - waits != 280)
                    fail($sformatf("the program took %0d cycles with %0d wait cycles: %0d without them, expected 280", cycles, waits, cycles - waits));
                done();
            end
            if (cycles >= 2740) begin
                fail($sformatf("no end after %0d cycles: the core is stuck or running the wrong code (PC 0x%08x)", cycles, imem_addr));
                done();
            end
        end
    end
/*
The testbench expects cycles - waits = 234, which is 205 instructions + 27 taken branches and jumps + 2, the 3-stage formula. 
The 204 appears because the exit store is still in MEM and hasn't reached WB.

Check	                   3-stage expects	              5-stage gives
Result	                       3	                          3
Retired at the exit store	   205	                         204
Cycles without waits	       234	                         280

5stage formula
The 280 is 205 instructions + 54 flush cycles (27 × 2) + 18 load-use stalls + 3 to fill the pipeline.

In the 5stage core when EX process is stalled, the MEM process is also stalled, so the exit store is not retired until the load-use stall is resolved. 
The 3-stage core does not have this problem because it has no MEM stage.
In the 5stage core when EX Process at a Branch then it has to flush two cycles per branch because previous stages such as IF and ID have already fetched and decoded the next two instructions.
Addional 3 cycles are added to fill the pipeline at the beginning of the program.

18 load-use stalls are added because the 5-stage core has a load-use hazard that is not present in the 3-stage core.

Load-use stalls: 18 × 1 = 18

The loop ends with this pair, which runs once per character:

lbu  a5, 0(a4)        # a5 is ready only after MEM
bnez a5, loop         # needs a5 in EX, one cycle too early

4. Pipeline fill: 3

The testbench stops when the exit store is in MEM. The first instruction takes 4 cycles to get there (IF, ID, EX, MEM), which is 1 for itself, already counted in the 205, plus 3 extra.

Cycle	                 1	 2	3	4
First instruction	    IF	ID	EX	MEM



*/

/* verilator lint_on BLKSEQ */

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
