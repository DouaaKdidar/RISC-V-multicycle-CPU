// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals
#include "verilated_vcd_c.h"
#include "Vtb_cpu__Syms.h"


VL_ATTR_COLD void Vtb_cpu___024root__trace_init_sub__TOP__0(Vtb_cpu___024root* vlSelf, VerilatedVcd* tracep) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_cpu__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_cpu___024root__trace_init_sub__TOP__0\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->pushPrefix("tb_cpu", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+74,0,"clk",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+75,0,"rst_n",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+49,0,"rdata",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+76,0,"addr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+34,0,"wdata",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+50,0,"we",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+77,0,"word",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 10,0);
    tracep->declBit(c+78,0,"in_ram",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+79,0,"errors",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->declBus(c+80,0,"i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->declBus(c+81,0,"pc_at_end",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->pushPrefix("dut", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+74,0,"clk_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+75,0,"rst_ni",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+49,0,"rdata_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+76,0,"addr_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+34,0,"wdata_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+50,0,"we_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+51,0,"instruction_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+52,0,"branch_op_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+53,0,"imm_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+54,0,"ir_en_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+55,0,"pc_add_imm_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+56,0,"cont_pc_en_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+57,0,"pc_sel_alu_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+58,0,"pc_sel_pc_base_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+59,0,"rf_we_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+60,0,"sel_addr_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+61,0,"sel_b_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+62,0,"sel_mem_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+63,0,"sel_pc_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+64,0,"sel_imm_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+65,0,"alu_op_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 5,0);
    tracep->declBus(c+35,0,"ra_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+34,0,"rb_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+36,0,"op_b_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+37,0,"alu_res_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+82,0,"next_pc_addr_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+38,0,"pc_en_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+83,0,"alu_mux_imm_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+84,0,"pc_mux_rdata_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+66,0,"sel_pc_or_mem_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+85,0,"final_mux_res_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+86,0,"prev_pc_r",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->pushPrefix("alu_inst", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+35,0,"a_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+36,0,"b_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+65,0,"op_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 5,0);
    tracep->declBus(c+37,0,"result_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+39,0,"addsub_result_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+40,0,"carry_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+41,0,"zero_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+67,0,"sub_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+42,0,"comp_result_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+87,0,"logic_result_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+88,0,"shift_result_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+67,0,"arithmetic_shift_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+43,0,"comp_result_extended_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->pushPrefix("add_sub_unit", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+35,0,"a_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+36,0,"b_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+67,0,"sub_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+40,0,"carry_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+41,0,"zero_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+39,0,"r_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declQuad(c+44,0,"sum",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 32,0);
    tracep->popPrefix();
    tracep->pushPrefix("comp_unit", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+1,0,"a_31_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+46,0,"b_31_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+47,0,"diff_31_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+40,0,"carry_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+41,0,"zero_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+68,0,"op_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBit(c+42,0,"r_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+42,0,"res",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("logic_unit", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+35,0,"a_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+36,0,"b_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+68,0,"op_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBus(c+87,0,"r_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+87,0,"res",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("result_mux", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+39,0,"a_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+43,0,"b_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+87,0,"c_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+88,0,"d_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+69,0,"sel_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBus(c+37,0,"o_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+37,0,"res",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("shift_unit", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+35,0,"a_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+36,0,"b_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+68,0,"op_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBit(c+67,0,"arithmetic_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+88,0,"r_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+88,0,"res",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+48,0,"unused_b",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 26,0);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("controller_inst", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+74,0,"clk_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+75,0,"rst_ni",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+51,0,"instruction_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+52,0,"branch_op_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+53,0,"imm_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+54,0,"ir_en_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+55,0,"pc_add_imm_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+56,0,"pc_en_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+57,0,"pc_sel_alu_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+58,0,"pc_sel_pc_base_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+59,0,"rf_we_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+60,0,"sel_addr_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+61,0,"sel_b_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+62,0,"sel_mem_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+63,0,"sel_pc_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+64,0,"sel_imm_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+50,0,"we_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+65,0,"alu_op_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 5,0);
    tracep->declBus(c+89,0,"FETCH1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+90,0,"FETCH2",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+91,0,"DECODE",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+92,0,"U_TYPE",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+93,0,"R_TYPE",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+94,0,"S_TYPE",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+95,0,"I_TYPE",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+96,0,"BREAK",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+97,0,"B_TYPE",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+98,0,"J_TYPE",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+99,0,"JALR_TYPE",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+100,0,"LOAD1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+101,0,"LOAD2",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+102,0,"I_OP",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 6,0);
    tracep->declBus(c+103,0,"R_OP",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 6,0);
    tracep->declBus(c+104,0,"U_OP",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 6,0);
    tracep->declBus(c+105,0,"S_OP",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 6,0);
    tracep->declBus(c+106,0,"B_OP",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 6,0);
    tracep->declBus(c+107,0,"J_OP",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 6,0);
    tracep->declBus(c+108,0,"JALR_OP",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 6,0);
    tracep->declBus(c+109,0,"LOAD1_OP",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 6,0);
    tracep->declBus(c+110,0,"BREAK_OP",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 6,0);
    tracep->declBus(c+70,0,"state",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+70,0,"next_state",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+65,0,"alu_op",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 5,0);
    tracep->popPrefix();
    tracep->pushPrefix("ir_inst", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+74,0,"clk_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+54,0,"enable_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+49,0,"d_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+51,0,"q_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("mux_inst_alu_imm", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+37,0,"a_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+53,0,"b_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+64,0,"sel_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+83,0,"o_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("mux_inst_alu_pc", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+83,0,"a_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+84,0,"b_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+66,0,"sel_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+85,0,"o_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("mux_inst_imm_rb", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+53,0,"a_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+34,0,"b_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+61,0,"sel_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+36,0,"o_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("mux_inst_mem_addr", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+82,0,"a_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+37,0,"b_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+60,0,"sel_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+76,0,"o_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("mux_inst_mem_pc", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+82,0,"a_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+49,0,"b_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+62,0,"sel_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+84,0,"o_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("pc_inst", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+74,0,"clk_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+75,0,"rst_ni",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+38,0,"en_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+57,0,"sel_alu_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+58,0,"sel_pc_base_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+55,0,"add_imm_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+53,0,"imm_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+37,0,"alu_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+82,0,"addr_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+82,0,"pc_reg",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("rf_inst", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+74,0,"clk_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+71,0,"aa_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+72,0,"ab_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+73,0,"aw_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBit(c+59,0,"wren_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+85,0,"wrdata_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+35,0,"a_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+34,0,"b_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->pushPrefix("reg_array_r", VerilatedTracePrefixType::ARRAY_UNPACKED);
    for (int i = 0; i < 32; ++i) {
        tracep->declBus(c+2+i*1,0,"",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, true,(i+0), 31,0);
    }
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->popPrefix();
}

VL_ATTR_COLD void Vtb_cpu___024root__trace_init_top(Vtb_cpu___024root* vlSelf, VerilatedVcd* tracep) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_cpu__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_cpu___024root__trace_init_top\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Vtb_cpu___024root__trace_init_sub__TOP__0(vlSelf, tracep);
}

VL_ATTR_COLD void Vtb_cpu___024root__trace_const_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
VL_ATTR_COLD void Vtb_cpu___024root__trace_full_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
void Vtb_cpu___024root__trace_chg_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
void Vtb_cpu___024root__trace_cleanup(void* voidSelf, VerilatedVcd* /*unused*/);

VL_ATTR_COLD void Vtb_cpu___024root__trace_register(Vtb_cpu___024root* vlSelf, VerilatedVcd* tracep) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_cpu__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_cpu___024root__trace_register\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Body
    tracep->addConstCb(&Vtb_cpu___024root__trace_const_0, 0U, vlSelf);
    tracep->addFullCb(&Vtb_cpu___024root__trace_full_0, 0U, vlSelf);
    tracep->addChgCb(&Vtb_cpu___024root__trace_chg_0, 0U, vlSelf);
    tracep->addCleanupCb(&Vtb_cpu___024root__trace_cleanup, vlSelf);
}

VL_ATTR_COLD void Vtb_cpu___024root__trace_const_0_sub_0(Vtb_cpu___024root* vlSelf, VerilatedVcd::Buffer* bufp);

VL_ATTR_COLD void Vtb_cpu___024root__trace_const_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_cpu___024root__trace_const_0\n"); );
    // Init
    Vtb_cpu___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtb_cpu___024root*>(voidSelf);
    Vtb_cpu__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    // Body
    Vtb_cpu___024root__trace_const_0_sub_0((&vlSymsp->TOP), bufp);
}

VL_ATTR_COLD void Vtb_cpu___024root__trace_const_0_sub_0(Vtb_cpu___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_cpu__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_cpu___024root__trace_const_0_sub_0\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Init
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode);
    // Body
    bufp->fullIData(oldp+89,(0U),32);
    bufp->fullIData(oldp+90,(1U),32);
    bufp->fullIData(oldp+91,(2U),32);
    bufp->fullIData(oldp+92,(3U),32);
    bufp->fullIData(oldp+93,(4U),32);
    bufp->fullIData(oldp+94,(5U),32);
    bufp->fullIData(oldp+95,(6U),32);
    bufp->fullIData(oldp+96,(7U),32);
    bufp->fullIData(oldp+97,(8U),32);
    bufp->fullIData(oldp+98,(9U),32);
    bufp->fullIData(oldp+99,(0xaU),32);
    bufp->fullIData(oldp+100,(0xbU),32);
    bufp->fullIData(oldp+101,(0xcU),32);
    bufp->fullCData(oldp+102,(0x13U),7);
    bufp->fullCData(oldp+103,(0x33U),7);
    bufp->fullCData(oldp+104,(0x37U),7);
    bufp->fullCData(oldp+105,(0x23U),7);
    bufp->fullCData(oldp+106,(0x63U),7);
    bufp->fullCData(oldp+107,(0x6fU),7);
    bufp->fullCData(oldp+108,(0x67U),7);
    bufp->fullCData(oldp+109,(3U),7);
    bufp->fullCData(oldp+110,(0x73U),7);
}

VL_ATTR_COLD void Vtb_cpu___024root__trace_full_0_sub_0(Vtb_cpu___024root* vlSelf, VerilatedVcd::Buffer* bufp);

VL_ATTR_COLD void Vtb_cpu___024root__trace_full_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_cpu___024root__trace_full_0\n"); );
    // Init
    Vtb_cpu___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtb_cpu___024root*>(voidSelf);
    Vtb_cpu__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    // Body
    Vtb_cpu___024root__trace_full_0_sub_0((&vlSymsp->TOP), bufp);
}

VL_ATTR_COLD void Vtb_cpu___024root__trace_full_0_sub_0(Vtb_cpu___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_cpu__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_cpu___024root__trace_full_0_sub_0\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Init
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode);
    // Body
    bufp->fullBit(oldp+1,(((0U != (0x1fU & (vlSelfRef.tb_cpu__DOT__dut__DOT__instruction_w 
                                            >> 0xfU))) 
                           & (vlSelfRef.tb_cpu__DOT__dut__DOT__rf_inst__DOT__reg_array_r
                              [(0x1fU & (vlSelfRef.tb_cpu__DOT__dut__DOT__instruction_w 
                                         >> 0xfU))] 
                              >> 0x1fU))));
    bufp->fullIData(oldp+2,(vlSelfRef.tb_cpu__DOT__dut__DOT__rf_inst__DOT__reg_array_r[0]),32);
    bufp->fullIData(oldp+3,(vlSelfRef.tb_cpu__DOT__dut__DOT__rf_inst__DOT__reg_array_r[1]),32);
    bufp->fullIData(oldp+4,(vlSelfRef.tb_cpu__DOT__dut__DOT__rf_inst__DOT__reg_array_r[2]),32);
    bufp->fullIData(oldp+5,(vlSelfRef.tb_cpu__DOT__dut__DOT__rf_inst__DOT__reg_array_r[3]),32);
    bufp->fullIData(oldp+6,(vlSelfRef.tb_cpu__DOT__dut__DOT__rf_inst__DOT__reg_array_r[4]),32);
    bufp->fullIData(oldp+7,(vlSelfRef.tb_cpu__DOT__dut__DOT__rf_inst__DOT__reg_array_r[5]),32);
    bufp->fullIData(oldp+8,(vlSelfRef.tb_cpu__DOT__dut__DOT__rf_inst__DOT__reg_array_r[6]),32);
    bufp->fullIData(oldp+9,(vlSelfRef.tb_cpu__DOT__dut__DOT__rf_inst__DOT__reg_array_r[7]),32);
    bufp->fullIData(oldp+10,(vlSelfRef.tb_cpu__DOT__dut__DOT__rf_inst__DOT__reg_array_r[8]),32);
    bufp->fullIData(oldp+11,(vlSelfRef.tb_cpu__DOT__dut__DOT__rf_inst__DOT__reg_array_r[9]),32);
    bufp->fullIData(oldp+12,(vlSelfRef.tb_cpu__DOT__dut__DOT__rf_inst__DOT__reg_array_r[10]),32);
    bufp->fullIData(oldp+13,(vlSelfRef.tb_cpu__DOT__dut__DOT__rf_inst__DOT__reg_array_r[11]),32);
    bufp->fullIData(oldp+14,(vlSelfRef.tb_cpu__DOT__dut__DOT__rf_inst__DOT__reg_array_r[12]),32);
    bufp->fullIData(oldp+15,(vlSelfRef.tb_cpu__DOT__dut__DOT__rf_inst__DOT__reg_array_r[13]),32);
    bufp->fullIData(oldp+16,(vlSelfRef.tb_cpu__DOT__dut__DOT__rf_inst__DOT__reg_array_r[14]),32);
    bufp->fullIData(oldp+17,(vlSelfRef.tb_cpu__DOT__dut__DOT__rf_inst__DOT__reg_array_r[15]),32);
    bufp->fullIData(oldp+18,(vlSelfRef.tb_cpu__DOT__dut__DOT__rf_inst__DOT__reg_array_r[16]),32);
    bufp->fullIData(oldp+19,(vlSelfRef.tb_cpu__DOT__dut__DOT__rf_inst__DOT__reg_array_r[17]),32);
    bufp->fullIData(oldp+20,(vlSelfRef.tb_cpu__DOT__dut__DOT__rf_inst__DOT__reg_array_r[18]),32);
    bufp->fullIData(oldp+21,(vlSelfRef.tb_cpu__DOT__dut__DOT__rf_inst__DOT__reg_array_r[19]),32);
    bufp->fullIData(oldp+22,(vlSelfRef.tb_cpu__DOT__dut__DOT__rf_inst__DOT__reg_array_r[20]),32);
    bufp->fullIData(oldp+23,(vlSelfRef.tb_cpu__DOT__dut__DOT__rf_inst__DOT__reg_array_r[21]),32);
    bufp->fullIData(oldp+24,(vlSelfRef.tb_cpu__DOT__dut__DOT__rf_inst__DOT__reg_array_r[22]),32);
    bufp->fullIData(oldp+25,(vlSelfRef.tb_cpu__DOT__dut__DOT__rf_inst__DOT__reg_array_r[23]),32);
    bufp->fullIData(oldp+26,(vlSelfRef.tb_cpu__DOT__dut__DOT__rf_inst__DOT__reg_array_r[24]),32);
    bufp->fullIData(oldp+27,(vlSelfRef.tb_cpu__DOT__dut__DOT__rf_inst__DOT__reg_array_r[25]),32);
    bufp->fullIData(oldp+28,(vlSelfRef.tb_cpu__DOT__dut__DOT__rf_inst__DOT__reg_array_r[26]),32);
    bufp->fullIData(oldp+29,(vlSelfRef.tb_cpu__DOT__dut__DOT__rf_inst__DOT__reg_array_r[27]),32);
    bufp->fullIData(oldp+30,(vlSelfRef.tb_cpu__DOT__dut__DOT__rf_inst__DOT__reg_array_r[28]),32);
    bufp->fullIData(oldp+31,(vlSelfRef.tb_cpu__DOT__dut__DOT__rf_inst__DOT__reg_array_r[29]),32);
    bufp->fullIData(oldp+32,(vlSelfRef.tb_cpu__DOT__dut__DOT__rf_inst__DOT__reg_array_r[30]),32);
    bufp->fullIData(oldp+33,(vlSelfRef.tb_cpu__DOT__dut__DOT__rf_inst__DOT__reg_array_r[31]),32);
    bufp->fullIData(oldp+34,(vlSelfRef.tb_cpu__DOT__wdata),32);
    bufp->fullIData(oldp+35,(vlSelfRef.tb_cpu__DOT__dut__DOT__ra_w),32);
    bufp->fullIData(oldp+36,(vlSelfRef.tb_cpu__DOT__dut__DOT__op_b_w),32);
    bufp->fullIData(oldp+37,(vlSelfRef.tb_cpu__DOT__dut__DOT__alu_inst__DOT__result_mux__DOT__res),32);
    bufp->fullBit(oldp+38,(vlSelfRef.tb_cpu__DOT__dut__DOT__pc_en_w));
    bufp->fullIData(oldp+39,((IData)(vlSelfRef.tb_cpu__DOT__dut__DOT__alu_inst__DOT__add_sub_unit__DOT__sum)),32);
    bufp->fullBit(oldp+40,((1U & (IData)((vlSelfRef.tb_cpu__DOT__dut__DOT__alu_inst__DOT__add_sub_unit__DOT__sum 
                                          >> 0x20U)))));
    bufp->fullBit(oldp+41,((0U == (IData)(vlSelfRef.tb_cpu__DOT__dut__DOT__alu_inst__DOT__add_sub_unit__DOT__sum))));
    bufp->fullBit(oldp+42,(vlSelfRef.tb_cpu__DOT__dut__DOT__alu_inst__DOT__comp_unit__DOT__res));
    bufp->fullIData(oldp+43,(vlSelfRef.tb_cpu__DOT__dut__DOT__alu_inst__DOT__comp_unit__DOT__res),32);
    bufp->fullQData(oldp+44,(vlSelfRef.tb_cpu__DOT__dut__DOT__alu_inst__DOT__add_sub_unit__DOT__sum),33);
    bufp->fullBit(oldp+46,((vlSelfRef.tb_cpu__DOT__dut__DOT__op_b_w 
                            >> 0x1fU)));
    bufp->fullBit(oldp+47,((1U & (IData)((vlSelfRef.tb_cpu__DOT__dut__DOT__alu_inst__DOT__add_sub_unit__DOT__sum 
                                          >> 0x1fU)))));
    bufp->fullIData(oldp+48,((vlSelfRef.tb_cpu__DOT__dut__DOT__op_b_w 
                              >> 5U)),27);
    bufp->fullIData(oldp+49,(vlSelfRef.tb_cpu__DOT__rdata),32);
    bufp->fullBit(oldp+50,(vlSelfRef.tb_cpu__DOT__we));
    bufp->fullIData(oldp+51,(vlSelfRef.tb_cpu__DOT__dut__DOT__instruction_w),32);
    bufp->fullBit(oldp+52,(vlSelfRef.tb_cpu__DOT__dut__DOT__branch_op_w));
    bufp->fullIData(oldp+53,(vlSelfRef.tb_cpu__DOT__dut__DOT__imm_w),32);
    bufp->fullBit(oldp+54,(vlSelfRef.tb_cpu__DOT__dut__DOT__ir_en_w));
    bufp->fullBit(oldp+55,(vlSelfRef.tb_cpu__DOT__dut__DOT__pc_add_imm_w));
    bufp->fullBit(oldp+56,(vlSelfRef.tb_cpu__DOT__dut__DOT__cont_pc_en_w));
    bufp->fullBit(oldp+57,(vlSelfRef.tb_cpu__DOT__dut__DOT__pc_sel_alu_w));
    bufp->fullBit(oldp+58,(vlSelfRef.tb_cpu__DOT__dut__DOT__pc_sel_pc_base_w));
    bufp->fullBit(oldp+59,(vlSelfRef.tb_cpu__DOT__dut__DOT__rf_we_w));
    bufp->fullBit(oldp+60,(vlSelfRef.tb_cpu__DOT__dut__DOT__sel_addr_w));
    bufp->fullBit(oldp+61,(vlSelfRef.tb_cpu__DOT__dut__DOT__sel_b_w));
    bufp->fullBit(oldp+62,(vlSelfRef.tb_cpu__DOT__dut__DOT__sel_mem_w));
    bufp->fullBit(oldp+63,(vlSelfRef.tb_cpu__DOT__dut__DOT__sel_pc_w));
    bufp->fullBit(oldp+64,(vlSelfRef.tb_cpu__DOT__dut__DOT__sel_imm_w));
    bufp->fullCData(oldp+65,(vlSelfRef.tb_cpu__DOT__dut__DOT__controller_inst__DOT__alu_op),6);
    bufp->fullBit(oldp+66,(((IData)(vlSelfRef.tb_cpu__DOT__dut__DOT__sel_mem_w) 
                            | (IData)(vlSelfRef.tb_cpu__DOT__dut__DOT__sel_pc_w))));
    bufp->fullBit(oldp+67,((1U & ((IData)(vlSelfRef.tb_cpu__DOT__dut__DOT__controller_inst__DOT__alu_op) 
                                  >> 3U))));
    bufp->fullCData(oldp+68,((7U & (IData)(vlSelfRef.tb_cpu__DOT__dut__DOT__controller_inst__DOT__alu_op))),3);
    bufp->fullCData(oldp+69,((3U & ((IData)(vlSelfRef.tb_cpu__DOT__dut__DOT__controller_inst__DOT__alu_op) 
                                    >> 4U))),2);
    bufp->fullCData(oldp+70,(vlSelfRef.tb_cpu__DOT__dut__DOT__controller_inst__DOT__next_state),4);
    bufp->fullCData(oldp+71,((0x1fU & (vlSelfRef.tb_cpu__DOT__dut__DOT__instruction_w 
                                       >> 0xfU))),5);
    bufp->fullCData(oldp+72,((0x1fU & (vlSelfRef.tb_cpu__DOT__dut__DOT__instruction_w 
                                       >> 0x14U))),5);
    bufp->fullCData(oldp+73,((0x1fU & (vlSelfRef.tb_cpu__DOT__dut__DOT__instruction_w 
                                       >> 7U))),5);
    bufp->fullBit(oldp+74,(vlSelfRef.tb_cpu__DOT__clk));
    bufp->fullBit(oldp+75,(vlSelfRef.tb_cpu__DOT__rst_n));
    bufp->fullIData(oldp+76,(vlSelfRef.tb_cpu__DOT__addr),32);
    bufp->fullSData(oldp+77,((0x7ffU & (vlSelfRef.tb_cpu__DOT__addr 
                                        >> 2U))),11);
    bufp->fullBit(oldp+78,((0x40000U == (vlSelfRef.tb_cpu__DOT__addr 
                                         >> 0xdU))));
    bufp->fullIData(oldp+79,(vlSelfRef.tb_cpu__DOT__errors),32);
    bufp->fullIData(oldp+80,(vlSelfRef.tb_cpu__DOT__i),32);
    bufp->fullIData(oldp+81,(vlSelfRef.tb_cpu__DOT__pc_at_end),32);
    bufp->fullIData(oldp+82,(vlSelfRef.tb_cpu__DOT__dut__DOT__pc_inst__DOT__pc_reg),32);
    bufp->fullIData(oldp+83,(((IData)(vlSelfRef.tb_cpu__DOT__dut__DOT__sel_imm_w)
                               ? vlSelfRef.tb_cpu__DOT__dut__DOT__imm_w
                               : vlSelfRef.tb_cpu__DOT__dut__DOT__alu_inst__DOT__result_mux__DOT__res)),32);
    bufp->fullIData(oldp+84,(((IData)(vlSelfRef.tb_cpu__DOT__dut__DOT__sel_mem_w)
                               ? vlSelfRef.tb_cpu__DOT__rdata
                               : vlSelfRef.tb_cpu__DOT__dut__DOT__pc_inst__DOT__pc_reg)),32);
    bufp->fullIData(oldp+85,((((IData)(vlSelfRef.tb_cpu__DOT__dut__DOT__sel_mem_w) 
                               | (IData)(vlSelfRef.tb_cpu__DOT__dut__DOT__sel_pc_w))
                               ? ((IData)(vlSelfRef.tb_cpu__DOT__dut__DOT__sel_mem_w)
                                   ? vlSelfRef.tb_cpu__DOT__rdata
                                   : vlSelfRef.tb_cpu__DOT__dut__DOT__pc_inst__DOT__pc_reg)
                               : ((IData)(vlSelfRef.tb_cpu__DOT__dut__DOT__sel_imm_w)
                                   ? vlSelfRef.tb_cpu__DOT__dut__DOT__imm_w
                                   : vlSelfRef.tb_cpu__DOT__dut__DOT__alu_inst__DOT__result_mux__DOT__res))),32);
    bufp->fullIData(oldp+86,(vlSelfRef.tb_cpu__DOT__dut__DOT__prev_pc_r),32);
    bufp->fullIData(oldp+87,(((4U == (7U & (IData)(vlSelfRef.tb_cpu__DOT__dut__DOT__controller_inst__DOT__alu_op)))
                               ? (vlSelfRef.tb_cpu__DOT__dut__DOT__ra_w 
                                  ^ vlSelfRef.tb_cpu__DOT__dut__DOT__op_b_w)
                               : ((6U == (7U & (IData)(vlSelfRef.tb_cpu__DOT__dut__DOT__controller_inst__DOT__alu_op)))
                                   ? (vlSelfRef.tb_cpu__DOT__dut__DOT__ra_w 
                                      | vlSelfRef.tb_cpu__DOT__dut__DOT__op_b_w)
                                   : ((7U == (7U & (IData)(vlSelfRef.tb_cpu__DOT__dut__DOT__controller_inst__DOT__alu_op)))
                                       ? (vlSelfRef.tb_cpu__DOT__dut__DOT__ra_w 
                                          & vlSelfRef.tb_cpu__DOT__dut__DOT__op_b_w)
                                       : 0U)))),32);
    bufp->fullIData(oldp+88,(((1U == (7U & (IData)(vlSelfRef.tb_cpu__DOT__dut__DOT__controller_inst__DOT__alu_op)))
                               ? (vlSelfRef.tb_cpu__DOT__dut__DOT__ra_w 
                                  << (0x1fU & vlSelfRef.tb_cpu__DOT__dut__DOT__op_b_w))
                               : ((5U == (7U & (IData)(vlSelfRef.tb_cpu__DOT__dut__DOT__controller_inst__DOT__alu_op)))
                                   ? ((8U & (IData)(vlSelfRef.tb_cpu__DOT__dut__DOT__controller_inst__DOT__alu_op))
                                       ? VL_SHIFTRS_III(32,32,5, vlSelfRef.tb_cpu__DOT__dut__DOT__ra_w, 
                                                        (0x1fU 
                                                         & vlSelfRef.tb_cpu__DOT__dut__DOT__op_b_w))
                                       : (vlSelfRef.tb_cpu__DOT__dut__DOT__ra_w 
                                          >> (0x1fU 
                                              & vlSelfRef.tb_cpu__DOT__dut__DOT__op_b_w)))
                                   : 0U))),32);
}
