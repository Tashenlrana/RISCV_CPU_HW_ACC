// Practice testbench for E01: The ALU, Part 1: Add, Subtract and Logic
// This is the visible test. Simulate it with your design to see each check; edit it to add your own.
// When you submit, the hidden tests run as well, and your edits here do not change the grading.
module tb_E01_practice;
    integer errors = 0, checks = 0;

    task automatic result(input bit ok, input string what);
        checks = checks + 1;
        if (ok) $display("  ok    %s", what);
        else begin
            errors = errors + 1;
            $display("  FAIL  %s", what);
        end
    endtask

    logic [3:0]  op;
    logic [31:0] a, b, y;
    cvr32_alu dut (.op(op), .a(a), .b(b), .y(y));

    initial begin
        op = 4'd0; a = 32'h00000005; b = 32'h00000007; #1;
        result(y == 32'h0000000c, $sformatf("ADD  a=0x%08x b=0x%08x: y=0x%08x, want 0x0000000c", a, b, y));
        op = 4'd0; a = 32'h7fffffff; b = 32'h00000001; #1;
        result(y == 32'h80000000, $sformatf("ADD  a=0x%08x b=0x%08x: y=0x%08x, want 0x80000000", a, b, y));
        op = 4'd0; a = 32'hffffffff; b = 32'h00000001; #1;
        result(y == 32'h00000000, $sformatf("ADD  a=0x%08x b=0x%08x: y=0x%08x, want 0x00000000", a, b, y));
        op = 4'd1; a = 32'h00000005; b = 32'h00000007; #1;
        result(y == 32'hfffffffe, $sformatf("SUB  a=0x%08x b=0x%08x: y=0x%08x, want 0xfffffffe", a, b, y));
        op = 4'd1; a = 32'h00000000; b = 32'h00000001; #1;
        result(y == 32'hffffffff, $sformatf("SUB  a=0x%08x b=0x%08x: y=0x%08x, want 0xffffffff", a, b, y));
        op = 4'd1; a = 32'h80000000; b = 32'h00000001; #1;
        result(y == 32'h7fffffff, $sformatf("SUB  a=0x%08x b=0x%08x: y=0x%08x, want 0x7fffffff", a, b, y));
        op = 4'd5; a = 32'h12345678; b = 32'hffffffff; #1;
        result(y == 32'hedcba987, $sformatf("XOR  a=0x%08x b=0x%08x: y=0x%08x, want 0xedcba987", a, b, y));
        op = 4'd5; a = 32'hf0f0f0f0; b = 32'h0ff00ff0; #1;
        result(y == 32'hff00ff00, $sformatf("XOR  a=0x%08x b=0x%08x: y=0x%08x, want 0xff00ff00", a, b, y));
        op = 4'd8; a = 32'h12345678; b = 32'h00000005; #1;
        result(y == 32'h1234567d, $sformatf("OR   a=0x%08x b=0x%08x: y=0x%08x, want 0x1234567d", a, b, y));
        op = 4'd8; a = 32'hf0000000; b = 32'h0000000f; #1;
        result(y == 32'hf000000f, $sformatf("OR   a=0x%08x b=0x%08x: y=0x%08x, want 0xf000000f", a, b, y));
        op = 4'd9; a = 32'h12345678; b = 32'h000000ff; #1;
        result(y == 32'h00000078, $sformatf("AND  a=0x%08x b=0x%08x: y=0x%08x, want 0x00000078", a, b, y));
        op = 4'd9; a = 32'hffffffff; b = 32'h80000001; #1;
        result(y == 32'h80000001, $sformatf("AND  a=0x%08x b=0x%08x: y=0x%08x, want 0x80000001", a, b, y));
        if (errors == 0) $display("E01: PASS (%0d checks)", checks);
        else $display("E01: FAIL (%0d of %0d checks failed)", errors, checks);
        $finish;
    end
endmodule
