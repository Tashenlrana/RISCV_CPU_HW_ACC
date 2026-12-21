/*
testbench is a self-checking harness. 
It runs a fixed 35-instruction ALU program on the core and compares every register write against a list of expected values. 
This never looks at the final register contents, only at the sequence of writes.
*/
module core_tb;
    logic clk = 1'b0, rst_n = 1'b0;
    always #5 clk = ~clk; //gives a 10-unit period
/*
rst_n starts at 0, so the PC's async reset never sees a falling edge, 
and it is the clock edge during reset that loads RESET_PC.


*/
    logic [31:0] imem_addr, imem_rdata, dmem_addr, dmem_wdata, dmem_rdata;
    logic [3:0]  dmem_wstrb;
    logic        dmem_we, dmem_re;

    core u_core (
        .clk(clk), .rst_n(rst_n),
        .imem_addr(imem_addr), .imem_rdata(imem_rdata), .imem_ready(1'b1),
        .dmem_addr(dmem_addr), .dmem_wdata(dmem_wdata), .dmem_wstrb(dmem_wstrb),
        .dmem_we(dmem_we), .dmem_re(dmem_re), .dmem_rdata(dmem_rdata), .dmem_ready(1'b1)
    );

    // memory: combinational read, write on the clock edge, word address = address bits [15:2]
    logic [31:0] mem [0:16383]; //16K words, which is 64 KB.
    assign imem_rdata = (imem_addr < 32'h10000) ? mem[imem_addr[15:2]] : 32'd0; //Reads are combinational, so this statement coreeect for same cycle
    assign dmem_rdata = (dmem_addr < 32'h10000) ? mem[dmem_addr[15:2]] : 32'd0;
    always @(posedge clk)
        if (rst_n && dmem_we && dmem_addr < 32'h10000)
            for (int b = 0; b < 4; b++)
                if (dmem_wstrb[b]) mem[dmem_addr[15:2]][8*b +: 8] <= dmem_wdata[8*b +: 8];
/*
Stores happen at the clock edge, byte by byte according to dmem_wstrb. This core never stores yet


*/



    integer er_rd [0:33];  //EXpected write address must be same as wa
    logic [31:0] er_v [0:33];//EXpected result must be (same as write data)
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
        if (failed == 0) $display(" PASS (alu, %0d cycles)", cycles); //shows one instruction per cycle: 35 instructions in 35 cycles.
        else $display(" FAIL (alu)");
        $finish;
    endtask

/*
The checker is always @(posedge clk) and runs only when rst_n is 1 which means when reset is released.

*/

    always @(posedge clk) begin
        if (rst_n) begin
            cycles <= cycles + 1;
            /*
            Register-write check. 
            It reaches into the core by hierarchical name:
             u_core.u_rf.we, .wa and .wd. 
             This is why the instance must be called u_rf and why the regfile ports must be named we, wa and wd. 
             Each time we is 1 and wa != 0, it compares the write against entry ri (34 entries) of the expected table. 35 instructions but writing to x0 instruction is ignored.
            */
            if (u_core.u_rf.we && u_core.u_rf.wa != 5'd0) begin
                if (ri >= 34) fail($sformatf("an extra register write: x%0d = 0x%08x after the program's last write", u_core.u_rf.wa, u_core.u_rf.wd));
                else if (u_core.u_rf.wa != er_rd[ri] || u_core.u_rf.wd !== er_v[ri]) //If wa differs from er_rd[ri], or wd !== er_v[ri], it reports a mismatch and prints expected versus got.
                    fail($sformatf("register write %0d: expected x%0d = 0x%08x, got x%0d = 0x%08x", ri + 1, er_rd[ri], er_v[ri], u_core.u_rf.wa, u_core.u_rf.wd));
                ri <= ri + 1; //Then ri increments. !== also treats an X in wd as a failure.
            end 
            /*
            Because it checks in order, a wrong value, a missed write, an extra write and a write to the wrong register are all caught,
             and the message names the first one that went wrong.
            */
/*
Store check. 
On any dmem_we, it fails with "an extra store". T
The condition is if (si >= 0), which is always true. 
That is intentional for this stage, since es_a, es_m and es_d (the expected store tables) are never filled. 
Later exercises that do stores will use them.
*/


            if (dmem_we) begin
                m <= {{8{dmem_wstrb[3]}}, {8{dmem_wstrb[2]}}, {8{dmem_wstrb[1]}}, {8{dmem_wstrb[0]}}};
                if (si >= 0) fail($sformatf("an extra store to 0x%08x", dmem_addr));
                else if (dmem_addr[31:2] != es_a[si][31:2] || dmem_wstrb != es_m[si] || ((dmem_wdata ^ es_d[si]) & m) != 0)
                    fail($sformatf("store %0d: expected address 0x%08x, byte enables %b, data 0x%08x; got 0x%08x, %b, 0x%08x",
                                   si + 1, es_a[si], es_m[si], es_d[si], dmem_addr, dmem_wstrb, dmem_wdata & m));
                si <= si + 1;
            end
// It also checks the console port at 0xF000_0004 and the exit port at 0xF000_0000, though neither is used here.
            
            if (dmem_we && dmem_addr == 32'hF000_0004) begin
                if (cn < 64) con[cn] <= dmem_wdata[7:0];
                cn <= cn + 1;
            end


//Ending the test (done):            
            if (failed != 0) done(); //ends it immediately with FAIL (alu).
            if (ri == 34) done();//means all expected writes arrived correctly, so it ends with PASS
            if (dmem_we && dmem_addr == 32'hF000_0000) begin //A store to 0xF000_0000 is the normal end for later programs. If fewer than 34 writes happened by then, it fails.
            if (ri != 34) fail($sformatf("the program ended after %0d of 34 register writes", ri));
                done();
            end
            if (cycles >= 200) begin //a watchdog
                if ((^imem_addr) === 1'bx) //If imem_addr contains X, it reports the PC went unknown. Otherwise it says the core is stuck or running the wrong code.
                    fail($sformatf("no end after %0d cycles: the PC is unknown (X); an X reached it, often from a register that was never written or an undriven signal", cycles));
                else
                    fail($sformatf("no end after %0d cycles: the core is stuck or running the wrong code (PC 0x%08x)", cycles, imem_addr));
                done();
            end
        end
    end

logic unused_ok;//only silences lint warnings in the local copy of verilator.
// The grader uses its own testbench, so those edits don't affect grading.
assign unused_ok = &{1'b0,  dmem_re, es_a, es_m, es_d,retired,con};
/*
Program load: the initial block zeroes memory, 
writes the 35 instruction words into mem[0..34], and fills the expected-result tables.


*/

//The program and expected writes
/*
The whole program covers:
every register-register op (add, sub, and, or, xor, sll, srl, sra, slt, sltu)
every immediate op, including the signed and unsigned compares (slti, sltiu)
lui and auipc (at PCs 0x6c and 0x70)

*/
    initial begin
        for (int i = 0; i < 16384; i++) mem[i] = 32'd0;
        mem[0] = 32'h123450b7; //INstruction = lui x1, 0x12345	Expected value x1 = 0x12345000
        mem[1] = 32'h67808093; // addi x1, x1, 0x678	                     x1 = 0x12345678
        mem[2] = 32'hfff00113; // addi x2, x0, -1	                       x2 = 0xffffffff
        mem[3] = 32'h00500193;
        mem[4] = 32'h00308233;
        mem[5] = 32'h401182b3;
        mem[6] = 32'h40300333;
        mem[7] = 32'h0020f3b3;
        mem[8] = 32'h0030e433;
        mem[9] = 32'h0020c4b3;
        mem[10] = 32'h0ff0f513;
        mem[11] = 32'hff01e593;
        mem[12] = 32'hfff0c613;
        mem[13] = 32'h003096b3;
        mem[14] = 32'h00315733;
        mem[15] = 32'h403157b3;
        mem[16] = 32'h4030d833;
        mem[17] = 32'h01f19893; //mem[17] to mem[19]: slli by 31, 
                                 //then srli and srai on the same value (0x80000000), which distinguishes logical from arithmetic shifts (0x1 versus 0xffffffff).
        mem[18] = 32'h01f8d913;
        mem[19] = 32'h41f8d993;
        mem[20] = 32'h02500a13;
        mem[21] = 32'h01419ab3; //sll by 37: only the low 5 bits of the shift amount count, so 37 behaves as 5.  ALU's b[4:0] is what makes this pass.
        mem[22] = 32'h00332b33;
        mem[23] = 32'h00333bb3;
        mem[24] = 32'hffc32c13;
        mem[25] = 32'hfff1bc93;
        mem[26] = 32'h0031ad33;
        mem[27] = 32'h00000d97;
        mem[28] = 32'h00001e17;
        mem[29] = 32'hfffffeb7;
        mem[30] = 32'h002e8f33;
        mem[31] = 32'h00100013;//addi x0, x0, 1: this writes to x0 and must be ignored. The checker skips writes to wa == 0 entirely, so the expected list has no entry for it. That is why 35 instructions give 34 expected writes.
        mem[32] = 32'h00000fb3;
        mem[33] = 32'h7fff8f93;
        mem[34] = 32'h800f8f13;
        er_rd[0] = 1; er_v[0] = 32'h12345000;
        er_rd[1] = 1; er_v[1] = 32'h12345678;
        er_rd[2] = 2; er_v[2] = 32'hffffffff;
        er_rd[3] = 3; er_v[3] = 32'h00000005;
        er_rd[4] = 4; er_v[4] = 32'h1234567d;
        er_rd[5] = 5; er_v[5] = 32'hedcba98d;
        er_rd[6] = 6; er_v[6] = 32'hfffffffb;
        er_rd[7] = 7; er_v[7] = 32'h12345678;
        er_rd[8] = 8; er_v[8] = 32'h1234567d;
        er_rd[9] = 9; er_v[9] = 32'hedcba987;
        er_rd[10] = 10; er_v[10] = 32'h00000078;
        er_rd[11] = 11; er_v[11] = 32'hfffffff5;
        er_rd[12] = 12; er_v[12] = 32'hedcba987;
        er_rd[13] = 13; er_v[13] = 32'h468acf00;
        er_rd[14] = 14; er_v[14] = 32'h07ffffff;
        er_rd[15] = 15; er_v[15] = 32'hffffffff;
        er_rd[16] = 16; er_v[16] = 32'h0091a2b3;
        er_rd[17] = 17; er_v[17] = 32'h80000000;
        er_rd[18] = 18; er_v[18] = 32'h00000001;
        er_rd[19] = 19; er_v[19] = 32'hffffffff;
        er_rd[20] = 20; er_v[20] = 32'h00000025;
        er_rd[21] = 21; er_v[21] = 32'h000000a0;
        er_rd[22] = 22; er_v[22] = 32'h00000001;
        er_rd[23] = 23; er_v[23] = 32'h00000000;
        er_rd[24] = 24; er_v[24] = 32'h00000001;
        er_rd[25] = 25; er_v[25] = 32'h00000001;
        er_rd[26] = 26; er_v[26] = 32'h00000000;
        er_rd[27] = 27; er_v[27] = 32'h0000006c;
        er_rd[28] = 28; er_v[28] = 32'h00001070;
        er_rd[29] = 29; er_v[29] = 32'hfffff000;
        er_rd[30] = 30; er_v[30] = 32'hffffefff;
        er_rd[31] = 31; er_v[31] = 32'h00000000;
        er_rd[32] = 31; er_v[32] = 32'h000007ff;
        er_rd[33] = 30; er_v[33] = 32'hffffffff;

        repeat (3) @(posedge clk); //rst_n starts at 0 and is released after 3 rising edges 
        rst_n <= 1'b1;
    end
endmodule

/*

What this testbench would catch in core.sv design
PC wrong or not incrementing: the wrong instructions run, or the watchdog fires.
Wrong ALU code or funct3 mapping: a value mismatch on the affected instruction.
sub versus add on bit 30: mem[0xa] and addi with a negative immediate (fff00113, bit 30 set) would fail.
x0 not protected: mem[31] would show up as an extra write.
Wrong operand select: auipc and lui would give wrong values.
Combinational loops or an X in the datapath: the watchdog reports it.
*/

/*
Since ri and cycles use non-blocking updates, 
done fires one cycle after the last write. 
That doesn't change the result.

*/
