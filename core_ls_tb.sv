// Load/store pipeline test: load-use stall, forwarding of loaded data, stores.
// Expected 33 instructions up to the exit store, 8 load-use stalls, 1 taken branch.
// cycles = 33 instructions + 8 stalls + 2 x 1 taken + 3 = 46
/*
Test code

verilator --binary --timing --trace -Wall -Wno-PROCASSINIT -Wno-WIDTHEXPAND -Wno-UNUSEDSIGNAL \
  -Wno-UNDRIVEN -Wno-SYNCASYNCNET -Wno-DECLFILENAME --top core_ls_tb core.sv core_ls_tb.sv


./obj_dir/Vcore_ls_tb

*/

/* verilator lint_off BLKSEQ */
/* verilator lint_off INITIALDLY */
module core_ls_tb;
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

    logic [31:0] mem [0:16383];
    assign imem_rdata = (imem_addr < 32'h10000) ? mem[imem_addr[15:2]] : 32'd0;
    assign dmem_rdata = (dmem_addr < 32'h10000) ? mem[dmem_addr[15:2]] : 32'd0;
    always @(posedge clk)
        if (rst_n && dmem_we && dmem_addr < 32'h10000)
            for (int b = 0; b < 4; b++)
                if (dmem_wstrb[b]) mem[dmem_addr[15:2]][8*b +: 8] <= dmem_wdata[8*b +: 8];
    
    //testbench's answer key and scoreboard.
    logic [4:0]  er_rd [0:27];
    logic [31:0] er_v  [0:27];
    logic [31:0] es_a  [0:2];
    logic [31:0] es_d  [0:2];
    integer ri = 0, si = 0, cycles = 0, retired = 0, stalls = 0, failed = 0;
// ri Register writes seen so far, and so which er_ entry to check next
// si Stores seen so far, and which es_ entry to check next
// cycles	Clock cycles since reset was released
// retired	 Instructions that have finished WB
// stalls	Cycles with stall = 1
// failed	Errors found (0 means pass)

    task automatic fail(input string msg);
        $display("FAIL: %s", msg);
        failed = failed + 1;
    endtask

    always @(posedge clk) begin
        if (rst_n) begin
            cycles = cycles + 1;
            if (retire) retired = retired + 1;
            if (u_core.stall) stalls = stalls + 1;

            if (u_core.u_rf.we && u_core.u_rf.wa != 5'd0) begin
                if (ri >= 28) fail("extra register write");
                else if (u_core.u_rf.wa != er_rd[ri] || u_core.u_rf.wd !== er_v[ri])
                    fail($sformatf("register write %0d: expected x%0d = 0x%08x, got x%0d = 0x%08x",
                                   ri + 1, er_rd[ri], er_v[ri], u_core.u_rf.wa, u_core.u_rf.wd));
                ri = ri + 1;
            end

            if (dmem_we) begin
                if (si >= 3) fail("extra store");
                else if (dmem_addr != es_a[si] || dmem_wstrb != 4'b1111 || dmem_wdata !== es_d[si])
                    fail($sformatf("store %0d: expected 0x%08x at 0x%08x, got 0x%08x at 0x%08x",
                                   si + 1, es_d[si], es_a[si], dmem_wdata, dmem_addr));
                si = si + 1;
            end

            if (dmem_we && dmem_addr == 32'hF000_0000) begin
                if (ri != 28) fail($sformatf("%0d register writes, expected 28", ri));
                if (si != 3) fail($sformatf("%0d stores, expected 3", si));
                if (stalls != 8) fail($sformatf("%0d stall cycles, expected 8", stalls));
                if (retired != 32) fail($sformatf("retired %0d, expected 32", retired));
                if (cycles != 46) fail($sformatf("%0d cycles, expected 46", cycles));
            end

            if (failed != 0 || (dmem_we && dmem_addr == 32'hF000_0000) || cycles >= 300) begin
                if (cycles >= 300) fail("no exit store (timeout)");
                if (failed == 0) $display(" PASS (load/store, %0d cycles, %0d stalls)", cycles, stalls);
                else $display(" FAIL (load/store)");
                $finish;
            end
        end
    end
//mem means
/*
It's one memory array, mem, that holds both the program and its data. 
The two ranges are just two regions of it.

Entries	                            Byte addresses	              Contents
mem[0] to mem[34]	                0x0000 to 0x0088	         Instructions (35 of them)
mem[35] to mem[1023]	           0x008C to 0x0FFC	             Unused, zero
mem[1024] to mem[1027]	           0x1000 to 0x100C	             Data that the loads read
 
*/
    initial begin
        $dumpfile("core_ls_tb.vcd");
        $dumpvars(0, core_ls_tb);
        for (int i = 0; i < 16384; i++) mem[i] = 32'd0;

        mem[0] = 32'h000010b7;  // lui  x1, 0x1            base = 0x1000
        mem[1] = 32'h0000a103;  // lw   x2, 0(x1)
        mem[2] = 32'h002101b3;  // add  x3, x2, x2        STALL 1: load-use on rs1 and rs2
        mem[3] = 32'h0040a203;  // lw   x4, 4(x1)
        mem[4] = 32'h00100293;  // addi x5, x0, 1
        mem[5] = 32'h00520333;  // add  x6, x4, x5        load forwarded from WB, no stall
        mem[6] = 32'h0080a383;  // lw   x7, 8(x1)
        mem[7] = 32'h00100413;  // addi x8, x0, 1
        mem[8] = 32'h00200493;  // addi x9, x0, 2
        mem[9] = 32'h00038533;  // add  x10, x7, x0       WB-to-ID bypass, no stall
        mem[10] = 32'h0040a583;  // lw   x11, 4(x1)
        mem[11] = 32'h40b18633;  // sub  x12, x3, x11      STALL 2: load-use on rs2
        mem[12] = 32'h0000a683;  // lw   x13, 0(x1)
        mem[13] = 32'h00d0a823;  // sw   x13, 16(x1)       STALL 3: loaded value is store data
        mem[14] = 32'h00c0a703;  // lw   x14, 12(x1)       loads a pointer
        mem[15] = 32'h00472783;  // lw   x15, 4(x14)       STALL 4: loaded value is an address
        mem[16] = 32'h0000a803;  // lw   x16, 0(x1)
        mem[17] = 32'h00280463;  // beq  x16, x2, +8       STALL 5: loaded value in a branch (taken)
        mem[18] = 32'h06300893;  // addi x17, x0, 99       flushed, must not run
        mem[19] = 32'h0000a003;  // lw   x0, 0(x1)
        mem[20] = 32'h00000933;  // add  x18, x0, x0       no stall: x0
        mem[21] = 32'h0000a283;  // lw   x5, 0(x1)
        mem[22] = 32'h000289b7;  // lui  x19, 0x28         no stall: bits 19:15 look like x5 
        mem[23] = 32'h00808a03;  // lb   x20, 8(x1)
        mem[24] = 32'h000a0a93;  // addi x21, x20, 0       STALL 6
        mem[25] = 32'h00a0db03;  // lhu  x22, 10(x1)
        mem[26] = 32'h016b0bb3;  // add  x23, x22, x22     STALL 7
        mem[27] = 32'h0100ac03;  // lw   x24, 16(x1)       reads back the earlier store
        mem[28] = 32'h0180aa23;  // sw   x24, 20(x1)       STALL 8
        mem[29] = 32'h00100c93;  // addi x25, x0, 1
        mem[30] = 32'h001c8c93;  // addi x25, x25, 1
        mem[31] = 32'h019c8d33;  // add  x26, x25, x25     MEM must beat WB
        mem[32] = 32'hf0000f37;  // lui  x30, 0xF0000
        mem[33] = 32'h017f2023;  // sw   x23, 0(x30)       exit
        mem[34] = 32'h0000006f;  // jal  x0, 0

        mem[1024] = 32'h00000005;  // data at 0x1000
        mem[1025] = 32'h00000007;  // data at 0x1004
        mem[1026] = 32'h89abcdef;  // data at 0x1008
        mem[1027] = 32'h00001000;  // data at 0x100c

        er_rd[0] = 1; er_v[0] = 32'h00001000;
        er_rd[1] = 2; er_v[1] = 32'h00000005;
        er_rd[2] = 3; er_v[2] = 32'h0000000a;
        er_rd[3] = 4; er_v[3] = 32'h00000007;
        er_rd[4] = 5; er_v[4] = 32'h00000001;
        er_rd[5] = 6; er_v[5] = 32'h00000008;
        er_rd[6] = 7; er_v[6] = 32'h89abcdef;
        er_rd[7] = 8; er_v[7] = 32'h00000001;
        er_rd[8] = 9; er_v[8] = 32'h00000002;
        er_rd[9] = 10; er_v[9] = 32'h89abcdef;
        er_rd[10] = 11; er_v[10] = 32'h00000007;
        er_rd[11] = 12; er_v[11] = 32'h00000003;
        er_rd[12] = 13; er_v[12] = 32'h00000005;
        er_rd[13] = 14; er_v[13] = 32'h00001000;
        er_rd[14] = 15; er_v[14] = 32'h00000007;
        er_rd[15] = 16; er_v[15] = 32'h00000005;
        er_rd[16] = 18; er_v[16] = 32'h00000000;
        er_rd[17] = 5; er_v[17] = 32'h00000005;
        er_rd[18] = 19; er_v[18] = 32'h00028000;
        er_rd[19] = 20; er_v[19] = 32'hffffffef;
        er_rd[20] = 21; er_v[20] = 32'hffffffef;
        er_rd[21] = 22; er_v[21] = 32'h000089ab;
        er_rd[22] = 23; er_v[22] = 32'h00011356;
        er_rd[23] = 24; er_v[23] = 32'h00000005;
        er_rd[24] = 25; er_v[24] = 32'h00000001;
        er_rd[25] = 25; er_v[25] = 32'h00000002;
        er_rd[26] = 26; er_v[26] = 32'h00000004;
        er_rd[27] = 30; er_v[27] = 32'hf0000000;
        es_a[0] = 32'h00001010; es_d[0] = 32'h00000005;
        es_a[1] = 32'h00001014; es_d[1] = 32'h00000005;
        es_a[2] = 32'hf0000000; es_d[2] = 32'h00011356;

        repeat (3) @(posedge clk);
        rst_n <= 1'b1;
    end
endmodule

/*

Expected values (filled in once, in the initial block)

Variable	     Size	                              Holds
er_rd	    28 entries × 5 bits	                 Which register each write should go to (er = expected register)
er_v	    28 entries × 32 bits	             The value each write should have
es_a	    3 entries × 32 bits	                 The address of each store (es = expected store)
es_d	    3 entries × 32 bits                	 The data of each store

For example, er_rd[2] = 3; er_v[2] = 32'h0000000a;
means the third register write must put 10 into x3. 
There are 5 bits for er_rd because there are 32 registers.

*/
