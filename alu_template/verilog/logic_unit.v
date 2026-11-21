module logic_unit (
    input  wire [31:0] a_i,
    input  wire [31:0] b_i,
    input  wire [ 2:0] op_i,
    output wire [31:0] r_o
);

reg [31:0] res; 

always @(*) begin
    case (op_i)
        3'b100:  res = a_i ^ b_i;   
        3'b110:  res = a_i | b_i;   
        3'b111:  res = a_i & b_i;  
        default: res = 32'b0;
    endcase
end

assign r_o = res;

endmodule
