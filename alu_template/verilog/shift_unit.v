module shift_unit (
    input  wire [31:0] a_i,
    input  wire [31:0] b_i,
    input  wire [ 2:0] op_i,
    input  wire        arithmetic_i,
    output wire [31:0] r_o
);

reg [31:0] res;

/* verilator lint_off UNUSEDSIGNAL */
  wire [26:0] unused_b = b_i[31:5];
  /* verilator lint_on UNUSEDSIGNAL */
  
always @(*) begin
    case(op_i)
    3'b001 : res = a_i << b_i[4:0] ;
    3'b101: if (arithmetic_i) res = $signed(a_i) >>> b_i[4:0];
        else              res = a_i >> b_i[4:0];
    default : res = 32'b0; 
    endcase
end

assign r_o = res;

endmodule
