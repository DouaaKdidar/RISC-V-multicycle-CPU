// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals
#include "verilated_vcd_c.h"
#include "Vtb_cpu__Syms.h"


void Vtb_cpu___024root__trace_chg_0_sub_0(Vtb_cpu___024root* vlSelf, VerilatedVcd::Buffer* bufp);

void Vtb_cpu___024root__trace_chg_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_cpu___024root__trace_chg_0\n"); );
    // Init
    Vtb_cpu___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtb_cpu___024root*>(voidSelf);
    Vtb_cpu__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    if (VL_UNLIKELY(!vlSymsp->__Vm_activity)) return;
    // Body
    Vtb_cpu___024root__trace_chg_0_sub_0((&vlSymsp->TOP), bufp);
}

void Vtb_cpu___024root__trace_chg_0_sub_0(Vtb_cpu___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_cpu__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_cpu___024root__trace_chg_0_sub_0\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Init
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode + 1);
    // Body
    if (VL_UNLIKELY(((vlSelfRef.__Vm_traceActivity[1U] 
                      | vlSelfRef.__Vm_traceActivity
                      [2U]) | vlSelfRef.__Vm_traceActivity
                     [4U]))) {
        bufp->chgBit(oldp+0,(((0U != (0x1fU & (vlSelfRef.tb_cpu__DOT__dut__DOT__instruction_w 
                                               >> 0xfU))) 
                              & (vlSelfRef.tb_cpu__DOT__dut__DOT__rf_inst__DOT__reg_array_r
                                 [(0x1fU & (vlSelfRef.tb_cpu__DOT__dut__DOT__instruction_w 
                                            >> 0xfU))] 
                                 >> 0x1fU))));
        bufp->chgIData(oldp+1,(vlSelfRef.tb_cpu__DOT__dut__DOT__rf_inst__DOT__reg_array_r[0]),32);
        bufp->chgIData(oldp+2,(vlSelfRef.tb_cpu__DOT__dut__DOT__rf_inst__DOT__reg_array_r[1]),32);
        bufp->chgIData(oldp+3,(vlSelfRef.tb_cpu__DOT__dut__DOT__rf_inst__DOT__reg_array_r[2]),32);
        bufp->chgIData(oldp+4,(vlSelfRef.tb_cpu__DOT__dut__DOT__rf_inst__DOT__reg_array_r[3]),32);
        bufp->chgIData(oldp+5,(vlSelfRef.tb_cpu__DOT__dut__DOT__rf_inst__DOT__reg_array_r[4]),32);
        bufp->chgIData(oldp+6,(vlSelfRef.tb_cpu__DOT__dut__DOT__rf_inst__DOT__reg_array_r[5]),32);
        bufp->chgIData(oldp+7,(vlSelfRef.tb_cpu__DOT__dut__DOT__rf_inst__DOT__reg_array_r[6]),32);
        bufp->chgIData(oldp+8,(vlSelfRef.tb_cpu__DOT__dut__DOT__rf_inst__DOT__reg_array_r[7]),32);
        bufp->chgIData(oldp+9,(vlSelfRef.tb_cpu__DOT__dut__DOT__rf_inst__DOT__reg_array_r[8]),32);
        bufp->chgIData(oldp+10,(vlSelfRef.tb_cpu__DOT__dut__DOT__rf_inst__DOT__reg_array_r[9]),32);
        bufp->chgIData(oldp+11,(vlSelfRef.tb_cpu__DOT__dut__DOT__rf_inst__DOT__reg_array_r[10]),32);
        bufp->chgIData(oldp+12,(vlSelfRef.tb_cpu__DOT__dut__DOT__rf_inst__DOT__reg_array_r[11]),32);
        bufp->chgIData(oldp+13,(vlSelfRef.tb_cpu__DOT__dut__DOT__rf_inst__DOT__reg_array_r[12]),32);
        bufp->chgIData(oldp+14,(vlSelfRef.tb_cpu__DOT__dut__DOT__rf_inst__DOT__reg_array_r[13]),32);
        bufp->chgIData(oldp+15,(vlSelfRef.tb_cpu__DOT__dut__DOT__rf_inst__DOT__reg_array_r[14]),32);
        bufp->chgIData(oldp+16,(vlSelfRef.tb_cpu__DOT__dut__DOT__rf_inst__DOT__reg_array_r[15]),32);
        bufp->chgIData(oldp+17,(vlSelfRef.tb_cpu__DOT__dut__DOT__rf_inst__DOT__reg_array_r[16]),32);
        bufp->chgIData(oldp+18,(vlSelfRef.tb_cpu__DOT__dut__DOT__rf_inst__DOT__reg_array_r[17]),32);
        bufp->chgIData(oldp+19,(vlSelfRef.tb_cpu__DOT__dut__DOT__rf_inst__DOT__reg_array_r[18]),32);
        bufp->chgIData(oldp+20,(vlSelfRef.tb_cpu__DOT__dut__DOT__rf_inst__DOT__reg_array_r[19]),32);
        bufp->chgIData(oldp+21,(vlSelfRef.tb_cpu__DOT__dut__DOT__rf_inst__DOT__reg_array_r[20]),32);
        bufp->chgIData(oldp+22,(vlSelfRef.tb_cpu__DOT__dut__DOT__rf_inst__DOT__reg_array_r[21]),32);
        bufp->chgIData(oldp+23,(vlSelfRef.tb_cpu__DOT__dut__DOT__rf_inst__DOT__reg_array_r[22]),32);
        bufp->chgIData(oldp+24,(vlSelfRef.tb_cpu__DOT__dut__DOT__rf_inst__DOT__reg_array_r[23]),32);
        bufp->chgIData(oldp+25,(vlSelfRef.tb_cpu__DOT__dut__DOT__rf_inst__DOT__reg_array_r[24]),32);
        bufp->chgIData(oldp+26,(vlSelfRef.tb_cpu__DOT__dut__DOT__rf_inst__DOT__reg_array_r[25]),32);
        bufp->chgIData(oldp+27,(vlSelfRef.tb_cpu__DOT__dut__DOT__rf_inst__DOT__reg_array_r[26]),32);
        bufp->chgIData(oldp+28,(vlSelfRef.tb_cpu__DOT__dut__DOT__rf_inst__DOT__reg_array_r[27]),32);
        bufp->chgIData(oldp+29,(vlSelfRef.tb_cpu__DOT__dut__DOT__rf_inst__DOT__reg_array_r[28]),32);
        bufp->chgIData(oldp+30,(vlSelfRef.tb_cpu__DOT__dut__DOT__rf_inst__DOT__reg_array_r[29]),32);
        bufp->chgIData(oldp+31,(vlSelfRef.tb_cpu__DOT__dut__DOT__rf_inst__DOT__reg_array_r[30]),32);
        bufp->chgIData(oldp+32,(vlSelfRef.tb_cpu__DOT__dut__DOT__rf_inst__DOT__reg_array_r[31]),32);
    }
    if (VL_UNLIKELY((vlSelfRef.__Vm_traceActivity[3U] 
                     | vlSelfRef.__Vm_traceActivity
                     [5U]))) {
        bufp->chgIData(oldp+33,(vlSelfRef.tb_cpu__DOT__wdata),32);
        bufp->chgIData(oldp+34,(vlSelfRef.tb_cpu__DOT__dut__DOT__ra_w),32);
        bufp->chgIData(oldp+35,(vlSelfRef.tb_cpu__DOT__dut__DOT__op_b_w),32);
        bufp->chgIData(oldp+36,(vlSelfRef.tb_cpu__DOT__dut__DOT__alu_inst__DOT__result_mux__DOT__res),32);
        bufp->chgBit(oldp+37,(vlSelfRef.tb_cpu__DOT__dut__DOT__pc_en_w));
        bufp->chgIData(oldp+38,((IData)(vlSelfRef.tb_cpu__DOT__dut__DOT__alu_inst__DOT__add_sub_unit__DOT__sum)),32);
        bufp->chgBit(oldp+39,((1U & (IData)((vlSelfRef.tb_cpu__DOT__dut__DOT__alu_inst__DOT__add_sub_unit__DOT__sum 
                                             >> 0x20U)))));
        bufp->chgBit(oldp+40,((0U == (IData)(vlSelfRef.tb_cpu__DOT__dut__DOT__alu_inst__DOT__add_sub_unit__DOT__sum))));
        bufp->chgBit(oldp+41,(vlSelfRef.tb_cpu__DOT__dut__DOT__alu_inst__DOT__comp_unit__DOT__res));
        bufp->chgIData(oldp+42,(vlSelfRef.tb_cpu__DOT__dut__DOT__alu_inst__DOT__comp_unit__DOT__res),32);
        bufp->chgQData(oldp+43,(vlSelfRef.tb_cpu__DOT__dut__DOT__alu_inst__DOT__add_sub_unit__DOT__sum),33);
        bufp->chgBit(oldp+45,((vlSelfRef.tb_cpu__DOT__dut__DOT__op_b_w 
                               >> 0x1fU)));
        bufp->chgBit(oldp+46,((1U & (IData)((vlSelfRef.tb_cpu__DOT__dut__DOT__alu_inst__DOT__add_sub_unit__DOT__sum 
                                             >> 0x1fU)))));
        bufp->chgIData(oldp+47,((vlSelfRef.tb_cpu__DOT__dut__DOT__op_b_w 
                                 >> 5U)),27);
    }
    if (VL_UNLIKELY(vlSelfRef.__Vm_traceActivity[4U])) {
        bufp->chgIData(oldp+48,(vlSelfRef.tb_cpu__DOT__rdata),32);
        bufp->chgBit(oldp+49,(vlSelfRef.tb_cpu__DOT__we));
        bufp->chgIData(oldp+50,(vlSelfRef.tb_cpu__DOT__dut__DOT__instruction_w),32);
        bufp->chgBit(oldp+51,(vlSelfRef.tb_cpu__DOT__dut__DOT__branch_op_w));
        bufp->chgIData(oldp+52,(vlSelfRef.tb_cpu__DOT__dut__DOT__imm_w),32);
        bufp->chgBit(oldp+53,(vlSelfRef.tb_cpu__DOT__dut__DOT__ir_en_w));
        bufp->chgBit(oldp+54,(vlSelfRef.tb_cpu__DOT__dut__DOT__pc_add_imm_w));
        bufp->chgBit(oldp+55,(vlSelfRef.tb_cpu__DOT__dut__DOT__cont_pc_en_w));
        bufp->chgBit(oldp+56,(vlSelfRef.tb_cpu__DOT__dut__DOT__pc_sel_alu_w));
        bufp->chgBit(oldp+57,(vlSelfRef.tb_cpu__DOT__dut__DOT__pc_sel_pc_base_w));
        bufp->chgBit(oldp+58,(vlSelfRef.tb_cpu__DOT__dut__DOT__rf_we_w));
        bufp->chgBit(oldp+59,(vlSelfRef.tb_cpu__DOT__dut__DOT__sel_addr_w));
        bufp->chgBit(oldp+60,(vlSelfRef.tb_cpu__DOT__dut__DOT__sel_b_w));
        bufp->chgBit(oldp+61,(vlSelfRef.tb_cpu__DOT__dut__DOT__sel_mem_w));
        bufp->chgBit(oldp+62,(vlSelfRef.tb_cpu__DOT__dut__DOT__sel_pc_w));
        bufp->chgBit(oldp+63,(vlSelfRef.tb_cpu__DOT__dut__DOT__sel_imm_w));
        bufp->chgCData(oldp+64,(vlSelfRef.tb_cpu__DOT__dut__DOT__controller_inst__DOT__alu_op),6);
        bufp->chgBit(oldp+65,(((IData)(vlSelfRef.tb_cpu__DOT__dut__DOT__sel_mem_w) 
                               | (IData)(vlSelfRef.tb_cpu__DOT__dut__DOT__sel_pc_w))));
        bufp->chgBit(oldp+66,((1U & ((IData)(vlSelfRef.tb_cpu__DOT__dut__DOT__controller_inst__DOT__alu_op) 
                                     >> 3U))));
        bufp->chgCData(oldp+67,((7U & (IData)(vlSelfRef.tb_cpu__DOT__dut__DOT__controller_inst__DOT__alu_op))),3);
        bufp->chgCData(oldp+68,((3U & ((IData)(vlSelfRef.tb_cpu__DOT__dut__DOT__controller_inst__DOT__alu_op) 
                                       >> 4U))),2);
        bufp->chgCData(oldp+69,(vlSelfRef.tb_cpu__DOT__dut__DOT__controller_inst__DOT__next_state),4);
        bufp->chgCData(oldp+70,((0x1fU & (vlSelfRef.tb_cpu__DOT__dut__DOT__instruction_w 
                                          >> 0xfU))),5);
        bufp->chgCData(oldp+71,((0x1fU & (vlSelfRef.tb_cpu__DOT__dut__DOT__instruction_w 
                                          >> 0x14U))),5);
        bufp->chgCData(oldp+72,((0x1fU & (vlSelfRef.tb_cpu__DOT__dut__DOT__instruction_w 
                                          >> 7U))),5);
    }
    bufp->chgBit(oldp+73,(vlSelfRef.tb_cpu__DOT__clk));
    bufp->chgBit(oldp+74,(vlSelfRef.tb_cpu__DOT__rst_n));
    bufp->chgIData(oldp+75,(vlSelfRef.tb_cpu__DOT__addr),32);
    bufp->chgSData(oldp+76,((0x7ffU & (vlSelfRef.tb_cpu__DOT__addr 
                                       >> 2U))),11);
    bufp->chgBit(oldp+77,((0x40000U == (vlSelfRef.tb_cpu__DOT__addr 
                                        >> 0xdU))));
    bufp->chgIData(oldp+78,(vlSelfRef.tb_cpu__DOT__errors),32);
    bufp->chgIData(oldp+79,(vlSelfRef.tb_cpu__DOT__i),32);
    bufp->chgIData(oldp+80,(vlSelfRef.tb_cpu__DOT__pc_at_end),32);
    bufp->chgIData(oldp+81,(vlSelfRef.tb_cpu__DOT__dut__DOT__pc_inst__DOT__pc_reg),32);
    bufp->chgIData(oldp+82,(((IData)(vlSelfRef.tb_cpu__DOT__dut__DOT__sel_imm_w)
                              ? vlSelfRef.tb_cpu__DOT__dut__DOT__imm_w
                              : vlSelfRef.tb_cpu__DOT__dut__DOT__alu_inst__DOT__result_mux__DOT__res)),32);
    bufp->chgIData(oldp+83,(((IData)(vlSelfRef.tb_cpu__DOT__dut__DOT__sel_mem_w)
                              ? vlSelfRef.tb_cpu__DOT__rdata
                              : vlSelfRef.tb_cpu__DOT__dut__DOT__pc_inst__DOT__pc_reg)),32);
    bufp->chgIData(oldp+84,((((IData)(vlSelfRef.tb_cpu__DOT__dut__DOT__sel_mem_w) 
                              | (IData)(vlSelfRef.tb_cpu__DOT__dut__DOT__sel_pc_w))
                              ? ((IData)(vlSelfRef.tb_cpu__DOT__dut__DOT__sel_mem_w)
                                  ? vlSelfRef.tb_cpu__DOT__rdata
                                  : vlSelfRef.tb_cpu__DOT__dut__DOT__pc_inst__DOT__pc_reg)
                              : ((IData)(vlSelfRef.tb_cpu__DOT__dut__DOT__sel_imm_w)
                                  ? vlSelfRef.tb_cpu__DOT__dut__DOT__imm_w
                                  : vlSelfRef.tb_cpu__DOT__dut__DOT__alu_inst__DOT__result_mux__DOT__res))),32);
    bufp->chgIData(oldp+85,(vlSelfRef.tb_cpu__DOT__dut__DOT__prev_pc_r),32);
    bufp->chgIData(oldp+86,(((4U == (7U & (IData)(vlSelfRef.tb_cpu__DOT__dut__DOT__controller_inst__DOT__alu_op)))
                              ? (vlSelfRef.tb_cpu__DOT__dut__DOT__ra_w 
                                 ^ vlSelfRef.tb_cpu__DOT__dut__DOT__op_b_w)
                              : ((6U == (7U & (IData)(vlSelfRef.tb_cpu__DOT__dut__DOT__controller_inst__DOT__alu_op)))
                                  ? (vlSelfRef.tb_cpu__DOT__dut__DOT__ra_w 
                                     | vlSelfRef.tb_cpu__DOT__dut__DOT__op_b_w)
                                  : ((7U == (7U & (IData)(vlSelfRef.tb_cpu__DOT__dut__DOT__controller_inst__DOT__alu_op)))
                                      ? (vlSelfRef.tb_cpu__DOT__dut__DOT__ra_w 
                                         & vlSelfRef.tb_cpu__DOT__dut__DOT__op_b_w)
                                      : 0U)))),32);
    bufp->chgIData(oldp+87,(((1U == (7U & (IData)(vlSelfRef.tb_cpu__DOT__dut__DOT__controller_inst__DOT__alu_op)))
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

void Vtb_cpu___024root__trace_cleanup(void* voidSelf, VerilatedVcd* /*unused*/) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_cpu___024root__trace_cleanup\n"); );
    // Init
    Vtb_cpu___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtb_cpu___024root*>(voidSelf);
    Vtb_cpu__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    // Body
    vlSymsp->__Vm_activity = false;
    vlSymsp->TOP.__Vm_traceActivity[0U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[1U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[2U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[3U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[4U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[5U] = 0U;
}
