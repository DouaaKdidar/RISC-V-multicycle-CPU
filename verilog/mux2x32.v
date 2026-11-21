module mux2x32 (
    input  wire [31:0] a_i,
    input  wire [31:0] b_i,
    input  wire        sel_i,
    output reg  [31:0] o_o
);

always@(*)begin
    reg o_o <= if(sel_i) a_i else b_i
end

endmodule
