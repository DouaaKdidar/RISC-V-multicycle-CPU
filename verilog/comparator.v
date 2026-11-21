module comparator (
    input  wire       a_31_i,
    input  wire       b_31_i,
    input  wire       diff_31_i,
    input  wire       carry_i,
    input  wire       zero_i,
    input  wire [2:0] op_i,
    output wire       r_o
);


reg res; 

always @(*) begin
    case(op_i)
    3'b000 : res = zero_i;
    3'b001 : res = ~zero_i; 
    3'b100 : res =(a_31_i & ~b_31_i) | (~(a_31_i ^ b_31_i) & diff_31_i) ; 
    3'b101 : res =(~a_31_i & b_31_i) | (~(a_31_i ^ b_31_i) & ~diff_31_i) ; 
    3'b110 : res =(~carry_i) & (~zero_i);
    3'b111 : res =carry_i | zero_i;
    default : res = 1'b0;
    endcase 
end

assign r_o = res;

endmodule
