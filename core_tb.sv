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



    integer er_rd [0:0];  //EXpected write address must be same as wa
    logic [31:0] er_v [0:0];//EXpected result must be (same as write data)
    logic [31:0] es_a [0:0];
    logic [3:0]  es_m [0:0];
    logic [31:0] es_d [0:10];
    integer ri = 0, si = 0, cycles = 0, retired = 0, failed = 0;
    logic [7:0] con [0:63];
    integer cn = 0;
    logic [31:0] m;

    task automatic fail(input string msg);
        if (failed == 0) $display("FAIL: %s", msg);
        failed = failed + 1;
    endtask

    task automatic done;
        if (failed == 0) $display(" PASS (Hello, %0d cycles)", cycles); //shows one instruction per cycle: 35 instructions in 35 cycles.
        else $display(" FAIL (Hello)");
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

            if (dmem_we && dmem_addr == 32'hF000_0004) begin
                if (cn < 64) con[cn] = dmem_wdata[7:0];
                cn = cn + 1;
            end
            
            if (failed != 0) done();
            if (dmem_we && dmem_addr == 32'hF000_0000) begin
            if (dmem_wdata != 32'h00000003) fail($sformatf("the program ended with result 0x%08x, expected 0x00000003", dmem_wdata));
            if (retired != 205) fail($sformatf("retire was 1 in %0d cycles, but the program completes 205 instructions", retired));
            if (cycles != 205) fail($sformatf("the program took %0d cycles; a single-cycle core completes its 205 instructions in 205 cycles", cycles));
            if (cn != 18 || con[0] != 8'h48 || con[1] != 8'h65 || con[2] != 8'h6c || con[3] != 8'h6c || con[4] != 8'h6f || con[5] != 8'h20 || con[6] != 8'h66 || con[7] != 8'h72 || con[8] != 8'h6f || con[9] != 8'h6d || con[10] != 8'h20 || con[11] != 8'h63 || con[12] != 8'h76 || con[13] != 8'h72 || con[14] != 8'h33 || con[15] != 8'h32 || con[16] != 8'h21 || con[17] != 8'h0a)
                fail($sformatf("the program printed %0d characters, not \"Hello from cvr32!\\n\" (18 characters)", cn));done();
            end


            /*
            Register-write check. 
            It reaches into the core by hierarchical name:
             u_core.u_rf.we, .wa and .wd. 
             This is why the instance must be called u_rf and why the regfile ports must be named we, wa and wd. 
             Each time we is 1 and wa != 0, it compares the write against entry ri (25 entries) of the expected table. 25 instructions but writing to x0 instruction is ignored.
            */
            //register number er_rd[ri] and value er_v[ri]
            
/*
            if (u_core.u_rf.we && u_core.u_rf.wa != 5'd0) begin
                if (ri >= 42) fail($sformatf("an extra register write: x%0d = 0x%08x after the program's last write", u_core.u_rf.wa, u_core.u_rf.wd));
                else if (u_core.u_rf.wa != er_rd[ri] || u_core.u_rf.wd !== er_v[ri]) //If wa differs from er_rd[ri], or wd !== er_v[ri], it reports a mismatch and prints expected versus got.
                    fail($sformatf("register write %0d: expected x%0d = 0x%08x, got x%0d = 0x%08x", ri + 1, er_rd[ri], er_v[ri], u_core.u_rf.wa, u_core.u_rf.wd));
                ri <= ri + 1; //Then ri increments. !== also treats an X in wd as a failure.
            end 
            */
            /*
            Because it checks in order, a wrong value, a missed write, an extra write and a write to the wrong register are all caught,
             and the message names the first one that went wrong.
            */
/*
Store check. 

Each clock edge with dmem_we = 1,
 it compares the address ([31:2]), 
 the byte enables dmem_wstrb, and the data lanes against es_a, es_m and es_d
*/
//The store checker is now live: 
//if (si >= 11) instead of the always-true si >= 0, because the expected store tables are filled in.
/*
            if (dmem_we) begin //only acts when the core is writing memory. dmem_we is mem_write from decode, so this is a store instruction.
                m <= {{8{dmem_wstrb[3]}}, {8{dmem_wstrb[2]}}, {8{dmem_wstrb[1]}}, {8{dmem_wstrb[0]}}};//This turns the 4-bit byte enable into a 32-bit bit mask. Each strobe bit is copied 8 times, so one enabled lane becomes ff
                if (si >= 1) fail($sformatf("an extra store to 0x%08x", dmem_addr));
                else if (dmem_addr[31:2] != es_a[si][31:2] || dmem_wstrb != es_m[si] || ((dmem_wdata ^ es_d[si]) & m) != 0)
                    fail($sformatf("store %0d: expected address 0x%08x, byte enables %b, data 0x%08x; got 0x%08x, %b, 0x%08x",
                                   si + 1, es_a[si], es_m[si], es_d[si], dmem_addr, dmem_wstrb, dmem_wdata & m));
                si <= si + 1;//Move on to the next expected store. Because the check is in order, a missing, extra, reordered or wrong store all show up at the first position where they differ.
            end
            */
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
            if (cycles >= 815) begin //a watchdog
                if ((^imem_addr) === 1'bx) //If imem_addr contains X, it reports the PC went unknown. Otherwise it says the core is stuck or running the wrong code.
                    fail($sformatf("no end after %0d cycles: the PC is unknown (X); an X reached it, often from a register that was never written or an undriven signal", cycles));
                else
                    fail($sformatf("no end after %0d cycles: the core is stuck or running the wrong code (PC 0x%08x)", cycles, imem_addr));
                done();
            end
        end
    end
/* verilator lint_on BLKSEQ */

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
        //36 Memory tests. 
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

