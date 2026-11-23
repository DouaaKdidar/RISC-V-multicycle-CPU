module decoder (
    input  wire [31:0] addr_i,
    output wire        en_ram_o,
    output wire        en_leds_o,
    output wire        en_7_seg_lcd_o,
    output wire        en_buttons_o
);
localparam START_RAM = 32'h80000000;
localparam END_RAM = 32'h80000FFF;
localparam START_LED = 32'h50000000;
localparam END_LED = 32'h50000FFF;
localparam START_BUTTONS = 32'h70000000 ;
localparam END_BUTTONS = 32'h70000FFF;
localparam START_7SEG = 32'h60000000;
localparam END_7SEG = 32'h60000FFF;

always @(*) begin

    if (addr_i <= END_RAM && addr_i >= START_RAM) begin
        en_ram_o <= 1'b1;
        en_leds_o <= 1'b0;
        en_7_seg_lcd_o <= 1'b0;
        en_buttons_o <= 1'b0;
    end
    else if (addr_i <= END_LED && addr_i >= START_LED) begin
        en_ram_o <= 1'b0;
        en_leds_o <= 1'b1;
        en_7_seg_lcd_o <= 1'b0;
        en_buttons_o <= 1'b0;
    end
    else if (addr_i <= END_BUTTONS && addr_i >= START_BUTTONS) begin
        en_ram_o <= 1'b0;
        en_leds_o <= 1'b0;
        en_7_seg_lcd_o <= 1'b0;
        en_buttons_o <= 1'b1;
    end
    else if (addr_i <= END_7SEG && addr_i >= START_7SEG) begin
        en_ram_o <= 1'b0;
        en_leds_o <= 1'b0;
        en_7_seg_lcd_o <= 1'b1;
        en_buttons_o <= 1'b0;
    end
    else begin
        en_ram_o <= 1'b0; en_leds_o <= 1'b0;en_7_seg_lcd_o <= 1'b0; en_buttons_o <= 1'b0;
    end
end
endmodule
