// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_controller.h for the primary calling header

#include "Vtb_controller__pch.h"
#include "Vtb_controller___024root.h"

VL_INLINE_OPT VlCoroutine Vtb_controller___024root___eval_initial__TOP__Vtiming__1(Vtb_controller___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_controller__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_controller___024root___eval_initial__TOP__Vtiming__1\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Body
    while (1U) {
        co_await vlSelfRef.__VdlySched.delay(0x1388ULL, 
                                             nullptr, 
                                             "testbench/tb_controller.v", 
                                             55);
        vlSelfRef.tb_controller__DOT__clk = (1U & (~ (IData)(vlSelfRef.tb_controller__DOT__clk)));
    }
}

void Vtb_controller___024root___act_comb__TOP__0(Vtb_controller___024root* vlSelf);

void Vtb_controller___024root___eval_act(Vtb_controller___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_controller__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_controller___024root___eval_act\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((7ULL & vlSelfRef.__VactTriggered.word(0U))) {
        Vtb_controller___024root___act_comb__TOP__0(vlSelf);
    }
}

VL_INLINE_OPT void Vtb_controller___024root___act_comb__TOP__0(Vtb_controller___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_controller__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_controller___024root___act_comb__TOP__0\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.tb_controller__DOT__uut__DOT__alu_op 
        = ((0x13U == (0x7fU & vlSelfRef.tb_controller__DOT__instr))
            ? ((0x4000U & vlSelfRef.tb_controller__DOT__instr)
                ? ((0x2000U & vlSelfRef.tb_controller__DOT__instr)
                    ? ((0x1000U & vlSelfRef.tb_controller__DOT__instr)
                        ? 0x27U : 0x26U) : ((0x1000U 
                                             & vlSelfRef.tb_controller__DOT__instr)
                                             ? ((0U 
                                                 == 
                                                 (vlSelfRef.tb_controller__DOT__instr 
                                                  >> 0x19U))
                                                 ? 0x35U
                                                 : 0x3dU)
                                             : 0x24U))
                : ((0x2000U & vlSelfRef.tb_controller__DOT__instr)
                    ? ((0x1000U & vlSelfRef.tb_controller__DOT__instr)
                        ? 0x1eU : 0x1cU) : ((0x1000U 
                                             & vlSelfRef.tb_controller__DOT__instr)
                                             ? 0x31U
                                             : 0U)))
            : ((0x33U == (0x7fU & vlSelfRef.tb_controller__DOT__instr))
                ? ((0x4000U & vlSelfRef.tb_controller__DOT__instr)
                    ? ((0x2000U & vlSelfRef.tb_controller__DOT__instr)
                        ? ((0x1000U & vlSelfRef.tb_controller__DOT__instr)
                            ? 0x27U : 0x26U) : ((0x1000U 
                                                 & vlSelfRef.tb_controller__DOT__instr)
                                                 ? 
                                                ((0U 
                                                  == 
                                                  (vlSelfRef.tb_controller__DOT__instr 
                                                   >> 0x19U))
                                                  ? 0x35U
                                                  : 0x3dU)
                                                 : 0x24U))
                    : ((0x2000U & vlSelfRef.tb_controller__DOT__instr)
                        ? ((0x1000U & vlSelfRef.tb_controller__DOT__instr)
                            ? 0x1eU : 0x1cU) : ((0x1000U 
                                                 & vlSelfRef.tb_controller__DOT__instr)
                                                 ? 0x31U
                                                 : 
                                                ((0U 
                                                  == 
                                                  (vlSelfRef.tb_controller__DOT__instr 
                                                   >> 0x19U))
                                                  ? 0U
                                                  : 8U))))
                : ((0x63U == (0x7fU & vlSelfRef.tb_controller__DOT__instr))
                    ? (0x18U | (7U & (vlSelfRef.tb_controller__DOT__instr 
                                      >> 0xcU))) : 0U)));
    vlSelfRef.tb_controller__DOT__imm = 0U;
    if (((((((((0U == (IData)(vlSelfRef.tb_controller__DOT__uut__DOT__next_state)) 
               | (1U == (IData)(vlSelfRef.tb_controller__DOT__uut__DOT__next_state))) 
              | (2U == (IData)(vlSelfRef.tb_controller__DOT__uut__DOT__next_state))) 
             | (0xbU == (IData)(vlSelfRef.tb_controller__DOT__uut__DOT__next_state))) 
            | (0xcU == (IData)(vlSelfRef.tb_controller__DOT__uut__DOT__next_state))) 
           | (4U == (IData)(vlSelfRef.tb_controller__DOT__uut__DOT__next_state))) 
          | (6U == (IData)(vlSelfRef.tb_controller__DOT__uut__DOT__next_state))) 
         | (3U == (IData)(vlSelfRef.tb_controller__DOT__uut__DOT__next_state)))) {
        if ((0U != (IData)(vlSelfRef.tb_controller__DOT__uut__DOT__next_state))) {
            if ((1U != (IData)(vlSelfRef.tb_controller__DOT__uut__DOT__next_state))) {
                if ((2U != (IData)(vlSelfRef.tb_controller__DOT__uut__DOT__next_state))) {
                    if ((0xbU == (IData)(vlSelfRef.tb_controller__DOT__uut__DOT__next_state))) {
                        vlSelfRef.tb_controller__DOT__imm 
                            = VL_SHIFTRS_III(32,32,32, vlSelfRef.tb_controller__DOT__instr, 0x14U);
                    } else if ((0xcU == (IData)(vlSelfRef.tb_controller__DOT__uut__DOT__next_state))) {
                        vlSelfRef.tb_controller__DOT__imm 
                            = VL_SHIFTRS_III(32,32,32, vlSelfRef.tb_controller__DOT__instr, 0x14U);
                    } else if ((4U != (IData)(vlSelfRef.tb_controller__DOT__uut__DOT__next_state))) {
                        vlSelfRef.tb_controller__DOT__imm 
                            = ((6U == (IData)(vlSelfRef.tb_controller__DOT__uut__DOT__next_state))
                                ? VL_SHIFTRS_III(32,32,32, vlSelfRef.tb_controller__DOT__instr, 0x14U)
                                : (0xfffff000U & vlSelfRef.tb_controller__DOT__instr));
                    }
                }
            }
        }
    } else {
        vlSelfRef.tb_controller__DOT__imm = ((5U == (IData)(vlSelfRef.tb_controller__DOT__uut__DOT__next_state))
                                              ? (((- (IData)(
                                                             (vlSelfRef.tb_controller__DOT__instr 
                                                              >> 0x1fU))) 
                                                  << 0xcU) 
                                                 | ((0xfe0U 
                                                     & (vlSelfRef.tb_controller__DOT__instr 
                                                        >> 0x14U)) 
                                                    | (0x1fU 
                                                       & (vlSelfRef.tb_controller__DOT__instr 
                                                          >> 7U))))
                                              : ((8U 
                                                  == (IData)(vlSelfRef.tb_controller__DOT__uut__DOT__next_state))
                                                  ? 
                                                 (((- (IData)(
                                                              (vlSelfRef.tb_controller__DOT__instr 
                                                               >> 0x1fU))) 
                                                   << 0xcU) 
                                                  | ((0x800U 
                                                      & (vlSelfRef.tb_controller__DOT__instr 
                                                         << 4U)) 
                                                     | ((0x7e0U 
                                                         & (vlSelfRef.tb_controller__DOT__instr 
                                                            >> 0x14U)) 
                                                        | (0x1eU 
                                                           & (vlSelfRef.tb_controller__DOT__instr 
                                                              >> 7U)))))
                                                  : 
                                                 ((0xaU 
                                                   == (IData)(vlSelfRef.tb_controller__DOT__uut__DOT__next_state))
                                                   ? 
                                                  VL_SHIFTRS_III(32,32,32, vlSelfRef.tb_controller__DOT__instr, 0x14U)
                                                   : 
                                                  ((9U 
                                                    == (IData)(vlSelfRef.tb_controller__DOT__uut__DOT__next_state))
                                                    ? 
                                                   (((- (IData)(
                                                                (vlSelfRef.tb_controller__DOT__instr 
                                                                 >> 0x1fU))) 
                                                     << 0x14U) 
                                                    | ((0xff000U 
                                                        & vlSelfRef.tb_controller__DOT__instr) 
                                                       | ((0x800U 
                                                           & (vlSelfRef.tb_controller__DOT__instr 
                                                              >> 9U)) 
                                                          | (0x7feU 
                                                             & (vlSelfRef.tb_controller__DOT__instr 
                                                                >> 0x14U)))))
                                                    : 0U))));
    }
}

void Vtb_controller___024root___nba_comb__TOP__0(Vtb_controller___024root* vlSelf);
void Vtb_controller___024root___nba_sequent__TOP__0(Vtb_controller___024root* vlSelf);
void Vtb_controller___024root___nba_comb__TOP__1(Vtb_controller___024root* vlSelf);

void Vtb_controller___024root___eval_nba(Vtb_controller___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_controller__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_controller___024root___eval_nba\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((7ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        Vtb_controller___024root___nba_comb__TOP__0(vlSelf);
    }
    if ((1ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        Vtb_controller___024root___nba_sequent__TOP__0(vlSelf);
        vlSelfRef.__Vm_traceActivity[1U] = 1U;
    }
    if ((7ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        Vtb_controller___024root___nba_comb__TOP__1(vlSelf);
    }
}

VL_INLINE_OPT void Vtb_controller___024root___nba_comb__TOP__0(Vtb_controller___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_controller__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_controller___024root___nba_comb__TOP__0\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.tb_controller__DOT__uut__DOT__alu_op 
        = ((0x13U == (0x7fU & vlSelfRef.tb_controller__DOT__instr))
            ? ((0x4000U & vlSelfRef.tb_controller__DOT__instr)
                ? ((0x2000U & vlSelfRef.tb_controller__DOT__instr)
                    ? ((0x1000U & vlSelfRef.tb_controller__DOT__instr)
                        ? 0x27U : 0x26U) : ((0x1000U 
                                             & vlSelfRef.tb_controller__DOT__instr)
                                             ? ((0U 
                                                 == 
                                                 (vlSelfRef.tb_controller__DOT__instr 
                                                  >> 0x19U))
                                                 ? 0x35U
                                                 : 0x3dU)
                                             : 0x24U))
                : ((0x2000U & vlSelfRef.tb_controller__DOT__instr)
                    ? ((0x1000U & vlSelfRef.tb_controller__DOT__instr)
                        ? 0x1eU : 0x1cU) : ((0x1000U 
                                             & vlSelfRef.tb_controller__DOT__instr)
                                             ? 0x31U
                                             : 0U)))
            : ((0x33U == (0x7fU & vlSelfRef.tb_controller__DOT__instr))
                ? ((0x4000U & vlSelfRef.tb_controller__DOT__instr)
                    ? ((0x2000U & vlSelfRef.tb_controller__DOT__instr)
                        ? ((0x1000U & vlSelfRef.tb_controller__DOT__instr)
                            ? 0x27U : 0x26U) : ((0x1000U 
                                                 & vlSelfRef.tb_controller__DOT__instr)
                                                 ? 
                                                ((0U 
                                                  == 
                                                  (vlSelfRef.tb_controller__DOT__instr 
                                                   >> 0x19U))
                                                  ? 0x35U
                                                  : 0x3dU)
                                                 : 0x24U))
                    : ((0x2000U & vlSelfRef.tb_controller__DOT__instr)
                        ? ((0x1000U & vlSelfRef.tb_controller__DOT__instr)
                            ? 0x1eU : 0x1cU) : ((0x1000U 
                                                 & vlSelfRef.tb_controller__DOT__instr)
                                                 ? 0x31U
                                                 : 
                                                ((0U 
                                                  == 
                                                  (vlSelfRef.tb_controller__DOT__instr 
                                                   >> 0x19U))
                                                  ? 0U
                                                  : 8U))))
                : ((0x63U == (0x7fU & vlSelfRef.tb_controller__DOT__instr))
                    ? (0x18U | (7U & (vlSelfRef.tb_controller__DOT__instr 
                                      >> 0xcU))) : 0U)));
}

VL_INLINE_OPT void Vtb_controller___024root___nba_sequent__TOP__0(Vtb_controller___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_controller__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_controller___024root___nba_sequent__TOP__0\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.tb_controller__DOT__uut__DOT__next_state 
        = ((IData)(vlSelfRef.tb_controller__DOT__rst_n)
            ? (((((((((0U == (IData)(vlSelfRef.tb_controller__DOT__uut__DOT__state)) 
                      | (1U == (IData)(vlSelfRef.tb_controller__DOT__uut__DOT__state))) 
                     | (2U == (IData)(vlSelfRef.tb_controller__DOT__uut__DOT__state))) 
                    | (7U == (IData)(vlSelfRef.tb_controller__DOT__uut__DOT__state))) 
                   | (0xbU == (IData)(vlSelfRef.tb_controller__DOT__uut__DOT__state))) 
                  | (0xcU == (IData)(vlSelfRef.tb_controller__DOT__uut__DOT__state))) 
                 | (5U == (IData)(vlSelfRef.tb_controller__DOT__uut__DOT__state))) 
                | (8U == (IData)(vlSelfRef.tb_controller__DOT__uut__DOT__state)))
                ? ((0U == (IData)(vlSelfRef.tb_controller__DOT__uut__DOT__state))
                    ? 1U : ((1U == (IData)(vlSelfRef.tb_controller__DOT__uut__DOT__state))
                             ? 2U : ((2U == (IData)(vlSelfRef.tb_controller__DOT__uut__DOT__state))
                                      ? ((0x40U & vlSelfRef.tb_controller__DOT__instr)
                                          ? ((0x20U 
                                              & vlSelfRef.tb_controller__DOT__instr)
                                              ? ((0x10U 
                                                  & vlSelfRef.tb_controller__DOT__instr)
                                                  ? 
                                                 ((8U 
                                                   & vlSelfRef.tb_controller__DOT__instr)
                                                   ? 0U
                                                   : 
                                                  ((4U 
                                                    & vlSelfRef.tb_controller__DOT__instr)
                                                    ? 0U
                                                    : 
                                                   ((2U 
                                                     & vlSelfRef.tb_controller__DOT__instr)
                                                     ? 
                                                    ((1U 
                                                      & vlSelfRef.tb_controller__DOT__instr)
                                                      ? 7U
                                                      : 0U)
                                                     : 0U)))
                                                  : 
                                                 ((8U 
                                                   & vlSelfRef.tb_controller__DOT__instr)
                                                   ? 
                                                  ((4U 
                                                    & vlSelfRef.tb_controller__DOT__instr)
                                                    ? 
                                                   ((2U 
                                                     & vlSelfRef.tb_controller__DOT__instr)
                                                     ? 
                                                    ((1U 
                                                      & vlSelfRef.tb_controller__DOT__instr)
                                                      ? 9U
                                                      : 0U)
                                                     : 0U)
                                                    : 0U)
                                                   : 
                                                  ((4U 
                                                    & vlSelfRef.tb_controller__DOT__instr)
                                                    ? 
                                                   ((2U 
                                                     & vlSelfRef.tb_controller__DOT__instr)
                                                     ? 
                                                    ((1U 
                                                      & vlSelfRef.tb_controller__DOT__instr)
                                                      ? 0xaU
                                                      : 0U)
                                                     : 0U)
                                                    : 
                                                   ((2U 
                                                     & vlSelfRef.tb_controller__DOT__instr)
                                                     ? 
                                                    ((1U 
                                                      & vlSelfRef.tb_controller__DOT__instr)
                                                      ? 8U
                                                      : 0U)
                                                     : 0U))))
                                              : 0U)
                                          : ((0x20U 
                                              & vlSelfRef.tb_controller__DOT__instr)
                                              ? ((0x10U 
                                                  & vlSelfRef.tb_controller__DOT__instr)
                                                  ? 
                                                 ((8U 
                                                   & vlSelfRef.tb_controller__DOT__instr)
                                                   ? 0U
                                                   : 
                                                  ((4U 
                                                    & vlSelfRef.tb_controller__DOT__instr)
                                                    ? 
                                                   ((2U 
                                                     & vlSelfRef.tb_controller__DOT__instr)
                                                     ? 
                                                    ((1U 
                                                      & vlSelfRef.tb_controller__DOT__instr)
                                                      ? 3U
                                                      : 0U)
                                                     : 0U)
                                                    : 
                                                   ((2U 
                                                     & vlSelfRef.tb_controller__DOT__instr)
                                                     ? 
                                                    ((1U 
                                                      & vlSelfRef.tb_controller__DOT__instr)
                                                      ? 4U
                                                      : 0U)
                                                     : 0U)))
                                                  : 
                                                 ((8U 
                                                   & vlSelfRef.tb_controller__DOT__instr)
                                                   ? 0U
                                                   : 
                                                  ((4U 
                                                    & vlSelfRef.tb_controller__DOT__instr)
                                                    ? 0U
                                                    : 
                                                   ((2U 
                                                     & vlSelfRef.tb_controller__DOT__instr)
                                                     ? 
                                                    ((1U 
                                                      & vlSelfRef.tb_controller__DOT__instr)
                                                      ? 5U
                                                      : 0U)
                                                     : 0U))))
                                              : ((0x10U 
                                                  & vlSelfRef.tb_controller__DOT__instr)
                                                  ? 
                                                 ((8U 
                                                   & vlSelfRef.tb_controller__DOT__instr)
                                                   ? 0U
                                                   : 
                                                  ((4U 
                                                    & vlSelfRef.tb_controller__DOT__instr)
                                                    ? 0U
                                                    : 
                                                   ((2U 
                                                     & vlSelfRef.tb_controller__DOT__instr)
                                                     ? 
                                                    ((1U 
                                                      & vlSelfRef.tb_controller__DOT__instr)
                                                      ? 6U
                                                      : 0U)
                                                     : 0U)))
                                                  : 
                                                 ((8U 
                                                   & vlSelfRef.tb_controller__DOT__instr)
                                                   ? 0U
                                                   : 
                                                  ((4U 
                                                    & vlSelfRef.tb_controller__DOT__instr)
                                                    ? 0U
                                                    : 
                                                   ((2U 
                                                     & vlSelfRef.tb_controller__DOT__instr)
                                                     ? 
                                                    ((1U 
                                                      & vlSelfRef.tb_controller__DOT__instr)
                                                      ? 0xbU
                                                      : 0U)
                                                     : 0U))))))
                                      : ((7U == (IData)(vlSelfRef.tb_controller__DOT__uut__DOT__state))
                                          ? 7U : ((0xbU 
                                                   == (IData)(vlSelfRef.tb_controller__DOT__uut__DOT__state))
                                                   ? 0xcU
                                                   : 0U)))))
                : ((9U == (IData)(vlSelfRef.tb_controller__DOT__uut__DOT__state))
                    ? 0U : ((0xaU == (IData)(vlSelfRef.tb_controller__DOT__uut__DOT__state))
                             ? 0U : ((4U == (IData)(vlSelfRef.tb_controller__DOT__uut__DOT__state))
                                      ? 1U : ((6U == (IData)(vlSelfRef.tb_controller__DOT__uut__DOT__state))
                                               ? 1U
                                               : ((3U 
                                                   == (IData)(vlSelfRef.tb_controller__DOT__uut__DOT__state))
                                                   ? 1U
                                                   : 0U))))))
            : 0U);
    vlSelfRef.tb_controller__DOT__we = 0U;
    vlSelfRef.tb_controller__DOT__sel_imm = 0U;
    vlSelfRef.tb_controller__DOT__sel_pc = 0U;
    vlSelfRef.tb_controller__DOT__sel_mem = 0U;
    vlSelfRef.tb_controller__DOT__sel_b = 0U;
    vlSelfRef.tb_controller__DOT__sel_addr = 0U;
    vlSelfRef.tb_controller__DOT__rf_we = 0U;
    vlSelfRef.tb_controller__DOT__pc_sel_pc_base = 0U;
    vlSelfRef.tb_controller__DOT__pc_sel_alu = 0U;
    vlSelfRef.tb_controller__DOT__pc_en = 0U;
    vlSelfRef.tb_controller__DOT__pc_add_imm = 0U;
    vlSelfRef.tb_controller__DOT__ir_en = 0U;
    if (((((((((0U == (IData)(vlSelfRef.tb_controller__DOT__uut__DOT__next_state)) 
               | (1U == (IData)(vlSelfRef.tb_controller__DOT__uut__DOT__next_state))) 
              | (2U == (IData)(vlSelfRef.tb_controller__DOT__uut__DOT__next_state))) 
             | (0xbU == (IData)(vlSelfRef.tb_controller__DOT__uut__DOT__next_state))) 
            | (0xcU == (IData)(vlSelfRef.tb_controller__DOT__uut__DOT__next_state))) 
           | (4U == (IData)(vlSelfRef.tb_controller__DOT__uut__DOT__next_state))) 
          | (6U == (IData)(vlSelfRef.tb_controller__DOT__uut__DOT__next_state))) 
         | (3U == (IData)(vlSelfRef.tb_controller__DOT__uut__DOT__next_state)))) {
        if ((0U != (IData)(vlSelfRef.tb_controller__DOT__uut__DOT__next_state))) {
            if ((1U != (IData)(vlSelfRef.tb_controller__DOT__uut__DOT__next_state))) {
                if ((2U != (IData)(vlSelfRef.tb_controller__DOT__uut__DOT__next_state))) {
                    if ((0xbU != (IData)(vlSelfRef.tb_controller__DOT__uut__DOT__next_state))) {
                        if ((0xcU != (IData)(vlSelfRef.tb_controller__DOT__uut__DOT__next_state))) {
                            if ((4U != (IData)(vlSelfRef.tb_controller__DOT__uut__DOT__next_state))) {
                                if ((6U != (IData)(vlSelfRef.tb_controller__DOT__uut__DOT__next_state))) {
                                    vlSelfRef.tb_controller__DOT__sel_imm = 1U;
                                }
                            }
                            if ((4U == (IData)(vlSelfRef.tb_controller__DOT__uut__DOT__next_state))) {
                                vlSelfRef.tb_controller__DOT__sel_b = 1U;
                            } else if ((6U == (IData)(vlSelfRef.tb_controller__DOT__uut__DOT__next_state))) {
                                vlSelfRef.tb_controller__DOT__sel_b = 0U;
                            }
                        }
                        if ((0xcU == (IData)(vlSelfRef.tb_controller__DOT__uut__DOT__next_state))) {
                            vlSelfRef.tb_controller__DOT__sel_mem = 1U;
                        }
                        vlSelfRef.tb_controller__DOT__rf_we = 1U;
                    }
                    if ((0xbU == (IData)(vlSelfRef.tb_controller__DOT__uut__DOT__next_state))) {
                        vlSelfRef.tb_controller__DOT__sel_addr = 1U;
                    } else if ((0xcU == (IData)(vlSelfRef.tb_controller__DOT__uut__DOT__next_state))) {
                        vlSelfRef.tb_controller__DOT__sel_addr = 1U;
                    }
                }
            }
            if ((1U == (IData)(vlSelfRef.tb_controller__DOT__uut__DOT__next_state))) {
                vlSelfRef.tb_controller__DOT__pc_en = 1U;
                vlSelfRef.tb_controller__DOT__ir_en = 1U;
            }
        }
    } else {
        if ((5U != (IData)(vlSelfRef.tb_controller__DOT__uut__DOT__next_state))) {
            if ((8U != (IData)(vlSelfRef.tb_controller__DOT__uut__DOT__next_state))) {
                if ((0xaU != (IData)(vlSelfRef.tb_controller__DOT__uut__DOT__next_state))) {
                    if ((9U != (IData)(vlSelfRef.tb_controller__DOT__uut__DOT__next_state))) {
                        vlSelfRef.tb_controller__DOT__sel_imm = 0U;
                        vlSelfRef.tb_controller__DOT__sel_mem = 0U;
                        vlSelfRef.tb_controller__DOT__ir_en = 0U;
                    }
                }
                vlSelfRef.tb_controller__DOT__rf_we 
                    = ((0xaU == (IData)(vlSelfRef.tb_controller__DOT__uut__DOT__next_state)) 
                       || (9U == (IData)(vlSelfRef.tb_controller__DOT__uut__DOT__next_state)));
                vlSelfRef.tb_controller__DOT__pc_en 
                    = ((0xaU == (IData)(vlSelfRef.tb_controller__DOT__uut__DOT__next_state)) 
                       || (9U == (IData)(vlSelfRef.tb_controller__DOT__uut__DOT__next_state)));
            }
            if ((8U == (IData)(vlSelfRef.tb_controller__DOT__uut__DOT__next_state))) {
                vlSelfRef.tb_controller__DOT__sel_b = 1U;
            } else if ((0xaU != (IData)(vlSelfRef.tb_controller__DOT__uut__DOT__next_state))) {
                if ((9U != (IData)(vlSelfRef.tb_controller__DOT__uut__DOT__next_state))) {
                    vlSelfRef.tb_controller__DOT__sel_b = 0U;
                }
            }
        }
        if ((5U == (IData)(vlSelfRef.tb_controller__DOT__uut__DOT__next_state))) {
            vlSelfRef.tb_controller__DOT__sel_addr = 1U;
        } else if ((8U != (IData)(vlSelfRef.tb_controller__DOT__uut__DOT__next_state))) {
            if ((0xaU != (IData)(vlSelfRef.tb_controller__DOT__uut__DOT__next_state))) {
                if ((9U != (IData)(vlSelfRef.tb_controller__DOT__uut__DOT__next_state))) {
                    vlSelfRef.tb_controller__DOT__sel_addr = 0U;
                }
            }
        }
    }
    vlSelfRef.tb_controller__DOT__branch_op = 0U;
    if ((1U & (~ ((((((((0U == (IData)(vlSelfRef.tb_controller__DOT__uut__DOT__next_state)) 
                        | (1U == (IData)(vlSelfRef.tb_controller__DOT__uut__DOT__next_state))) 
                       | (2U == (IData)(vlSelfRef.tb_controller__DOT__uut__DOT__next_state))) 
                      | (0xbU == (IData)(vlSelfRef.tb_controller__DOT__uut__DOT__next_state))) 
                     | (0xcU == (IData)(vlSelfRef.tb_controller__DOT__uut__DOT__next_state))) 
                    | (4U == (IData)(vlSelfRef.tb_controller__DOT__uut__DOT__next_state))) 
                   | (6U == (IData)(vlSelfRef.tb_controller__DOT__uut__DOT__next_state))) 
                  | (3U == (IData)(vlSelfRef.tb_controller__DOT__uut__DOT__next_state)))))) {
        if ((5U == (IData)(vlSelfRef.tb_controller__DOT__uut__DOT__next_state))) {
            vlSelfRef.tb_controller__DOT__we = 1U;
        } else if ((8U != (IData)(vlSelfRef.tb_controller__DOT__uut__DOT__next_state))) {
            if ((0xaU != (IData)(vlSelfRef.tb_controller__DOT__uut__DOT__next_state))) {
                if ((9U != (IData)(vlSelfRef.tb_controller__DOT__uut__DOT__next_state))) {
                    vlSelfRef.tb_controller__DOT__we = 0U;
                }
            }
        }
        if ((5U != (IData)(vlSelfRef.tb_controller__DOT__uut__DOT__next_state))) {
            if ((8U != (IData)(vlSelfRef.tb_controller__DOT__uut__DOT__next_state))) {
                vlSelfRef.tb_controller__DOT__sel_pc 
                    = ((0xaU == (IData)(vlSelfRef.tb_controller__DOT__uut__DOT__next_state)) 
                       || (9U == (IData)(vlSelfRef.tb_controller__DOT__uut__DOT__next_state)));
                if ((0xaU == (IData)(vlSelfRef.tb_controller__DOT__uut__DOT__next_state))) {
                    vlSelfRef.tb_controller__DOT__pc_sel_alu = 1U;
                } else if ((9U != (IData)(vlSelfRef.tb_controller__DOT__uut__DOT__next_state))) {
                    vlSelfRef.tb_controller__DOT__pc_sel_alu = 0U;
                }
            }
            if ((8U == (IData)(vlSelfRef.tb_controller__DOT__uut__DOT__next_state))) {
                vlSelfRef.tb_controller__DOT__pc_sel_pc_base = 1U;
                vlSelfRef.tb_controller__DOT__pc_add_imm = 1U;
                vlSelfRef.tb_controller__DOT__branch_op = 1U;
            } else if ((0xaU != (IData)(vlSelfRef.tb_controller__DOT__uut__DOT__next_state))) {
                vlSelfRef.tb_controller__DOT__pc_sel_pc_base 
                    = (9U == (IData)(vlSelfRef.tb_controller__DOT__uut__DOT__next_state));
                vlSelfRef.tb_controller__DOT__pc_add_imm 
                    = (9U == (IData)(vlSelfRef.tb_controller__DOT__uut__DOT__next_state));
                if ((9U != (IData)(vlSelfRef.tb_controller__DOT__uut__DOT__next_state))) {
                    vlSelfRef.tb_controller__DOT__branch_op = 0U;
                }
            }
        }
    }
    vlSelfRef.tb_controller__DOT__uut__DOT__state = vlSelfRef.tb_controller__DOT__uut__DOT__next_state;
}

VL_INLINE_OPT void Vtb_controller___024root___nba_comb__TOP__1(Vtb_controller___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_controller__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_controller___024root___nba_comb__TOP__1\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.tb_controller__DOT__imm = 0U;
    if (((((((((0U == (IData)(vlSelfRef.tb_controller__DOT__uut__DOT__next_state)) 
               | (1U == (IData)(vlSelfRef.tb_controller__DOT__uut__DOT__next_state))) 
              | (2U == (IData)(vlSelfRef.tb_controller__DOT__uut__DOT__next_state))) 
             | (0xbU == (IData)(vlSelfRef.tb_controller__DOT__uut__DOT__next_state))) 
            | (0xcU == (IData)(vlSelfRef.tb_controller__DOT__uut__DOT__next_state))) 
           | (4U == (IData)(vlSelfRef.tb_controller__DOT__uut__DOT__next_state))) 
          | (6U == (IData)(vlSelfRef.tb_controller__DOT__uut__DOT__next_state))) 
         | (3U == (IData)(vlSelfRef.tb_controller__DOT__uut__DOT__next_state)))) {
        if ((0U != (IData)(vlSelfRef.tb_controller__DOT__uut__DOT__next_state))) {
            if ((1U != (IData)(vlSelfRef.tb_controller__DOT__uut__DOT__next_state))) {
                if ((2U != (IData)(vlSelfRef.tb_controller__DOT__uut__DOT__next_state))) {
                    if ((0xbU == (IData)(vlSelfRef.tb_controller__DOT__uut__DOT__next_state))) {
                        vlSelfRef.tb_controller__DOT__imm 
                            = VL_SHIFTRS_III(32,32,32, vlSelfRef.tb_controller__DOT__instr, 0x14U);
                    } else if ((0xcU == (IData)(vlSelfRef.tb_controller__DOT__uut__DOT__next_state))) {
                        vlSelfRef.tb_controller__DOT__imm 
                            = VL_SHIFTRS_III(32,32,32, vlSelfRef.tb_controller__DOT__instr, 0x14U);
                    } else if ((4U != (IData)(vlSelfRef.tb_controller__DOT__uut__DOT__next_state))) {
                        vlSelfRef.tb_controller__DOT__imm 
                            = ((6U == (IData)(vlSelfRef.tb_controller__DOT__uut__DOT__next_state))
                                ? VL_SHIFTRS_III(32,32,32, vlSelfRef.tb_controller__DOT__instr, 0x14U)
                                : (0xfffff000U & vlSelfRef.tb_controller__DOT__instr));
                    }
                }
            }
        }
    } else {
        vlSelfRef.tb_controller__DOT__imm = ((5U == (IData)(vlSelfRef.tb_controller__DOT__uut__DOT__next_state))
                                              ? (((- (IData)(
                                                             (vlSelfRef.tb_controller__DOT__instr 
                                                              >> 0x1fU))) 
                                                  << 0xcU) 
                                                 | ((0xfe0U 
                                                     & (vlSelfRef.tb_controller__DOT__instr 
                                                        >> 0x14U)) 
                                                    | (0x1fU 
                                                       & (vlSelfRef.tb_controller__DOT__instr 
                                                          >> 7U))))
                                              : ((8U 
                                                  == (IData)(vlSelfRef.tb_controller__DOT__uut__DOT__next_state))
                                                  ? 
                                                 (((- (IData)(
                                                              (vlSelfRef.tb_controller__DOT__instr 
                                                               >> 0x1fU))) 
                                                   << 0xcU) 
                                                  | ((0x800U 
                                                      & (vlSelfRef.tb_controller__DOT__instr 
                                                         << 4U)) 
                                                     | ((0x7e0U 
                                                         & (vlSelfRef.tb_controller__DOT__instr 
                                                            >> 0x14U)) 
                                                        | (0x1eU 
                                                           & (vlSelfRef.tb_controller__DOT__instr 
                                                              >> 7U)))))
                                                  : 
                                                 ((0xaU 
                                                   == (IData)(vlSelfRef.tb_controller__DOT__uut__DOT__next_state))
                                                   ? 
                                                  VL_SHIFTRS_III(32,32,32, vlSelfRef.tb_controller__DOT__instr, 0x14U)
                                                   : 
                                                  ((9U 
                                                    == (IData)(vlSelfRef.tb_controller__DOT__uut__DOT__next_state))
                                                    ? 
                                                   (((- (IData)(
                                                                (vlSelfRef.tb_controller__DOT__instr 
                                                                 >> 0x1fU))) 
                                                     << 0x14U) 
                                                    | ((0xff000U 
                                                        & vlSelfRef.tb_controller__DOT__instr) 
                                                       | ((0x800U 
                                                           & (vlSelfRef.tb_controller__DOT__instr 
                                                              >> 9U)) 
                                                          | (0x7feU 
                                                             & (vlSelfRef.tb_controller__DOT__instr 
                                                                >> 0x14U)))))
                                                    : 0U))));
    }
}

void Vtb_controller___024root___timing_resume(Vtb_controller___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_controller__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_controller___024root___timing_resume\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((2ULL & vlSelfRef.__VactTriggered.word(0U))) {
        vlSelfRef.__VtrigSched_h983ef83a__0.resume(
                                                   "@(negedge tb_controller.clk)");
    }
    if ((1ULL & vlSelfRef.__VactTriggered.word(0U))) {
        vlSelfRef.__VtrigSched_h983ef879__0.resume(
                                                   "@(posedge tb_controller.clk)");
    }
    if ((4ULL & vlSelfRef.__VactTriggered.word(0U))) {
        vlSelfRef.__VdlySched.resume();
    }
}

void Vtb_controller___024root___timing_commit(Vtb_controller___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_controller__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_controller___024root___timing_commit\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((! (2ULL & vlSelfRef.__VactTriggered.word(0U)))) {
        vlSelfRef.__VtrigSched_h983ef83a__0.commit(
                                                   "@(negedge tb_controller.clk)");
    }
    if ((! (1ULL & vlSelfRef.__VactTriggered.word(0U)))) {
        vlSelfRef.__VtrigSched_h983ef879__0.commit(
                                                   "@(posedge tb_controller.clk)");
    }
}

void Vtb_controller___024root___eval_triggers__act(Vtb_controller___024root* vlSelf);

bool Vtb_controller___024root___eval_phase__act(Vtb_controller___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_controller__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_controller___024root___eval_phase__act\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Init
    VlTriggerVec<3> __VpreTriggered;
    CData/*0:0*/ __VactExecute;
    // Body
    Vtb_controller___024root___eval_triggers__act(vlSelf);
    Vtb_controller___024root___timing_commit(vlSelf);
    __VactExecute = vlSelfRef.__VactTriggered.any();
    if (__VactExecute) {
        __VpreTriggered.andNot(vlSelfRef.__VactTriggered, vlSelfRef.__VnbaTriggered);
        vlSelfRef.__VnbaTriggered.thisOr(vlSelfRef.__VactTriggered);
        Vtb_controller___024root___timing_resume(vlSelf);
        Vtb_controller___024root___eval_act(vlSelf);
    }
    return (__VactExecute);
}

bool Vtb_controller___024root___eval_phase__nba(Vtb_controller___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_controller__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_controller___024root___eval_phase__nba\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ __VnbaExecute;
    // Body
    __VnbaExecute = vlSelfRef.__VnbaTriggered.any();
    if (__VnbaExecute) {
        Vtb_controller___024root___eval_nba(vlSelf);
        vlSelfRef.__VnbaTriggered.clear();
    }
    return (__VnbaExecute);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_controller___024root___dump_triggers__nba(Vtb_controller___024root* vlSelf);
#endif  // VL_DEBUG
#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_controller___024root___dump_triggers__act(Vtb_controller___024root* vlSelf);
#endif  // VL_DEBUG

void Vtb_controller___024root___eval(Vtb_controller___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_controller__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_controller___024root___eval\n"); );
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
            Vtb_controller___024root___dump_triggers__nba(vlSelf);
#endif
            VL_FATAL_MT("testbench/tb_controller.v", 23, "", "NBA region did not converge.");
        }
        __VnbaIterCount = ((IData)(1U) + __VnbaIterCount);
        __VnbaContinue = 0U;
        vlSelfRef.__VactIterCount = 0U;
        vlSelfRef.__VactContinue = 1U;
        while (vlSelfRef.__VactContinue) {
            if (VL_UNLIKELY((0x64U < vlSelfRef.__VactIterCount))) {
#ifdef VL_DEBUG
                Vtb_controller___024root___dump_triggers__act(vlSelf);
#endif
                VL_FATAL_MT("testbench/tb_controller.v", 23, "", "Active region did not converge.");
            }
            vlSelfRef.__VactIterCount = ((IData)(1U) 
                                         + vlSelfRef.__VactIterCount);
            vlSelfRef.__VactContinue = 0U;
            if (Vtb_controller___024root___eval_phase__act(vlSelf)) {
                vlSelfRef.__VactContinue = 1U;
            }
        }
        if (Vtb_controller___024root___eval_phase__nba(vlSelf)) {
            __VnbaContinue = 1U;
        }
    }
}

#ifdef VL_DEBUG
void Vtb_controller___024root___eval_debug_assertions(Vtb_controller___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_controller__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_controller___024root___eval_debug_assertions\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
}
#endif  // VL_DEBUG
