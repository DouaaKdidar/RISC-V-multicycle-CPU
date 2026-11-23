// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_pc.h for the primary calling header

#include "Vtb_pc__pch.h"
#include "Vtb_pc___024root.h"

VL_ATTR_COLD void Vtb_pc___024root___eval_static(Vtb_pc___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_pc__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_pc___024root___eval_static\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
}

VL_ATTR_COLD void Vtb_pc___024root___eval_initial__TOP(Vtb_pc___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_pc__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_pc___024root___eval_initial__TOP\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.tb_pc__DOT__clk = 0U;
}

VL_ATTR_COLD void Vtb_pc___024root___eval_final(Vtb_pc___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_pc__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_pc___024root___eval_final\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
}

VL_ATTR_COLD void Vtb_pc___024root___eval_settle(Vtb_pc___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_pc__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_pc___024root___eval_settle\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_pc___024root___dump_triggers__act(Vtb_pc___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_pc__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_pc___024root___dump_triggers__act\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1U & (~ vlSelfRef.__VactTriggered.any()))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelfRef.__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 0 is active: @(posedge tb_pc.clk)\n");
    }
    if ((2ULL & vlSelfRef.__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 1 is active: @(negedge tb_pc.clk)\n");
    }
    if ((4ULL & vlSelfRef.__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 2 is active: @([true] __VdlySched.awaitingCurrentTime())\n");
    }
}
#endif  // VL_DEBUG

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_pc___024root___dump_triggers__nba(Vtb_pc___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_pc__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_pc___024root___dump_triggers__nba\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1U & (~ vlSelfRef.__VnbaTriggered.any()))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 0 is active: @(posedge tb_pc.clk)\n");
    }
    if ((2ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 1 is active: @(negedge tb_pc.clk)\n");
    }
    if ((4ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 2 is active: @([true] __VdlySched.awaitingCurrentTime())\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void Vtb_pc___024root___ctor_var_reset(Vtb_pc___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_pc__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_pc___024root___ctor_var_reset\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelf->tb_pc__DOT__clk = VL_RAND_RESET_I(1);
    vlSelf->tb_pc__DOT__rst_n = VL_RAND_RESET_I(1);
    vlSelf->tb_pc__DOT__en = VL_RAND_RESET_I(1);
    vlSelf->tb_pc__DOT__sel_alu = VL_RAND_RESET_I(1);
    vlSelf->tb_pc__DOT__sel_pc_base = VL_RAND_RESET_I(1);
    vlSelf->tb_pc__DOT__add_imm = VL_RAND_RESET_I(1);
    vlSelf->tb_pc__DOT__imm = VL_RAND_RESET_I(32);
    vlSelf->tb_pc__DOT__alu = VL_RAND_RESET_I(32);
    vlSelf->tb_pc__DOT__errors = VL_RAND_RESET_I(32);
    vlSelf->tb_pc__DOT__uut__DOT__pc_reg = VL_RAND_RESET_I(32);
    vlSelf->__Vtrigprevexpr___TOP__tb_pc__DOT__clk__0 = VL_RAND_RESET_I(1);
    for (int __Vi0 = 0; __Vi0 < 3; ++__Vi0) {
        vlSelf->__Vm_traceActivity[__Vi0] = 0;
    }
}
