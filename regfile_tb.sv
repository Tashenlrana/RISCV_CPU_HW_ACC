//Reg file tb
module regfile_tb;
    integer errors = 0, checks = 0;

    task automatic result(input bit ok, input string what);
        checks = checks + 1;
        if (ok) $display("  ok    %s", what);
        else begin
            errors = errors + 1;
            $display("  FAIL  %s", what);
        end
    endtask

    logic clk = 1'b0;
    logic [4:0]  ra1 = 0, ra2 = 0, wa = 0;
    logic [31:0] rd1, rd2, wd = 0;
    logic        we = 0;
    regfile dut (.clk(clk), .ra1(ra1), .ra2(ra2), .rd1(rd1), .rd2(rd2), .we(we), .wa(wa), .wd(wd));

    task automatic edge_;           // one rising clock edge
        #5 clk = 1'b1; #5 clk = 1'b0;
    endtask


    initial begin
        $dumpfile("regfile_tb.vcd"); //For gtkwaveforms
        $dumpvars(0, regfile_tb);
        //Test 1
        // write x1 = 0x11111111 and x2 = 0x22222222, then read them on both ports
        we = 1; wa = 1; wd = 32'h11111111; edge_();
        wa = 2; wd = 32'h22222222; edge_(); we = 0;//for read we should be 0
        ra1 = 1; ra2 = 2; #1;// For read port 1  assign ra1 = 1 and for read port 2  assign ra2 = 2
        result(rd1 == 32'h11111111, $sformatf("read x1 on port 1: 0x%08x, want 0x11111111", rd1));
        result(rd2 == 32'h22222222, $sformatf("read x2 on port 2: 0x%08x, want 0x22222222", rd2));
        //Test 2
        // x0 ignores writes and reads 0
        we = 1; wa = 0; wd = 32'hdeadbeef; edge_(); we = 0;
        ra1 = 0; #1;
        result(rd1 == 32'h0, $sformatf("x0 after writing 0xdeadbeef: 0x%08x, want 0", rd1));
        //Test 3
        // with we = 0 a clock edge changes nothing
        wa = 1; wd = 32'h99999999; edge_();
        ra1 = 1; #1; 
        result(rd1 == 32'h11111111, $sformatf("x1 after an edge with we = 0: 0x%08x, want 0x11111111", rd1));
        //Test 4        
        // a read during a write returns the old value; the new one appears after the edge
        we = 1; wa = 2; wd = 32'h33333333; ra2 = 2; #1; // Writing x2 while reading it on port 2        
        result(rd2 == 32'h22222222, $sformatf("x2 read during its write: 0x%08x, want the old 0x22222222", rd2));        
        edge_(); we = 0; #1;
        result(rd2 == 32'h33333333, $sformatf("x2 after the edge: 0x%08x, want 0x33333333", rd2));
        //Test 5
        // the two ports are independent
        ra1 = 2; ra2 = 1; #1;// For read port 2  assign ra1 = 2 and for read port 1  assign ra2 = 1
        result(rd1 == 32'h33333333 && rd2 == 32'h11111111, $sformatf("ports swapped: rd1=0x%08x rd2=0x%08x, want 0x33333333 0x11111111", rd1, rd2));
        if (errors == 0) $display("Regfile: PASS (%0d checks)", checks);
        else $display("Regfile: FAIL (%0d of %0d checks failed)", errors, checks);
        $finish;
    end
endmodule
