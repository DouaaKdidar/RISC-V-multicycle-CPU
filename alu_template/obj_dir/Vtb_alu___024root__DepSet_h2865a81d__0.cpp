// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_alu.h for the primary calling header

#include "Vtb_alu__pch.h"
#include "Vtb_alu___024root.h"

VlCoroutine Vtb_alu___024root___eval_initial__TOP__Vtiming__0(Vtb_alu___024root* vlSelf);

void Vtb_alu___024root___eval_initial(Vtb_alu___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_alu__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_alu___024root___eval_initial\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__Vm_traceActivity[1U] = 1U;
    Vtb_alu___024root___eval_initial__TOP__Vtiming__0(vlSelf);
}

void Vtb_alu___024root___act_sequent__TOP__0(Vtb_alu___024root* vlSelf);

void Vtb_alu___024root___eval_act(Vtb_alu___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_alu__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_alu___024root___eval_act\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1ULL & vlSelfRef.__VactTriggered.word(0U))) {
        Vtb_alu___024root___act_sequent__TOP__0(vlSelf);
        vlSelfRef.__Vm_traceActivity[3U] = 1U;
    }
}

extern const VlUnpacked<CData/*0:0*/, 256> Vtb_alu__ConstPool__TABLE_h43b57156_0;

VL_INLINE_OPT void Vtb_alu___024root___act_sequent__TOP__0(Vtb_alu___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_alu__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_alu___024root___act_sequent__TOP__0\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*7:0*/ __Vtableidx1;
    __Vtableidx1 = 0;
    // Body
    vlSelfRef.tb_alu__DOT__uut__DOT__add_sub_unit__DOT__sum 
        = (0x1ffffffffULL & ((QData)((IData)(vlSelfRef.tb_alu__DOT__a_i)) 
                             + ((QData)((IData)((vlSelfRef.tb_alu__DOT__b_i 
                                                 ^ 
                                                 (- (IData)(
                                                            (1U 
                                                             & ((IData)(vlSelfRef.tb_alu__DOT__op_i) 
                                                                >> 3U))))))) 
                                + (QData)((IData)((1U 
                                                   & ((IData)(vlSelfRef.tb_alu__DOT__op_i) 
                                                      >> 3U)))))));
    __Vtableidx1 = ((0x80U & ((IData)((vlSelfRef.tb_alu__DOT__uut__DOT__add_sub_unit__DOT__sum 
                                       >> 0x1fU)) << 7U)) 
                    | ((0x40U & (vlSelfRef.tb_alu__DOT__b_i 
                                 >> 0x19U)) | ((0x20U 
                                                & (vlSelfRef.tb_alu__DOT__a_i 
                                                   >> 0x1aU)) 
                                               | (((0U 
                                                    == (IData)(vlSelfRef.tb_alu__DOT__uut__DOT__add_sub_unit__DOT__sum)) 
                                                   << 4U) 
                                                  | ((8U 
                                                      & ((IData)(
                                                                 (vlSelfRef.tb_alu__DOT__uut__DOT__add_sub_unit__DOT__sum 
                                                                  >> 0x20U)) 
                                                         << 3U)) 
                                                     | (7U 
                                                        & (IData)(vlSelfRef.tb_alu__DOT__op_i)))))));
    vlSelfRef.tb_alu__DOT__uut__DOT__comp_unit__DOT__res 
        = Vtb_alu__ConstPool__TABLE_h43b57156_0[__Vtableidx1];
    vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
        = ((0x20U & (IData)(vlSelfRef.tb_alu__DOT__op_i))
            ? ((0x10U & (IData)(vlSelfRef.tb_alu__DOT__op_i))
                ? ((1U == (7U & (IData)(vlSelfRef.tb_alu__DOT__op_i)))
                    ? (vlSelfRef.tb_alu__DOT__a_i << 
                       (0x1fU & vlSelfRef.tb_alu__DOT__b_i))
                    : ((5U == (7U & (IData)(vlSelfRef.tb_alu__DOT__op_i)))
                        ? ((8U & (IData)(vlSelfRef.tb_alu__DOT__op_i))
                            ? VL_SHIFTRS_III(32,32,5, vlSelfRef.tb_alu__DOT__a_i, 
                                             (0x1fU 
                                              & vlSelfRef.tb_alu__DOT__b_i))
                            : (vlSelfRef.tb_alu__DOT__a_i 
                               >> (0x1fU & vlSelfRef.tb_alu__DOT__b_i)))
                        : 0U)) : ((4U == (7U & (IData)(vlSelfRef.tb_alu__DOT__op_i)))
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
                : (IData)(vlSelfRef.tb_alu__DOT__uut__DOT__add_sub_unit__DOT__sum)));
}

void Vtb_alu___024root___eval_nba(Vtb_alu___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_alu__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_alu___024root___eval_nba\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        Vtb_alu___024root___act_sequent__TOP__0(vlSelf);
        vlSelfRef.__Vm_traceActivity[4U] = 1U;
    }
}

void Vtb_alu___024root___timing_resume(Vtb_alu___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_alu__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_alu___024root___timing_resume\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1ULL & vlSelfRef.__VactTriggered.word(0U))) {
        vlSelfRef.__VdlySched.resume();
    }
}

void Vtb_alu___024root___eval_triggers__act(Vtb_alu___024root* vlSelf);

bool Vtb_alu___024root___eval_phase__act(Vtb_alu___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_alu__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_alu___024root___eval_phase__act\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Init
    VlTriggerVec<1> __VpreTriggered;
    CData/*0:0*/ __VactExecute;
    // Body
    Vtb_alu___024root___eval_triggers__act(vlSelf);
    __VactExecute = vlSelfRef.__VactTriggered.any();
    if (__VactExecute) {
        __VpreTriggered.andNot(vlSelfRef.__VactTriggered, vlSelfRef.__VnbaTriggered);
        vlSelfRef.__VnbaTriggered.thisOr(vlSelfRef.__VactTriggered);
        Vtb_alu___024root___timing_resume(vlSelf);
        Vtb_alu___024root___eval_act(vlSelf);
    }
    return (__VactExecute);
}

bool Vtb_alu___024root___eval_phase__nba(Vtb_alu___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_alu__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_alu___024root___eval_phase__nba\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ __VnbaExecute;
    // Body
    __VnbaExecute = vlSelfRef.__VnbaTriggered.any();
    if (__VnbaExecute) {
        Vtb_alu___024root___eval_nba(vlSelf);
        vlSelfRef.__VnbaTriggered.clear();
    }
    return (__VnbaExecute);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_alu___024root___dump_triggers__nba(Vtb_alu___024root* vlSelf);
#endif  // VL_DEBUG
#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_alu___024root___dump_triggers__act(Vtb_alu___024root* vlSelf);
#endif  // VL_DEBUG

void Vtb_alu___024root___eval(Vtb_alu___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_alu__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_alu___024root___eval\n"); );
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
            Vtb_alu___024root___dump_triggers__nba(vlSelf);
#endif
            VL_FATAL_MT("testbench/tb_alu.v", 3, "", "NBA region did not converge.");
        }
        __VnbaIterCount = ((IData)(1U) + __VnbaIterCount);
        __VnbaContinue = 0U;
        vlSelfRef.__VactIterCount = 0U;
        vlSelfRef.__VactContinue = 1U;
        while (vlSelfRef.__VactContinue) {
            if (VL_UNLIKELY((0x64U < vlSelfRef.__VactIterCount))) {
#ifdef VL_DEBUG
                Vtb_alu___024root___dump_triggers__act(vlSelf);
#endif
                VL_FATAL_MT("testbench/tb_alu.v", 3, "", "Active region did not converge.");
            }
            vlSelfRef.__VactIterCount = ((IData)(1U) 
                                         + vlSelfRef.__VactIterCount);
            vlSelfRef.__VactContinue = 0U;
            if (Vtb_alu___024root___eval_phase__act(vlSelf)) {
                vlSelfRef.__VactContinue = 1U;
            }
        }
        if (Vtb_alu___024root___eval_phase__nba(vlSelf)) {
            __VnbaContinue = 1U;
        }
    }
}

#ifdef VL_DEBUG
void Vtb_alu___024root___eval_debug_assertions(Vtb_alu___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_alu__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_alu___024root___eval_debug_assertions\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
}
#endif  // VL_DEBUG
