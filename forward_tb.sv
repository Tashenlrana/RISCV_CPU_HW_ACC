
module forward_tb;
    integer errors = 0, checks = 0;

    task automatic result(input bit ok, input string what);
        checks = checks + 1;
        if (ok) $display("  ok    %s", what);
        else begin
            errors = errors + 1;
            $display("  FAIL  %s", what);
        end
    endtask

    logic       w_we, fwd1, fwd2;
    logic [4:0] w_rd, rs1, rs2;
    forward dut (.w_we(w_we), .w_rd(w_rd), .rs1(rs1), .rs2(rs2), .fwd1(fwd1), .fwd2(fwd2));

    initial begin
        w_we = 1; w_rd = 5; rs1 = 5; rs2 = 6; #1;
        result(fwd1 == 1 && fwd2 == 0, $sformatf("W writes x5, X reads x5 as rs1: fwd1=%0d fwd2=%0d, want 1 0", fwd1, fwd2));
        w_we = 1; w_rd = 5; rs1 = 6; rs2 = 5; #1;
        result(fwd1 == 0 && fwd2 == 1, $sformatf("W writes x5, X reads x5 as rs2: fwd1=%0d fwd2=%0d, want 0 1", fwd1, fwd2));
        w_we = 1; w_rd = 5; rs1 = 5; rs2 = 5; #1;
        result(fwd1 == 1 && fwd2 == 1, $sformatf("both operands are x5: fwd1=%0d fwd2=%0d, want 1 1", fwd1, fwd2));
        w_we = 1; w_rd = 5; rs1 = 6; rs2 = 7; #1;
        result(fwd1 == 0 && fwd2 == 0, $sformatf("no match: fwd1=%0d fwd2=%0d, want 0 0", fwd1, fwd2));
        w_we = 0; w_rd = 5; rs1 = 5; rs2 = 5; #1;
        result(fwd1 == 0 && fwd2 == 0, $sformatf("W writes nothing (we = 0): fwd1=%0d fwd2=%0d, want 0 0", fwd1, fwd2));
        w_we = 1; w_rd = 0; rs1 = 0; rs2 = 0; #1;
        result(fwd1 == 0 && fwd2 == 0, $sformatf("W writes x0: never forward: fwd1=%0d fwd2=%0d, want 0 0", fwd1, fwd2));
        if (errors == 0) $display("Forward: PASS (%0d checks)", checks);
        else $display("Forward: FAIL (%0d of %0d checks failed)", errors, checks);
        $finish;
    end
endmodule
