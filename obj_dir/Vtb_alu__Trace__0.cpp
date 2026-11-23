// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals
#include "verilated_vcd_c.h"
#include "Vtb_alu__Syms.h"


void Vtb_alu___024root__trace_chg_0_sub_0(Vtb_alu___024root* vlSelf, VerilatedVcd::Buffer* bufp);

void Vtb_alu___024root__trace_chg_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_alu___024root__trace_chg_0\n"); );
    // Init
    Vtb_alu___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtb_alu___024root*>(voidSelf);
    Vtb_alu__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    if (VL_UNLIKELY(!vlSymsp->__Vm_activity)) return;
    // Body
    Vtb_alu___024root__trace_chg_0_sub_0((&vlSymsp->TOP), bufp);
}

void Vtb_alu___024root__trace_chg_0_sub_0(Vtb_alu___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_alu__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_alu___024root__trace_chg_0_sub_0\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Init
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode + 1);
    // Body
    if (VL_UNLIKELY((vlSelfRef.__Vm_traceActivity[1U] 
                     | vlSelfRef.__Vm_traceActivity
                     [2U]))) {
        bufp->chgIData(oldp+0,(vlSelfRef.tb_alu__DOT__a_i),32);
        bufp->chgIData(oldp+1,(vlSelfRef.tb_alu__DOT__b_i),32);
        bufp->chgCData(oldp+2,(vlSelfRef.tb_alu__DOT__op_i),6);
        bufp->chgBit(oldp+3,(vlSelfRef.tb_alu__DOT__test_failed));
        bufp->chgIData(oldp+4,(vlSelfRef.tb_alu__DOT__test_case),32);
        bufp->chgIData(oldp+5,(vlSelfRef.tb_alu__DOT__opcode),32);
        bufp->chgIData(oldp+6,(vlSelfRef.tb_alu__DOT__op_a),32);
        bufp->chgIData(oldp+7,(vlSelfRef.tb_alu__DOT__op_b),32);
        bufp->chgIData(oldp+8,(vlSelfRef.tb_alu__DOT__op_low_b),32);
        bufp->chgBit(oldp+9,((1U & ((IData)(vlSelfRef.tb_alu__DOT__op_i) 
                                    >> 3U))));
        bufp->chgIData(oldp+10,(((4U == (7U & (IData)(vlSelfRef.tb_alu__DOT__op_i)))
                                  ? (vlSelfRef.tb_alu__DOT__a_i 
                                     ^ vlSelfRef.tb_alu__DOT__b_i)
                                  : ((6U == (7U & (IData)(vlSelfRef.tb_alu__DOT__op_i)))
                                      ? (vlSelfRef.tb_alu__DOT__a_i 
                                         | vlSelfRef.tb_alu__DOT__b_i)
                                      : ((7U == (7U 
                                                 & (IData)(vlSelfRef.tb_alu__DOT__op_i)))
                                          ? (vlSelfRef.tb_alu__DOT__a_i 
                                             & vlSelfRef.tb_alu__DOT__b_i)
                                          : 0U)))),32);
        bufp->chgIData(oldp+11,(((1U == (7U & (IData)(vlSelfRef.tb_alu__DOT__op_i)))
                                  ? (vlSelfRef.tb_alu__DOT__a_i 
                                     << (0x1fU & vlSelfRef.tb_alu__DOT__b_i))
                                  : ((5U == (7U & (IData)(vlSelfRef.tb_alu__DOT__op_i)))
                                      ? ((8U & (IData)(vlSelfRef.tb_alu__DOT__op_i))
                                          ? VL_SHIFTRS_III(32,32,5, vlSelfRef.tb_alu__DOT__a_i, 
                                                           (0x1fU 
                                                            & vlSelfRef.tb_alu__DOT__b_i))
                                          : (vlSelfRef.tb_alu__DOT__a_i 
                                             >> (0x1fU 
                                                 & vlSelfRef.tb_alu__DOT__b_i)))
                                      : 0U))),32);
        bufp->chgBit(oldp+12,((vlSelfRef.tb_alu__DOT__a_i 
                               >> 0x1fU)));
        bufp->chgBit(oldp+13,((vlSelfRef.tb_alu__DOT__b_i 
                               >> 0x1fU)));
        bufp->chgCData(oldp+14,((7U & (IData)(vlSelfRef.tb_alu__DOT__op_i))),3);
        bufp->chgCData(oldp+15,((3U & ((IData)(vlSelfRef.tb_alu__DOT__op_i) 
                                       >> 4U))),2);
        bufp->chgIData(oldp+16,((vlSelfRef.tb_alu__DOT__b_i 
                                 >> 5U)),27);
    }
    if (VL_UNLIKELY((vlSelfRef.__Vm_traceActivity[3U] 
                     | vlSelfRef.__Vm_traceActivity
                     [4U]))) {
        bufp->chgIData(oldp+17,((IData)(vlSelfRef.tb_alu__DOT__uut__DOT__add_sub_unit__DOT__sum)),32);
        bufp->chgBit(oldp+18,((1U & (IData)((vlSelfRef.tb_alu__DOT__uut__DOT__add_sub_unit__DOT__sum 
                                             >> 0x20U)))));
        bufp->chgBit(oldp+19,((0U == (IData)(vlSelfRef.tb_alu__DOT__uut__DOT__add_sub_unit__DOT__sum))));
        bufp->chgBit(oldp+20,(vlSelfRef.tb_alu__DOT__uut__DOT__comp_unit__DOT__res));
        bufp->chgIData(oldp+21,(vlSelfRef.tb_alu__DOT__uut__DOT__comp_unit__DOT__res),32);
        bufp->chgQData(oldp+22,(vlSelfRef.tb_alu__DOT__uut__DOT__add_sub_unit__DOT__sum),33);
        bufp->chgBit(oldp+24,((1U & (IData)((vlSelfRef.tb_alu__DOT__uut__DOT__add_sub_unit__DOT__sum 
                                             >> 0x1fU)))));
    }
    bufp->chgIData(oldp+25,(((0x20U & (IData)(vlSelfRef.tb_alu__DOT__op_i))
                              ? ((0x10U & (IData)(vlSelfRef.tb_alu__DOT__op_i))
                                  ? ((1U == (7U & (IData)(vlSelfRef.tb_alu__DOT__op_i)))
                                      ? (vlSelfRef.tb_alu__DOT__a_i 
                                         << (0x1fU 
                                             & vlSelfRef.tb_alu__DOT__b_i))
                                      : ((5U == (7U 
                                                 & (IData)(vlSelfRef.tb_alu__DOT__op_i)))
                                          ? ((8U & (IData)(vlSelfRef.tb_alu__DOT__op_i))
                                              ? VL_SHIFTRS_III(32,32,5, vlSelfRef.tb_alu__DOT__a_i, 
                                                               (0x1fU 
                                                                & vlSelfRef.tb_alu__DOT__b_i))
                                              : (vlSelfRef.tb_alu__DOT__a_i 
                                                 >> 
                                                 (0x1fU 
                                                  & vlSelfRef.tb_alu__DOT__b_i)))
                                          : 0U)) : 
                                 ((4U == (7U & (IData)(vlSelfRef.tb_alu__DOT__op_i)))
                                   ? (vlSelfRef.tb_alu__DOT__a_i 
                                      ^ vlSelfRef.tb_alu__DOT__b_i)
                                   : ((6U == (7U & (IData)(vlSelfRef.tb_alu__DOT__op_i)))
                                       ? (vlSelfRef.tb_alu__DOT__a_i 
                                          | vlSelfRef.tb_alu__DOT__b_i)
                                       : ((7U == (7U 
                                                  & (IData)(vlSelfRef.tb_alu__DOT__op_i)))
                                           ? (vlSelfRef.tb_alu__DOT__a_i 
                                              & vlSelfRef.tb_alu__DOT__b_i)
                                           : 0U))))
                              : ((0x10U & (IData)(vlSelfRef.tb_alu__DOT__op_i))
                                  ? (IData)(vlSelfRef.tb_alu__DOT__uut__DOT__comp_unit__DOT__res)
                                  : (IData)(vlSelfRef.tb_alu__DOT__uut__DOT__add_sub_unit__DOT__sum)))),32);
}

void Vtb_alu___024root__trace_cleanup(void* voidSelf, VerilatedVcd* /*unused*/) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_alu___024root__trace_cleanup\n"); );
    // Init
    Vtb_alu___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtb_alu___024root*>(voidSelf);
    Vtb_alu__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    // Body
    vlSymsp->__Vm_activity = false;
    vlSymsp->TOP.__Vm_traceActivity[0U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[1U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[2U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[3U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[4U] = 0U;
}
