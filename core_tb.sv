/*
testbench is a self-checking harness. System level with directed tests(no random)
It runs a fixed 25-instruction ALU program on the core and compares every register write against a list of expected values. 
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
    logic        dmem_we, dmem_re, retire;

    core u_core (
        .clk(clk), .rst_n(rst_n),
        .imem_addr(imem_addr), .imem_rdata(imem_rdata), .imem_ready(1'b1),
        .dmem_addr(dmem_addr), .dmem_wdata(dmem_wdata), .dmem_wstrb(dmem_wstrb),
        .dmem_we(dmem_we), .dmem_re(dmem_re), .dmem_rdata(dmem_rdata), .dmem_ready(1'b1), .retire(retire)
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



    integer er_rd [0:41];  //EXpected write address must be same as wa
    logic [31:0] er_v [0:41];//EXpected result must be (same as write data)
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
        if (failed == 0) $display(" PASS (Branch, %0d cycles)", cycles); //shows one instruction per cycle: 25 instructions in 27 cycles.
        else $display(" FAIL (Branch)");//Additional 2 cycles to fill first two stages of first instruction.
        $finish;
    endtask

/*
The checker is always @(posedge clk) and runs only when rst_n is 1 which means when reset is released.

*/
/* verilator lint_off BLKSEQ */

    always @(posedge clk) begin
        if (rst_n) begin
            cycles = cycles + 1;
            if (retire) retired = retired + 1;

            /*
            Register-write check. 
            It reaches into the core by hierarchical name:
             u_core.u_rf.we, .wa and .wd. 
             This is why the instance must be called u_rf and why the regfile ports must be named we, wa and wd. 
             Each time we is 1 and wa != 0, it compares the write against entry ri (19 entries) of the expected table. 25 instructions but writing to x0 instruction is ignored.
            */
            //register number er_rd[ri] and value er_v[ri]
            
            if (u_core.u_rf.we && u_core.u_rf.wa != 5'd0) begin
                if (ri >= 42) fail($sformatf("an extra register write: x%0d = 0x%08x after the program's last write", u_core.u_rf.wa, u_core.u_rf.wd));
                else if (u_core.u_rf.wa != er_rd[ri] || u_core.u_rf.wd !== er_v[ri])
                    fail($sformatf("register write %0d: expected x%0d = 0x%08x, got x%0d = 0x%08x", ri + 1, er_rd[ri], er_v[ri], u_core.u_rf.wa, u_core.u_rf.wd));
                ri = ri + 1;
            end
 /*
            Because it checks in order, a wrong value, a missed write, an extra write and a write to the wrong register are all caught,
             and the message names the first one that went wrong.
            */

//The store checker is now live: 
//if (si >= 4) instead of the always-true si >= 0, because the expected store tables are filled in.
/*
Store check. 

Each clock edge with dmem_we = 1,
 it compares the address ([31:2]), 
 the byte enables dmem_wstrb, and the data lanes against es_a, es_m and es_d
*/
            if (dmem_we) begin  //only acts when the core is writing memory. dmem_we is mem_write from decode, so this is a store instruction.
                m = {{8{dmem_wstrb[3]}}, {8{dmem_wstrb[2]}}, {8{dmem_wstrb[1]}}, {8{dmem_wstrb[0]}}};//This turns the 4-bit byte enable into a 32-bit bit mask. Each strobe bit is copied 8 times, so one enabled lane becomes ff
                if (si >= 1) fail($sformatf("an extra store to 0x%08x", dmem_addr));
                else if (dmem_addr[31:2] != es_a[si][31:2] || dmem_wstrb != es_m[si] || ((dmem_wdata ^ es_d[si]) & m) != 0)
                    fail($sformatf("store %0d: expected address 0x%08x, byte enables %b, data 0x%08x; got 0x%08x, %b, 0x%08x",
                                   si + 1, es_a[si], es_m[si], es_d[si], dmem_addr, dmem_wstrb, dmem_wdata & m));
                si = si + 1; //Move on to the next expected store. Because the check is in order, a missing, extra, reordered or wrong store all show up at the first position where they differ.
            end

/*
Example: the 2nd store in the program is sb x14, 1(x1) with x14 = 0x55 and x1 = 0x1000.

Expected: address 0x1001, strobe 0010(since offset 1), data 0x55555555.
The core must produce dmem_addr = 0x1001, dmem_wstrb = 0010, and 0x55 in bits [15:8].


*/
// It also checks the console port at 0xF000_0004 and the exit port at 0xF000_0000, though neither is used here.
 /*
The spec says a program prints a character by storing it to 0xF000_0004. 
This block collects those bytes into con[] (up to 64), so the testbench can show program output. 
It does no checking. This program never prints, so it never fires here
 */

            if (dmem_we && dmem_addr == 32'hF000_0004) begin
                if (cn < 64) con[cn] = dmem_wdata[7:0];
                cn = cn + 1;
            end
            if (failed != 0) done();

            if (dmem_we && dmem_addr == 32'hF000_0000) begin
            if (ri != 42) fail($sformatf("the program ended after %0d of 42 register writes", ri));
            if (retired != 67) fail($sformatf("retire was 1 in %0d cycles, expected 67 before the exit store reaches WB", retired));
            if (cycles != 111) fail($sformatf("the program took %0d cycles; the 5-stage pipeline needs 111: cycles = instructions + taken branches and jumps + 2 = 68 + 40 + 3", cycles));
                done();
            end


     if (cycles >= 470) begin
                if ((^imem_addr) === 1'bx)
                    fail($sformatf("no end after %0d cycles: the PC is unknown (X); an X reached it, often from a register that was never written or an undriven signal", cycles));
                else
                    fail($sformatf("no end after %0d cycles: the core is stuck or running the wrong code (PC 0x%08x)", cycles, imem_addr));
                done();
            end
        end
    end

/* verilator lint_on BLKSEQ */


//Ending the test (done):            
/*
            if (failed != 0) done(); //ends it immediately with FAIL (alu).
            if (dmem_we && dmem_addr == 32'hF000_0000) begin 
            if (ri != 42) fail($sformatf("the program ended after %0d of 25 register writes", ri));
                done();
            end
            */


           /*
End: a store to 0xF000_0000 is the exit. At that point ri must be 25, 
otherwise it reports "ended after N of 25 register writes". The ALU version could end when ri reached the last write. 
This one ends only at the EXIT store, since the final instruction is a store
A watchdog at 308 cycles catches a stuck core or an X in the PC. Watchdog has increased since program runs longer
*/

/*
dmem_addr[31:2] != es_a[si][31:2] 
only bits [31:2], the word address. 
The byte position inside the word is carried by the strobe, so bits [1:0] aren't compared separately

dmem_wstrb != es_m[si]
dmem_wstrb must equal the expected es_m. 
This is what catches a wrong lane, such as sb at offset 1 writing lane 0.THis considers as a bug

dmem_wdata ^ es_d[si]) & m
is non-zero in every bit position where the two values differ. ANDing with m keeps only the differences on enabled lanes. 
If the result is non-zero, an enabled lane holds the wrong data.
*/





      

/*
Program load: the initial block zeroes memory, 
writes the 25 instruction words into mem[0..25], and fills the expected-result tables.
Loads are checked indirectly: a load's result shows up as a register write, so a wrong sign extension or wrong byte lane fails there. 
Stores are checked directly on the bus, and again indirectly when a later load reads the same word back.
*/

//The program and expected writes
/*
The whole program covers:
every register-register op (add, sub, and, or, xor, sll, srl, sra, slt, sltu)
every immediate op, including the signed and unsigned compares (slti, sltiu)
lui and auipc (at PCs 0x6c and 0x70)

*/
    initial begin
        $dumpfile("core_tb.vcd"); //For gtkwaveforms
        $dumpvars(0, core_tb);
        for (int i = 0; i < 16384; i++) mem[i] = 32'd0;
        mem[0] = 32'hfff00093;
        mem[1] = 32'h00100113;
        mem[2] = 32'h00000f93;
        mem[3] = 32'h00210463;
        mem[4] = 32'h3e8f8f93;
        mem[5] = 32'h001fef93;
        mem[6] = 32'h0a208663;
        mem[7] = 32'h00209463;
        mem[8] = 32'h0a40006f;
        mem[9] = 32'h002fef93;
        mem[10] = 32'h08211e63;
        mem[11] = 32'h0020c463;
        mem[12] = 32'h0940006f;
        mem[13] = 32'h004fef93;
        mem[14] = 32'h08114663;
        mem[15] = 32'h00115463;
        mem[16] = 32'h0840006f;
        mem[17] = 32'h008fef93;
        mem[18] = 32'h0620de63;
        mem[19] = 32'h00215463;
        mem[20] = 32'h0740006f;
        mem[21] = 32'h010fef93;
        mem[22] = 32'h00116463;
        mem[23] = 32'h0680006f;
        mem[24] = 32'h020fef93;
        mem[25] = 32'h0620e063;
        mem[26] = 32'h0020f463;
        mem[27] = 32'h0580006f;
        mem[28] = 32'h040fef93;
        mem[29] = 32'h04117863;
        mem[30] = 32'h00a00193;
        mem[31] = 32'h00000213;
        mem[32] = 32'h00320213;
        mem[33] = 32'hfff18193;
        mem[34] = 32'hfe019ce3;
        mem[35] = 32'h028002ef;
        mem[36] = 32'h080fef93;
        mem[37] = 32'h00000317;
        mem[38] = 32'h02830313;
        mem[39] = 32'h00130313;
        mem[40] = 32'h000303e7;
        mem[41] = 32'h100fef93;
        mem[42] = 32'hf0000437;
        mem[43] = 32'h01f42023;
        mem[44] = 32'h0000006f;
        mem[45] = 32'h00020513;
        mem[46] = 32'h00028067;
        mem[47] = 32'h00038593;
        mem[48] = 32'h00038067;
        mem[49] = 32'hf0000437;
        mem[50] = 32'h00042023;
        mem[51] = 32'hff9ff06f;
        er_rd[0] = 1; er_v[0] = 32'hffffffff;
        er_rd[1] = 2; er_v[1] = 32'h00000001;
        er_rd[2] = 31; er_v[2] = 32'h00000000;
        er_rd[3] = 31; er_v[3] = 32'h00000001;
        er_rd[4] = 31; er_v[4] = 32'h00000003;
        er_rd[5] = 31; er_v[5] = 32'h00000007;
        er_rd[6] = 31; er_v[6] = 32'h0000000f;
        er_rd[7] = 31; er_v[7] = 32'h0000001f;
        er_rd[8] = 31; er_v[8] = 32'h0000003f;
        er_rd[9] = 31; er_v[9] = 32'h0000007f;
        er_rd[10] = 3; er_v[10] = 32'h0000000a;
        er_rd[11] = 4; er_v[11] = 32'h00000000;
        er_rd[12] = 4; er_v[12] = 32'h00000003;
        er_rd[13] = 3; er_v[13] = 32'h00000009;
        er_rd[14] = 4; er_v[14] = 32'h00000006;
        er_rd[15] = 3; er_v[15] = 32'h00000008;
        er_rd[16] = 4; er_v[16] = 32'h00000009;
        er_rd[17] = 3; er_v[17] = 32'h00000007;
        er_rd[18] = 4; er_v[18] = 32'h0000000c;
        er_rd[19] = 3; er_v[19] = 32'h00000006;
        er_rd[20] = 4; er_v[20] = 32'h0000000f;
        er_rd[21] = 3; er_v[21] = 32'h00000005;
        er_rd[22] = 4; er_v[22] = 32'h00000012;
        er_rd[23] = 3; er_v[23] = 32'h00000004;
        er_rd[24] = 4; er_v[24] = 32'h00000015;
        er_rd[25] = 3; er_v[25] = 32'h00000003;
        er_rd[26] = 4; er_v[26] = 32'h00000018;
        er_rd[27] = 3; er_v[27] = 32'h00000002;
        er_rd[28] = 4; er_v[28] = 32'h0000001b;
        er_rd[29] = 3; er_v[29] = 32'h00000001;
        er_rd[30] = 4; er_v[30] = 32'h0000001e;
        er_rd[31] = 3; er_v[31] = 32'h00000000;
        er_rd[32] = 5; er_v[32] = 32'h00000090;
        er_rd[33] = 10; er_v[33] = 32'h0000001e;
        er_rd[34] = 31; er_v[34] = 32'h000000ff;
        er_rd[35] = 6; er_v[35] = 32'h00000094;
        er_rd[36] = 6; er_v[36] = 32'h000000bc;
        er_rd[37] = 6; er_v[37] = 32'h000000bd;
        er_rd[38] = 7; er_v[38] = 32'h000000a4;
        er_rd[39] = 11; er_v[39] = 32'h000000a4;
        er_rd[40] = 31; er_v[40] = 32'h000001ff;
        er_rd[41] = 8; er_v[41] = 32'hf0000000;
        es_a[0] = 32'hf0000000; es_m[0] = 4'hf; es_d[0] = 32'h000001ff;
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
//Memory  gives back instruction and data words in the same cycle and applies byte-enabled writes at the clock edge.

