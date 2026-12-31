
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
    
    logic       w_we, m_we,  fwd1_m, fwd1_w,fwd2_m, fwd2_w;
    logic [4:0] w_rd,m_rd, rs1, rs2;
    forward dut (.w_we(w_we), .m_we(m_we) , .w_rd(w_rd), .m_rd(m_rd), .rs1(rs1), .rs2(rs2), .fwd1_m(fwd1_m), .fwd1_w(fwd1_w) , .fwd2_w(fwd2_w), .fwd2_m(fwd2_m));

    initial begin
        //Cond 1 for forward1
        w_we = 1; m_we = 1; w_rd = 5; m_rd = 5; rs1 = 5; rs2 = 6; #1;//When MEM and WB registers are same and ID runs same register number rs1 also same. MEM wins since MEM writes the latest value.
        result(fwd1_m == 1 && fwd1_w == 0 && fwd2_m == 0 && fwd2_w == 0, $sformatf("WB writes x5, MEM writes x5, ID reads x5 as rs1, Enables FWD1_M path only: fwd1_m=%0d fwd1_w=%0d  fwd2_m=%0d fwd2_w=%0d  , want 1 0 0 0 ", fwd1_m, fwd1_w , fwd2_m, fwd2_w));
        //Cond 3 for forward2
        w_we = 1; m_we = 1; w_rd = 5; m_rd = 5; rs1 = 6; rs2 = 5; #1;
        result(fwd1_m == 0 && fwd1_w == 0 && fwd2_m == 1 && fwd2_w == 0, $sformatf("WB writes x5, MEM writes x5, ID reads x5 as rs2, Enables FWD2_M path only: fwd1_m=%0d fwd1_w=%0d  fwd2_m=%0d fwd2_w=%0d  , want 0 0 1 0 ", fwd1_m, fwd1_w , fwd2_m, fwd2_w));
        //Cond 2 for forward1
        w_we = 1; m_we = 1; w_rd = 6; m_rd = 5; rs1 = 6; rs2 = 4; #1;//When MEM and WB registers are not same and ID reads same register number for rs1 but different register number for rs2. WB wins since MEM writes a diffrenet register number which is not equal to ID reads hence MEM value does not fwd.
        result(fwd1_m == 0 && fwd1_w == 1 && fwd2_m == 0 && fwd2_w == 0, $sformatf("WB writes x6, MEM writes x5, ID reads x6 as rs1, Enables FWD1_W path only: fwd1_m=%0d fwd1_w=%0d  fwd2_m=%0d fwd2_w=%0d  , want 0 1 0 0 ", fwd1_m, fwd1_w , fwd2_m, fwd2_w));
        //Cond 4
        w_we = 1; m_we = 1; w_rd = 6; m_rd = 5; rs1 = 4; rs2 = 6; #1;//When MEM and WB registers are same and ID runs same register number for both  rs1 and rs2. MEM wins for both fwd1 and fwd2 paths since MEM writes the latest value.
        result(fwd1_m == 0 && fwd1_w == 0 && fwd2_m == 0 && fwd2_w == 1, $sformatf("WB writes x6, MEM writes x5, ID reads x6 as rs2 , Enables  FWD2_W path : fwd1_m=%0d fwd1_w=%0d  fwd2_m=%0d fwd2_w=%0d  , want 0 0 0 1 ", fwd1_m, fwd1_w , fwd2_m, fwd2_w));
        //Cond 1 and Cond3
        w_we = 1; m_we = 1; w_rd = 5; m_rd = 5; rs1 = 5; rs2 = 5; #1;//When MEM and WB registers are same and ID runs same register number for both  rs1 and rs2. MEM wins for both fwd1 and fwd2 paths since MEM writes the latest value.
        result(fwd1_m == 1 && fwd1_w == 0 && fwd2_m == 1 && fwd2_w == 0, $sformatf("WB writes x5, MEM writes x5, ID reads x5 as rs1 and rs2, Enables both FWD1_M path and FWD2_M only: fwd1_m=%0d fwd1_w=%0d  fwd2_m=%0d fwd2_w=%0d  , want 1 0 1 0 ", fwd1_m, fwd1_w , fwd2_m, fwd2_w));
        //Cond 2 and Cond 4
        w_we = 1; m_we = 1; w_rd = 5; m_rd = 4; rs1 = 5; rs2 = 5; #1;
        result(fwd1_m == 0 && fwd1_w == 1 && fwd2_m == 0 && fwd2_w == 1, $sformatf("WB writes x5, MEM writes x4, ID reads x5 as rs1 and rs2, Enables both FWD1_W path and FWD2_W only: fwd1_m=%0d fwd1_w=%0d  fwd2_m=%0d fwd2_w=%0d  , want 0 1 0 1 ", fwd1_m, fwd1_w , fwd2_m, fwd2_w));
        //Cond 1 for forward1   and Cond 4 for forward2
        w_we = 1; m_we = 1; w_rd = 5; m_rd = 4; rs1 = 4; rs2 = 5; #1;
        result(fwd1_m == 1 && fwd1_w == 0 && fwd2_m == 0 && fwd2_w == 1, $sformatf("WB writes x5, MEM writes x4, ID reads x4 as rs1 and x5 as rs2, Enables  FWD1_M and FWD2_W paths : fwd1_m=%0d fwd1_w=%0d  fwd2_m=%0d fwd2_w=%0d  , want 1 0 0 1 ", fwd1_m, fwd1_w , fwd2_m, fwd2_w));
        //Cond 2 for forward1   and Cond 3 for forward2
        w_we = 1; m_we = 1; w_rd = 4; m_rd = 5; rs1 = 4; rs2 = 5; #1;
        result(fwd1_m == 0 && fwd1_w == 1 && fwd2_m == 1 && fwd2_w == 0, $sformatf("WB writes x4, MEM writes x5, ID reads x4 as rs1 and x5 as rs2, Enables  FWD1_W and FWD2_M paths : fwd1_m=%0d fwd1_w=%0d  fwd2_m=%0d fwd2_w=%0d  , want  0 1 1 0 ", fwd1_m, fwd1_w , fwd2_m, fwd2_w));
        //No match ,No forwarding
        w_we = 1; m_we = 1; w_rd = 6; m_rd = 7; rs1 = 4; rs2 = 5; #1;
        result(fwd1_m == 0 && fwd1_w == 0 && fwd2_m == 0 && fwd2_w == 0, $sformatf("WB writes x6, MEM writes x7, ID reads x4 as rs1 and rs2 as x5, Enables none: fwd1_m=%0d fwd1_w=%0d  fwd2_m=%0d fwd2_w=%0d  , want 0 0 0 0 ", fwd1_m, fwd1_w , fwd2_m, fwd2_w));

        w_we = 0; m_we = 1; w_rd = 4; m_rd = 5; rs1 = 4; rs2 = 5; #1;
        result(fwd1_m == 0 && fwd1_w == 0 && fwd2_m == 1 && fwd2_w == 0, $sformatf("WB does not write x4, MEM writes x5, ID reads x4 as rs1 and x5 as rs2, Enables  FWD2_M only : fwd1_m=%0d fwd1_w=%0d  fwd2_m=%0d fwd2_w=%0d  , want  0 0 1 0 ", fwd1_m, fwd1_w , fwd2_m, fwd2_w));

        w_we = 1; m_we = 0; w_rd = 4; m_rd = 5; rs1 = 4; rs2 = 5; #1;
        result(fwd1_m == 0 && fwd1_w == 1 && fwd2_m == 0 && fwd2_w == 0, $sformatf("WB  writes x4, MEM does not write x5, ID reads x4 as rs1 and x5 as rs2, Enables  FWD1_W only : fwd1_m=%0d fwd1_w=%0d  fwd2_m=%0d fwd2_w=%0d  , want  0 1 0 0 ", fwd1_m, fwd1_w , fwd2_m, fwd2_w));
        
        w_we = 0; m_we = 0; w_rd = 4; m_rd = 5; rs1 = 4; rs2 = 5; #1;
        result(fwd1_m == 0 && fwd1_w == 0 && fwd2_m == 0 && fwd2_w == 0, $sformatf("WB does not  writes x4, MEM does not write x5, ID reads x4 as rs1 and x5 as rs2, Enables  nothing: fwd1_m=%0d fwd1_w=%0d  fwd2_m=%0d fwd2_w=%0d  , want  0 0 0 0 ", fwd1_m, fwd1_w , fwd2_m, fwd2_w));
        


        w_we = 0; m_we = 1; w_rd = 4; m_rd = 6; rs1 = 6; rs2 = 5; #1;
        result(fwd1_m == 1 && fwd1_w == 0 && fwd2_m == 0 && fwd2_w == 0, $sformatf("WB does not write x4, MEM writes x6, ID reads x6 as rs1 and x5 as rs2, Enables  FWD1_M only : fwd1_m=%0d fwd1_w=%0d  fwd2_m=%0d fwd2_w=%0d  , want  1 0 0 0 ", fwd1_m, fwd1_w , fwd2_m, fwd2_w));

        w_we = 1; m_we = 0; w_rd = 4; m_rd = 5; rs1 = 4; rs2 = 4; #1;
        result(fwd1_m == 0 && fwd1_w == 1 && fwd2_m == 0 && fwd2_w == 1, $sformatf("WB  writes x4, MEM does not write x5, ID reads x4 as rs1 and  rs2, Enables  FWD1_W and FWD2_W only : fwd1_m=%0d fwd1_w=%0d  fwd2_m=%0d fwd2_w=%0d  , want  0 1 0 1 ", fwd1_m, fwd1_w , fwd2_m, fwd2_w));
        

        w_we = 0; m_we = 1; w_rd = 4; m_rd = 5; rs1 = 5; rs2 = 5; #1;
        result(fwd1_m == 1 && fwd1_w == 0 && fwd2_m == 1 && fwd2_w == 0, $sformatf("WB does not  writes x4, MEM  writes x5, ID reads x5 as rs1 and  rs2, Enables FWD1_M and FWD2_M only: fwd1_m=%0d fwd1_w=%0d  fwd2_m=%0d fwd2_w=%0d  , want  1 0 1 0 ", fwd1_m, fwd1_w , fwd2_m, fwd2_w));

                
                
        if (errors == 0) $display("Forward: PASS (%0d checks)", checks);
        else $display("Forward: FAIL (%0d of %0d checks failed)", errors, checks);
        $finish;
    end
endmodule

