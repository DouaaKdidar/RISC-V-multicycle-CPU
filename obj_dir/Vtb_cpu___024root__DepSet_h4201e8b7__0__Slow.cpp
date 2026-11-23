// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_cpu.h for the primary calling header

#include "Vtb_cpu__pch.h"
#include "Vtb_cpu___024root.h"

VL_ATTR_COLD void Vtb_cpu___024root___eval_static(Vtb_cpu___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_cpu__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_cpu___024root___eval_static\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
}

VL_ATTR_COLD void Vtb_cpu___024root___eval_initial__TOP(Vtb_cpu___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_cpu__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_cpu___024root___eval_initial__TOP\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.tb_cpu__DOT__clk = 0U;
}

VL_ATTR_COLD void Vtb_cpu___024root___eval_final(Vtb_cpu___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_cpu__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_cpu___024root___eval_final\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_cpu___024root___dump_triggers__stl(Vtb_cpu___024root* vlSelf);
#endif  // VL_DEBUG
VL_ATTR_COLD bool Vtb_cpu___024root___eval_phase__stl(Vtb_cpu___024root* vlSelf);

VL_ATTR_COLD void Vtb_cpu___024root___eval_settle(Vtb_cpu___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_cpu__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_cpu___024root___eval_settle\n"); );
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
            Vtb_cpu___024root___dump_triggers__stl(vlSelf);
#endif
            VL_FATAL_MT("testbench/tb_cpu.v", 19, "", "Settle region did not converge.");
        }
        __VstlIterCount = ((IData)(1U) + __VstlIterCount);
        __VstlContinue = 0U;
        if (Vtb_cpu___024root___eval_phase__stl(vlSelf)) {
            __VstlContinue = 1U;
        }
        vlSelfRef.__VstlFirstIteration = 0U;
    }
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_cpu___024root___dump_triggers__stl(Vtb_cpu___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_cpu__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_cpu___024root___dump_triggers__stl\n"); );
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

VL_ATTR_COLD void Vtb_cpu___024root___stl_sequent__TOP__0(Vtb_cpu___024root* vlSelf);

VL_ATTR_COLD void Vtb_cpu___024root___eval_stl(Vtb_cpu___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_cpu__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_cpu___024root___eval_stl\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1ULL & vlSelfRef.__VstlTriggered.word(0U))) {
        Vtb_cpu___024root___stl_sequent__TOP__0(vlSelf);
        vlSelfRef.__Vm_traceActivity[5U] = 1U;
        vlSelfRef.__Vm_traceActivity[4U] = 1U;
        vlSelfRef.__Vm_traceActivity[3U] = 1U;
        vlSelfRef.__Vm_traceActivity[2U] = 1U;
        vlSelfRef.__Vm_traceActivity[1U] = 1U;
        vlSelfRef.__Vm_traceActivity[0U] = 1U;
    }
}

extern const VlUnpacked<CData/*0:0*/, 256> Vtb_cpu__ConstPool__TABLE_h43b57156_0;

VL_ATTR_COLD void Vtb_cpu___024root___stl_sequent__TOP__0(Vtb_cpu___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_cpu__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_cpu___024root___stl_sequent__TOP__0\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*7:0*/ __Vtableidx1;
    __Vtableidx1 = 0;
    // Body
    vlSelfRef.tb_cpu__DOT__we = 0U;
    vlSelfRef.tb_cpu__DOT__dut__DOT__sel_imm_w = 0U;
    vlSelfRef.tb_cpu__DOT__dut__DOT__sel_pc_w = 0U;
    vlSelfRef.tb_cpu__DOT__dut__DOT__sel_mem_w = 0U;
    vlSelfRef.tb_cpu__DOT__dut__DOT__rf_we_w = 0U;
    vlSelfRef.tb_cpu__DOT__dut__DOT__pc_sel_pc_base_w = 0U;
    vlSelfRef.tb_cpu__DOT__dut__DOT__pc_sel_alu_w = 0U;
    vlSelfRef.tb_cpu__DOT__dut__DOT__pc_add_imm_w = 0U;
    vlSelfRef.tb_cpu__DOT__dut__DOT__ir_en_w = 0U;
    vlSelfRef.tb_cpu__DOT__dut__DOT__controller_inst__DOT__state 
        = vlSelfRef.tb_cpu__DOT__dut__DOT__controller_inst__DOT__next_state;
    vlSelfRef.tb_cpu__DOT__dut__DOT__sel_addr_w = 0U;
    vlSelfRef.tb_cpu__DOT__dut__DOT__cont_pc_en_w = 0U;
    vlSelfRef.tb_cpu__DOT__dut__DOT__branch_op_w = 0U;
    if ((1U & (~ ((((((((0U == (IData)(vlSelfRef.tb_cpu__DOT__dut__DOT__controller_inst__DOT__next_state)) 
                        | (1U == (IData)(vlSelfRef.tb_cpu__DOT__dut__DOT__controller_inst__DOT__next_state))) 
                       | (2U == (IData)(vlSelfRef.tb_cpu__DOT__dut__DOT__controller_inst__DOT__next_state))) 
                      | (0xbU == (IData)(vlSelfRef.tb_cpu__DOT__dut__DOT__controller_inst__DOT__next_state))) 
                     | (0xcU == (IData)(vlSelfRef.tb_cpu__DOT__dut__DOT__controller_inst__DOT__next_state))) 
                    | (4U == (IData)(vlSelfRef.tb_cpu__DOT__dut__DOT__controller_inst__DOT__next_state))) 
                   | (6U == (IData)(vlSelfRef.tb_cpu__DOT__dut__DOT__controller_inst__DOT__next_state))) 
                  | (3U == (IData)(vlSelfRef.tb_cpu__DOT__dut__DOT__controller_inst__DOT__next_state)))))) {
        if ((5U == (IData)(vlSelfRef.tb_cpu__DOT__dut__DOT__controller_inst__DOT__next_state))) {
            vlSelfRef.tb_cpu__DOT__we = 1U;
        } else if ((8U != (IData)(vlSelfRef.tb_cpu__DOT__dut__DOT__controller_inst__DOT__next_state))) {
            if ((0xaU != (IData)(vlSelfRef.tb_cpu__DOT__dut__DOT__controller_inst__DOT__next_state))) {
                if ((9U != (IData)(vlSelfRef.tb_cpu__DOT__dut__DOT__controller_inst__DOT__next_state))) {
                    vlSelfRef.tb_cpu__DOT__we = 0U;
                }
            }
        }
        if ((5U != (IData)(vlSelfRef.tb_cpu__DOT__dut__DOT__controller_inst__DOT__next_state))) {
            if ((8U != (IData)(vlSelfRef.tb_cpu__DOT__dut__DOT__controller_inst__DOT__next_state))) {
                vlSelfRef.tb_cpu__DOT__dut__DOT__sel_pc_w 
                    = ((0xaU == (IData)(vlSelfRef.tb_cpu__DOT__dut__DOT__controller_inst__DOT__next_state)) 
                       || (9U == (IData)(vlSelfRef.tb_cpu__DOT__dut__DOT__controller_inst__DOT__next_state)));
                if ((0xaU == (IData)(vlSelfRef.tb_cpu__DOT__dut__DOT__controller_inst__DOT__next_state))) {
                    vlSelfRef.tb_cpu__DOT__dut__DOT__pc_sel_alu_w = 1U;
                } else if ((9U != (IData)(vlSelfRef.tb_cpu__DOT__dut__DOT__controller_inst__DOT__next_state))) {
                    vlSelfRef.tb_cpu__DOT__dut__DOT__pc_sel_alu_w = 0U;
                }
            }
            if ((8U == (IData)(vlSelfRef.tb_cpu__DOT__dut__DOT__controller_inst__DOT__next_state))) {
                vlSelfRef.tb_cpu__DOT__dut__DOT__pc_sel_pc_base_w = 1U;
                vlSelfRef.tb_cpu__DOT__dut__DOT__pc_add_imm_w = 1U;
                vlSelfRef.tb_cpu__DOT__dut__DOT__branch_op_w = 1U;
            } else if ((0xaU != (IData)(vlSelfRef.tb_cpu__DOT__dut__DOT__controller_inst__DOT__next_state))) {
                vlSelfRef.tb_cpu__DOT__dut__DOT__pc_sel_pc_base_w 
                    = (9U == (IData)(vlSelfRef.tb_cpu__DOT__dut__DOT__controller_inst__DOT__next_state));
                vlSelfRef.tb_cpu__DOT__dut__DOT__pc_add_imm_w 
                    = (9U == (IData)(vlSelfRef.tb_cpu__DOT__dut__DOT__controller_inst__DOT__next_state));
                if ((9U != (IData)(vlSelfRef.tb_cpu__DOT__dut__DOT__controller_inst__DOT__next_state))) {
                    vlSelfRef.tb_cpu__DOT__dut__DOT__branch_op_w = 0U;
                }
            }
        }
    }
    vlSelfRef.tb_cpu__DOT__dut__DOT__ra_w = ((0U == 
                                              (0x1fU 
                                               & (vlSelfRef.tb_cpu__DOT__dut__DOT__instruction_w 
                                                  >> 0xfU)))
                                              ? 0U : 
                                             vlSelfRef.tb_cpu__DOT__dut__DOT__rf_inst__DOT__reg_array_r
                                             [(0x1fU 
                                               & (vlSelfRef.tb_cpu__DOT__dut__DOT__instruction_w 
                                                  >> 0xfU))]);
    vlSelfRef.tb_cpu__DOT__dut__DOT__controller_inst__DOT__alu_op 
        = ((0x13U == (0x7fU & vlSelfRef.tb_cpu__DOT__dut__DOT__instruction_w))
            ? ((0x4000U & vlSelfRef.tb_cpu__DOT__dut__DOT__instruction_w)
                ? ((0x2000U & vlSelfRef.tb_cpu__DOT__dut__DOT__instruction_w)
                    ? ((0x1000U & vlSelfRef.tb_cpu__DOT__dut__DOT__instruction_w)
                        ? 0x27U : 0x26U) : ((0x1000U 
                                             & vlSelfRef.tb_cpu__DOT__dut__DOT__instruction_w)
                                             ? ((0U 
                                                 == 
                                                 (vlSelfRef.tb_cpu__DOT__dut__DOT__instruction_w 
                                                  >> 0x19U))
                                                 ? 0x35U
                                                 : 0x3dU)
                                             : 0x24U))
                : ((0x2000U & vlSelfRef.tb_cpu__DOT__dut__DOT__instruction_w)
                    ? ((0x1000U & vlSelfRef.tb_cpu__DOT__dut__DOT__instruction_w)
                        ? 0x1eU : 0x1cU) : ((0x1000U 
                                             & vlSelfRef.tb_cpu__DOT__dut__DOT__instruction_w)
                                             ? 0x31U
                                             : 0U)))
            : ((0x33U == (0x7fU & vlSelfRef.tb_cpu__DOT__dut__DOT__instruction_w))
                ? ((0x4000U & vlSelfRef.tb_cpu__DOT__dut__DOT__instruction_w)
                    ? ((0x2000U & vlSelfRef.tb_cpu__DOT__dut__DOT__instruction_w)
                        ? ((0x1000U & vlSelfRef.tb_cpu__DOT__dut__DOT__instruction_w)
                            ? 0x27U : 0x26U) : ((0x1000U 
                                                 & vlSelfRef.tb_cpu__DOT__dut__DOT__instruction_w)
                                                 ? 
                                                ((0U 
                                                  == 
                                                  (vlSelfRef.tb_cpu__DOT__dut__DOT__instruction_w 
                                                   >> 0x19U))
                                                  ? 0x35U
                                                  : 0x3dU)
                                                 : 0x24U))
                    : ((0x2000U & vlSelfRef.tb_cpu__DOT__dut__DOT__instruction_w)
                        ? ((0x1000U & vlSelfRef.tb_cpu__DOT__dut__DOT__instruction_w)
                            ? 0x1eU : 0x1cU) : ((0x1000U 
                                                 & vlSelfRef.tb_cpu__DOT__dut__DOT__instruction_w)
                                                 ? 0x31U
                                                 : 
                                                ((0U 
                                                  == 
                                                  (vlSelfRef.tb_cpu__DOT__dut__DOT__instruction_w 
                                                   >> 0x19U))
                                                  ? 0U
                                                  : 8U))))
                : ((0x63U == (0x7fU & vlSelfRef.tb_cpu__DOT__dut__DOT__instruction_w))
                    ? (0x18U | (7U & (vlSelfRef.tb_cpu__DOT__dut__DOT__instruction_w 
                                      >> 0xcU))) : 0U)));
    vlSelfRef.tb_cpu__DOT__dut__DOT__sel_b_w = 0U;
    vlSelfRef.tb_cpu__DOT__dut__DOT__imm_w = 0U;
    if (((((((((0U == (IData)(vlSelfRef.tb_cpu__DOT__dut__DOT__controller_inst__DOT__next_state)) 
               | (1U == (IData)(vlSelfRef.tb_cpu__DOT__dut__DOT__controller_inst__DOT__next_state))) 
              | (2U == (IData)(vlSelfRef.tb_cpu__DOT__dut__DOT__controller_inst__DOT__next_state))) 
             | (0xbU == (IData)(vlSelfRef.tb_cpu__DOT__dut__DOT__controller_inst__DOT__next_state))) 
            | (0xcU == (IData)(vlSelfRef.tb_cpu__DOT__dut__DOT__controller_inst__DOT__next_state))) 
           | (4U == (IData)(vlSelfRef.tb_cpu__DOT__dut__DOT__controller_inst__DOT__next_state))) 
          | (6U == (IData)(vlSelfRef.tb_cpu__DOT__dut__DOT__controller_inst__DOT__next_state))) 
         | (3U == (IData)(vlSelfRef.tb_cpu__DOT__dut__DOT__controller_inst__DOT__next_state)))) {
        if ((0U != (IData)(vlSelfRef.tb_cpu__DOT__dut__DOT__controller_inst__DOT__next_state))) {
            if ((1U != (IData)(vlSelfRef.tb_cpu__DOT__dut__DOT__controller_inst__DOT__next_state))) {
                if ((2U != (IData)(vlSelfRef.tb_cpu__DOT__dut__DOT__controller_inst__DOT__next_state))) {
                    if ((0xbU != (IData)(vlSelfRef.tb_cpu__DOT__dut__DOT__controller_inst__DOT__next_state))) {
                        if ((0xcU != (IData)(vlSelfRef.tb_cpu__DOT__dut__DOT__controller_inst__DOT__next_state))) {
                            if ((4U != (IData)(vlSelfRef.tb_cpu__DOT__dut__DOT__controller_inst__DOT__next_state))) {
                                if ((6U != (IData)(vlSelfRef.tb_cpu__DOT__dut__DOT__controller_inst__DOT__next_state))) {
                                    vlSelfRef.tb_cpu__DOT__dut__DOT__sel_imm_w = 1U;
                                }
                            }
                            if ((4U == (IData)(vlSelfRef.tb_cpu__DOT__dut__DOT__controller_inst__DOT__next_state))) {
                                vlSelfRef.tb_cpu__DOT__dut__DOT__sel_b_w = 1U;
                            } else if ((6U == (IData)(vlSelfRef.tb_cpu__DOT__dut__DOT__controller_inst__DOT__next_state))) {
                                vlSelfRef.tb_cpu__DOT__dut__DOT__sel_b_w = 0U;
                            }
                        }
                        if ((0xcU == (IData)(vlSelfRef.tb_cpu__DOT__dut__DOT__controller_inst__DOT__next_state))) {
                            vlSelfRef.tb_cpu__DOT__dut__DOT__sel_mem_w = 1U;
                        }
                        vlSelfRef.tb_cpu__DOT__dut__DOT__rf_we_w = 1U;
                    }
                    if ((0xbU == (IData)(vlSelfRef.tb_cpu__DOT__dut__DOT__controller_inst__DOT__next_state))) {
                        vlSelfRef.tb_cpu__DOT__dut__DOT__sel_addr_w = 1U;
                        vlSelfRef.tb_cpu__DOT__dut__DOT__imm_w 
                            = VL_SHIFTRS_III(32,32,32, vlSelfRef.tb_cpu__DOT__dut__DOT__instruction_w, 0x14U);
                    } else if ((0xcU == (IData)(vlSelfRef.tb_cpu__DOT__dut__DOT__controller_inst__DOT__next_state))) {
                        vlSelfRef.tb_cpu__DOT__dut__DOT__sel_addr_w = 1U;
                        vlSelfRef.tb_cpu__DOT__dut__DOT__imm_w 
                            = VL_SHIFTRS_III(32,32,32, vlSelfRef.tb_cpu__DOT__dut__DOT__instruction_w, 0x14U);
                    } else if ((4U != (IData)(vlSelfRef.tb_cpu__DOT__dut__DOT__controller_inst__DOT__next_state))) {
                        vlSelfRef.tb_cpu__DOT__dut__DOT__imm_w 
                            = ((6U == (IData)(vlSelfRef.tb_cpu__DOT__dut__DOT__controller_inst__DOT__next_state))
                                ? VL_SHIFTRS_III(32,32,32, vlSelfRef.tb_cpu__DOT__dut__DOT__instruction_w, 0x14U)
                                : (0xfffff000U & vlSelfRef.tb_cpu__DOT__dut__DOT__instruction_w));
                    }
                }
            }
            if ((1U == (IData)(vlSelfRef.tb_cpu__DOT__dut__DOT__controller_inst__DOT__next_state))) {
                vlSelfRef.tb_cpu__DOT__dut__DOT__ir_en_w = 1U;
                vlSelfRef.tb_cpu__DOT__dut__DOT__cont_pc_en_w = 1U;
            }
        }
    } else {
        if ((5U != (IData)(vlSelfRef.tb_cpu__DOT__dut__DOT__controller_inst__DOT__next_state))) {
            if ((8U != (IData)(vlSelfRef.tb_cpu__DOT__dut__DOT__controller_inst__DOT__next_state))) {
                if ((0xaU != (IData)(vlSelfRef.tb_cpu__DOT__dut__DOT__controller_inst__DOT__next_state))) {
                    if ((9U != (IData)(vlSelfRef.tb_cpu__DOT__dut__DOT__controller_inst__DOT__next_state))) {
                        vlSelfRef.tb_cpu__DOT__dut__DOT__sel_imm_w = 0U;
                        vlSelfRef.tb_cpu__DOT__dut__DOT__sel_mem_w = 0U;
                        vlSelfRef.tb_cpu__DOT__dut__DOT__ir_en_w = 0U;
                    }
                }
                vlSelfRef.tb_cpu__DOT__dut__DOT__rf_we_w 
                    = ((0xaU == (IData)(vlSelfRef.tb_cpu__DOT__dut__DOT__controller_inst__DOT__next_state)) 
                       || (9U == (IData)(vlSelfRef.tb_cpu__DOT__dut__DOT__controller_inst__DOT__next_state)));
                vlSelfRef.tb_cpu__DOT__dut__DOT__cont_pc_en_w 
                    = ((0xaU == (IData)(vlSelfRef.tb_cpu__DOT__dut__DOT__controller_inst__DOT__next_state)) 
                       || (9U == (IData)(vlSelfRef.tb_cpu__DOT__dut__DOT__controller_inst__DOT__next_state)));
            }
            if ((8U == (IData)(vlSelfRef.tb_cpu__DOT__dut__DOT__controller_inst__DOT__next_state))) {
                vlSelfRef.tb_cpu__DOT__dut__DOT__sel_b_w = 1U;
            } else if ((0xaU != (IData)(vlSelfRef.tb_cpu__DOT__dut__DOT__controller_inst__DOT__next_state))) {
                if ((9U != (IData)(vlSelfRef.tb_cpu__DOT__dut__DOT__controller_inst__DOT__next_state))) {
                    vlSelfRef.tb_cpu__DOT__dut__DOT__sel_b_w = 0U;
                }
            }
        }
        if ((5U == (IData)(vlSelfRef.tb_cpu__DOT__dut__DOT__controller_inst__DOT__next_state))) {
            vlSelfRef.tb_cpu__DOT__dut__DOT__sel_addr_w = 1U;
            vlSelfRef.tb_cpu__DOT__dut__DOT__imm_w 
                = (((- (IData)((vlSelfRef.tb_cpu__DOT__dut__DOT__instruction_w 
                                >> 0x1fU))) << 0xcU) 
                   | ((0xfe0U & (vlSelfRef.tb_cpu__DOT__dut__DOT__instruction_w 
                                 >> 0x14U)) | (0x1fU 
                                               & (vlSelfRef.tb_cpu__DOT__dut__DOT__instruction_w 
                                                  >> 7U))));
        } else {
            if ((8U != (IData)(vlSelfRef.tb_cpu__DOT__dut__DOT__controller_inst__DOT__next_state))) {
                if ((0xaU != (IData)(vlSelfRef.tb_cpu__DOT__dut__DOT__controller_inst__DOT__next_state))) {
                    if ((9U != (IData)(vlSelfRef.tb_cpu__DOT__dut__DOT__controller_inst__DOT__next_state))) {
                        vlSelfRef.tb_cpu__DOT__dut__DOT__sel_addr_w = 0U;
                    }
                }
            }
            vlSelfRef.tb_cpu__DOT__dut__DOT__imm_w 
                = ((8U == (IData)(vlSelfRef.tb_cpu__DOT__dut__DOT__controller_inst__DOT__next_state))
                    ? (((- (IData)((vlSelfRef.tb_cpu__DOT__dut__DOT__instruction_w 
                                    >> 0x1fU))) << 0xcU) 
                       | ((0x800U & (vlSelfRef.tb_cpu__DOT__dut__DOT__instruction_w 
                                     << 4U)) | ((0x7e0U 
                                                 & (vlSelfRef.tb_cpu__DOT__dut__DOT__instruction_w 
                                                    >> 0x14U)) 
                                                | (0x1eU 
                                                   & (vlSelfRef.tb_cpu__DOT__dut__DOT__instruction_w 
                                                      >> 7U)))))
                    : ((0xaU == (IData)(vlSelfRef.tb_cpu__DOT__dut__DOT__controller_inst__DOT__next_state))
                        ? VL_SHIFTRS_III(32,32,32, vlSelfRef.tb_cpu__DOT__dut__DOT__instruction_w, 0x14U)
                        : ((9U == (IData)(vlSelfRef.tb_cpu__DOT__dut__DOT__controller_inst__DOT__next_state))
                            ? (((- (IData)((vlSelfRef.tb_cpu__DOT__dut__DOT__instruction_w 
                                            >> 0x1fU))) 
                                << 0x14U) | ((0xff000U 
                                              & vlSelfRef.tb_cpu__DOT__dut__DOT__instruction_w) 
                                             | ((0x800U 
                                                 & (vlSelfRef.tb_cpu__DOT__dut__DOT__instruction_w 
                                                    >> 9U)) 
                                                | (0x7feU 
                                                   & (vlSelfRef.tb_cpu__DOT__dut__DOT__instruction_w 
                                                      >> 0x14U)))))
                            : 0U)));
        }
    }
    vlSelfRef.tb_cpu__DOT__wdata = ((0U == (0x1fU & 
                                            (vlSelfRef.tb_cpu__DOT__dut__DOT__instruction_w 
                                             >> 0x14U)))
                                     ? 0U : vlSelfRef.tb_cpu__DOT__dut__DOT__rf_inst__DOT__reg_array_r
                                    [(0x1fU & (vlSelfRef.tb_cpu__DOT__dut__DOT__instruction_w 
                                               >> 0x14U))]);
    vlSelfRef.tb_cpu__DOT__dut__DOT__op_b_w = ((IData)(vlSelfRef.tb_cpu__DOT__dut__DOT__sel_b_w)
                                                ? vlSelfRef.tb_cpu__DOT__wdata
                                                : vlSelfRef.tb_cpu__DOT__dut__DOT__imm_w);
    vlSelfRef.tb_cpu__DOT__dut__DOT__alu_inst__DOT__add_sub_unit__DOT__sum 
        = (0x1ffffffffULL & ((QData)((IData)(vlSelfRef.tb_cpu__DOT__dut__DOT__ra_w)) 
                             + ((QData)((IData)((vlSelfRef.tb_cpu__DOT__dut__DOT__op_b_w 
                                                 ^ 
                                                 (- (IData)(
                                                            (1U 
                                                             & ((IData)(vlSelfRef.tb_cpu__DOT__dut__DOT__controller_inst__DOT__alu_op) 
                                                                >> 3U))))))) 
                                + (QData)((IData)((1U 
                                                   & ((IData)(vlSelfRef.tb_cpu__DOT__dut__DOT__controller_inst__DOT__alu_op) 
                                                      >> 3U)))))));
    __Vtableidx1 = ((0x80U & ((IData)((vlSelfRef.tb_cpu__DOT__dut__DOT__alu_inst__DOT__add_sub_unit__DOT__sum 
                                       >> 0x1fU)) << 7U)) 
                    | ((0x40U & (vlSelfRef.tb_cpu__DOT__dut__DOT__op_b_w 
                                 >> 0x19U)) | ((0x20U 
                                                & (((0U 
                                                     != 
                                                     (0x1fU 
                                                      & (vlSelfRef.tb_cpu__DOT__dut__DOT__instruction_w 
                                                         >> 0xfU))) 
                                                    << 5U) 
                                                   & (vlSelfRef.tb_cpu__DOT__dut__DOT__rf_inst__DOT__reg_array_r
                                                      [
                                                      (0x1fU 
                                                       & (vlSelfRef.tb_cpu__DOT__dut__DOT__instruction_w 
                                                          >> 0xfU))] 
                                                      >> 0x1aU))) 
                                               | (((0U 
                                                    == (IData)(vlSelfRef.tb_cpu__DOT__dut__DOT__alu_inst__DOT__add_sub_unit__DOT__sum)) 
                                                   << 4U) 
                                                  | ((8U 
                                                      & ((IData)(
                                                                 (vlSelfRef.tb_cpu__DOT__dut__DOT__alu_inst__DOT__add_sub_unit__DOT__sum 
                                                                  >> 0x20U)) 
                                                         << 3U)) 
                                                     | (7U 
                                                        & (IData)(vlSelfRef.tb_cpu__DOT__dut__DOT__controller_inst__DOT__alu_op)))))));
    vlSelfRef.tb_cpu__DOT__dut__DOT__alu_inst__DOT__comp_unit__DOT__res 
        = Vtb_cpu__ConstPool__TABLE_h43b57156_0[__Vtableidx1];
    vlSelfRef.tb_cpu__DOT__dut__DOT__alu_inst__DOT__result_mux__DOT__res 
        = ((0x20U & (IData)(vlSelfRef.tb_cpu__DOT__dut__DOT__controller_inst__DOT__alu_op))
            ? ((0x10U & (IData)(vlSelfRef.tb_cpu__DOT__dut__DOT__controller_inst__DOT__alu_op))
                ? ((1U == (7U & (IData)(vlSelfRef.tb_cpu__DOT__dut__DOT__controller_inst__DOT__alu_op)))
                    ? (vlSelfRef.tb_cpu__DOT__dut__DOT__ra_w 
                       << (0x1fU & vlSelfRef.tb_cpu__DOT__dut__DOT__op_b_w))
                    : ((5U == (7U & (IData)(vlSelfRef.tb_cpu__DOT__dut__DOT__controller_inst__DOT__alu_op)))
                        ? ((8U & (IData)(vlSelfRef.tb_cpu__DOT__dut__DOT__controller_inst__DOT__alu_op))
                            ? VL_SHIFTRS_III(32,32,5, vlSelfRef.tb_cpu__DOT__dut__DOT__ra_w, 
                                             (0x1fU 
                                              & vlSelfRef.tb_cpu__DOT__dut__DOT__op_b_w))
                            : (vlSelfRef.tb_cpu__DOT__dut__DOT__ra_w 
                               >> (0x1fU & vlSelfRef.tb_cpu__DOT__dut__DOT__op_b_w)))
                        : 0U)) : ((4U == (7U & (IData)(vlSelfRef.tb_cpu__DOT__dut__DOT__controller_inst__DOT__alu_op)))
                                   ? (vlSelfRef.tb_cpu__DOT__dut__DOT__ra_w 
                                      ^ vlSelfRef.tb_cpu__DOT__dut__DOT__op_b_w)
                                   : ((6U == (7U & (IData)(vlSelfRef.tb_cpu__DOT__dut__DOT__controller_inst__DOT__alu_op)))
                                       ? (vlSelfRef.tb_cpu__DOT__dut__DOT__ra_w 
                                          | vlSelfRef.tb_cpu__DOT__dut__DOT__op_b_w)
                                       : ((7U == (7U 
                                                  & (IData)(vlSelfRef.tb_cpu__DOT__dut__DOT__controller_inst__DOT__alu_op)))
                                           ? (vlSelfRef.tb_cpu__DOT__dut__DOT__ra_w 
                                              & vlSelfRef.tb_cpu__DOT__dut__DOT__op_b_w)
                                           : 0U))))
            : ((0x10U & (IData)(vlSelfRef.tb_cpu__DOT__dut__DOT__controller_inst__DOT__alu_op))
                ? (IData)(vlSelfRef.tb_cpu__DOT__dut__DOT__alu_inst__DOT__comp_unit__DOT__res)
                : (IData)(vlSelfRef.tb_cpu__DOT__dut__DOT__alu_inst__DOT__add_sub_unit__DOT__sum)));
    vlSelfRef.tb_cpu__DOT__addr = ((IData)(vlSelfRef.tb_cpu__DOT__dut__DOT__sel_addr_w)
                                    ? vlSelfRef.tb_cpu__DOT__dut__DOT__alu_inst__DOT__result_mux__DOT__res
                                    : vlSelfRef.tb_cpu__DOT__dut__DOT__pc_inst__DOT__pc_reg);
    vlSelfRef.tb_cpu__DOT__dut__DOT__pc_en_w = (((IData)(vlSelfRef.tb_cpu__DOT__dut__DOT__branch_op_w) 
                                                 & vlSelfRef.tb_cpu__DOT__dut__DOT__alu_inst__DOT__result_mux__DOT__res) 
                                                | (IData)(vlSelfRef.tb_cpu__DOT__dut__DOT__cont_pc_en_w));
}

VL_ATTR_COLD void Vtb_cpu___024root___eval_triggers__stl(Vtb_cpu___024root* vlSelf);

VL_ATTR_COLD bool Vtb_cpu___024root___eval_phase__stl(Vtb_cpu___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_cpu__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_cpu___024root___eval_phase__stl\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ __VstlExecute;
    // Body
    Vtb_cpu___024root___eval_triggers__stl(vlSelf);
    __VstlExecute = vlSelfRef.__VstlTriggered.any();
    if (__VstlExecute) {
        Vtb_cpu___024root___eval_stl(vlSelf);
    }
    return (__VstlExecute);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_cpu___024root___dump_triggers__ico(Vtb_cpu___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_cpu__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_cpu___024root___dump_triggers__ico\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1U & (~ vlSelfRef.__VicoTriggered.any()))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelfRef.__VicoTriggered.word(0U))) {
        VL_DBG_MSGF("         'ico' region trigger index 0 is active: Internal 'ico' trigger - first iteration\n");
    }
    if ((2ULL & vlSelfRef.__VicoTriggered.word(0U))) {
        VL_DBG_MSGF("         'ico' region trigger index 1 is active: Internal 'ico' trigger - DPI export trigger\n");
    }
}
#endif  // VL_DEBUG

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_cpu___024root___dump_triggers__act(Vtb_cpu___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_cpu__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_cpu___024root___dump_triggers__act\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1U & (~ vlSelfRef.__VactTriggered.any()))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelfRef.__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 0 is active: Internal 'act' trigger - DPI export trigger\n");
    }
    if ((2ULL & vlSelfRef.__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 1 is active: @(posedge tb_cpu.clk)\n");
    }
    if ((4ULL & vlSelfRef.__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 2 is active: @(posedge tb_cpu.clk or negedge tb_cpu.rst_n)\n");
    }
    if ((8ULL & vlSelfRef.__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 3 is active: @([event] __VnbaEvent)\n");
    }
    if ((0x10ULL & vlSelfRef.__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 4 is active: @(negedge tb_cpu.clk)\n");
    }
    if ((0x20ULL & vlSelfRef.__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 5 is active: @([true] __VdlySched.awaitingCurrentTime())\n");
    }
}
#endif  // VL_DEBUG

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_cpu___024root___dump_triggers__nba(Vtb_cpu___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_cpu__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_cpu___024root___dump_triggers__nba\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1U & (~ vlSelfRef.__VnbaTriggered.any()))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 0 is active: Internal 'nba' trigger - DPI export trigger\n");
    }
    if ((2ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 1 is active: @(posedge tb_cpu.clk)\n");
    }
    if ((4ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 2 is active: @(posedge tb_cpu.clk or negedge tb_cpu.rst_n)\n");
    }
    if ((8ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 3 is active: @([event] __VnbaEvent)\n");
    }
    if ((0x10ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 4 is active: @(negedge tb_cpu.clk)\n");
    }
    if ((0x20ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 5 is active: @([true] __VdlySched.awaitingCurrentTime())\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void Vtb_cpu___024root___ctor_var_reset(Vtb_cpu___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_cpu__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_cpu___024root___ctor_var_reset\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelf->tb_cpu__DOT__clk = VL_RAND_RESET_I(1);
    vlSelf->tb_cpu__DOT__rst_n = VL_RAND_RESET_I(1);
    vlSelf->tb_cpu__DOT__rdata = VL_RAND_RESET_I(32);
    vlSelf->tb_cpu__DOT__addr = VL_RAND_RESET_I(32);
    vlSelf->tb_cpu__DOT__wdata = VL_RAND_RESET_I(32);
    vlSelf->tb_cpu__DOT__we = VL_RAND_RESET_I(1);
    for (int __Vi0 = 0; __Vi0 < 2048; ++__Vi0) {
        vlSelf->tb_cpu__DOT__mem[__Vi0] = VL_RAND_RESET_I(32);
    }
    vlSelf->tb_cpu__DOT__errors = VL_RAND_RESET_I(32);
    vlSelf->tb_cpu__DOT__i = VL_RAND_RESET_I(32);
    vlSelf->tb_cpu__DOT__pc_at_end = VL_RAND_RESET_I(32);
    vlSelf->tb_cpu__DOT__dut__DOT__instruction_w = VL_RAND_RESET_I(32);
    vlSelf->tb_cpu__DOT__dut__DOT__branch_op_w = VL_RAND_RESET_I(1);
    vlSelf->tb_cpu__DOT__dut__DOT__imm_w = VL_RAND_RESET_I(32);
    vlSelf->tb_cpu__DOT__dut__DOT__ir_en_w = VL_RAND_RESET_I(1);
    vlSelf->tb_cpu__DOT__dut__DOT__pc_add_imm_w = VL_RAND_RESET_I(1);
    vlSelf->tb_cpu__DOT__dut__DOT__cont_pc_en_w = VL_RAND_RESET_I(1);
    vlSelf->tb_cpu__DOT__dut__DOT__pc_sel_alu_w = VL_RAND_RESET_I(1);
    vlSelf->tb_cpu__DOT__dut__DOT__pc_sel_pc_base_w = VL_RAND_RESET_I(1);
    vlSelf->tb_cpu__DOT__dut__DOT__rf_we_w = VL_RAND_RESET_I(1);
    vlSelf->tb_cpu__DOT__dut__DOT__sel_addr_w = VL_RAND_RESET_I(1);
    vlSelf->tb_cpu__DOT__dut__DOT__sel_b_w = VL_RAND_RESET_I(1);
    vlSelf->tb_cpu__DOT__dut__DOT__sel_mem_w = VL_RAND_RESET_I(1);
    vlSelf->tb_cpu__DOT__dut__DOT__sel_pc_w = VL_RAND_RESET_I(1);
    vlSelf->tb_cpu__DOT__dut__DOT__sel_imm_w = VL_RAND_RESET_I(1);
    vlSelf->tb_cpu__DOT__dut__DOT__ra_w = VL_RAND_RESET_I(32);
    vlSelf->tb_cpu__DOT__dut__DOT__op_b_w = VL_RAND_RESET_I(32);
    vlSelf->tb_cpu__DOT__dut__DOT__pc_en_w = VL_RAND_RESET_I(1);
    vlSelf->tb_cpu__DOT__dut__DOT__prev_pc_r = VL_RAND_RESET_I(32);
    vlSelf->tb_cpu__DOT__dut__DOT__controller_inst__DOT__state = VL_RAND_RESET_I(4);
    vlSelf->tb_cpu__DOT__dut__DOT__controller_inst__DOT__next_state = VL_RAND_RESET_I(4);
    vlSelf->tb_cpu__DOT__dut__DOT__controller_inst__DOT__alu_op = VL_RAND_RESET_I(6);
    for (int __Vi0 = 0; __Vi0 < 32; ++__Vi0) {
        vlSelf->tb_cpu__DOT__dut__DOT__rf_inst__DOT__reg_array_r[__Vi0] = VL_RAND_RESET_I(32);
    }
    vlSelf->tb_cpu__DOT__dut__DOT__alu_inst__DOT__add_sub_unit__DOT__sum = VL_RAND_RESET_Q(33);
    vlSelf->tb_cpu__DOT__dut__DOT__alu_inst__DOT__comp_unit__DOT__res = VL_RAND_RESET_I(1);
    vlSelf->tb_cpu__DOT__dut__DOT__alu_inst__DOT__result_mux__DOT__res = VL_RAND_RESET_I(32);
    vlSelf->tb_cpu__DOT__dut__DOT__pc_inst__DOT__pc_reg = VL_RAND_RESET_I(32);
    vlSelf->__Vdpi_export_trigger = 0;
    vlSelf->__VnbaEventTrigger = 0;
    vlSelf->__Vdly__tb_cpu__DOT__dut__DOT__pc_inst__DOT__pc_reg = VL_RAND_RESET_I(32);
    vlSelf->__Vtrigprevexpr___TOP__tb_cpu__DOT__clk__0 = VL_RAND_RESET_I(1);
    vlSelf->__Vtrigprevexpr___TOP__tb_cpu__DOT__rst_n__0 = VL_RAND_RESET_I(1);
    for (int __Vi0 = 0; __Vi0 < 6; ++__Vi0) {
        vlSelf->__Vm_traceActivity[__Vi0] = 0;
    }
}
