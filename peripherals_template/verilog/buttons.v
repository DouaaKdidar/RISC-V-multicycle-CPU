module buttons (
    input  wire        clk_i,
    input  wire        rst_ni,
    input  wire        en_i,
    input  wire [31:0] addr_i,
    input  wire [ 9:0] push_i,
    input  wire [ 7:0] switch_i,
    output wire [31:0] rdata_o
);


localparam BASE_ADDR = 32'h70000000;
reg [31:0] val_r;//internal reg
reg [7:0] previous_switch;
reg [9:0] previous_push;

always @(*) begin
    rdata_o = val_r;
end

always @(posedge clk_i) begin
    if(~rst_ni) val_r <= 32'b0;
    else begin
        val_r <= {9'b0 , previous_switch , 6'b0 , previous_push};
        if(en_i & addr_i == BASE_ADDR) begin
            previous_push <= push_i;
            previous_switch <= switch_i;
        end
    end
end
endmodule
