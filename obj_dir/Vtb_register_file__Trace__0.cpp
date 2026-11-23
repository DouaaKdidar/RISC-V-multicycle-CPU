// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals
#include "verilated_vcd_c.h"
#include "Vtb_register_file__Syms.h"


void Vtb_register_file___024root__trace_chg_0_sub_0(Vtb_register_file___024root* vlSelf, VerilatedVcd::Buffer* bufp);

void Vtb_register_file___024root__trace_chg_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_register_file___024root__trace_chg_0\n"); );
    // Init
    Vtb_register_file___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtb_register_file___024root*>(voidSelf);
    Vtb_register_file__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    if (VL_UNLIKELY(!vlSymsp->__Vm_activity)) return;
    // Body
    Vtb_register_file___024root__trace_chg_0_sub_0((&vlSymsp->TOP), bufp);
}

void Vtb_register_file___024root__trace_chg_0_sub_0(Vtb_register_file___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_register_file__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_register_file___024root__trace_chg_0_sub_0\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Init
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode + 1);
    // Body
    if (VL_UNLIKELY((vlSelfRef.__Vm_traceActivity[1U] 
                     | vlSelfRef.__Vm_traceActivity
                     [2U]))) {
        bufp->chgCData(oldp+0,(vlSelfRef.tb_register_file__DOT__aa),5);
        bufp->chgCData(oldp+1,(vlSelfRef.tb_register_file__DOT__ab),5);
        bufp->chgCData(oldp+2,(vlSelfRef.tb_register_file__DOT__aw),5);
        bufp->chgBit(oldp+3,(vlSelfRef.tb_register_file__DOT__wren));
        bufp->chgIData(oldp+4,(vlSelfRef.tb_register_file__DOT__wrdata),32);
        bufp->chgIData(oldp+5,(vlSelfRef.tb_register_file__DOT__errors),32);
        bufp->chgIData(oldp+6,(vlSelfRef.tb_register_file__DOT__i),32);
    }
    if (VL_UNLIKELY(vlSelfRef.__Vm_traceActivity[3U])) {
        bufp->chgIData(oldp+7,(vlSelfRef.tb_register_file__DOT__uut__DOT__reg_array_r[0]),32);
        bufp->chgIData(oldp+8,(vlSelfRef.tb_register_file__DOT__uut__DOT__reg_array_r[1]),32);
        bufp->chgIData(oldp+9,(vlSelfRef.tb_register_file__DOT__uut__DOT__reg_array_r[2]),32);
        bufp->chgIData(oldp+10,(vlSelfRef.tb_register_file__DOT__uut__DOT__reg_array_r[3]),32);
        bufp->chgIData(oldp+11,(vlSelfRef.tb_register_file__DOT__uut__DOT__reg_array_r[4]),32);
        bufp->chgIData(oldp+12,(vlSelfRef.tb_register_file__DOT__uut__DOT__reg_array_r[5]),32);
        bufp->chgIData(oldp+13,(vlSelfRef.tb_register_file__DOT__uut__DOT__reg_array_r[6]),32);
        bufp->chgIData(oldp+14,(vlSelfRef.tb_register_file__DOT__uut__DOT__reg_array_r[7]),32);
        bufp->chgIData(oldp+15,(vlSelfRef.tb_register_file__DOT__uut__DOT__reg_array_r[8]),32);
        bufp->chgIData(oldp+16,(vlSelfRef.tb_register_file__DOT__uut__DOT__reg_array_r[9]),32);
        bufp->chgIData(oldp+17,(vlSelfRef.tb_register_file__DOT__uut__DOT__reg_array_r[10]),32);
        bufp->chgIData(oldp+18,(vlSelfRef.tb_register_file__DOT__uut__DOT__reg_array_r[11]),32);
        bufp->chgIData(oldp+19,(vlSelfRef.tb_register_file__DOT__uut__DOT__reg_array_r[12]),32);
        bufp->chgIData(oldp+20,(vlSelfRef.tb_register_file__DOT__uut__DOT__reg_array_r[13]),32);
        bufp->chgIData(oldp+21,(vlSelfRef.tb_register_file__DOT__uut__DOT__reg_array_r[14]),32);
        bufp->chgIData(oldp+22,(vlSelfRef.tb_register_file__DOT__uut__DOT__reg_array_r[15]),32);
        bufp->chgIData(oldp+23,(vlSelfRef.tb_register_file__DOT__uut__DOT__reg_array_r[16]),32);
        bufp->chgIData(oldp+24,(vlSelfRef.tb_register_file__DOT__uut__DOT__reg_array_r[17]),32);
        bufp->chgIData(oldp+25,(vlSelfRef.tb_register_file__DOT__uut__DOT__reg_array_r[18]),32);
        bufp->chgIData(oldp+26,(vlSelfRef.tb_register_file__DOT__uut__DOT__reg_array_r[19]),32);
        bufp->chgIData(oldp+27,(vlSelfRef.tb_register_file__DOT__uut__DOT__reg_array_r[20]),32);
        bufp->chgIData(oldp+28,(vlSelfRef.tb_register_file__DOT__uut__DOT__reg_array_r[21]),32);
        bufp->chgIData(oldp+29,(vlSelfRef.tb_register_file__DOT__uut__DOT__reg_array_r[22]),32);
        bufp->chgIData(oldp+30,(vlSelfRef.tb_register_file__DOT__uut__DOT__reg_array_r[23]),32);
        bufp->chgIData(oldp+31,(vlSelfRef.tb_register_file__DOT__uut__DOT__reg_array_r[24]),32);
        bufp->chgIData(oldp+32,(vlSelfRef.tb_register_file__DOT__uut__DOT__reg_array_r[25]),32);
        bufp->chgIData(oldp+33,(vlSelfRef.tb_register_file__DOT__uut__DOT__reg_array_r[26]),32);
        bufp->chgIData(oldp+34,(vlSelfRef.tb_register_file__DOT__uut__DOT__reg_array_r[27]),32);
        bufp->chgIData(oldp+35,(vlSelfRef.tb_register_file__DOT__uut__DOT__reg_array_r[28]),32);
        bufp->chgIData(oldp+36,(vlSelfRef.tb_register_file__DOT__uut__DOT__reg_array_r[29]),32);
        bufp->chgIData(oldp+37,(vlSelfRef.tb_register_file__DOT__uut__DOT__reg_array_r[30]),32);
        bufp->chgIData(oldp+38,(vlSelfRef.tb_register_file__DOT__uut__DOT__reg_array_r[31]),32);
    }
    bufp->chgBit(oldp+39,(vlSelfRef.tb_register_file__DOT__clk));
    bufp->chgIData(oldp+40,(((0U == (IData)(vlSelfRef.tb_register_file__DOT__aa))
                              ? 0U : vlSelfRef.tb_register_file__DOT__uut__DOT__reg_array_r
                             [vlSelfRef.tb_register_file__DOT__aa])),32);
    bufp->chgIData(oldp+41,(((0U == (IData)(vlSelfRef.tb_register_file__DOT__ab))
                              ? 0U : vlSelfRef.tb_register_file__DOT__uut__DOT__reg_array_r
                             [vlSelfRef.tb_register_file__DOT__ab])),32);
}

void Vtb_register_file___024root__trace_cleanup(void* voidSelf, VerilatedVcd* /*unused*/) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_register_file___024root__trace_cleanup\n"); );
    // Init
    Vtb_register_file___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtb_register_file___024root*>(voidSelf);
    Vtb_register_file__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    // Body
    vlSymsp->__Vm_activity = false;
    vlSymsp->TOP.__Vm_traceActivity[0U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[1U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[2U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[3U] = 0U;
}
