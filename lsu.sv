module lsu (
    input  logic [2:0]  funct3,       // size and sign: 000 b, 001 h, 010 w, 100 bu, 101 hu
    input  logic [1:0]  byte_off,     // address bits [1:0]. The position inside the word
    input  logic        mem_write,    // this instruction is a store. 1 for a store, 0 for a load
    input  logic [31:0] store_data,   // The value from rs2
    output logic [3:0]  wstrb,        // byte enables, all zero when not storing means during loading process.Outputs to memory for a store. check ss
    output logic [31:0] wdata,        // store data placed in its byte lanes. Outputs to memory for a store. check ss
    input  logic [31:0] mem_rdata,    // the whole memory word read/returned.
    output logic [31:0] load_data     // The value to write into rd
);
//function3 sizes
localparam logic [2:0] FUN_B = 3'b000,
                       FUN_H = 3'b001,
                       FUN_W = 3'b010,
                       FUN_BU = 3'b100,
                       FUN_HU = 3'b101;

//Stores use only B, H and W, since there is no "store unsigned". Loads use all five.


//Store (writing data to memory)
/*
Stores: it puts the data in the right byte lane of the word and tells memory which lanes to write (wstrb).
Memory is little-endian, 
so byte offset 0 is bits [7:0], offset 1 is [15:8], offset 2 is [23:16], offset 3 is [31:24].
*/
//Replicating instead of shifting. 

always_comb begin
    wstrb = 4'b0000; //DEfault first.That means that when mem_write is 0, or the funct3 isn't a store size, nothing is written. It also guarantees every output is assigned on every path, so no latch is inferred.
    wdata = store_data;
    if (mem_write) begin
    case(funct3)
    FUN_B: begin
        wstrb = 4'b0001<<byte_off;   //lane byte_off; 0001 shifted left by byte_off.The data is copied into every lane, and the byte enables decide which lane actually gets written.
        wdata = {4{store_data[7:0]}};   //signed extended value 
    end
    FUN_H: begin
        wstrb = 4'b0011<<byte_off;//lane 1:0 or 3:2. Gives 0011 at offset 0 and 1100 for offset 2. Halfwords are aligned, so offsets 1 and 3 never happen
        wdata = {2{store_data[15:0]}}; 
    end
    FUN_W: begin
        wstrb = 4'b1111<<byte_off; //sw always uses 1111.
        wdata = store_data;
    end
    default: ; //not a store size: no write

    
    endcase
    end
end
/*
Take sb of 0x12345678 at offset 2:

wdata = {4{8'h78}} = 0x78787878
wstrb = 4'b0001 << 2 = 4'b0100

Only lane 2 is enabled, 
so memory gets 0x78 in bits [23:16], and the other three bytes are untouched. 
This is simpler than shifting the data by 8 * byte_off.
*/



//load. (Reading data from memory)
// Shift the addressed byte/halfword down to bit 0, then extend.
//Loads: it takes the whole word memory returned, picks out the addressed byte or halfword, and extends it to 32 bits.
logic [31:0] shifted;
assign shifted = mem_rdata>>{byte_off,3'b000}; //8*byte_off
/*
8*byte_offm means
Built by appending three zero bits. 
Shifting the word right by that many bits moves the wanted byte or halfword down to bit 0. 
After that, the extension is the same for every offset.
*/
always_comb begin
    case(funct3)
    FUN_B:  load_data = {{24{shifted[7]}}, shifted[7:0]}; //lb. Sign extension replicates the top bit of the loaded piece for 24 times for a Byte. LOaded piece shifted[7:0].So a negative byte stays negative as a 32-bit number.
    FUN_H:  load_data = {{16{shifted[15]}}, shifted[15:0]}; // lh . Sign extension replicates the top bit of the loaded piece for 16 times for a halfword.
    FUN_W:  load_data  = mem_rdata; //lw. LOading a whole word. uses mem_rdata directly, because the shift is 0 when word accesses are aligned.
    FUN_BU: load_data = {24'b0 , shifted[7:0]}; //lbu. For unsigned Byte Zero extension pads with zeros.
    FUN_HU: load_data = {16'b0 , shifted[15:0]}; //lhu  For unsigned halfword Zero extension pads with zeros.
    default: load_data = 32'd0;
    endcase
end

logic unused_ok;
assign unused_ok = &{1'b0, shifted[31:16]};


endmodule


