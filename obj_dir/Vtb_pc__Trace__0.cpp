// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals
#include "verilated_vcd_c.h"
#include "Vtb_pc__Syms.h"


void Vtb_pc___024root__trace_chg_0_sub_0(Vtb_pc___024root* vlSelf, VerilatedVcd::Buffer* bufp);

void Vtb_pc___024root__trace_chg_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_pc___024root__trace_chg_0\n"); );
    // Init
    Vtb_pc___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtb_pc___024root*>(voidSelf);
    Vtb_pc__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    if (VL_UNLIKELY(!vlSymsp->__Vm_activity)) return;
    // Body
    Vtb_pc___024root__trace_chg_0_sub_0((&vlSymsp->TOP), bufp);
}

void Vtb_pc___024root__trace_chg_0_sub_0(Vtb_pc___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_pc__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_pc___024root__trace_chg_0_sub_0\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Init
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode + 1);
    // Body
    if (VL_UNLIKELY((vlSelfRef.__Vm_traceActivity[1U] 
                     | vlSelfRef.__Vm_traceActivity
                     [2U]))) {
        bufp->chgBit(oldp+0,(vlSelfRef.tb_pc__DOT__rst_n));
        bufp->chgBit(oldp+1,(vlSelfRef.tb_pc__DOT__en));
        bufp->chgBit(oldp+2,(vlSelfRef.tb_pc__DOT__sel_alu));
        bufp->chgBit(oldp+3,(vlSelfRef.tb_pc__DOT__sel_pc_base));
        bufp->chgBit(oldp+4,(vlSelfRef.tb_pc__DOT__add_imm));
        bufp->chgIData(oldp+5,(vlSelfRef.tb_pc__DOT__imm),32);
        bufp->chgIData(oldp+6,(vlSelfRef.tb_pc__DOT__alu),32);
        bufp->chgIData(oldp+7,(vlSelfRef.tb_pc__DOT__errors),32);
    }
    bufp->chgBit(oldp+8,(vlSelfRef.tb_pc__DOT__clk));
    bufp->chgIData(oldp+9,(vlSelfRef.tb_pc__DOT__uut__DOT__pc_reg),32);
}

void Vtb_pc___024root__trace_cleanup(void* voidSelf, VerilatedVcd* /*unused*/) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_pc___024root__trace_cleanup\n"); );
    // Init
    Vtb_pc___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtb_pc___024root*>(voidSelf);
    Vtb_pc__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    // Body
    vlSymsp->__Vm_activity = false;
    vlSymsp->TOP.__Vm_traceActivity[0U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[1U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[2U] = 0U;
}
