module mux4x32 (
    input  wire [31:0] a_i,
    input  wire [31:0] b_i,
    input  wire [31:0] c_i,
    input  wire [31:0] d_i,
    input  wire [ 1:0] sel_i,
    output wire [31:0] o_o
);

reg [31:0] res;

always @(*) begin
    case(sel_i)
    2'b00: res = a_i;
    2'b01: res = b_i;
    2'b10: res = c_i;
    2'b11: res = d_i;
    default: res = 32'b0;
    endcase
end

assign o_o = res ;

endmodule
