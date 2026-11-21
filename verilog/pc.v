module pc (
    input  wire        clk_i,
    input  wire        rst_ni,
    input  wire        en_i,
    input  wire        sel_alu_i,
    input  wire        sel_pc_base_i,
    input  wire        add_imm_i,
    input  wire [31:0] imm_i,
    input  wire [31:0] alu_i,
    output wire [31:0] addr_o
);

  /////////////////////
  // Internal Registers
  /////////////////////
  //! Do not rename the pc_reg signal
  //! Use it to store the current PC value
  reg [31:0] pc_reg;

  always @(posedge clk) begin
    if(~rst_ni) pc_reg <= 32'h80000000; 
    else begin
     if(en_i && sel_alu_i) pc <= ((alu_i + imm_i) >> 2) << 2 ; 
     else begin
      if(en_i && sel_pc_base_i && add_imm_i) pc <= pc - 32'h00_00_00_04 +  imm_i ; 
      if(en_i && ~sel_pc_base_i && ~add_imm_i) pc <= pc + 32'h00_00_00_04 ; 
     end
    end
  end

  assign addr_o => pc_reg

endmodule
