
module decode_tb;
    integer errors = 0, checks = 0;

    task automatic result(input bit ok, input string what);
        checks = checks + 1;
        if (ok) $display("  ok    %s", what);
        else begin
            errors = errors + 1;
            $display("  FAIL  %s", what);
        end
    endtask

    logic [31:0] instr;
    logic [4:0]  rs1, rs2, rd;
    logic [2:0]  funct3;
    logic [3:0]  alu_op;
    logic [1:0]  a_sel, wb_sel;
    logic        b_imm, reg_write, mem_read, mem_write, is_branch, is_jal, is_jalr;
    decode dut (.instr(instr), .rs1(rs1), .rs2(rs2), .rd(rd), .funct3(funct3), .alu_op(alu_op),
                      .a_sel(a_sel), .b_imm(b_imm), .reg_write(reg_write), .wb_sel(wb_sel),
                      .mem_read(mem_read), .mem_write(mem_write),
                      .is_branch(is_branch), .is_jal(is_jal), .is_jalr(is_jalr));






    // ALU codes: ADD 0, SUB 1, SLL 2, SLT 3, SLTU 4, XOR 5, SRL 6, SRA 7, OR 8, AND 9
    initial begin
        $dumpfile("decode_tb.vcd"); //For gtkwaveforms
        $dumpvars(0, decode_tb);        instr = 32'h0b428293; #1;   // addi t0, t0, 180
        result(rs1 == 5 && rs2 == 20 && rd == 5 && funct3 == 0, $sformatf("addi t0, t0, 180: rs1=%0d rs2=%0d rd=%0d funct3=%0d, want 5 20 5 0", rs1, rs2, rd, funct3));
        result(alu_op == 0, $sformatf("addi t0, t0, 180: alu_op=%0d, want 0", alu_op));
        result(a_sel == 0, $sformatf("addi t0, t0, 180: a_sel=%0d, want 0", a_sel));
        result(b_imm == 1, $sformatf("addi t0, t0, 180: b_imm=%0d, want 1", b_imm));
        result(reg_write == 1, $sformatf("addi t0, t0, 180: reg_write=%0d, want 1", reg_write));
        result(wb_sel == 0, $sformatf("addi t0, t0, 180: wb_sel=%0d, want 0", wb_sel));
        result(mem_read == 0, $sformatf("addi t0, t0, 180: mem_read=%0d, want 0", mem_read));
        result(mem_write == 0, $sformatf("addi t0, t0, 180: mem_write=%0d, want 0", mem_write));
        result(is_branch == 0, $sformatf("addi t0, t0, 180: is_branch=%0d, want 0", is_branch));
        result(is_jal == 0, $sformatf("addi t0, t0, 180: is_jal=%0d, want 0", is_jal));
        result(is_jalr == 0, $sformatf("addi t0, t0, 180: is_jalr=%0d, want 0", is_jalr));
        instr = 32'hfff00113; #1;   // addi sp, zero, -1 (bit 30 set!)
        result(rs1 == 0 && rs2 == 31 && rd == 2 && funct3 == 0, $sformatf("addi sp, zero, -1 (bit 30 set!): rs1=%0d rs2=%0d rd=%0d funct3=%0d, want 0 31 2 0", rs1, rs2, rd, funct3));
        result(alu_op == 0, $sformatf("addi sp, zero, -1 (bit 30 set!): alu_op=%0d, want 0", alu_op));
        result(a_sel == 0, $sformatf("addi sp, zero, -1 (bit 30 set!): a_sel=%0d, want 0", a_sel));
        result(b_imm == 1, $sformatf("addi sp, zero, -1 (bit 30 set!): b_imm=%0d, want 1", b_imm));
        result(reg_write == 1, $sformatf("addi sp, zero, -1 (bit 30 set!): reg_write=%0d, want 1", reg_write));
        result(wb_sel == 0, $sformatf("addi sp, zero, -1 (bit 30 set!): wb_sel=%0d, want 0", wb_sel));
        result(mem_read == 0, $sformatf("addi sp, zero, -1 (bit 30 set!): mem_read=%0d, want 0", mem_read));
        result(mem_write == 0, $sformatf("addi sp, zero, -1 (bit 30 set!): mem_write=%0d, want 0", mem_write));
        result(is_branch == 0, $sformatf("addi sp, zero, -1 (bit 30 set!): is_branch=%0d, want 0", is_branch));
        result(is_jal == 0, $sformatf("addi sp, zero, -1 (bit 30 set!): is_jal=%0d, want 0", is_jal));
        result(is_jalr == 0, $sformatf("addi sp, zero, -1 (bit 30 set!): is_jalr=%0d, want 0", is_jalr));
        instr = 32'h40c585b3; #1;   // sub a1, a1, a2
        result(rs1 == 11 && rs2 == 12 && rd == 11 && funct3 == 0, $sformatf("sub a1, a1, a2: rs1=%0d rs2=%0d rd=%0d funct3=%0d, want 11 12 11 0", rs1, rs2, rd, funct3));
        result(alu_op == 1, $sformatf("sub a1, a1, a2: alu_op=%0d, want 1", alu_op));
        result(a_sel == 0, $sformatf("sub a1, a1, a2: a_sel=%0d, want 0", a_sel));
        result(b_imm == 0, $sformatf("sub a1, a1, a2: b_imm=%0d, want 0", b_imm));
        result(reg_write == 1, $sformatf("sub a1, a1, a2: reg_write=%0d, want 1", reg_write));
        result(wb_sel == 0, $sformatf("sub a1, a1, a2: wb_sel=%0d, want 0", wb_sel));
        result(mem_read == 0, $sformatf("sub a1, a1, a2: mem_read=%0d, want 0", mem_read));
        result(mem_write == 0, $sformatf("sub a1, a1, a2: mem_write=%0d, want 0", mem_write));
        result(is_branch == 0, $sformatf("sub a1, a1, a2: is_branch=%0d, want 0", is_branch));
        result(is_jal == 0, $sformatf("sub a1, a1, a2: is_jal=%0d, want 0", is_jal));
        result(is_jalr == 0, $sformatf("sub a1, a1, a2: is_jalr=%0d, want 0", is_jalr));
        instr = 32'h41f8d993; #1;   // srai s3, a7, 31
        result(rs1 == 17 && rs2 == 31 && rd == 19 && funct3 == 5, $sformatf("srai s3, a7, 31: rs1=%0d rs2=%0d rd=%0d funct3=%0d, want 17 31 19 5", rs1, rs2, rd, funct3));
        result(alu_op == 7, $sformatf("srai s3, a7, 31: alu_op=%0d, want 7", alu_op));
        result(a_sel == 0, $sformatf("srai s3, a7, 31: a_sel=%0d, want 0", a_sel));
        result(b_imm == 1, $sformatf("srai s3, a7, 31: b_imm=%0d, want 1", b_imm));
        result(reg_write == 1, $sformatf("srai s3, a7, 31: reg_write=%0d, want 1", reg_write));
        result(wb_sel == 0, $sformatf("srai s3, a7, 31: wb_sel=%0d, want 0", wb_sel));
        result(mem_read == 0, $sformatf("srai s3, a7, 31: mem_read=%0d, want 0", mem_read));
        result(mem_write == 0, $sformatf("srai s3, a7, 31: mem_write=%0d, want 0", mem_write));
        result(is_branch == 0, $sformatf("srai s3, a7, 31: is_branch=%0d, want 0", is_branch));
        result(is_jal == 0, $sformatf("srai s3, a7, 31: is_jal=%0d, want 0", is_jal));
        result(is_jalr == 0, $sformatf("srai s3, a7, 31: is_jalr=%0d, want 0", is_jalr));
        instr = 32'h01f8d913; #1;   // srli s2, a7, 31
        result(rs1 == 17 && rs2 == 31 && rd == 18 && funct3 == 5, $sformatf("srli s2, a7, 31: rs1=%0d rs2=%0d rd=%0d funct3=%0d, want 17 31 18 5", rs1, rs2, rd, funct3));
        result(alu_op == 6, $sformatf("srli s2, a7, 31: alu_op=%0d, want 6", alu_op));
        result(a_sel == 0, $sformatf("srli s2, a7, 31: a_sel=%0d, want 0", a_sel));
        result(b_imm == 1, $sformatf("srli s2, a7, 31: b_imm=%0d, want 1", b_imm));
        result(reg_write == 1, $sformatf("srli s2, a7, 31: reg_write=%0d, want 1", reg_write));
        result(wb_sel == 0, $sformatf("srli s2, a7, 31: wb_sel=%0d, want 0", wb_sel));
        result(mem_read == 0, $sformatf("srli s2, a7, 31: mem_read=%0d, want 0", mem_read));
        result(mem_write == 0, $sformatf("srli s2, a7, 31: mem_write=%0d, want 0", mem_write));
        result(is_branch == 0, $sformatf("srli s2, a7, 31: is_branch=%0d, want 0", is_branch));
        result(is_jal == 0, $sformatf("srli s2, a7, 31: is_jal=%0d, want 0", is_jal));
        result(is_jalr == 0, $sformatf("srli s2, a7, 31: is_jalr=%0d, want 0", is_jalr));
        instr = 32'h00333bb3; #1;   // sltu s7, t1, gp
        result(rs1 == 6 && rs2 == 3 && rd == 23 && funct3 == 3, $sformatf("sltu s7, t1, gp: rs1=%0d rs2=%0d rd=%0d funct3=%0d, want 6 3 23 3", rs1, rs2, rd, funct3));
        result(alu_op == 4, $sformatf("sltu s7, t1, gp: alu_op=%0d, want 4", alu_op));
        result(a_sel == 0, $sformatf("sltu s7, t1, gp: a_sel=%0d, want 0", a_sel));
        result(b_imm == 0, $sformatf("sltu s7, t1, gp: b_imm=%0d, want 0", b_imm));
        result(reg_write == 1, $sformatf("sltu s7, t1, gp: reg_write=%0d, want 1", reg_write));
        result(wb_sel == 0, $sformatf("sltu s7, t1, gp: wb_sel=%0d, want 0", wb_sel));
        result(mem_read == 0, $sformatf("sltu s7, t1, gp: mem_read=%0d, want 0", mem_read));
        result(mem_write == 0, $sformatf("sltu s7, t1, gp: mem_write=%0d, want 0", mem_write));
        result(is_branch == 0, $sformatf("sltu s7, t1, gp: is_branch=%0d, want 0", is_branch));
        result(is_jal == 0, $sformatf("sltu s7, t1, gp: is_jal=%0d, want 0", is_jal));
        result(is_jalr == 0, $sformatf("sltu s7, t1, gp: is_jalr=%0d, want 0", is_jalr));
        instr = 32'h0007c703; #1;   // lbu a4, 0(a5)
        result(rs1 == 15 && rs2 == 0 && rd == 14 && funct3 == 4, $sformatf("lbu a4, 0(a5): rs1=%0d rs2=%0d rd=%0d funct3=%0d, want 15 0 14 4", rs1, rs2, rd, funct3));
        result(alu_op == 0, $sformatf("lbu a4, 0(a5): alu_op=%0d, want 0", alu_op));
        result(a_sel == 0, $sformatf("lbu a4, 0(a5): a_sel=%0d, want 0", a_sel));
        result(b_imm == 1, $sformatf("lbu a4, 0(a5): b_imm=%0d, want 1", b_imm));
        result(reg_write == 1, $sformatf("lbu a4, 0(a5): reg_write=%0d, want 1", reg_write));
        result(wb_sel == 1, $sformatf("lbu a4, 0(a5): wb_sel=%0d, want 1", wb_sel));
        result(mem_read == 1, $sformatf("lbu a4, 0(a5): mem_read=%0d, want 1", mem_read));
        result(mem_write == 0, $sformatf("lbu a4, 0(a5): mem_write=%0d, want 0", mem_write));
        result(is_branch == 0, $sformatf("lbu a4, 0(a5): is_branch=%0d, want 0", is_branch));
        result(is_jal == 0, $sformatf("lbu a4, 0(a5): is_jal=%0d, want 0", is_jal));
        result(is_jalr == 0, $sformatf("lbu a4, 0(a5): is_jalr=%0d, want 0", is_jalr));
        instr = 32'h00812c23; #1;   // sw s0, 24(sp)
        result(rs1 == 2 && rs2 == 8 && rd == 24 && funct3 == 2, $sformatf("sw s0, 24(sp): rs1=%0d rs2=%0d rd=%0d funct3=%0d, want 2 8 24 2", rs1, rs2, rd, funct3));
        result(alu_op == 0, $sformatf("sw s0, 24(sp): alu_op=%0d, want 0", alu_op));
        result(a_sel == 0, $sformatf("sw s0, 24(sp): a_sel=%0d, want 0", a_sel));
        result(b_imm == 1, $sformatf("sw s0, 24(sp): b_imm=%0d, want 1", b_imm));
        result(reg_write == 0, $sformatf("sw s0, 24(sp): reg_write=%0d, want 0", reg_write));
        result(mem_read == 0, $sformatf("sw s0, 24(sp): mem_read=%0d, want 0", mem_read));
        result(mem_write == 1, $sformatf("sw s0, 24(sp): mem_write=%0d, want 1", mem_write));
        result(is_branch == 0, $sformatf("sw s0, 24(sp): is_branch=%0d, want 0", is_branch));
        result(is_jal == 0, $sformatf("sw s0, 24(sp): is_jal=%0d, want 0", is_jal));
        result(is_jalr == 0, $sformatf("sw s0, 24(sp): is_jalr=%0d, want 0", is_jalr));
        instr = 32'hfe071ae3; #1;   // bnez a4, -12
        result(rs1 == 14 && rs2 == 0 && rd == 21 && funct3 == 1, $sformatf("bnez a4, -12: rs1=%0d rs2=%0d rd=%0d funct3=%0d, want 14 0 21 1", rs1, rs2, rd, funct3));
        result(reg_write == 0, $sformatf("bnez a4, -12: reg_write=%0d, want 0", reg_write));
        result(mem_read == 0, $sformatf("bnez a4, -12: mem_read=%0d, want 0", mem_read));
        result(mem_write == 0, $sformatf("bnez a4, -12: mem_write=%0d, want 0", mem_write));
        result(is_branch == 1, $sformatf("bnez a4, -12: is_branch=%0d, want 1", is_branch));
        result(is_jal == 0, $sformatf("bnez a4, -12: is_jal=%0d, want 0", is_jal));
        result(is_jalr == 0, $sformatf("bnez a4, -12: is_jalr=%0d, want 0", is_jalr));
        instr = 32'hfedff06f; #1;   // j -20 (jal zero)
        result(rs1 == 31 && rs2 == 13 && rd == 0 && funct3 == 7, $sformatf("j -20 (jal zero): rs1=%0d rs2=%0d rd=%0d funct3=%0d, want 31 13 0 7", rs1, rs2, rd, funct3));
        result(reg_write == 1, $sformatf("j -20 (jal zero): reg_write=%0d, want 1", reg_write));
        result(wb_sel == 2, $sformatf("j -20 (jal zero): wb_sel=%0d, want 2", wb_sel));
        result(mem_read == 0, $sformatf("j -20 (jal zero): mem_read=%0d, want 0", mem_read));
        result(mem_write == 0, $sformatf("j -20 (jal zero): mem_write=%0d, want 0", mem_write));
        result(is_branch == 0, $sformatf("j -20 (jal zero): is_branch=%0d, want 0", is_branch));
        result(is_jal == 1, $sformatf("j -20 (jal zero): is_jal=%0d, want 1", is_jal));
        result(is_jalr == 0, $sformatf("j -20 (jal zero): is_jalr=%0d, want 0", is_jalr));
        instr = 32'h00008067; #1;   // ret (jalr zero, 0(ra))
        result(rs1 == 1 && rs2 == 0 && rd == 0 && funct3 == 0, $sformatf("ret (jalr zero, 0(ra)): rs1=%0d rs2=%0d rd=%0d funct3=%0d, want 1 0 0 0", rs1, rs2, rd, funct3));
        result(alu_op == 0, $sformatf("ret (jalr zero, 0(ra)): alu_op=%0d, want 0", alu_op));
        result(a_sel == 0, $sformatf("ret (jalr zero, 0(ra)): a_sel=%0d, want 0", a_sel));
        result(b_imm == 1, $sformatf("ret (jalr zero, 0(ra)): b_imm=%0d, want 1", b_imm));
        result(reg_write == 1, $sformatf("ret (jalr zero, 0(ra)): reg_write=%0d, want 1", reg_write));
        result(wb_sel == 2, $sformatf("ret (jalr zero, 0(ra)): wb_sel=%0d, want 2", wb_sel));
        result(mem_read == 0, $sformatf("ret (jalr zero, 0(ra)): mem_read=%0d, want 0", mem_read));
        result(mem_write == 0, $sformatf("ret (jalr zero, 0(ra)): mem_write=%0d, want 0", mem_write));
        result(is_branch == 0, $sformatf("ret (jalr zero, 0(ra)): is_branch=%0d, want 0", is_branch));
        result(is_jal == 0, $sformatf("ret (jalr zero, 0(ra)): is_jal=%0d, want 0", is_jal));
        result(is_jalr == 1, $sformatf("ret (jalr zero, 0(ra)): is_jalr=%0d, want 1", is_jalr));
        instr = 32'hf00006b7; #1;   // lui a3, 0xf0000
        result(rs1 == 0 && rs2 == 0 && rd == 13 && funct3 == 0, $sformatf("lui a3, 0xf0000: rs1=%0d rs2=%0d rd=%0d funct3=%0d, want 0 0 13 0", rs1, rs2, rd, funct3));
        result(alu_op == 0, $sformatf("lui a3, 0xf0000: alu_op=%0d, want 0", alu_op));
        result(a_sel == 2, $sformatf("lui a3, 0xf0000: a_sel=%0d, want 2", a_sel));
        result(b_imm == 1, $sformatf("lui a3, 0xf0000: b_imm=%0d, want 1", b_imm));
        result(reg_write == 1, $sformatf("lui a3, 0xf0000: reg_write=%0d, want 1", reg_write));
        result(wb_sel == 0, $sformatf("lui a3, 0xf0000: wb_sel=%0d, want 0", wb_sel));
        result(mem_read == 0, $sformatf("lui a3, 0xf0000: mem_read=%0d, want 0", mem_read));
        result(mem_write == 0, $sformatf("lui a3, 0xf0000: mem_write=%0d, want 0", mem_write));
        result(is_branch == 0, $sformatf("lui a3, 0xf0000: is_branch=%0d, want 0", is_branch));
        result(is_jal == 0, $sformatf("lui a3, 0xf0000: is_jal=%0d, want 0", is_jal));
        result(is_jalr == 0, $sformatf("lui a3, 0xf0000: is_jalr=%0d, want 0", is_jalr));
        instr = 32'h00000297; #1;   // auipc t0, 0
        result(rs1 == 0 && rs2 == 0 && rd == 5 && funct3 == 0, $sformatf("auipc t0, 0: rs1=%0d rs2=%0d rd=%0d funct3=%0d, want 0 0 5 0", rs1, rs2, rd, funct3));
        result(alu_op == 0, $sformatf("auipc t0, 0: alu_op=%0d, want 0", alu_op));
        result(a_sel == 1, $sformatf("auipc t0, 0: a_sel=%0d, want 1", a_sel));
        result(b_imm == 1, $sformatf("auipc t0, 0: b_imm=%0d, want 1", b_imm));
        result(reg_write == 1, $sformatf("auipc t0, 0: reg_write=%0d, want 1", reg_write));
        result(wb_sel == 0, $sformatf("auipc t0, 0: wb_sel=%0d, want 0", wb_sel));
        result(mem_read == 0, $sformatf("auipc t0, 0: mem_read=%0d, want 0", mem_read));
        result(mem_write == 0, $sformatf("auipc t0, 0: mem_write=%0d, want 0", mem_write));
        result(is_branch == 0, $sformatf("auipc t0, 0: is_branch=%0d, want 0", is_branch));
        result(is_jal == 0, $sformatf("auipc t0, 0: is_jal=%0d, want 0", is_jal));
        result(is_jalr == 0, $sformatf("auipc t0, 0: is_jalr=%0d, want 0", is_jalr));
        instr = 32'h0000000f; #1;   // fence (not implemented)
        result(rs1 == 0 && rs2 == 0 && rd == 0 && funct3 == 0, $sformatf("fence (not implemented): rs1=%0d rs2=%0d rd=%0d funct3=%0d, want 0 0 0 0", rs1, rs2, rd, funct3));
        result(reg_write == 0, $sformatf("fence (not implemented): reg_write=%0d, want 0", reg_write));
        result(mem_read == 0, $sformatf("fence (not implemented): mem_read=%0d, want 0", mem_read));
        result(mem_write == 0, $sformatf("fence (not implemented): mem_write=%0d, want 0", mem_write));
        result(is_branch == 0, $sformatf("fence (not implemented): is_branch=%0d, want 0", is_branch));
        result(is_jal == 0, $sformatf("fence (not implemented): is_jal=%0d, want 0", is_jal));
        result(is_jalr == 0, $sformatf("fence (not implemented): is_jalr=%0d, want 0", is_jalr));
        if (errors == 0) $display(" PASS (%0d checks)", checks);
        else $display(" FAIL (%0d of %0d checks failed)", errors, checks);
        $finish;
    end
endmodule
