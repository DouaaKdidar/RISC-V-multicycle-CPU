// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_controller.h for the primary calling header

#include "Vtb_controller__pch.h"
#include "Vtb_controller___024root.h"

VL_ATTR_COLD void Vtb_controller___024root___eval_static(Vtb_controller___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_controller__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_controller___024root___eval_static\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
}

VL_ATTR_COLD void Vtb_controller___024root___eval_initial__TOP(Vtb_controller___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_controller__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_controller___024root___eval_initial__TOP\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.tb_controller__DOT__clk = 0U;
}

VL_ATTR_COLD void Vtb_controller___024root___eval_final(Vtb_controller___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_controller__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_controller___024root___eval_final\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_controller___024root___dump_triggers__stl(Vtb_controller___024root* vlSelf);
#endif  // VL_DEBUG
VL_ATTR_COLD bool Vtb_controller___024root___eval_phase__stl(Vtb_controller___024root* vlSelf);

VL_ATTR_COLD void Vtb_controller___024root___eval_settle(Vtb_controller___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_controller__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_controller___024root___eval_settle\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Init
    IData/*31:0*/ __VstlIterCount;
    CData/*0:0*/ __VstlContinue;
    // Body
    __VstlIterCount = 0U;
    vlSelfRef.__VstlFirstIteration = 1U;
    __VstlContinue = 1U;
    while (__VstlContinue) {
        if (VL_UNLIKELY((0x64U < __VstlIterCount))) {
#ifdef VL_DEBUG
            Vtb_controller___024root___dump_triggers__stl(vlSelf);
#endif
            VL_FATAL_MT("testbench/tb_controller.v", 23, "", "Settle region did not converge.");
        }
        __VstlIterCount = ((IData)(1U) + __VstlIterCount);
        __VstlContinue = 0U;
        if (Vtb_controller___024root___eval_phase__stl(vlSelf)) {
            __VstlContinue = 1U;
        }
        vlSelfRef.__VstlFirstIteration = 0U;
    }
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_controller___024root___dump_triggers__stl(Vtb_controller___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_controller__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_controller___024root___dump_triggers__stl\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1U & (~ vlSelfRef.__VstlTriggered.any()))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelfRef.__VstlTriggered.word(0U))) {
        VL_DBG_MSGF("         'stl' region trigger index 0 is active: Internal 'stl' trigger - first iteration\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void Vtb_controller___024root___stl_sequent__TOP__0(Vtb_controller___024root* vlSelf);

VL_ATTR_COLD void Vtb_controller___024root___eval_stl(Vtb_controller___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_controller__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_controller___024root___eval_stl\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1ULL & vlSelfRef.__VstlTriggered.word(0U))) {
        Vtb_controller___024root___stl_sequent__TOP__0(vlSelf);
        vlSelfRef.__Vm_traceActivity[1U] = 1U;
        vlSelfRef.__Vm_traceActivity[0U] = 1U;
    }
}

VL_ATTR_COLD void Vtb_controller___024root___stl_sequent__TOP__0(Vtb_controller___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_controller__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_controller___024root___stl_sequent__TOP__0\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Body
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
    vlSelfRef.tb_controller__DOT__uut__DOT__state = vlSelfRef.tb_controller__DOT__uut__DOT__next_state;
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
                        vlSelfRef.tb_controller__DOT__imm 
                            = VL_SHIFTRS_III(32,32,32, vlSelfRef.tb_controller__DOT__instr, 0x14U);
                    } else if ((0xcU == (IData)(vlSelfRef.tb_controller__DOT__uut__DOT__next_state))) {
                        vlSelfRef.tb_controller__DOT__sel_addr = 1U;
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
            vlSelfRef.tb_controller__DOT__imm = (((- (IData)(
                                                             (vlSelfRef.tb_controller__DOT__instr 
                                                              >> 0x1fU))) 
                                                  << 0xcU) 
                                                 | ((0xfe0U 
                                                     & (vlSelfRef.tb_controller__DOT__instr 
                                                        >> 0x14U)) 
                                                    | (0x1fU 
                                                       & (vlSelfRef.tb_controller__DOT__instr 
                                                          >> 7U))));
        } else {
            if ((8U != (IData)(vlSelfRef.tb_controller__DOT__uut__DOT__next_state))) {
                if ((0xaU != (IData)(vlSelfRef.tb_controller__DOT__uut__DOT__next_state))) {
                    if ((9U != (IData)(vlSelfRef.tb_controller__DOT__uut__DOT__next_state))) {
                        vlSelfRef.tb_controller__DOT__sel_addr = 0U;
                    }
                }
            }
            vlSelfRef.tb_controller__DOT__imm = ((8U 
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
                                                    : 0U)));
        }
    }
}

VL_ATTR_COLD void Vtb_controller___024root___eval_triggers__stl(Vtb_controller___024root* vlSelf);

VL_ATTR_COLD bool Vtb_controller___024root___eval_phase__stl(Vtb_controller___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_controller__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_controller___024root___eval_phase__stl\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ __VstlExecute;
    // Body
    Vtb_controller___024root___eval_triggers__stl(vlSelf);
    __VstlExecute = vlSelfRef.__VstlTriggered.any();
    if (__VstlExecute) {
        Vtb_controller___024root___eval_stl(vlSelf);
    }
    return (__VstlExecute);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_controller___024root___dump_triggers__act(Vtb_controller___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_controller__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_controller___024root___dump_triggers__act\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1U & (~ vlSelfRef.__VactTriggered.any()))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelfRef.__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 0 is active: @(posedge tb_controller.clk)\n");
    }
    if ((2ULL & vlSelfRef.__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 1 is active: @(negedge tb_controller.clk)\n");
    }
    if ((4ULL & vlSelfRef.__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 2 is active: @([true] __VdlySched.awaitingCurrentTime())\n");
    }
}
#endif  // VL_DEBUG

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_controller___024root___dump_triggers__nba(Vtb_controller___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_controller__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_controller___024root___dump_triggers__nba\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1U & (~ vlSelfRef.__VnbaTriggered.any()))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 0 is active: @(posedge tb_controller.clk)\n");
    }
    if ((2ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 1 is active: @(negedge tb_controller.clk)\n");
    }
    if ((4ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 2 is active: @([true] __VdlySched.awaitingCurrentTime())\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void Vtb_controller___024root___ctor_var_reset(Vtb_controller___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_controller__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_controller___024root___ctor_var_reset\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelf->tb_controller__DOT__clk = VL_RAND_RESET_I(1);
    vlSelf->tb_controller__DOT__rst_n = VL_RAND_RESET_I(1);
    vlSelf->tb_controller__DOT__instr = VL_RAND_RESET_I(32);
    vlSelf->tb_controller__DOT__branch_op = VL_RAND_RESET_I(1);
    vlSelf->tb_controller__DOT__ir_en = VL_RAND_RESET_I(1);
    vlSelf->tb_controller__DOT__pc_add_imm = VL_RAND_RESET_I(1);
    vlSelf->tb_controller__DOT__pc_en = VL_RAND_RESET_I(1);
    vlSelf->tb_controller__DOT__pc_sel_alu = VL_RAND_RESET_I(1);
    vlSelf->tb_controller__DOT__pc_sel_pc_base = VL_RAND_RESET_I(1);
    vlSelf->tb_controller__DOT__rf_we = VL_RAND_RESET_I(1);
    vlSelf->tb_controller__DOT__sel_addr = VL_RAND_RESET_I(1);
    vlSelf->tb_controller__DOT__sel_b = VL_RAND_RESET_I(1);
    vlSelf->tb_controller__DOT__sel_mem = VL_RAND_RESET_I(1);
    vlSelf->tb_controller__DOT__sel_pc = VL_RAND_RESET_I(1);
    vlSelf->tb_controller__DOT__sel_imm = VL_RAND_RESET_I(1);
    vlSelf->tb_controller__DOT__we = VL_RAND_RESET_I(1);
    vlSelf->tb_controller__DOT__imm = VL_RAND_RESET_I(32);
    vlSelf->tb_controller__DOT__errors = VL_RAND_RESET_I(32);
    vlSelf->tb_controller__DOT__b = VL_RAND_RESET_I(32);
    vlSelf->tb_controller__DOT__uut__DOT__state = VL_RAND_RESET_I(4);
    vlSelf->tb_controller__DOT__uut__DOT__next_state = VL_RAND_RESET_I(4);
    vlSelf->tb_controller__DOT__uut__DOT__alu_op = VL_RAND_RESET_I(6);
    VL_RAND_RESET_W(192, vlSelf->__Vtask_tb_controller__DOT__test_instr__42__name);
    vlSelf->__Vtask_tb_controller__DOT__test_instr__42__exp_exec = VL_RAND_RESET_I(13);
    vlSelf->__Vtask_tb_controller__DOT__test_instr__42__imm_care = VL_RAND_RESET_I(1);
    vlSelf->__Vtask_tb_controller__DOT__test_instr__42__exp_imm = VL_RAND_RESET_I(32);
    vlSelf->__Vtask_tb_controller__DOT__test_instr__42__exp_alu = VL_RAND_RESET_I(6);
    vlSelf->__Vtask_tb_controller__DOT__test_instr__42__alu_mask = VL_RAND_RESET_I(6);
    vlSelf->__Vtask_tb_controller__DOT__test_instr__42__next_fetch2 = VL_RAND_RESET_I(1);
    VL_RAND_RESET_W(192, vlSelf->__Vtask_tb_controller__DOT__fetch_decode__45__name);
    vlSelf->__Vtask_tb_controller__DOT__check_ctrl__46__expected = VL_RAND_RESET_I(13);
    VL_RAND_RESET_W(192, vlSelf->__Vtask_tb_controller__DOT__check_ctrl__46__test_name);
    VL_RAND_RESET_W(96, vlSelf->__Vtask_tb_controller__DOT__check_ctrl__46__state_name);
    VL_RAND_RESET_W(192, vlSelf->__Vtask_tb_controller__DOT__test_instr__84__name);
    vlSelf->__Vtask_tb_controller__DOT__test_instr__84__exp_exec = VL_RAND_RESET_I(13);
    vlSelf->__Vtask_tb_controller__DOT__test_instr__84__imm_care = VL_RAND_RESET_I(1);
    vlSelf->__Vtask_tb_controller__DOT__test_instr__84__exp_imm = VL_RAND_RESET_I(32);
    vlSelf->__Vtask_tb_controller__DOT__test_instr__84__exp_alu = VL_RAND_RESET_I(6);
    vlSelf->__Vtask_tb_controller__DOT__test_instr__84__alu_mask = VL_RAND_RESET_I(6);
    vlSelf->__Vtask_tb_controller__DOT__test_instr__84__next_fetch2 = VL_RAND_RESET_I(1);
    VL_RAND_RESET_W(192, vlSelf->__Vtask_tb_controller__DOT__fetch_decode__87__name);
    vlSelf->__Vtask_tb_controller__DOT__check_ctrl__88__expected = VL_RAND_RESET_I(13);
    VL_RAND_RESET_W(192, vlSelf->__Vtask_tb_controller__DOT__check_ctrl__88__test_name);
    VL_RAND_RESET_W(96, vlSelf->__Vtask_tb_controller__DOT__check_ctrl__88__state_name);
    VL_RAND_RESET_W(192, vlSelf->__Vtask_tb_controller__DOT__test_instr__126__name);
    vlSelf->__Vtask_tb_controller__DOT__test_instr__126__exp_exec = VL_RAND_RESET_I(13);
    vlSelf->__Vtask_tb_controller__DOT__test_instr__126__imm_care = VL_RAND_RESET_I(1);
    vlSelf->__Vtask_tb_controller__DOT__test_instr__126__exp_imm = VL_RAND_RESET_I(32);
    vlSelf->__Vtask_tb_controller__DOT__test_instr__126__exp_alu = VL_RAND_RESET_I(6);
    vlSelf->__Vtask_tb_controller__DOT__test_instr__126__alu_mask = VL_RAND_RESET_I(6);
    vlSelf->__Vtask_tb_controller__DOT__test_instr__126__next_fetch2 = VL_RAND_RESET_I(1);
    VL_RAND_RESET_W(192, vlSelf->__Vtask_tb_controller__DOT__fetch_decode__129__name);
    vlSelf->__Vtask_tb_controller__DOT__check_ctrl__130__expected = VL_RAND_RESET_I(13);
    VL_RAND_RESET_W(192, vlSelf->__Vtask_tb_controller__DOT__check_ctrl__130__test_name);
    VL_RAND_RESET_W(96, vlSelf->__Vtask_tb_controller__DOT__check_ctrl__130__state_name);
    VL_RAND_RESET_W(192, vlSelf->__Vtask_tb_controller__DOT__test_instr__168__name);
    vlSelf->__Vtask_tb_controller__DOT__test_instr__168__exp_exec = VL_RAND_RESET_I(13);
    vlSelf->__Vtask_tb_controller__DOT__test_instr__168__imm_care = VL_RAND_RESET_I(1);
    vlSelf->__Vtask_tb_controller__DOT__test_instr__168__exp_imm = VL_RAND_RESET_I(32);
    vlSelf->__Vtask_tb_controller__DOT__test_instr__168__exp_alu = VL_RAND_RESET_I(6);
    vlSelf->__Vtask_tb_controller__DOT__test_instr__168__alu_mask = VL_RAND_RESET_I(6);
    vlSelf->__Vtask_tb_controller__DOT__test_instr__168__next_fetch2 = VL_RAND_RESET_I(1);
    VL_RAND_RESET_W(192, vlSelf->__Vtask_tb_controller__DOT__fetch_decode__171__name);
    vlSelf->__Vtask_tb_controller__DOT__check_ctrl__172__expected = VL_RAND_RESET_I(13);
    VL_RAND_RESET_W(192, vlSelf->__Vtask_tb_controller__DOT__check_ctrl__172__test_name);
    VL_RAND_RESET_W(96, vlSelf->__Vtask_tb_controller__DOT__check_ctrl__172__state_name);
    VL_RAND_RESET_W(192, vlSelf->__Vtask_tb_controller__DOT__test_instr__210__name);
    vlSelf->__Vtask_tb_controller__DOT__test_instr__210__exp_exec = VL_RAND_RESET_I(13);
    vlSelf->__Vtask_tb_controller__DOT__test_instr__210__imm_care = VL_RAND_RESET_I(1);
    vlSelf->__Vtask_tb_controller__DOT__test_instr__210__exp_imm = VL_RAND_RESET_I(32);
    vlSelf->__Vtask_tb_controller__DOT__test_instr__210__exp_alu = VL_RAND_RESET_I(6);
    vlSelf->__Vtask_tb_controller__DOT__test_instr__210__alu_mask = VL_RAND_RESET_I(6);
    vlSelf->__Vtask_tb_controller__DOT__test_instr__210__next_fetch2 = VL_RAND_RESET_I(1);
    VL_RAND_RESET_W(192, vlSelf->__Vtask_tb_controller__DOT__fetch_decode__213__name);
    vlSelf->__Vtask_tb_controller__DOT__check_ctrl__214__expected = VL_RAND_RESET_I(13);
    VL_RAND_RESET_W(192, vlSelf->__Vtask_tb_controller__DOT__check_ctrl__214__test_name);
    VL_RAND_RESET_W(96, vlSelf->__Vtask_tb_controller__DOT__check_ctrl__214__state_name);
    VL_RAND_RESET_W(192, vlSelf->__Vtask_tb_controller__DOT__test_instr__252__name);
    vlSelf->__Vtask_tb_controller__DOT__test_instr__252__exp_exec = VL_RAND_RESET_I(13);
    vlSelf->__Vtask_tb_controller__DOT__test_instr__252__imm_care = VL_RAND_RESET_I(1);
    vlSelf->__Vtask_tb_controller__DOT__test_instr__252__exp_imm = VL_RAND_RESET_I(32);
    vlSelf->__Vtask_tb_controller__DOT__test_instr__252__exp_alu = VL_RAND_RESET_I(6);
    vlSelf->__Vtask_tb_controller__DOT__test_instr__252__alu_mask = VL_RAND_RESET_I(6);
    vlSelf->__Vtask_tb_controller__DOT__test_instr__252__next_fetch2 = VL_RAND_RESET_I(1);
    VL_RAND_RESET_W(192, vlSelf->__Vtask_tb_controller__DOT__fetch_decode__255__name);
    vlSelf->__Vtask_tb_controller__DOT__check_ctrl__256__expected = VL_RAND_RESET_I(13);
    VL_RAND_RESET_W(192, vlSelf->__Vtask_tb_controller__DOT__check_ctrl__256__test_name);
    VL_RAND_RESET_W(96, vlSelf->__Vtask_tb_controller__DOT__check_ctrl__256__state_name);
    VL_RAND_RESET_W(192, vlSelf->__Vtask_tb_controller__DOT__test_instr__294__name);
    vlSelf->__Vtask_tb_controller__DOT__test_instr__294__exp_exec = VL_RAND_RESET_I(13);
    vlSelf->__Vtask_tb_controller__DOT__test_instr__294__imm_care = VL_RAND_RESET_I(1);
    vlSelf->__Vtask_tb_controller__DOT__test_instr__294__exp_imm = VL_RAND_RESET_I(32);
    vlSelf->__Vtask_tb_controller__DOT__test_instr__294__exp_alu = VL_RAND_RESET_I(6);
    vlSelf->__Vtask_tb_controller__DOT__test_instr__294__alu_mask = VL_RAND_RESET_I(6);
    vlSelf->__Vtask_tb_controller__DOT__test_instr__294__next_fetch2 = VL_RAND_RESET_I(1);
    VL_RAND_RESET_W(192, vlSelf->__Vtask_tb_controller__DOT__fetch_decode__297__name);
    vlSelf->__Vtask_tb_controller__DOT__check_ctrl__298__expected = VL_RAND_RESET_I(13);
    VL_RAND_RESET_W(192, vlSelf->__Vtask_tb_controller__DOT__check_ctrl__298__test_name);
    VL_RAND_RESET_W(96, vlSelf->__Vtask_tb_controller__DOT__check_ctrl__298__state_name);
    VL_RAND_RESET_W(192, vlSelf->__Vtask_tb_controller__DOT__test_instr__336__name);
    vlSelf->__Vtask_tb_controller__DOT__test_instr__336__exp_exec = VL_RAND_RESET_I(13);
    vlSelf->__Vtask_tb_controller__DOT__test_instr__336__imm_care = VL_RAND_RESET_I(1);
    vlSelf->__Vtask_tb_controller__DOT__test_instr__336__exp_imm = VL_RAND_RESET_I(32);
    vlSelf->__Vtask_tb_controller__DOT__test_instr__336__exp_alu = VL_RAND_RESET_I(6);
    vlSelf->__Vtask_tb_controller__DOT__test_instr__336__alu_mask = VL_RAND_RESET_I(6);
    vlSelf->__Vtask_tb_controller__DOT__test_instr__336__next_fetch2 = VL_RAND_RESET_I(1);
    VL_RAND_RESET_W(192, vlSelf->__Vtask_tb_controller__DOT__fetch_decode__339__name);
    vlSelf->__Vtask_tb_controller__DOT__check_ctrl__340__expected = VL_RAND_RESET_I(13);
    VL_RAND_RESET_W(192, vlSelf->__Vtask_tb_controller__DOT__check_ctrl__340__test_name);
    VL_RAND_RESET_W(96, vlSelf->__Vtask_tb_controller__DOT__check_ctrl__340__state_name);
    VL_RAND_RESET_W(192, vlSelf->__Vtask_tb_controller__DOT__test_instr__378__name);
    vlSelf->__Vtask_tb_controller__DOT__test_instr__378__exp_exec = VL_RAND_RESET_I(13);
    vlSelf->__Vtask_tb_controller__DOT__test_instr__378__imm_care = VL_RAND_RESET_I(1);
    vlSelf->__Vtask_tb_controller__DOT__test_instr__378__exp_imm = VL_RAND_RESET_I(32);
    vlSelf->__Vtask_tb_controller__DOT__test_instr__378__exp_alu = VL_RAND_RESET_I(6);
    vlSelf->__Vtask_tb_controller__DOT__test_instr__378__alu_mask = VL_RAND_RESET_I(6);
    vlSelf->__Vtask_tb_controller__DOT__test_instr__378__next_fetch2 = VL_RAND_RESET_I(1);
    VL_RAND_RESET_W(192, vlSelf->__Vtask_tb_controller__DOT__fetch_decode__381__name);
    vlSelf->__Vtask_tb_controller__DOT__check_ctrl__382__expected = VL_RAND_RESET_I(13);
    VL_RAND_RESET_W(192, vlSelf->__Vtask_tb_controller__DOT__check_ctrl__382__test_name);
    VL_RAND_RESET_W(96, vlSelf->__Vtask_tb_controller__DOT__check_ctrl__382__state_name);
    VL_RAND_RESET_W(192, vlSelf->__Vtask_tb_controller__DOT__test_instr__420__name);
    vlSelf->__Vtask_tb_controller__DOT__test_instr__420__exp_exec = VL_RAND_RESET_I(13);
    vlSelf->__Vtask_tb_controller__DOT__test_instr__420__imm_care = VL_RAND_RESET_I(1);
    vlSelf->__Vtask_tb_controller__DOT__test_instr__420__exp_imm = VL_RAND_RESET_I(32);
    vlSelf->__Vtask_tb_controller__DOT__test_instr__420__exp_alu = VL_RAND_RESET_I(6);
    vlSelf->__Vtask_tb_controller__DOT__test_instr__420__alu_mask = VL_RAND_RESET_I(6);
    vlSelf->__Vtask_tb_controller__DOT__test_instr__420__next_fetch2 = VL_RAND_RESET_I(1);
    VL_RAND_RESET_W(192, vlSelf->__Vtask_tb_controller__DOT__fetch_decode__423__name);
    vlSelf->__Vtask_tb_controller__DOT__check_ctrl__424__expected = VL_RAND_RESET_I(13);
    VL_RAND_RESET_W(192, vlSelf->__Vtask_tb_controller__DOT__check_ctrl__424__test_name);
    VL_RAND_RESET_W(96, vlSelf->__Vtask_tb_controller__DOT__check_ctrl__424__state_name);
    VL_RAND_RESET_W(192, vlSelf->__Vtask_tb_controller__DOT__test_instr__462__name);
    vlSelf->__Vtask_tb_controller__DOT__test_instr__462__exp_exec = VL_RAND_RESET_I(13);
    vlSelf->__Vtask_tb_controller__DOT__test_instr__462__imm_care = VL_RAND_RESET_I(1);
    vlSelf->__Vtask_tb_controller__DOT__test_instr__462__exp_imm = VL_RAND_RESET_I(32);
    vlSelf->__Vtask_tb_controller__DOT__test_instr__462__exp_alu = VL_RAND_RESET_I(6);
    vlSelf->__Vtask_tb_controller__DOT__test_instr__462__alu_mask = VL_RAND_RESET_I(6);
    vlSelf->__Vtask_tb_controller__DOT__test_instr__462__next_fetch2 = VL_RAND_RESET_I(1);
    VL_RAND_RESET_W(192, vlSelf->__Vtask_tb_controller__DOT__fetch_decode__465__name);
    vlSelf->__Vtask_tb_controller__DOT__check_ctrl__466__expected = VL_RAND_RESET_I(13);
    VL_RAND_RESET_W(192, vlSelf->__Vtask_tb_controller__DOT__check_ctrl__466__test_name);
    VL_RAND_RESET_W(96, vlSelf->__Vtask_tb_controller__DOT__check_ctrl__466__state_name);
    VL_RAND_RESET_W(192, vlSelf->__Vtask_tb_controller__DOT__test_instr__504__name);
    vlSelf->__Vtask_tb_controller__DOT__test_instr__504__exp_exec = VL_RAND_RESET_I(13);
    vlSelf->__Vtask_tb_controller__DOT__test_instr__504__imm_care = VL_RAND_RESET_I(1);
    vlSelf->__Vtask_tb_controller__DOT__test_instr__504__exp_imm = VL_RAND_RESET_I(32);
    vlSelf->__Vtask_tb_controller__DOT__test_instr__504__exp_alu = VL_RAND_RESET_I(6);
    vlSelf->__Vtask_tb_controller__DOT__test_instr__504__alu_mask = VL_RAND_RESET_I(6);
    vlSelf->__Vtask_tb_controller__DOT__test_instr__504__next_fetch2 = VL_RAND_RESET_I(1);
    VL_RAND_RESET_W(192, vlSelf->__Vtask_tb_controller__DOT__fetch_decode__507__name);
    vlSelf->__Vtask_tb_controller__DOT__check_ctrl__508__expected = VL_RAND_RESET_I(13);
    VL_RAND_RESET_W(192, vlSelf->__Vtask_tb_controller__DOT__check_ctrl__508__test_name);
    VL_RAND_RESET_W(96, vlSelf->__Vtask_tb_controller__DOT__check_ctrl__508__state_name);
    VL_RAND_RESET_W(192, vlSelf->__Vtask_tb_controller__DOT__test_instr__546__name);
    vlSelf->__Vtask_tb_controller__DOT__test_instr__546__exp_exec = VL_RAND_RESET_I(13);
    vlSelf->__Vtask_tb_controller__DOT__test_instr__546__imm_care = VL_RAND_RESET_I(1);
    vlSelf->__Vtask_tb_controller__DOT__test_instr__546__exp_imm = VL_RAND_RESET_I(32);
    vlSelf->__Vtask_tb_controller__DOT__test_instr__546__exp_alu = VL_RAND_RESET_I(6);
    vlSelf->__Vtask_tb_controller__DOT__test_instr__546__alu_mask = VL_RAND_RESET_I(6);
    vlSelf->__Vtask_tb_controller__DOT__test_instr__546__next_fetch2 = VL_RAND_RESET_I(1);
    VL_RAND_RESET_W(192, vlSelf->__Vtask_tb_controller__DOT__fetch_decode__549__name);
    vlSelf->__Vtask_tb_controller__DOT__check_ctrl__550__expected = VL_RAND_RESET_I(13);
    VL_RAND_RESET_W(192, vlSelf->__Vtask_tb_controller__DOT__check_ctrl__550__test_name);
    VL_RAND_RESET_W(96, vlSelf->__Vtask_tb_controller__DOT__check_ctrl__550__state_name);
    VL_RAND_RESET_W(192, vlSelf->__Vtask_tb_controller__DOT__test_instr__588__name);
    vlSelf->__Vtask_tb_controller__DOT__test_instr__588__exp_exec = VL_RAND_RESET_I(13);
    vlSelf->__Vtask_tb_controller__DOT__test_instr__588__imm_care = VL_RAND_RESET_I(1);
    vlSelf->__Vtask_tb_controller__DOT__test_instr__588__exp_imm = VL_RAND_RESET_I(32);
    vlSelf->__Vtask_tb_controller__DOT__test_instr__588__exp_alu = VL_RAND_RESET_I(6);
    vlSelf->__Vtask_tb_controller__DOT__test_instr__588__alu_mask = VL_RAND_RESET_I(6);
    vlSelf->__Vtask_tb_controller__DOT__test_instr__588__next_fetch2 = VL_RAND_RESET_I(1);
    VL_RAND_RESET_W(192, vlSelf->__Vtask_tb_controller__DOT__fetch_decode__591__name);
    vlSelf->__Vtask_tb_controller__DOT__check_ctrl__592__expected = VL_RAND_RESET_I(13);
    VL_RAND_RESET_W(192, vlSelf->__Vtask_tb_controller__DOT__check_ctrl__592__test_name);
    VL_RAND_RESET_W(96, vlSelf->__Vtask_tb_controller__DOT__check_ctrl__592__state_name);
    VL_RAND_RESET_W(192, vlSelf->__Vtask_tb_controller__DOT__fetch_decode__632__name);
    vlSelf->__Vtask_tb_controller__DOT__check_ctrl__633__expected = VL_RAND_RESET_I(13);
    VL_RAND_RESET_W(192, vlSelf->__Vtask_tb_controller__DOT__check_ctrl__633__test_name);
    VL_RAND_RESET_W(96, vlSelf->__Vtask_tb_controller__DOT__check_ctrl__633__state_name);
    vlSelf->__Vtask_tb_controller__DOT__check_ctrl__664__expected = VL_RAND_RESET_I(13);
    VL_RAND_RESET_W(192, vlSelf->__Vtask_tb_controller__DOT__check_ctrl__664__test_name);
    VL_RAND_RESET_W(96, vlSelf->__Vtask_tb_controller__DOT__check_ctrl__664__state_name);
    VL_RAND_RESET_W(128, vlSelf->__Vfunc_tb_controller__DOT__sig_name__665__Vfuncout);
    vlSelf->__Vfunc_tb_controller__DOT__sig_name__665__idx = VL_RAND_RESET_I(32);
    vlSelf->__Vtrigprevexpr___TOP__tb_controller__DOT__clk__0 = VL_RAND_RESET_I(1);
    for (int __Vi0 = 0; __Vi0 < 2; ++__Vi0) {
        vlSelf->__Vm_traceActivity[__Vi0] = 0;
    }
}
