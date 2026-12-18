
module imm_tb;
    integer errors = 0, checks = 0;

    task automatic result(input bit ok, input string what);
        checks = checks + 1;
        if (ok) $display("  ok    %s", what);
        else begin
            errors = errors + 1;
            $display("  FAIL  %s", what);
        end
    endtask

    logic [31:0] instr, imm;
    immediate dut (.instr(instr), .imm(imm));

    initial begin

        $dumpfile("imm_tb.vcd"); //For gtkwaveforms
        $dumpvars(0, imm_tb);
        instr = 32'h0b428293; #1; //THis is the instruction hexadecimal representation of "addi t0, t0, 180"
        result(imm == 32'h000000b4, $sformatf("addi t0, t0, 180       0x0b428293: imm=0x%08x, want 0x000000b4", imm));
        instr = 32'h00074783; #1;
        result(imm == 32'h00000000, $sformatf("lbu a5, 0(a4)          0x00074783: imm=0x%08x, want 0x00000000", imm)); // lbu a5, 0(a4)
        instr = 32'hF9F78793; #1;
        result(imm == 32'hFFFFFF9F, $sformatf("addi a5, a5, -97        0xf9f78793: imm=0x%08x, want 0xffffff9f", imm));// addi a5, a5, -97

        instr = 32'h00F5A023; #1;
        result(imm == 32'h00000000, $sformatf(" sw a5, 0(a1)          0x00f5a023: imm=0x%08x, want 0x00000000", imm)); // sw a5, 0(a1)

        instr = 32'hfff00113; #1;
        result(imm == 32'hffffffff, $sformatf("li sp, -1 (addi)       0xfff00113: imm=0x%08x, want 0xffffffff", imm));
        instr = 32'h00812c23; #1;
        result(imm == 32'h00000018, $sformatf("sw s0, 24(sp)          0x00812c23: imm=0x%08x, want 0x00000018", imm));
        instr = 32'hfe01ae23; #1;
        result(imm == 32'hfffffffc, $sformatf("sw (negative offset)   0xfe01ae23: imm=0x%08x, want 0xfffffffc", imm));
        instr = 32'hfe071ae3; #1;
        result(imm == 32'hfffffff4, $sformatf("bnez, back 12 bytes    0xfe071ae3: imm=0x%08x, want 0xfffffff4", imm));
        instr = 32'h00628e63; #1;
        result(imm == 32'h0000001c, $sformatf("beq, forward 28 bytes  0x00628e63: imm=0x%08x, want 0x0000001c", imm));
        instr = 32'hf00006b7; #1;
        result(imm == 32'hf0000000, $sformatf("lui a3, 0xf0000        0xf00006b7: imm=0x%08x, want 0xf0000000", imm));
        instr = 32'h00000297; #1;
        result(imm == 32'h00000000, $sformatf("auipc t0, 0            0x00000297: imm=0x%08x, want 0x00000000", imm));
        instr = 32'hfedff06f; #1;
        result(imm == 32'hffffffec, $sformatf("j, back 20 bytes       0xfedff06f: imm=0x%08x, want 0xffffffec", imm));
        instr = 32'h014080e7; #1;
        result(imm == 32'h00000014, $sformatf("jalr 20(ra)            0x014080e7: imm=0x%08x, want 0x00000014", imm));
        instr = 32'h00308233; #1;
        result(imm == 32'h00000000, $sformatf("add (no immediate)     0x00308233: imm=0x%08x, want 0x00000000", imm));
        if (errors == 0) $display(" PASS (%0d checks)", checks);
        else $display(" FAIL (%0d of %0d checks failed)", errors, checks);
        $finish;
    end
endmodule
