// Checks the local decode (hit), word and byte writes, both read ports, and that writes outside the TCM window change nothing.

module tcm_tb;
    localparam bit VERBOSE = 1;
    localparam int RANDOM  = 0;
    integer errors = 0, checks = 0;
    logic [31:0] seed = 32'h1f2e3d4c;

    task automatic next_rand(output logic [31:0] r);
        seed = seed ^ (seed << 13);
        seed = seed ^ (seed >> 17);
        seed = seed ^ (seed << 5);
        r = seed;
    endtask

    task automatic report(input bit ok, input string what);
        checks = checks + 1;
        if (!ok) begin
            errors = errors + 1;
            if (errors <= 10) $display("FAIL: %s", what);
        end else if (VERBOSE)
            $display("ok    %s", what);
    endtask

    task automatic finish_test;
        if (errors == 0) $display("S02: PASS (%0d checks)", checks);
        else $display("S02: FAIL (%0d of %0d checks failed)", errors, checks);
        $finish;
    endtask

    logic clk = 1'b0, rst_n = 1'b0;
    always #5 clk = ~clk;

    logic [31:0] iaddr = 32'd0, daddr = 32'd0, dwdata = 32'd0, irdata, drdata;
    logic [3:0]  dwstrb = 4'd0;
    logic        dwe = 1'b0, hit;

    tcm u_tcm (.clk(clk), .iaddr(iaddr), .irdata(irdata), .daddr(daddr), .dwdata(dwdata),
                     .dwstrb(dwstrb), .dwe(dwe), .drdata(drdata), .hit(hit));

    logic [31:0] shadow [0:16383];
    logic [31:0] r, v;

    task automatic write(input logic [31:0] a, input logic [31:0] d, input logic [3:0] s);
        @(negedge clk);
        daddr = a; dwdata = d; dwstrb = s; dwe = 1'b1;
        @(negedge clk);
        dwe = 1'b0; dwstrb = 4'd0;
        if (a[31:16] == 16'h0000)
            for (int b = 0; b < 4; b++)
                if (s[b]) shadow[a[15:2]][8*b +: 8] = d[8*b +: 8];
    endtask

    // read word a through both ports and compare with what was written
    task automatic check_word(input logic [31:0] a, input string why);
        @(negedge clk);
        daddr = a; iaddr = a;
        #1;
        report(drdata === shadow[a[15:2]], $sformatf("%s: data port read of 0x%08x gave 0x%08x, expected 0x%08x",
                                                      why, a, drdata, shadow[a[15:2]]));
        report(irdata === shadow[a[15:2]], $sformatf("%s: instruction port read of 0x%08x gave 0x%08x, expected 0x%08x",
                                                      why, a, irdata, shadow[a[15:2]]));
    endtask

    task automatic check_hit(input logic [31:0] a, input logic want);
        @(negedge clk);
        daddr = a;
        #1;
        report(hit === want, $sformatf("hit for address 0x%08x is %b, expected %b", a, hit, want));
    endtask
/* verilator lint_off WIDTHTRUNC */
    initial begin
        rst_n = 1'b1;
        // the local decode: only 0x0000_0000 to 0x0000_FFFF is the TCM
        check_hit(32'h0000_0000, 1'b1);
        check_hit(32'h0000_8000, 1'b1);
        check_hit(32'h0000_FFFC, 1'b1);
        check_hit(32'h0001_0000, 1'b0);
        check_hit(32'h2000_0000, 1'b0);
        check_hit(32'h4000_F000, 1'b0);
        check_hit(32'hFFFF_0000, 1'b0);
        // whole words at the bottom, the middle and the top
        write(32'h0000_0000, 32'h1111_2222, 4'b1111);
        write(32'h0000_8004, 32'h3333_4444, 4'b1111);
        write(32'h0000_FFFC, 32'h5555_6666, 4'b1111);
        check_word(32'h0000_0000, "after a word write");
        check_word(32'h0000_8004, "after a word write");
        check_word(32'h0000_FFFC, "after a word write");
        // byte and halfword writes change only their lanes
        write(32'h0000_0010, 32'hA0B0_C0D0, 4'b1111);
        write(32'h0000_0010, 32'h0000_00EE, 4'b0001);
        check_word(32'h0000_0010, "after a byte write to lane 0");
        write(32'h0000_0010, 32'h00FF_0000, 4'b0100);
        check_word(32'h0000_0010, "after a byte write to lane 2");
        write(32'h0000_0010, 32'h1234_0000, 4'b1100);
        check_word(32'h0000_0010, "after a halfword write to the upper lanes");
        // a write outside the window must not land in the TCM word with the same low address bits
        write(32'h2000_0010, 32'hDEAD_BEEF, 4'b1111);
        check_word(32'h0000_0010, "after a write to 0x2000_0010 (not the TCM)");
        write(32'h0001_8004, 32'hDEAD_BEEF, 4'b1111);
        check_word(32'h0000_8004, "after a write to 0x0001_8004 (just above the TCM)");
        // the two ports read different words in the same cycle
        @(negedge clk);
        iaddr = 32'h0000_0000; daddr = 32'h0000_FFFC;
        #1;
        report(irdata === shadow[0] && drdata === shadow[16383],
               "instruction and data ports reading different words in the same cycle");
        if (RANDOM) begin
            // random words and byte enables in a 64-word area at the bottom and one at the top
            for (int i = 0; i < 64; i++) begin
                next_rand(v);
                write({16'h0000, 14'(i), 2'b00}, v, 4'b1111);
                next_rand(v);
                write({16'h0000, 2'b11, 8'hFF, 6'(i), 2'b00} , v, 4'b1111);
            end
            for (int i = 0; i < 400; i++) begin
                next_rand(r);
                next_rand(v);
                r = {(r[31:29] == 3'd0) ? 16'h2000 : 16'h0000, r[8] ? {2'b11, 8'hFF, r[5:0]} : {10'd0, r[5:0]}, 2'b00};
                write(r, v, v[3:0] | {3'd0, (v[3:0] == 4'd0)});
                check_word({16'h0000, r[15:0]}, "random byte writes");
            end
        end
        finish_test();

        /* verilator lint_on WIDTHTRUNC */

    end
endmodule
