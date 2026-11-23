// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals
#include "verilated_vcd_c.h"
#include "Vtb_controller__Syms.h"


void Vtb_controller___024root__trace_chg_0_sub_0(Vtb_controller___024root* vlSelf, VerilatedVcd::Buffer* bufp);

void Vtb_controller___024root__trace_chg_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_controller___024root__trace_chg_0\n"); );
    // Init
    Vtb_controller___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtb_controller___024root*>(voidSelf);
    Vtb_controller__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    if (VL_UNLIKELY(!vlSymsp->__Vm_activity)) return;
    // Body
    Vtb_controller___024root__trace_chg_0_sub_0((&vlSymsp->TOP), bufp);
}

void Vtb_controller___024root__trace_chg_0_sub_0(Vtb_controller___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_controller__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_controller___024root__trace_chg_0_sub_0\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Init
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode + 1);
    // Body
    if (VL_UNLIKELY(vlSelfRef.__Vm_traceActivity[1U])) {
        bufp->chgBit(oldp+0,(vlSelfRef.tb_controller__DOT__branch_op));
        bufp->chgBit(oldp+1,(vlSelfRef.tb_controller__DOT__ir_en));
        bufp->chgBit(oldp+2,(vlSelfRef.tb_controller__DOT__pc_add_imm));
        bufp->chgBit(oldp+3,(vlSelfRef.tb_controller__DOT__pc_en));
        bufp->chgBit(oldp+4,(vlSelfRef.tb_controller__DOT__pc_sel_alu));
        bufp->chgBit(oldp+5,(vlSelfRef.tb_controller__DOT__pc_sel_pc_base));
        bufp->chgBit(oldp+6,(vlSelfRef.tb_controller__DOT__rf_we));
        bufp->chgBit(oldp+7,(vlSelfRef.tb_controller__DOT__sel_addr));
        bufp->chgBit(oldp+8,(vlSelfRef.tb_controller__DOT__sel_b));
        bufp->chgBit(oldp+9,(vlSelfRef.tb_controller__DOT__sel_mem));
        bufp->chgBit(oldp+10,(vlSelfRef.tb_controller__DOT__sel_pc));
        bufp->chgBit(oldp+11,(vlSelfRef.tb_controller__DOT__sel_imm));
        bufp->chgBit(oldp+12,(vlSelfRef.tb_controller__DOT__we));
        bufp->chgSData(oldp+13,((((IData)(vlSelfRef.tb_controller__DOT__branch_op) 
                                  << 0xcU) | (((IData)(vlSelfRef.tb_controller__DOT__ir_en) 
                                               << 0xbU) 
                                              | (((IData)(vlSelfRef.tb_controller__DOT__pc_add_imm) 
                                                  << 0xaU) 
                                                 | (((IData)(vlSelfRef.tb_controller__DOT__pc_en) 
                                                     << 9U) 
                                                    | (((IData)(vlSelfRef.tb_controller__DOT__pc_sel_alu) 
                                                        << 8U) 
                                                       | (((IData)(vlSelfRef.tb_controller__DOT__pc_sel_pc_base) 
                                                           << 7U) 
                                                          | (((IData)(vlSelfRef.tb_controller__DOT__rf_we) 
                                                              << 6U) 
                                                             | (((IData)(vlSelfRef.tb_controller__DOT__sel_addr) 
                                                                 << 5U) 
                                                                | (((IData)(vlSelfRef.tb_controller__DOT__sel_b) 
                                                                    << 4U) 
                                                                   | (((IData)(vlSelfRef.tb_controller__DOT__sel_mem) 
                                                                       << 3U) 
                                                                      | (((IData)(vlSelfRef.tb_controller__DOT__sel_pc) 
                                                                          << 2U) 
                                                                         | (((IData)(vlSelfRef.tb_controller__DOT__sel_imm) 
                                                                             << 1U) 
                                                                            | (IData)(vlSelfRef.tb_controller__DOT__we)))))))))))))),13);
        bufp->chgCData(oldp+14,(vlSelfRef.tb_controller__DOT__uut__DOT__next_state),4);
    }
    bufp->chgBit(oldp+15,(vlSelfRef.tb_controller__DOT__clk));
    bufp->chgBit(oldp+16,(vlSelfRef.tb_controller__DOT__rst_n));
    bufp->chgIData(oldp+17,(vlSelfRef.tb_controller__DOT__instr),32);
    bufp->chgIData(oldp+18,(vlSelfRef.tb_controller__DOT__imm),32);
    bufp->chgCData(oldp+19,(vlSelfRef.tb_controller__DOT__uut__DOT__alu_op),6);
    bufp->chgIData(oldp+20,(vlSelfRef.tb_controller__DOT__errors),32);
    bufp->chgIData(oldp+21,(vlSelfRef.tb_controller__DOT__b),32);
}

void Vtb_controller___024root__trace_cleanup(void* voidSelf, VerilatedVcd* /*unused*/) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_controller___024root__trace_cleanup\n"); );
    // Init
    Vtb_controller___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtb_controller___024root*>(voidSelf);
    Vtb_controller__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    // Body
    vlSymsp->__Vm_activity = false;
    vlSymsp->TOP.__Vm_traceActivity[0U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[1U] = 0U;
}
