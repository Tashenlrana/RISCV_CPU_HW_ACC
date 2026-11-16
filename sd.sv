module tb_adder_random;

reg[3:0] a;
reg[3:0] b;
reg cin;
wire [3:0] sum;
wire cout;

adder dut (
    .a(a),
    .b(b),
    .cin(cin),
    .sum(sum),
    .cout(cout)
);

reg clk=0;
initial clk = 0;
always #(5ns) clk = ~clk;
//Loop counter and expected values
integer i;
reg [4:0] expected;

initial begin
    a=0;
    b=0;
    cin=0;

    //wait 2 clock cycles before applying stiumuls
    @(posedge clk);
    @(posedge clk);

    //Run 1000 random test cases
    for(i=0;i<1000;i=i+1) begin
        //Generate random values for all 3 inputs
        //TRuncation to [3:0] and [0:0] happens automatically
        //on assigment -only lower bits are kept
        a = $urandom;//random 4 bit opearand A
        b = $urandom;//random 4 bit opearand B
        cin = $urandom;//random 1 bit carry in

        //Wait 1 clock edge for the combinational output to settle
        @(posedge clk);
        //Compute the expected results independently
        expected = a + b + cin;
        //Compare DUT output against expected value
        if ({cout,sum}!==expected) begin
            $error("Test %0d FAIL: a=%0d b=%0d cin=%0d | expected=%0d got=%0d",i,a,b,cin,expected, {cout,sum});
        end
    end
    $display("Random test completed:1000 cases run");
    $finish;
end 
endmodule    