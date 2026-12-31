module pc_tb;
 integer errors=0, checks=0;

 task automatic result(input bit ok, input string what);
 checks = checks +1;
 if(ok) $display("ok  %s", what);
 else begin
    errors = errors +1;
    $display("FAIL %s", what);
 end
 endtask

 logic clk= 1'b0, rst_n = 1'b0, redirect = 1'b0,  stall = 1'b0;
 logic [31:0] target = 32'd0, pc, pc80;
 pc dut (.clk(clk), .rst_n(rst_n), .redirect(redirect), .target(target), .pc(pc) ,.stall(stall));
 pc #(.RESET_PC(32'h0000_0080)) dut80 (.clk(clk), .rst_n(rst_n), .redirect(redirect), .target(target), .pc(pc80), .stall(stall)) ;

task automatic edge_;
#5 clk = 1'b1; #5 clk=1'b0;
endtask

initial begin
    edge_(); 
    //pc80 is another copy of pc which climbing from 0x80, 0x84,0x88. In reset pc80 has reset address which is 0x80
    //Test 1 checking pc when reset
    result(pc == 32'h0 && pc80 ==32'h80, $sformatf("in reset: pc=0x%08x, pc80=pc=0x%08x, want 0x0 and 0x80",pc,pc80));
    //Test 2 checking pc once rst_n released. Incremet pc by 4
    rst_n = 1'b1; #1;
    edge_(); result(pc==32'h4, $sformatf("one-step: pc=0x%08x, want 0x4",pc));//pc80= 32'h84
    //Test 3
    edge_(); result(pc==32'h8, $sformatf("two steps: pc=0x%08x, want 0x8",pc));//pc80= 32'h88
    //Test 4 Checking the target is working and pc loads the target address
    redirect = 1'b1; target=32'h0000_0040;edge_(); redirect = 1'b0;//Both pc and pc80 go to 32'h40 . After the clock edge immediately redirect should be 0 to avoid another branch for next instruction
    result(pc==32'h40 , $sformatf("redirect to 0x40: pc=0x%08x, want 0x40", pc));
    //Test 5. Checking when target adress done and redirect 0 whether pc loads next inst at pc+4  
    edge_(); result(pc==32'h44, $sformatf("step after the redirects pc =0x%08x, want 0x44",pc));
    //Test 6 checking pc copy get the same address
    result(pc80==32'h44, $sformatf("the RESET_PC =0x80 copy got the same redirect: pc80=0x%08x, want 0x44",pc80));
    rst_n = 1'b0; #1;
    //Test 7 Reset in the middle . Checking the impact of clock. Both pc and pc80 should go back  to reset
    result(pc==32'h0 && pc80==32'h80, $sformatf("reset again (no clock edge needed): pc=0x%08x, pc80=0x%08x",pc,pc80));
    //Test 8 Reset beats redirect 
    redirect = 1'b1; rst_n = 1'b0; target = 32'h0000_00FC; #1;
    edge_();
    result(pc == 32'h0 && pc80 == 32'h80, $sformatf("Reset beats redirect: pc=0x%08x, pc80=0x%08x  want 0x0 and 0x80",pc,pc80));
    //Test 9 Once reset released checking pc and pc80 goes to target
    rst_n = 1'b1;#1 // 32'hFC =  32'h0000_00FC
    edge_(); result(pc == 32'hFC && pc80 == 32'hFC,$sformatf("after release: pc=0x%08x, pc80=0x%08x, want 0xfc", pc, pc80));
    //Test 10 without redirect pc rejects target and move forward by 4 bytes as same from earlier target adress 
    redirect = 1'b0; rst_n = 1'b1; target = 32'h0000_00BF; #1; //ALways setup the input first then clock (put edge_()). Otherwise changes won't happened.
    edge_();
    result(pc==32'h0000_0100 &&  pc80==32'h0000_0100, $sformatf("Without redirect pc rejects target  pc=0x%08x, pc80=0x%08x",pc,pc80));
    //Test 11 . Assign highest branch address for target
    redirect = 1'b1; target = 32'hFFFF_FFFC; edge_();
    redirect = 1'b0;//Once pc go to target address and After clock edge redirect should be zero
    result(pc == 32'hFFFF_FFFC &&  pc80 == 32'hFFFF_FFFC, $sformatf("Both Pc and pc80 go to the highest target pc=0x%08x, pc80=0x0%08x want 0xFFFF_FFFC for both", pc,pc80));
    // Test 12 Checking without reset will both pc and pc80 wrap around to the 0x0 and 0x80
    edge_();
    result(pc == 32'h0 &&  pc80 == 32'h0, $sformatf("Both pc and pc80 wrap around pc=0x%08x, pc80=0x%08x want 0x0 for both", pc,pc80));
    //Wraparound has nothing to do with the reset address of pc80 which is x80, so pc80 does not go back to 0x80
    if(errors==0) $display("PC test pass (%0d checks)", checks);
    else $display("PC test failed (%0d of %0d checks failed)", errors,checks);
    $finish;
end
endmodule
