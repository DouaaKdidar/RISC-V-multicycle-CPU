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
localparam JALR = 10;
localparam LOAD1 = 11;
localparam LOAD2 = 12;

//insctuction opcodes  
localparam I_OP = 7'h13;
localparam R_OP = 7'h33;
localparam U_OP = 7'h37;
localparam S_OP = 7'h23;
localparam B_OP = 7'h0x63;
localparam J_OP = 7'h6F;
localparam JALR_OP = 7'h67;
localparam LOAD1_OP = 7'h03;
localparam BREAK_OP = 7'h73;


reg [3:0] state;
reg [3:0] next_state; 
reg [5 : 0] alu_op; 
reg [2:0] funct3; 
reg [6:0] funct7; 

always@(*) begin
    state <= next_state; 
end




//next state logic 
always @(posedge clk) begin
    
    next_state <= FETCH1; 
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
            //BASED ON THE INSTRUCTION OP , FUNCT 3 AND FUNCT 4
            R_OP : begin
                next_state <= R_TYPE; 
            end
            I_OP : begin
                next_state <= I_TYPE; 
            end
             U_OP : begin
                next_state <= U_TYPE; 
            end
            LOAD1_OP: begin
                next_state <= LOAD1; 
            end
            S_OP : begin
                next_state <= S_TYPE; 
            end
            BREAK_OP : begin
                next_state <= BREAK; 
            end
        end
        BREAK: begin
            next_state <= BREAK; 
        end
        LOAD1: begin
            next_state <= LOAD2
        end
        default : next_state <= FETCH1
    endcase
    end 
end


//output logic 
always @(*) begin
    //TODO: INITIATE THE OUTPUT REGS 

    case (state)
        FETCH1: begin
           we_o <= 1'b0 ;   
        end 
        FETCH2: begin
            ir_en_o <= 1'b1; 
            pc_en_o <= 1'b1; 
        end
        DECODE: begin
            ir_en_o <= 1'b0; 
            alu_op_o <= alu_op; 
            case(instruction_i[6:0])
                R_OP : begin
                    sel_b_o <= 1'b1; 
                    rf_we_o <= 1'b1; 
                    end
                I_OP : begin
                    sel_b_o <=1'b0; 
                    rf_we_o <= 1'b1;
                    imm_o <= $signed(instruction_i) >>> 20; 
                end
                U_OP : begin
                    sel_imm_o <= 1'b1; 
                    rf_we_o <= 1'b1;
                    imm_o <= (instruction_i >> 12) << 12
                end
                LOAD1_OP: begin
                    we_o <= 1'b0; 
                    sel_addr_o <= 1'b1;
                    imm_o <= $signed(instruction_i) >>> 20;
                end
                S_OP : begin
                    we_o <= 1'b1; 
                    sel_addr_o <= 1'b1; 
                    imm_o <= $signed((instruction_i[31 , 25] << 5 ) || instruction_i[11 , 7]) >>>20; 
                end
                B_OP : begin
                    branch_op_o <= 1'b1; 
                    pc_add_imm_o <= 1'b1; 
                    pc_sel_pc_base_o <= 1'b1; 
                    sel_b_o <= 1'b1;
                    imm_o <= (%signed(instruction_i[31]<<11 || (instruction_i[7]<<10) || (instruction_i[30, 25]<<4) || instruction_i[11 , 8])>>>20)<<1 ; 
                end
                J_OP: begin
                    sel_pc_o <= 1'b1; 
                    rf_we_o <= 1'b1; 
                    pc_add_imm_o <= 1'b1; 
                    pc_en_o <= 1'b1; 
                    pc_sel_pc_base_o <= 1'b1; 
                    imm_o <= (%signed(instruction_i[31]<<19 || (instruction_i[19 , 12]) << 11 || (instruction_i[20] << 10) || instruction_i[30 , 21])>>>12)<<1
                end
                JALR_OP: begin
                    sel_pc_o <= 1'b1; 
                    pc_sel_alu_o <= 1'b1; 
                    rf_we_o <= 1'b1; 
                    imm_o <= $signed(instruction_i)>>>20;
                    pc_en_o <= 1'b1; 
                end
            endcase 
        end     
        LOAD1: begin 
            rf_we_o <= 1'b1; 
            sel_mem_o <= 1'b1; 
        end

        default : begin
            //reset all control signals 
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
        end
    endcase
end

always @(*) begin
    alu_op <= 6'b000000; 
    funct3 <= instruction_i[14 , 12]; 
    funct7 <= instruction_i[31 , 25]; //either funct7 or imm[11:5]

    case(instruction_i[5:0])
        I_OP: begin
            case(funct3)
                3'b000: alu_op <=6'b000000 ; 
                3'b010: alu_op <= 6'b011100; 
                3'b011: alu_op <= 6'b011110; 
                3'b100: alu_op <= 6'b100100; 
                3'b110: alu_op <= 6'b100110;  
                3'b111: alu_op <= 6'b100111;
                //special care 
                3'b001: alu_op <= 6'b110001;
                3'b101: alu_op <= if (funct7 == 0)  6'b110101 ; else 6'b111101 ;
            endcase
        end
        R_OP : begin
            case(funct3)
                3'b000: if (funct7 == 0)  alu_op <=6'b000000 ; else alu_op <= 6'b001000 ; 
                3'b001: alu_op <= 6'b110001; 
                3'b010: alu_op <= 6'b011100; 
                3'b011: alu_op <= 6'b011110; 
                3'b100: alu_op <= 6'b100100; 
                3'b101: alu_op <= if (funct7 == 0)  6'b110101 ; else 6'b111101 ; 
                3'b110: alu_op <= 6'b100110; 
                3'b111: alu_op <= 6'b100111;
            endcase
        end
        B_OP:begin
            alu_op <= 6'b011000 || instruction_i[14 , 12] ; //01_#_funct3
        end
        
        default: begin
            alu_op <= 6'b000000;  //add both operands
        end

        
    endcase
    
end

endmodule
