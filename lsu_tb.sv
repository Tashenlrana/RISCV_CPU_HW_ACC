
module lsu_tb;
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
    logic [1:0]  byte_off;
    logic        mem_write;
    logic [31:0] store_data = 0, mem_rdata, wdata, load_data;
    logic [3:0]  wstrb;
    lsu dut (.funct3(funct3), .byte_off(byte_off), .mem_write(mem_write), .store_data(store_data),
                   .wstrb(wstrb), .wdata(wdata), .mem_rdata(mem_rdata), .load_data(load_data));

//Both funct3 and byte_off are  inputs that the testbench author picks, and the expected value is then worked out from it.
//The same lb can have offset 0 in one run and offset 3 in another, depending on the register value
    initial begin
        mem_rdata = 32'h89abcdef; mem_write = 1'b0;   // loads from the word 0x89abcdef
        //load word. Legal byte offset 0
        funct3 = 3'd2; byte_off = 2'd0; #1;//Since wstrb=4'b0000 and mem_write =1'b0 this is a load. since funct3 =2(010) hence this is a word (FUN_W). Hence this is a load of full word (lw) instruction.  
        result(load_data == 32'h89abcdef && wstrb == 4'b0000, $sformatf("lw  at offset 0: load_data=0x%08x wstrb=%b, want 0x89abcdef 0000", load_data, wstrb));
        
        //Checked load byte (signed) at offsets 0,1,3. Those are legal offsets for bytes.
        //since funct3 = 0 means byte signed
        funct3 = 3'd0; byte_off = 2'd0; #1;//lb. This is signed.BYTE_OFF =0.Hence take 0xef. Check load byte signed extended result. EXpand 0xef then unchange last 8 bits and and replicate last 8 bit. in this case last 8 bit is 1 hence 0xffffffef
        result(load_data == 32'hffffffef && wstrb == 4'b0000, $sformatf("lb  at offset 0: load_data=0x%08x wstrb=%b, want 0xffffffef 0000", load_data, wstrb));
        funct3 = 3'd0; byte_off = 2'd1; #1;//lb. signed. take 0xcd (because byte_off =1) (load data is negative  when signed extended) 
        result(load_data == 32'hffffffcd && wstrb == 4'b0000, $sformatf("lb  at offset 1: load_data=0x%08x wstrb=%b, want 0xffffffcd 0000", load_data, wstrb));
        funct3 = 3'd0; byte_off = 2'd3; #1; //lb .0x89 Highest lane (byte_off =3)
        result(load_data == 32'hffffff89 && wstrb == 4'b0000, $sformatf("lb  at offset 3: load_data=0x%08x wstrb=%b, want 0xffffff89 0000", load_data, wstrb));
        
        //Checked load byte (unsigned) at offsets 0,3. Those are legal offsets for bytes.
        //since funct3 = 4 means byte unsigned
        funct3 = 3'd4; byte_off = 2'd0; #1;//lbu 0xef. since unsigned FUN_BU: load_data = {24'b0 , shifted[7:0]};
        result(load_data == 32'h000000ef && wstrb == 4'b0000, $sformatf("lbu at offset 0: load_data=0x%08x wstrb=%b, want 0x000000ef 0000", load_data, wstrb));
        funct3 = 3'd4; byte_off = 2'd3; #1;
        result(load_data == 32'h00000089 && wstrb == 4'b0000, $sformatf("lbu at offset 3: load_data=0x%08x wstrb=%b, want 0x00000089 0000", load_data, wstrb));
        
        //Checked load halfword (signed) at offsets 0,2. Those are legal offsets .
        //since funct3 = 1 means halfword (signed)
        funct3 = 3'd1; byte_off = 2'd0; #1; //take 0xcdef
        result(load_data == 32'hffffcdef && wstrb == 4'b0000, $sformatf("lh  at offset 0: load_data=0x%08x wstrb=%b, want 0xffffcdef 0000", load_data, wstrb));
        funct3 = 3'd1; byte_off = 2'd2; #1; //take 0x89ab
        result(load_data == 32'hffff89ab && wstrb == 4'b0000, $sformatf("lh  at offset 2: load_data=0x%08x wstrb=%b, want 0xffff89ab 0000", load_data, wstrb));
        
        //Checked load halfword (unsigned) at offsets 0,2. Those are legal offsets .
        //since funct3 = 5 means halfword (unsigned)
        funct3 = 3'd5; byte_off = 2'd0; #1; 
        result(load_data == 32'h0000cdef && wstrb == 4'b0000, $sformatf("lhu at offset 0: load_data=0x%08x wstrb=%b, want 0x0000cdef 0000", load_data, wstrb));
        funct3 = 3'd5; byte_off = 2'd2; #1;
        result(load_data == 32'h000089ab && wstrb == 4'b0000, $sformatf("lhu at offset 2: load_data=0x%08x wstrb=%b, want 0x000089ab 0000", load_data, wstrb));
        

        //checked stores
        //mem_write =1 means below checks are store

        //Checked store byte (signed) at offsets 0,1,3. Those are legal offsets for lb and sb
        //since funct3 = 0 means byte signed
        // wstrb is 0001 shifted left by byte_off for store byte (signed)
        //Hence byte_off = 2'd0 means offset is 0. THen wstrb won't change.
        
        store_data = 32'h12345678; mem_write = 1'b1;   // stores of 0x12345678        
        funct3 = 3'd0; byte_off = 2'd0; #1;
        //wdata = {4{store_data[7:0]}}; for store byte signed. stored_data=0x78. Then wdata=32'h78787878. 
        //Here byte_off = 2'd0. Means Byte lane 0  which is first byte 0xff. Hence  mask is 32'h000000ff. 
        //Hence wdata & 32'h000000ff == 32'h00000078
        result(wstrb == 4'b0001 && (wdata & 32'h000000ff) == 32'h00000078, $sformatf("sb at offset 0: wstrb=%b, enabled lanes of wdata=0x%08x, want 0001 0x00000078", wstrb, wdata & 32'h000000ff));
        
        funct3 = 3'd0; byte_off = 2'd1; #1;
        //Since byte_off = 2'd1 means 1 wstrb will offset by 1 which means 0001<<1 == 0010.
        //Now wdata is same as before because function is same. But mask will be 32'h0000ff00 since byte_off =1 . means 1st lane is enabled. 
        result(wstrb == 4'b0010 && (wdata & 32'h0000ff00) == 32'h00007800, $sformatf("sb at offset 1: wstrb=%b, enabled lanes of wdata=0x%08x, want 0010 0x00007800", wstrb, wdata & 32'h0000ff00));
        funct3 = 3'd0; byte_off = 2'd3; #1;
        //Now wdata is same as before because function is same. But mask will be 32'h0000ff00 since byte_off =1 . means 1st lane is enabled. 
        //Since byte_off = 2'd3 means 3 default wstrb for sb(0001) will offset by 3 which means 0001<<3 == 1000.
        result(wstrb == 4'b1000 && (wdata & 32'hff000000) == 32'h78000000, $sformatf("sb at offset 3: wstrb=%b, enabled lanes of wdata=0x%08x, want 1000 0x78000000", wstrb, wdata & 32'hff000000));
        
        //now this is sh. STORE halfword. 
        //store halfword should have 0,2 byte_offsets. Those are the only legal
        //now wstrb = 4'b0011<<byte_off
        //Here byte_off = 2'd0 = 0. Hence wstrb will same 4'b0011.
        //But wdata will wdata = {2{store_data[15:0]}} for halfword. Hence wdata=32'h56785678.
        //since this is  a halfword and byte_off = 2'd0 mask will be 32'h0000ffff. Hence result will wdata & 32'h0000ffff == 32'h00005678
        funct3 = 3'd1; byte_off = 2'd0; #1;
        result(wstrb == 4'b0011 && (wdata & 32'h0000ffff) == 32'h00005678, $sformatf("sh at offset 0: wstrb=%b, enabled lanes of wdata=0x%08x, want 0011 0x00005678", wstrb, wdata & 32'h0000ffff));
        funct3 = 3'd1; byte_off = 2'd2; #1;
        result(wstrb == 4'b1100 && (wdata & 32'hffff0000) == 32'h56780000, $sformatf("sh at offset 2: wstrb=%b, enabled lanes of wdata=0x%08x, want 1100 0x56780000", wstrb, wdata & 32'hffff0000));
        //store word 
        //legal byte_off = 0 (must be).
        // default wstrb for word is 4'b1111.
        //For sw the mask is 0xffffffff, which keeps everything, since all four lanes are enabled for full word write.
        //Hence wdata =store_data = 32'h12345678
        funct3 = 3'd2; byte_off = 2'd0; #1;
        result(wstrb == 4'b1111 && (wdata & 32'hffffffff) == 32'h12345678, $sformatf("sw at offset 0: wstrb=%b, enabled lanes of wdata=0x%08x, want 1111 0x12345678", wstrb, wdata & 32'hffffffff));
        if (errors == 0) $display(" PASS (%0d checks)", checks);
        else $display(" FAIL (%0d of %0d checks failed)", errors, checks);
        $finish;
    end
endmodule
