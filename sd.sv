// ?? Range-limiting random values ???????????????????????????????

reg [7:0]  addr;
reg [2:0]  opcode;
reg [31:0] data;
reg        burst_len;

// Address must be 0..15 — use modulo to constrain
addr = $urandom % 16;         // result is 0..15

// Opcode must be 0..7 — modulo 8
opcode = $urandom % 8;        // result is 0..7

// Full 8-bit data — assign directly, truncation handles it
data = $urandom;              // lower 8 bits used on assignment to [7:0]

// Burst length from a fixed set {1, 2, 4, 8}
// Pick a random index 0..3 and look up the table
begin : burst_sel
    reg [1:0] idx;
    reg [3:0] burst_table [0:3];
    burst_table[0] = 4'd1;
    burst_table[1] = 4'd2;
    burst_table[2] = 4'd4;
    burst_table[3] = 4'd8;
    idx       = $urandom % 4;
    burst_len = burst_table[idx];
    //hhggv
end