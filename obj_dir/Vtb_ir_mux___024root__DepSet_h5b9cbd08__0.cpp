// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_ir_mux.h for the primary calling header

#include "Vtb_ir_mux__pch.h"
#include "Vtb_ir_mux___024root.h"

VL_ATTR_COLD void Vtb_ir_mux___024root___eval_initial__TOP(Vtb_ir_mux___024root* vlSelf);
VlCoroutine Vtb_ir_mux___024root___eval_initial__TOP__Vtiming__0(Vtb_ir_mux___024root* vlSelf);
VlCoroutine Vtb_ir_mux___024root___eval_initial__TOP__Vtiming__1(Vtb_ir_mux___024root* vlSelf);

void Vtb_ir_mux___024root___eval_initial(Vtb_ir_mux___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_ir_mux__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_ir_mux___024root___eval_initial\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Vtb_ir_mux___024root___eval_initial__TOP(vlSelf);
    vlSelfRef.__Vm_traceActivity[1U] = 1U;
    Vtb_ir_mux___024root___eval_initial__TOP__Vtiming__0(vlSelf);
    Vtb_ir_mux___024root___eval_initial__TOP__Vtiming__1(vlSelf);
    vlSelfRef.__Vtrigprevexpr___TOP__tb_ir_mux__DOT__clk__0 
        = vlSelfRef.tb_ir_mux__DOT__clk;
}

VL_INLINE_OPT VlCoroutine Vtb_ir_mux___024root___eval_initial__TOP__Vtiming__1(Vtb_ir_mux___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_ir_mux__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_ir_mux___024root___eval_initial__TOP__Vtiming__1\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Body
    while (1U) {
        co_await vlSelfRef.__VdlySched.delay(0x1388ULL, 
                                             nullptr, 
                                             "testbench/tb_ir_mux.v", 
                                             37);
        vlSelfRef.tb_ir_mux__DOT__clk = (1U & (~ (IData)(vlSelfRef.tb_ir_mux__DOT__clk)));
    }
}

void Vtb_ir_mux___024root___act_comb__TOP__0(Vtb_ir_mux___024root* vlSelf);

void Vtb_ir_mux___024root___eval_act(Vtb_ir_mux___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_ir_mux__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_ir_mux___024root___eval_act\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((7ULL & vlSelfRef.__VactTriggered.word(0U))) {
        Vtb_ir_mux___024root___act_comb__TOP__0(vlSelf);
    }
}

VL_INLINE_OPT void Vtb_ir_mux___024root___act_comb__TOP__0(Vtb_ir_mux___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_ir_mux__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_ir_mux___024root___act_comb__TOP__0\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.tb_ir_mux__DOT__mo = ((IData)(vlSelfRef.tb_ir_mux__DOT__msel)
                                     ? vlSelfRef.tb_ir_mux__DOT__mb
                                     : vlSelfRef.tb_ir_mux__DOT__ma);
}

void Vtb_ir_mux___024root___nba_sequent__TOP__0(Vtb_ir_mux___024root* vlSelf);

void Vtb_ir_mux___024root___eval_nba(Vtb_ir_mux___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_ir_mux__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_ir_mux___024root___eval_nba\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((7ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        Vtb_ir_mux___024root___act_comb__TOP__0(vlSelf);
    }
    if ((1ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        Vtb_ir_mux___024root___nba_sequent__TOP__0(vlSelf);
    }
}

VL_INLINE_OPT void Vtb_ir_mux___024root___nba_sequent__TOP__0(Vtb_ir_mux___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_ir_mux__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_ir_mux___024root___nba_sequent__TOP__0\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if (vlSelfRef.tb_ir_mux__DOT__en) {
        vlSelfRef.tb_ir_mux__DOT__q = vlSelfRef.tb_ir_mux__DOT__d;
    }
}

void Vtb_ir_mux___024root___timing_resume(Vtb_ir_mux___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_ir_mux__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_ir_mux___024root___timing_resume\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((2ULL & vlSelfRef.__VactTriggered.word(0U))) {
        vlSelfRef.__VtrigSched_haa60bfe1__0.resume(
                                                   "@(negedge tb_ir_mux.clk)");
    }
    if ((1ULL & vlSelfRef.__VactTriggered.word(0U))) {
        vlSelfRef.__VtrigSched_haa60c022__0.resume(
                                                   "@(posedge tb_ir_mux.clk)");
    }
    if ((4ULL & vlSelfRef.__VactTriggered.word(0U))) {
        vlSelfRef.__VdlySched.resume();
    }
}

void Vtb_ir_mux___024root___timing_commit(Vtb_ir_mux___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_ir_mux__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_ir_mux___024root___timing_commit\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((! (2ULL & vlSelfRef.__VactTriggered.word(0U)))) {
        vlSelfRef.__VtrigSched_haa60bfe1__0.commit(
                                                   "@(negedge tb_ir_mux.clk)");
    }
    if ((! (1ULL & vlSelfRef.__VactTriggered.word(0U)))) {
        vlSelfRef.__VtrigSched_haa60c022__0.commit(
                                                   "@(posedge tb_ir_mux.clk)");
    }
}

void Vtb_ir_mux___024root___eval_triggers__act(Vtb_ir_mux___024root* vlSelf);

bool Vtb_ir_mux___024root___eval_phase__act(Vtb_ir_mux___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_ir_mux__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_ir_mux___024root___eval_phase__act\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Init
    VlTriggerVec<3> __VpreTriggered;
    CData/*0:0*/ __VactExecute;
    // Body
    Vtb_ir_mux___024root___eval_triggers__act(vlSelf);
    Vtb_ir_mux___024root___timing_commit(vlSelf);
    __VactExecute = vlSelfRef.__VactTriggered.any();
    if (__VactExecute) {
        __VpreTriggered.andNot(vlSelfRef.__VactTriggered, vlSelfRef.__VnbaTriggered);
        vlSelfRef.__VnbaTriggered.thisOr(vlSelfRef.__VactTriggered);
        Vtb_ir_mux___024root___timing_resume(vlSelf);
        Vtb_ir_mux___024root___eval_act(vlSelf);
    }
    return (__VactExecute);
}

bool Vtb_ir_mux___024root___eval_phase__nba(Vtb_ir_mux___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_ir_mux__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_ir_mux___024root___eval_phase__nba\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ __VnbaExecute;
    // Body
    __VnbaExecute = vlSelfRef.__VnbaTriggered.any();
    if (__VnbaExecute) {
        Vtb_ir_mux___024root___eval_nba(vlSelf);
        vlSelfRef.__VnbaTriggered.clear();
    }
    return (__VnbaExecute);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_ir_mux___024root___dump_triggers__nba(Vtb_ir_mux___024root* vlSelf);
#endif  // VL_DEBUG
#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_ir_mux___024root___dump_triggers__act(Vtb_ir_mux___024root* vlSelf);
#endif  // VL_DEBUG

void Vtb_ir_mux___024root___eval(Vtb_ir_mux___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_ir_mux__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_ir_mux___024root___eval\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Init
    IData/*31:0*/ __VnbaIterCount;
    CData/*0:0*/ __VnbaContinue;
    // Body
    __VnbaIterCount = 0U;
    __VnbaContinue = 1U;
    while (__VnbaContinue) {
        if (VL_UNLIKELY((0x64U < __VnbaIterCount))) {
#ifdef VL_DEBUG
            Vtb_ir_mux___024root___dump_triggers__nba(vlSelf);
#endif
            VL_FATAL_MT("testbench/tb_ir_mux.v", 9, "", "NBA region did not converge.");
        }
        __VnbaIterCount = ((IData)(1U) + __VnbaIterCount);
        __VnbaContinue = 0U;
        vlSelfRef.__VactIterCount = 0U;
        vlSelfRef.__VactContinue = 1U;
        while (vlSelfRef.__VactContinue) {
            if (VL_UNLIKELY((0x64U < vlSelfRef.__VactIterCount))) {
#ifdef VL_DEBUG
                Vtb_ir_mux___024root___dump_triggers__act(vlSelf);
#endif
                VL_FATAL_MT("testbench/tb_ir_mux.v", 9, "", "Active region did not converge.");
            }
            vlSelfRef.__VactIterCount = ((IData)(1U) 
                                         + vlSelfRef.__VactIterCount);
            vlSelfRef.__VactContinue = 0U;
            if (Vtb_ir_mux___024root___eval_phase__act(vlSelf)) {
                vlSelfRef.__VactContinue = 1U;
            }
        }
        if (Vtb_ir_mux___024root___eval_phase__nba(vlSelf)) {
            __VnbaContinue = 1U;
        }
    }
}

#ifdef VL_DEBUG
void Vtb_ir_mux___024root___eval_debug_assertions(Vtb_ir_mux___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_ir_mux__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_ir_mux___024root___eval_debug_assertions\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
}
#endif  // VL_DEBUG
