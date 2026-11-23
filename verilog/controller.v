module controller (
    input wire clk_i,
    input wire rst_ni,

    // Current instruction
    input wire [31:0] instruction_i,

    // Branch operation
    output reg branch_op_o,

    // Immediate value correctly extended
    output reg [31:0] imm_o,

    // Instruction Register control signals
    output reg ir_en_o,

    // PC control signals
    output reg pc_add_imm_o,
    output reg pc_en_o,
    output reg pc_sel_alu_o,
    output reg pc_sel_pc_base_o,

    // Register file control signals
    output reg rf_we_o,

    // Multiplexer control signals
    output reg sel_addr_o,
    output reg sel_b_o,
    output reg sel_mem_o,
    output reg sel_pc_o,
    output reg sel_imm_o,

    // Memory control signals
    output reg we_o,

    // ALU control signals
    output reg [5:0] alu_op_o
);

//FSM states
//Instruction fetch states
localparam FETCH1 = 0;
localparam FETCH2 = 1;
//Instruction decode state
localparam DECODE = 2;
//Instruction execute state
localparam U_TYPE = 3;
localparam R_TYPE = 4;
localparam S_TYPE = 5;
localparam I_TYPE = 6;
localparam BREAK = 7;
localparam B_TYPE = 8;
localparam J_TYPE = 9;
localparam JALR_TYPE = 10;
localparam LOAD1 = 11;
localparam LOAD2 = 12;

//insctuction opcodes
localparam I_OP = 7'h13;
localparam R_OP = 7'h33;
localparam U_OP = 7'h37;
localparam S_OP = 7'h23;
localparam B_OP = 7'h63;
localparam J_OP = 7'h6F;
localparam JALR_OP = 7'h67;
localparam LOAD1_OP = 7'h03;
localparam BREAK_OP = 7'h73;


reg [3:0] state;
reg [3:0] next_state;
reg [5 : 0] alu_op;


always@(*) begin
    state = next_state;
end




//next state logic
always @(posedge clk_i) begin
    if(~rst_ni) next_state <= FETCH1;

    else begin
        case (state)
            FETCH1: begin
                next_state <= FETCH2;
            end
            FETCH2: begin
                next_state <= DECODE;
            end
            DECODE: begin

                case(instruction_i[6:0])
                R_OP: next_state <= R_TYPE;

                I_OP: next_state <= I_TYPE;

                U_OP: next_state <= U_TYPE;

                LOAD1_OP: next_state <= LOAD1;

                S_OP: next_state <= S_TYPE;

                BREAK_OP: next_state <= BREAK;

                B_OP: next_state <= B_TYPE;

                J_OP :  next_state <= J_TYPE;

                JALR_OP: next_state <= JALR_TYPE;

                default: next_state <= FETCH1;
                endcase

            end

            BREAK: next_state <= BREAK;

            LOAD1: next_state <= LOAD2;
            LOAD2: next_state <= FETCH1;

            S_TYPE: next_state <= FETCH1;
            B_TYPE: next_state <= FETCH1;
            J_TYPE: next_state <= FETCH1;
            JALR_TYPE: next_state <= FETCH1;

            R_TYPE: next_state <= FETCH2;
            I_TYPE: next_state <= FETCH2;
            U_TYPE: next_state <= FETCH2;
            default: next_state <= FETCH1;
        endcase
    end
end


//output logic
always @(*) begin
    //reset all control signals and outputs
    branch_op_o <= 1'b0;
    ir_en_o<= 1'b0;
    pc_add_imm_o <= 1'b0;
    pc_en_o <= 1'b0;
    pc_sel_alu_o <= 1'b0;
    pc_sel_pc_base_o <= 1'b0;
    rf_we_o <= 1'b0;
    sel_addr_o <= 1'b0;
    sel_b_o <= 1'b0;
    sel_mem_o <= 1'b0;
    sel_pc_o <= 1'b0;
    sel_imm_o <= 1'b0;
    we_o <= 1'b0;
    imm_o <= 32'b0;

    case (state)
        FETCH1: begin
           //implicit we_o set to zero
        end
        FETCH2: begin
            ir_en_o <= 1'b1;
            pc_en_o <= 1'b1;
        end
        DECODE: begin

        end
        LOAD1: begin
            sel_addr_o <= 1'b1;
            imm_o <= $signed(instruction_i) >>> 20;
        end
        LOAD2: begin
            sel_addr_o <= 1'b1;
            imm_o <= $signed(instruction_i) >>> 20;
            rf_we_o <= 1'b1;
            sel_mem_o <= 1'b1;
        end
        R_TYPE: begin
            sel_b_o <= 1'b1;
            rf_we_o <= 1'b1;
        end
        I_TYPE: begin
            sel_b_o <=1'b0;
            rf_we_o <= 1'b1;
            imm_o <= $signed(instruction_i) >>> 20;
        end
        U_TYPE: begin
            sel_imm_o <= 1'b1;
            rf_we_o <= 1'b1;
            imm_o <= {instruction_i[31:12], 12'b0};
        end
        S_TYPE: begin
            we_o <= 1'b1;
            sel_addr_o <= 1'b1;
            imm_o <= {{20{instruction_i[31]}}, instruction_i[31:25], instruction_i[11:7]};
        end
        B_TYPE: begin
            branch_op_o <= 1'b1;
            pc_add_imm_o <= 1'b1;
            pc_sel_pc_base_o <= 1'b1;
            sel_b_o <= 1'b1;
            imm_o <= {{20{instruction_i[31]}}, instruction_i[7]
                     ,instruction_i[30:25], instruction_i[11:8], 1'b0};
        end
        JALR_TYPE: begin
            sel_pc_o <= 1'b1;
            pc_sel_alu_o <= 1'b1;
            rf_we_o <= 1'b1;
            imm_o <= $signed(instruction_i)>>>20;
            pc_en_o <= 1'b1;
        end
        J_TYPE: begin
            sel_pc_o <= 1'b1;
            rf_we_o <= 1'b1;
            pc_add_imm_o <= 1'b1;
            pc_en_o <= 1'b1;
            pc_sel_pc_base_o <= 1'b1;
            imm_o <= {{12{instruction_i[31]}} ,  (instruction_i[19:12])
                      ,instruction_i[20], instruction_i[30:21], 1'b0};
        end
        default :begin
            branch_op_o <= 1'b0;
            ir_en_o<= 1'b0;
            pc_add_imm_o <= 1'b0;
            pc_en_o <= 1'b0;
            pc_sel_alu_o <= 1'b0;
            pc_sel_pc_base_o <= 1'b0;
            rf_we_o <= 1'b0;
            sel_addr_o <= 1'b0;
            sel_b_o <= 1'b0;
            sel_mem_o <= 1'b0;
            sel_pc_o <= 1'b0;
            sel_imm_o <= 1'b0;
            we_o <= 1'b0;
            imm_o <= 32'b0;
        end
    endcase
end

always @(*) begin
    alu_op <= 6'b000000;

    case(instruction_i[6:0])
        I_OP: begin
            case(instruction_i[14:12])
                3'b000: alu_op <=6'b000000 ;
                3'b010: alu_op <= 6'b011100;
                3'b011: alu_op <= 6'b011110;
                3'b100: alu_op <= 6'b100100;
                3'b110: alu_op <= 6'b100110;
                3'b111: alu_op <= 6'b100111;
                //special care
                3'b001: alu_op <= 6'b110001;
                3'b101: alu_op <= (instruction_i[31:25] == 0)?  6'b110101 : 6'b111101 ;
                default: alu_op<= 6'b0;
            endcase
        end
        R_OP : begin
            case(instruction_i[14:12])
                3'b000: alu_op <= (instruction_i[31:25] == 0)? 6'b000000 :  6'b001000 ;
                3'b001: alu_op <= 6'b110001;
                3'b010: alu_op <= 6'b011100;
                3'b011: alu_op <= 6'b011110;
                3'b100: alu_op <= 6'b100100;
                3'b101: alu_op <= (instruction_i[31:25] == 0)?  6'b110101 : 6'b111101 ;
                3'b110: alu_op <= 6'b100110;
                3'b111: alu_op <= 6'b100111;
                default: alu_op<= 6'b0;
            endcase
        end
        B_OP:begin
            alu_op <= 6'b011000 | instruction_i[14:12] ; //01_#_funct3
        end

        default: begin
            alu_op <= 6'b000000;  //add both operands
        end
    endcase
end



always @(*) begin
    alu_op_o = alu_op;
end


endmodule
