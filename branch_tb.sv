
module branch_tb;
    integer errors = 0, checks = 0;

    task automatic result(input bit ok, input string what);
        checks = checks + 1;
        if (ok) $display("  ok    %s", what);
        else begin
            errors = errors + 1;
            $display("  FAIL  %s", what);
        end
    endtask

    logic [2:0]  funct3;
    logic [31:0] a, b;
    logic        take;
    branch dut (.funct3(funct3), .a(a), .b(b), .take(take));

    initial begin
        funct3 = 3'd0; a = 32'h00000005; b = 32'h00000005; #1;
        result(take == 1'b1, $sformatf("beq  a=0x%08x b=0x%08x: take=%0d, want 1", a, b, take));
        funct3 = 3'd0; a = 32'h00000005; b = 32'h00000007; #1;
        result(take == 1'b0, $sformatf("beq  a=0x%08x b=0x%08x: take=%0d, want 0", a, b, take));
        funct3 = 3'd0; a = 32'hffffffff; b = 32'h00000001; #1;
        result(take == 1'b0, $sformatf("beq  a=0x%08x b=0x%08x: take=%0d, want 0", a, b, take));
        funct3 = 3'd0; a = 32'h00000001; b = 32'hffffffff; #1;
        result(take == 1'b0, $sformatf("beq  a=0x%08x b=0x%08x: take=%0d, want 0", a, b, take));
        funct3 = 3'd1; a = 32'h00000005; b = 32'h00000005; #1;
        result(take == 1'b0, $sformatf("bne  a=0x%08x b=0x%08x: take=%0d, want 0", a, b, take));
        funct3 = 3'd1; a = 32'h00000005; b = 32'h00000007; #1;
        result(take == 1'b1, $sformatf("bne  a=0x%08x b=0x%08x: take=%0d, want 1", a, b, take));
        funct3 = 3'd1; a = 32'hffffffff; b = 32'h00000001; #1;
        result(take == 1'b1, $sformatf("bne  a=0x%08x b=0x%08x: take=%0d, want 1", a, b, take));
        funct3 = 3'd1; a = 32'h00000001; b = 32'hffffffff; #1;
        result(take == 1'b1, $sformatf("bne  a=0x%08x b=0x%08x: take=%0d, want 1", a, b, take));
        funct3 = 3'd4; a = 32'h00000005; b = 32'h00000005; #1;
        result(take == 1'b0, $sformatf("blt  a=0x%08x b=0x%08x: take=%0d, want 0", a, b, take));
        funct3 = 3'd4; a = 32'h00000005; b = 32'h00000007; #1;
        result(take == 1'b1, $sformatf("blt  a=0x%08x b=0x%08x: take=%0d, want 1", a, b, take));
        funct3 = 3'd4; a = 32'hffffffff; b = 32'h00000001; #1;
        result(take == 1'b1, $sformatf("blt  a=0x%08x b=0x%08x: take=%0d, want 1", a, b, take));
        funct3 = 3'd4; a = 32'h00000001; b = 32'hffffffff; #1;
        result(take == 1'b0, $sformatf("blt  a=0x%08x b=0x%08x: take=%0d, want 0", a, b, take));
        funct3 = 3'd5; a = 32'h00000005; b = 32'h00000005; #1;
        result(take == 1'b1, $sformatf("bge  a=0x%08x b=0x%08x: take=%0d, want 1", a, b, take));
        funct3 = 3'd5; a = 32'h00000005; b = 32'h00000007; #1;
        result(take == 1'b0, $sformatf("bge  a=0x%08x b=0x%08x: take=%0d, want 0", a, b, take));
        funct3 = 3'd5; a = 32'hffffffff; b = 32'h00000001; #1;
        result(take == 1'b0, $sformatf("bge  a=0x%08x b=0x%08x: take=%0d, want 0", a, b, take));
        funct3 = 3'd5; a = 32'h00000001; b = 32'hffffffff; #1;
        result(take == 1'b1, $sformatf("bge  a=0x%08x b=0x%08x: take=%0d, want 1", a, b, take));
        funct3 = 3'd6; a = 32'h00000005; b = 32'h00000005; #1;
        result(take == 1'b0, $sformatf("bltu a=0x%08x b=0x%08x: take=%0d, want 0", a, b, take));
        funct3 = 3'd6; a = 32'h00000005; b = 32'h00000007; #1;
        result(take == 1'b1, $sformatf("bltu a=0x%08x b=0x%08x: take=%0d, want 1", a, b, take));
        funct3 = 3'd6; a = 32'hffffffff; b = 32'h00000001; #1;
        result(take == 1'b0, $sformatf("bltu a=0x%08x b=0x%08x: take=%0d, want 0", a, b, take));
        funct3 = 3'd6; a = 32'h00000001; b = 32'hffffffff; #1;
        result(take == 1'b1, $sformatf("bltu a=0x%08x b=0x%08x: take=%0d, want 1", a, b, take));
        funct3 = 3'd7; a = 32'h00000005; b = 32'h00000005; #1;
        result(take == 1'b1, $sformatf("bgeu a=0x%08x b=0x%08x: take=%0d, want 1", a, b, take));
        funct3 = 3'd7; a = 32'h00000005; b = 32'h00000007; #1;
        result(take == 1'b0, $sformatf("bgeu a=0x%08x b=0x%08x: take=%0d, want 0", a, b, take));
        funct3 = 3'd7; a = 32'hffffffff; b = 32'h00000001; #1;
        result(take == 1'b1, $sformatf("bgeu a=0x%08x b=0x%08x: take=%0d, want 1", a, b, take));
        funct3 = 3'd7; a = 32'h00000001; b = 32'hffffffff; #1;
        result(take == 1'b0, $sformatf("bgeu a=0x%08x b=0x%08x: take=%0d, want 0", a, b, take));
        if (errors == 0) $display(" PASS (%0d checks)", checks);
        else $display(" FAIL (%0d of %0d checks failed)", errors, checks);
        $finish;
    end
endmodule
