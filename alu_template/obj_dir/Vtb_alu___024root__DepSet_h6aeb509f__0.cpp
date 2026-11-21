// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_alu.h for the primary calling header

#include "Vtb_alu__pch.h"
#include "Vtb_alu__Syms.h"
#include "Vtb_alu___024root.h"

VL_INLINE_OPT VlCoroutine Vtb_alu___024root___eval_initial__TOP__Vtiming__0(Vtb_alu___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_alu__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_alu___024root___eval_initial__TOP__Vtiming__0\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Init
    IData/*31:0*/ __Vtask_tb_alu__DOT__check_result__0__expected_result;
    __Vtask_tb_alu__DOT__check_result__0__expected_result = 0;
    IData/*31:0*/ __Vtask_tb_alu__DOT__check_result__1__expected_result;
    __Vtask_tb_alu__DOT__check_result__1__expected_result = 0;
    IData/*31:0*/ __Vtask_tb_alu__DOT__check_result__2__expected_result;
    __Vtask_tb_alu__DOT__check_result__2__expected_result = 0;
    IData/*31:0*/ __Vtask_tb_alu__DOT__check_result__3__expected_result;
    __Vtask_tb_alu__DOT__check_result__3__expected_result = 0;
    IData/*31:0*/ __Vtask_tb_alu__DOT__check_result__4__expected_result;
    __Vtask_tb_alu__DOT__check_result__4__expected_result = 0;
    IData/*31:0*/ __Vtask_tb_alu__DOT__check_result__5__expected_result;
    __Vtask_tb_alu__DOT__check_result__5__expected_result = 0;
    IData/*31:0*/ __Vtask_tb_alu__DOT__check_result__6__expected_result;
    __Vtask_tb_alu__DOT__check_result__6__expected_result = 0;
    IData/*31:0*/ __Vtask_tb_alu__DOT__check_result__7__expected_result;
    __Vtask_tb_alu__DOT__check_result__7__expected_result = 0;
    IData/*31:0*/ __Vtask_tb_alu__DOT__check_result__8__expected_result;
    __Vtask_tb_alu__DOT__check_result__8__expected_result = 0;
    VlWide<4>/*127:0*/ __Vtemp_1;
    // Body
    vlSelfRef.tb_alu__DOT__test_failed = 0U;
    vlSelfRef.tb_alu__DOT__test_case = 1U;
    __Vtemp_1[0U] = 0x2e766364U;
    __Vtemp_1[1U] = 0x5f616c75U;
    __Vtemp_1[2U] = 0x702f7462U;
    __Vtemp_1[3U] = 0x64756dU;
    vlSymsp->_vm_contextp__->dumpfile(VL_CVT_PACK_STR_NW(4, __Vtemp_1));
    vlSymsp->_traceDumpOpen();
    vlSelfRef.tb_alu__DOT__a_i = 0x5555aafU;
    vlSelfRef.tb_alu__DOT__b_i = 0xaaaac00U;
    vlSelfRef.tb_alu__DOT__opcode = 0U;
    while (VL_GTS_III(32, 0x40U, vlSelfRef.tb_alu__DOT__opcode)) {
        vlSelfRef.tb_alu__DOT__op_i = ((0xfU & (IData)(vlSelfRef.tb_alu__DOT__op_i)) 
                                       | (0x30U & vlSelfRef.tb_alu__DOT__opcode));
        vlSelfRef.tb_alu__DOT__op_i = ((0x38U & (IData)(vlSelfRef.tb_alu__DOT__op_i)) 
                                       | (7U & vlSelfRef.tb_alu__DOT__opcode));
        vlSelfRef.tb_alu__DOT__op_i = ((0x37U & (IData)(vlSelfRef.tb_alu__DOT__op_i)) 
                                       | (8U & (((1U 
                                                  == 
                                                  (3U 
                                                   & (vlSelfRef.tb_alu__DOT__opcode 
                                                      >> 4U))) 
                                                 << 3U) 
                                                | (0xfffffff8U 
                                                   & vlSelfRef.tb_alu__DOT__opcode))));
        vlSelfRef.tb_alu__DOT__op_a = 0U;
        while (VL_GTS_III(32, 4U, vlSelfRef.tb_alu__DOT__op_a)) {
            vlSelfRef.tb_alu__DOT__a_i = ((0x3fffffffU 
                                           & vlSelfRef.tb_alu__DOT__a_i) 
                                          | (vlSelfRef.tb_alu__DOT__op_a 
                                             << 0x1eU));
            vlSelfRef.tb_alu__DOT__op_b = 0U;
            while (VL_GTS_III(32, 4U, vlSelfRef.tb_alu__DOT__op_b)) {
                vlSelfRef.tb_alu__DOT__b_i = ((0x3fffffffU 
                                               & vlSelfRef.tb_alu__DOT__b_i) 
                                              | (vlSelfRef.tb_alu__DOT__op_b 
                                                 << 0x1eU));
                vlSelfRef.tb_alu__DOT__b_i = (0xffffffe0U 
                                              & vlSelfRef.tb_alu__DOT__b_i);
                if ((0x20U & (IData)(vlSelfRef.tb_alu__DOT__op_i))) {
                    if ((0x10U & (IData)(vlSelfRef.tb_alu__DOT__op_i))) {
                        if ((1U == (7U & (IData)(vlSelfRef.tb_alu__DOT__op_i)))) {
                            __Vtask_tb_alu__DOT__check_result__0__expected_result 
                                = (vlSelfRef.tb_alu__DOT__a_i 
                                   << (0x1fU & vlSelfRef.tb_alu__DOT__b_i));
                            co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                                 nullptr, 
                                                                 "testbench/tb_alu.v", 
                                                                 55);
                            vlSelfRef.__Vm_traceActivity[2U] = 1U;
                            if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                             != __Vtask_tb_alu__DOT__check_result__0__expected_result))) {
                                VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                             32,vlSelfRef.tb_alu__DOT__test_case,
                                             64,VL_TIME_UNITED_Q(1000),
                                             -9,32,
                                             vlSelfRef.tb_alu__DOT__a_i,
                                             32,vlSelfRef.tb_alu__DOT__b_i,
                                             6,(IData)(vlSelfRef.tb_alu__DOT__op_i),
                                             32,__Vtask_tb_alu__DOT__check_result__0__expected_result,
                                             32,vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                                vlSelfRef.tb_alu__DOT__test_failed = 1U;
                            }
                            vlSelfRef.tb_alu__DOT__test_case 
                                = ((IData)(1U) + vlSelfRef.tb_alu__DOT__test_case);
                        } else if ((5U == (7U & (IData)(vlSelfRef.tb_alu__DOT__op_i)))) {
                            if ((8U & (IData)(vlSelfRef.tb_alu__DOT__op_i))) {
                                __Vtask_tb_alu__DOT__check_result__1__expected_result 
                                    = VL_SHIFTRS_III(32,32,5, vlSelfRef.tb_alu__DOT__a_i, 
                                                     (0x1fU 
                                                      & vlSelfRef.tb_alu__DOT__b_i));
                                co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                                     nullptr, 
                                                                     "testbench/tb_alu.v", 
                                                                     55);
                                vlSelfRef.__Vm_traceActivity[2U] = 1U;
                                if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                                 != __Vtask_tb_alu__DOT__check_result__1__expected_result))) {
                                    VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                                 32,
                                                 vlSelfRef.tb_alu__DOT__test_case,
                                                 64,
                                                 VL_TIME_UNITED_Q(1000),
                                                 -9,
                                                 32,
                                                 vlSelfRef.tb_alu__DOT__a_i,
                                                 32,
                                                 vlSelfRef.tb_alu__DOT__b_i,
                                                 6,
                                                 (IData)(vlSelfRef.tb_alu__DOT__op_i),
                                                 32,
                                                 __Vtask_tb_alu__DOT__check_result__1__expected_result,
                                                 32,
                                                 vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                                    vlSelfRef.tb_alu__DOT__test_failed = 1U;
                                }
                                vlSelfRef.tb_alu__DOT__test_case 
                                    = ((IData)(1U) 
                                       + vlSelfRef.tb_alu__DOT__test_case);
                            } else {
                                __Vtask_tb_alu__DOT__check_result__2__expected_result 
                                    = (vlSelfRef.tb_alu__DOT__a_i 
                                       >> (0x1fU & vlSelfRef.tb_alu__DOT__b_i));
                                co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                                     nullptr, 
                                                                     "testbench/tb_alu.v", 
                                                                     55);
                                vlSelfRef.__Vm_traceActivity[2U] = 1U;
                                if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                                 != __Vtask_tb_alu__DOT__check_result__2__expected_result))) {
                                    VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                                 32,
                                                 vlSelfRef.tb_alu__DOT__test_case,
                                                 64,
                                                 VL_TIME_UNITED_Q(1000),
                                                 -9,
                                                 32,
                                                 vlSelfRef.tb_alu__DOT__a_i,
                                                 32,
                                                 vlSelfRef.tb_alu__DOT__b_i,
                                                 6,
                                                 (IData)(vlSelfRef.tb_alu__DOT__op_i),
                                                 32,
                                                 __Vtask_tb_alu__DOT__check_result__2__expected_result,
                                                 32,
                                                 vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                                    vlSelfRef.tb_alu__DOT__test_failed = 1U;
                                }
                                vlSelfRef.tb_alu__DOT__test_case 
                                    = ((IData)(1U) 
                                       + vlSelfRef.tb_alu__DOT__test_case);
                            }
                        } else {
                            __Vtask_tb_alu__DOT__check_result__3__expected_result = 0U;
                            co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                                 nullptr, 
                                                                 "testbench/tb_alu.v", 
                                                                 55);
                            vlSelfRef.__Vm_traceActivity[2U] = 1U;
                            if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                             != __Vtask_tb_alu__DOT__check_result__3__expected_result))) {
                                VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                             32,vlSelfRef.tb_alu__DOT__test_case,
                                             64,VL_TIME_UNITED_Q(1000),
                                             -9,32,
                                             vlSelfRef.tb_alu__DOT__a_i,
                                             32,vlSelfRef.tb_alu__DOT__b_i,
                                             6,(IData)(vlSelfRef.tb_alu__DOT__op_i),
                                             32,__Vtask_tb_alu__DOT__check_result__3__expected_result,
                                             32,vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                                vlSelfRef.tb_alu__DOT__test_failed = 1U;
                            }
                            vlSelfRef.tb_alu__DOT__test_case 
                                = ((IData)(1U) + vlSelfRef.tb_alu__DOT__test_case);
                        }
                    } else if ((4U == (7U & (IData)(vlSelfRef.tb_alu__DOT__op_i)))) {
                        __Vtask_tb_alu__DOT__check_result__4__expected_result 
                            = (vlSelfRef.tb_alu__DOT__a_i 
                               ^ vlSelfRef.tb_alu__DOT__b_i);
                        co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                             nullptr, 
                                                             "testbench/tb_alu.v", 
                                                             55);
                        vlSelfRef.__Vm_traceActivity[2U] = 1U;
                        if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                         != __Vtask_tb_alu__DOT__check_result__4__expected_result))) {
                            VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                         32,vlSelfRef.tb_alu__DOT__test_case,
                                         64,VL_TIME_UNITED_Q(1000),
                                         -9,32,vlSelfRef.tb_alu__DOT__a_i,
                                         32,vlSelfRef.tb_alu__DOT__b_i,
                                         6,(IData)(vlSelfRef.tb_alu__DOT__op_i),
                                         32,__Vtask_tb_alu__DOT__check_result__4__expected_result,
                                         32,vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                            vlSelfRef.tb_alu__DOT__test_failed = 1U;
                        }
                        vlSelfRef.tb_alu__DOT__test_case 
                            = ((IData)(1U) + vlSelfRef.tb_alu__DOT__test_case);
                    } else if ((6U == (7U & (IData)(vlSelfRef.tb_alu__DOT__op_i)))) {
                        __Vtask_tb_alu__DOT__check_result__5__expected_result 
                            = (vlSelfRef.tb_alu__DOT__a_i 
                               | vlSelfRef.tb_alu__DOT__b_i);
                        co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                             nullptr, 
                                                             "testbench/tb_alu.v", 
                                                             55);
                        vlSelfRef.__Vm_traceActivity[2U] = 1U;
                        if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                         != __Vtask_tb_alu__DOT__check_result__5__expected_result))) {
                            VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                         32,vlSelfRef.tb_alu__DOT__test_case,
                                         64,VL_TIME_UNITED_Q(1000),
                                         -9,32,vlSelfRef.tb_alu__DOT__a_i,
                                         32,vlSelfRef.tb_alu__DOT__b_i,
                                         6,(IData)(vlSelfRef.tb_alu__DOT__op_i),
                                         32,__Vtask_tb_alu__DOT__check_result__5__expected_result,
                                         32,vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                            vlSelfRef.tb_alu__DOT__test_failed = 1U;
                        }
                        vlSelfRef.tb_alu__DOT__test_case 
                            = ((IData)(1U) + vlSelfRef.tb_alu__DOT__test_case);
                    } else if ((7U == (7U & (IData)(vlSelfRef.tb_alu__DOT__op_i)))) {
                        __Vtask_tb_alu__DOT__check_result__6__expected_result 
                            = (vlSelfRef.tb_alu__DOT__a_i 
                               & vlSelfRef.tb_alu__DOT__b_i);
                        co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                             nullptr, 
                                                             "testbench/tb_alu.v", 
                                                             55);
                        vlSelfRef.__Vm_traceActivity[2U] = 1U;
                        if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                         != __Vtask_tb_alu__DOT__check_result__6__expected_result))) {
                            VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                         32,vlSelfRef.tb_alu__DOT__test_case,
                                         64,VL_TIME_UNITED_Q(1000),
                                         -9,32,vlSelfRef.tb_alu__DOT__a_i,
                                         32,vlSelfRef.tb_alu__DOT__b_i,
                                         6,(IData)(vlSelfRef.tb_alu__DOT__op_i),
                                         32,__Vtask_tb_alu__DOT__check_result__6__expected_result,
                                         32,vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                            vlSelfRef.tb_alu__DOT__test_failed = 1U;
                        }
                        vlSelfRef.tb_alu__DOT__test_case 
                            = ((IData)(1U) + vlSelfRef.tb_alu__DOT__test_case);
                    } else {
                        __Vtask_tb_alu__DOT__check_result__7__expected_result = 0U;
                        co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                             nullptr, 
                                                             "testbench/tb_alu.v", 
                                                             55);
                        vlSelfRef.__Vm_traceActivity[2U] = 1U;
                        if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                         != __Vtask_tb_alu__DOT__check_result__7__expected_result))) {
                            VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                         32,vlSelfRef.tb_alu__DOT__test_case,
                                         64,VL_TIME_UNITED_Q(1000),
                                         -9,32,vlSelfRef.tb_alu__DOT__a_i,
                                         32,vlSelfRef.tb_alu__DOT__b_i,
                                         6,(IData)(vlSelfRef.tb_alu__DOT__op_i),
                                         32,__Vtask_tb_alu__DOT__check_result__7__expected_result,
                                         32,vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                            vlSelfRef.tb_alu__DOT__test_failed = 1U;
                        }
                        vlSelfRef.tb_alu__DOT__test_case 
                            = ((IData)(1U) + vlSelfRef.tb_alu__DOT__test_case);
                    }
                } else if ((1U & (~ ((IData)(vlSelfRef.tb_alu__DOT__op_i) 
                                     >> 4U)))) {
                    __Vtask_tb_alu__DOT__check_result__8__expected_result 
                        = ((8U & (IData)(vlSelfRef.tb_alu__DOT__op_i))
                            ? (vlSelfRef.tb_alu__DOT__a_i 
                               - vlSelfRef.tb_alu__DOT__b_i)
                            : (vlSelfRef.tb_alu__DOT__a_i 
                               + vlSelfRef.tb_alu__DOT__b_i));
                    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                         nullptr, 
                                                         "testbench/tb_alu.v", 
                                                         55);
                    vlSelfRef.__Vm_traceActivity[2U] = 1U;
                    if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                     != __Vtask_tb_alu__DOT__check_result__8__expected_result))) {
                        VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                     32,vlSelfRef.tb_alu__DOT__test_case,
                                     64,VL_TIME_UNITED_Q(1000),
                                     -9,32,vlSelfRef.tb_alu__DOT__a_i,
                                     32,vlSelfRef.tb_alu__DOT__b_i,
                                     6,(IData)(vlSelfRef.tb_alu__DOT__op_i),
                                     32,__Vtask_tb_alu__DOT__check_result__8__expected_result,
                                     32,vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                        vlSelfRef.tb_alu__DOT__test_failed = 1U;
                    }
                    vlSelfRef.tb_alu__DOT__test_case 
                        = ((IData)(1U) + vlSelfRef.tb_alu__DOT__test_case);
                }
                vlSelfRef.tb_alu__DOT__op_low_b = 1U;
                vlSelfRef.tb_alu__DOT__b_i = (1U | 
                                              (0xffffffe0U 
                                               & vlSelfRef.tb_alu__DOT__b_i));
                if ((0x20U & (IData)(vlSelfRef.tb_alu__DOT__op_i))) {
                    if ((0x10U & (IData)(vlSelfRef.tb_alu__DOT__op_i))) {
                        if ((1U == (7U & (IData)(vlSelfRef.tb_alu__DOT__op_i)))) {
                            __Vtask_tb_alu__DOT__check_result__0__expected_result 
                                = (vlSelfRef.tb_alu__DOT__a_i 
                                   << (0x1fU & vlSelfRef.tb_alu__DOT__b_i));
                            co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                                 nullptr, 
                                                                 "testbench/tb_alu.v", 
                                                                 55);
                            vlSelfRef.__Vm_traceActivity[2U] = 1U;
                            if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                             != __Vtask_tb_alu__DOT__check_result__0__expected_result))) {
                                VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                             32,vlSelfRef.tb_alu__DOT__test_case,
                                             64,VL_TIME_UNITED_Q(1000),
                                             -9,32,
                                             vlSelfRef.tb_alu__DOT__a_i,
                                             32,vlSelfRef.tb_alu__DOT__b_i,
                                             6,(IData)(vlSelfRef.tb_alu__DOT__op_i),
                                             32,__Vtask_tb_alu__DOT__check_result__0__expected_result,
                                             32,vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                                vlSelfRef.tb_alu__DOT__test_failed = 1U;
                            }
                            vlSelfRef.tb_alu__DOT__test_case 
                                = ((IData)(1U) + vlSelfRef.tb_alu__DOT__test_case);
                        } else if ((5U == (7U & (IData)(vlSelfRef.tb_alu__DOT__op_i)))) {
                            if ((8U & (IData)(vlSelfRef.tb_alu__DOT__op_i))) {
                                __Vtask_tb_alu__DOT__check_result__1__expected_result 
                                    = VL_SHIFTRS_III(32,32,5, vlSelfRef.tb_alu__DOT__a_i, 
                                                     (0x1fU 
                                                      & vlSelfRef.tb_alu__DOT__b_i));
                                co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                                     nullptr, 
                                                                     "testbench/tb_alu.v", 
                                                                     55);
                                vlSelfRef.__Vm_traceActivity[2U] = 1U;
                                if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                                 != __Vtask_tb_alu__DOT__check_result__1__expected_result))) {
                                    VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                                 32,
                                                 vlSelfRef.tb_alu__DOT__test_case,
                                                 64,
                                                 VL_TIME_UNITED_Q(1000),
                                                 -9,
                                                 32,
                                                 vlSelfRef.tb_alu__DOT__a_i,
                                                 32,
                                                 vlSelfRef.tb_alu__DOT__b_i,
                                                 6,
                                                 (IData)(vlSelfRef.tb_alu__DOT__op_i),
                                                 32,
                                                 __Vtask_tb_alu__DOT__check_result__1__expected_result,
                                                 32,
                                                 vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                                    vlSelfRef.tb_alu__DOT__test_failed = 1U;
                                }
                                vlSelfRef.tb_alu__DOT__test_case 
                                    = ((IData)(1U) 
                                       + vlSelfRef.tb_alu__DOT__test_case);
                            } else {
                                __Vtask_tb_alu__DOT__check_result__2__expected_result 
                                    = (vlSelfRef.tb_alu__DOT__a_i 
                                       >> (0x1fU & vlSelfRef.tb_alu__DOT__b_i));
                                co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                                     nullptr, 
                                                                     "testbench/tb_alu.v", 
                                                                     55);
                                vlSelfRef.__Vm_traceActivity[2U] = 1U;
                                if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                                 != __Vtask_tb_alu__DOT__check_result__2__expected_result))) {
                                    VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                                 32,
                                                 vlSelfRef.tb_alu__DOT__test_case,
                                                 64,
                                                 VL_TIME_UNITED_Q(1000),
                                                 -9,
                                                 32,
                                                 vlSelfRef.tb_alu__DOT__a_i,
                                                 32,
                                                 vlSelfRef.tb_alu__DOT__b_i,
                                                 6,
                                                 (IData)(vlSelfRef.tb_alu__DOT__op_i),
                                                 32,
                                                 __Vtask_tb_alu__DOT__check_result__2__expected_result,
                                                 32,
                                                 vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                                    vlSelfRef.tb_alu__DOT__test_failed = 1U;
                                }
                                vlSelfRef.tb_alu__DOT__test_case 
                                    = ((IData)(1U) 
                                       + vlSelfRef.tb_alu__DOT__test_case);
                            }
                        } else {
                            __Vtask_tb_alu__DOT__check_result__3__expected_result = 0U;
                            co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                                 nullptr, 
                                                                 "testbench/tb_alu.v", 
                                                                 55);
                            vlSelfRef.__Vm_traceActivity[2U] = 1U;
                            if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                             != __Vtask_tb_alu__DOT__check_result__3__expected_result))) {
                                VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                             32,vlSelfRef.tb_alu__DOT__test_case,
                                             64,VL_TIME_UNITED_Q(1000),
                                             -9,32,
                                             vlSelfRef.tb_alu__DOT__a_i,
                                             32,vlSelfRef.tb_alu__DOT__b_i,
                                             6,(IData)(vlSelfRef.tb_alu__DOT__op_i),
                                             32,__Vtask_tb_alu__DOT__check_result__3__expected_result,
                                             32,vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                                vlSelfRef.tb_alu__DOT__test_failed = 1U;
                            }
                            vlSelfRef.tb_alu__DOT__test_case 
                                = ((IData)(1U) + vlSelfRef.tb_alu__DOT__test_case);
                        }
                    } else if ((4U == (7U & (IData)(vlSelfRef.tb_alu__DOT__op_i)))) {
                        __Vtask_tb_alu__DOT__check_result__4__expected_result 
                            = (vlSelfRef.tb_alu__DOT__a_i 
                               ^ vlSelfRef.tb_alu__DOT__b_i);
                        co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                             nullptr, 
                                                             "testbench/tb_alu.v", 
                                                             55);
                        vlSelfRef.__Vm_traceActivity[2U] = 1U;
                        if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                         != __Vtask_tb_alu__DOT__check_result__4__expected_result))) {
                            VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                         32,vlSelfRef.tb_alu__DOT__test_case,
                                         64,VL_TIME_UNITED_Q(1000),
                                         -9,32,vlSelfRef.tb_alu__DOT__a_i,
                                         32,vlSelfRef.tb_alu__DOT__b_i,
                                         6,(IData)(vlSelfRef.tb_alu__DOT__op_i),
                                         32,__Vtask_tb_alu__DOT__check_result__4__expected_result,
                                         32,vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                            vlSelfRef.tb_alu__DOT__test_failed = 1U;
                        }
                        vlSelfRef.tb_alu__DOT__test_case 
                            = ((IData)(1U) + vlSelfRef.tb_alu__DOT__test_case);
                    } else if ((6U == (7U & (IData)(vlSelfRef.tb_alu__DOT__op_i)))) {
                        __Vtask_tb_alu__DOT__check_result__5__expected_result 
                            = (vlSelfRef.tb_alu__DOT__a_i 
                               | vlSelfRef.tb_alu__DOT__b_i);
                        co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                             nullptr, 
                                                             "testbench/tb_alu.v", 
                                                             55);
                        vlSelfRef.__Vm_traceActivity[2U] = 1U;
                        if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                         != __Vtask_tb_alu__DOT__check_result__5__expected_result))) {
                            VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                         32,vlSelfRef.tb_alu__DOT__test_case,
                                         64,VL_TIME_UNITED_Q(1000),
                                         -9,32,vlSelfRef.tb_alu__DOT__a_i,
                                         32,vlSelfRef.tb_alu__DOT__b_i,
                                         6,(IData)(vlSelfRef.tb_alu__DOT__op_i),
                                         32,__Vtask_tb_alu__DOT__check_result__5__expected_result,
                                         32,vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                            vlSelfRef.tb_alu__DOT__test_failed = 1U;
                        }
                        vlSelfRef.tb_alu__DOT__test_case 
                            = ((IData)(1U) + vlSelfRef.tb_alu__DOT__test_case);
                    } else if ((7U == (7U & (IData)(vlSelfRef.tb_alu__DOT__op_i)))) {
                        __Vtask_tb_alu__DOT__check_result__6__expected_result 
                            = (vlSelfRef.tb_alu__DOT__a_i 
                               & vlSelfRef.tb_alu__DOT__b_i);
                        co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                             nullptr, 
                                                             "testbench/tb_alu.v", 
                                                             55);
                        vlSelfRef.__Vm_traceActivity[2U] = 1U;
                        if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                         != __Vtask_tb_alu__DOT__check_result__6__expected_result))) {
                            VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                         32,vlSelfRef.tb_alu__DOT__test_case,
                                         64,VL_TIME_UNITED_Q(1000),
                                         -9,32,vlSelfRef.tb_alu__DOT__a_i,
                                         32,vlSelfRef.tb_alu__DOT__b_i,
                                         6,(IData)(vlSelfRef.tb_alu__DOT__op_i),
                                         32,__Vtask_tb_alu__DOT__check_result__6__expected_result,
                                         32,vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                            vlSelfRef.tb_alu__DOT__test_failed = 1U;
                        }
                        vlSelfRef.tb_alu__DOT__test_case 
                            = ((IData)(1U) + vlSelfRef.tb_alu__DOT__test_case);
                    } else {
                        __Vtask_tb_alu__DOT__check_result__7__expected_result = 0U;
                        co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                             nullptr, 
                                                             "testbench/tb_alu.v", 
                                                             55);
                        vlSelfRef.__Vm_traceActivity[2U] = 1U;
                        if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                         != __Vtask_tb_alu__DOT__check_result__7__expected_result))) {
                            VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                         32,vlSelfRef.tb_alu__DOT__test_case,
                                         64,VL_TIME_UNITED_Q(1000),
                                         -9,32,vlSelfRef.tb_alu__DOT__a_i,
                                         32,vlSelfRef.tb_alu__DOT__b_i,
                                         6,(IData)(vlSelfRef.tb_alu__DOT__op_i),
                                         32,__Vtask_tb_alu__DOT__check_result__7__expected_result,
                                         32,vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                            vlSelfRef.tb_alu__DOT__test_failed = 1U;
                        }
                        vlSelfRef.tb_alu__DOT__test_case 
                            = ((IData)(1U) + vlSelfRef.tb_alu__DOT__test_case);
                    }
                } else if ((1U & (~ ((IData)(vlSelfRef.tb_alu__DOT__op_i) 
                                     >> 4U)))) {
                    __Vtask_tb_alu__DOT__check_result__8__expected_result 
                        = ((8U & (IData)(vlSelfRef.tb_alu__DOT__op_i))
                            ? (vlSelfRef.tb_alu__DOT__a_i 
                               - vlSelfRef.tb_alu__DOT__b_i)
                            : (vlSelfRef.tb_alu__DOT__a_i 
                               + vlSelfRef.tb_alu__DOT__b_i));
                    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                         nullptr, 
                                                         "testbench/tb_alu.v", 
                                                         55);
                    vlSelfRef.__Vm_traceActivity[2U] = 1U;
                    if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                     != __Vtask_tb_alu__DOT__check_result__8__expected_result))) {
                        VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                     32,vlSelfRef.tb_alu__DOT__test_case,
                                     64,VL_TIME_UNITED_Q(1000),
                                     -9,32,vlSelfRef.tb_alu__DOT__a_i,
                                     32,vlSelfRef.tb_alu__DOT__b_i,
                                     6,(IData)(vlSelfRef.tb_alu__DOT__op_i),
                                     32,__Vtask_tb_alu__DOT__check_result__8__expected_result,
                                     32,vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                        vlSelfRef.tb_alu__DOT__test_failed = 1U;
                    }
                    vlSelfRef.tb_alu__DOT__test_case 
                        = ((IData)(1U) + vlSelfRef.tb_alu__DOT__test_case);
                }
                vlSelfRef.tb_alu__DOT__op_low_b = 2U;
                vlSelfRef.tb_alu__DOT__b_i = (2U | 
                                              (0xffffffe0U 
                                               & vlSelfRef.tb_alu__DOT__b_i));
                if ((0x20U & (IData)(vlSelfRef.tb_alu__DOT__op_i))) {
                    if ((0x10U & (IData)(vlSelfRef.tb_alu__DOT__op_i))) {
                        if ((1U == (7U & (IData)(vlSelfRef.tb_alu__DOT__op_i)))) {
                            __Vtask_tb_alu__DOT__check_result__0__expected_result 
                                = (vlSelfRef.tb_alu__DOT__a_i 
                                   << (0x1fU & vlSelfRef.tb_alu__DOT__b_i));
                            co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                                 nullptr, 
                                                                 "testbench/tb_alu.v", 
                                                                 55);
                            vlSelfRef.__Vm_traceActivity[2U] = 1U;
                            if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                             != __Vtask_tb_alu__DOT__check_result__0__expected_result))) {
                                VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                             32,vlSelfRef.tb_alu__DOT__test_case,
                                             64,VL_TIME_UNITED_Q(1000),
                                             -9,32,
                                             vlSelfRef.tb_alu__DOT__a_i,
                                             32,vlSelfRef.tb_alu__DOT__b_i,
                                             6,(IData)(vlSelfRef.tb_alu__DOT__op_i),
                                             32,__Vtask_tb_alu__DOT__check_result__0__expected_result,
                                             32,vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                                vlSelfRef.tb_alu__DOT__test_failed = 1U;
                            }
                            vlSelfRef.tb_alu__DOT__test_case 
                                = ((IData)(1U) + vlSelfRef.tb_alu__DOT__test_case);
                        } else if ((5U == (7U & (IData)(vlSelfRef.tb_alu__DOT__op_i)))) {
                            if ((8U & (IData)(vlSelfRef.tb_alu__DOT__op_i))) {
                                __Vtask_tb_alu__DOT__check_result__1__expected_result 
                                    = VL_SHIFTRS_III(32,32,5, vlSelfRef.tb_alu__DOT__a_i, 
                                                     (0x1fU 
                                                      & vlSelfRef.tb_alu__DOT__b_i));
                                co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                                     nullptr, 
                                                                     "testbench/tb_alu.v", 
                                                                     55);
                                vlSelfRef.__Vm_traceActivity[2U] = 1U;
                                if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                                 != __Vtask_tb_alu__DOT__check_result__1__expected_result))) {
                                    VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                                 32,
                                                 vlSelfRef.tb_alu__DOT__test_case,
                                                 64,
                                                 VL_TIME_UNITED_Q(1000),
                                                 -9,
                                                 32,
                                                 vlSelfRef.tb_alu__DOT__a_i,
                                                 32,
                                                 vlSelfRef.tb_alu__DOT__b_i,
                                                 6,
                                                 (IData)(vlSelfRef.tb_alu__DOT__op_i),
                                                 32,
                                                 __Vtask_tb_alu__DOT__check_result__1__expected_result,
                                                 32,
                                                 vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                                    vlSelfRef.tb_alu__DOT__test_failed = 1U;
                                }
                                vlSelfRef.tb_alu__DOT__test_case 
                                    = ((IData)(1U) 
                                       + vlSelfRef.tb_alu__DOT__test_case);
                            } else {
                                __Vtask_tb_alu__DOT__check_result__2__expected_result 
                                    = (vlSelfRef.tb_alu__DOT__a_i 
                                       >> (0x1fU & vlSelfRef.tb_alu__DOT__b_i));
                                co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                                     nullptr, 
                                                                     "testbench/tb_alu.v", 
                                                                     55);
                                vlSelfRef.__Vm_traceActivity[2U] = 1U;
                                if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                                 != __Vtask_tb_alu__DOT__check_result__2__expected_result))) {
                                    VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                                 32,
                                                 vlSelfRef.tb_alu__DOT__test_case,
                                                 64,
                                                 VL_TIME_UNITED_Q(1000),
                                                 -9,
                                                 32,
                                                 vlSelfRef.tb_alu__DOT__a_i,
                                                 32,
                                                 vlSelfRef.tb_alu__DOT__b_i,
                                                 6,
                                                 (IData)(vlSelfRef.tb_alu__DOT__op_i),
                                                 32,
                                                 __Vtask_tb_alu__DOT__check_result__2__expected_result,
                                                 32,
                                                 vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                                    vlSelfRef.tb_alu__DOT__test_failed = 1U;
                                }
                                vlSelfRef.tb_alu__DOT__test_case 
                                    = ((IData)(1U) 
                                       + vlSelfRef.tb_alu__DOT__test_case);
                            }
                        } else {
                            __Vtask_tb_alu__DOT__check_result__3__expected_result = 0U;
                            co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                                 nullptr, 
                                                                 "testbench/tb_alu.v", 
                                                                 55);
                            vlSelfRef.__Vm_traceActivity[2U] = 1U;
                            if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                             != __Vtask_tb_alu__DOT__check_result__3__expected_result))) {
                                VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                             32,vlSelfRef.tb_alu__DOT__test_case,
                                             64,VL_TIME_UNITED_Q(1000),
                                             -9,32,
                                             vlSelfRef.tb_alu__DOT__a_i,
                                             32,vlSelfRef.tb_alu__DOT__b_i,
                                             6,(IData)(vlSelfRef.tb_alu__DOT__op_i),
                                             32,__Vtask_tb_alu__DOT__check_result__3__expected_result,
                                             32,vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                                vlSelfRef.tb_alu__DOT__test_failed = 1U;
                            }
                            vlSelfRef.tb_alu__DOT__test_case 
                                = ((IData)(1U) + vlSelfRef.tb_alu__DOT__test_case);
                        }
                    } else if ((4U == (7U & (IData)(vlSelfRef.tb_alu__DOT__op_i)))) {
                        __Vtask_tb_alu__DOT__check_result__4__expected_result 
                            = (vlSelfRef.tb_alu__DOT__a_i 
                               ^ vlSelfRef.tb_alu__DOT__b_i);
                        co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                             nullptr, 
                                                             "testbench/tb_alu.v", 
                                                             55);
                        vlSelfRef.__Vm_traceActivity[2U] = 1U;
                        if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                         != __Vtask_tb_alu__DOT__check_result__4__expected_result))) {
                            VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                         32,vlSelfRef.tb_alu__DOT__test_case,
                                         64,VL_TIME_UNITED_Q(1000),
                                         -9,32,vlSelfRef.tb_alu__DOT__a_i,
                                         32,vlSelfRef.tb_alu__DOT__b_i,
                                         6,(IData)(vlSelfRef.tb_alu__DOT__op_i),
                                         32,__Vtask_tb_alu__DOT__check_result__4__expected_result,
                                         32,vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                            vlSelfRef.tb_alu__DOT__test_failed = 1U;
                        }
                        vlSelfRef.tb_alu__DOT__test_case 
                            = ((IData)(1U) + vlSelfRef.tb_alu__DOT__test_case);
                    } else if ((6U == (7U & (IData)(vlSelfRef.tb_alu__DOT__op_i)))) {
                        __Vtask_tb_alu__DOT__check_result__5__expected_result 
                            = (vlSelfRef.tb_alu__DOT__a_i 
                               | vlSelfRef.tb_alu__DOT__b_i);
                        co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                             nullptr, 
                                                             "testbench/tb_alu.v", 
                                                             55);
                        vlSelfRef.__Vm_traceActivity[2U] = 1U;
                        if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                         != __Vtask_tb_alu__DOT__check_result__5__expected_result))) {
                            VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                         32,vlSelfRef.tb_alu__DOT__test_case,
                                         64,VL_TIME_UNITED_Q(1000),
                                         -9,32,vlSelfRef.tb_alu__DOT__a_i,
                                         32,vlSelfRef.tb_alu__DOT__b_i,
                                         6,(IData)(vlSelfRef.tb_alu__DOT__op_i),
                                         32,__Vtask_tb_alu__DOT__check_result__5__expected_result,
                                         32,vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                            vlSelfRef.tb_alu__DOT__test_failed = 1U;
                        }
                        vlSelfRef.tb_alu__DOT__test_case 
                            = ((IData)(1U) + vlSelfRef.tb_alu__DOT__test_case);
                    } else if ((7U == (7U & (IData)(vlSelfRef.tb_alu__DOT__op_i)))) {
                        __Vtask_tb_alu__DOT__check_result__6__expected_result 
                            = (vlSelfRef.tb_alu__DOT__a_i 
                               & vlSelfRef.tb_alu__DOT__b_i);
                        co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                             nullptr, 
                                                             "testbench/tb_alu.v", 
                                                             55);
                        vlSelfRef.__Vm_traceActivity[2U] = 1U;
                        if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                         != __Vtask_tb_alu__DOT__check_result__6__expected_result))) {
                            VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                         32,vlSelfRef.tb_alu__DOT__test_case,
                                         64,VL_TIME_UNITED_Q(1000),
                                         -9,32,vlSelfRef.tb_alu__DOT__a_i,
                                         32,vlSelfRef.tb_alu__DOT__b_i,
                                         6,(IData)(vlSelfRef.tb_alu__DOT__op_i),
                                         32,__Vtask_tb_alu__DOT__check_result__6__expected_result,
                                         32,vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                            vlSelfRef.tb_alu__DOT__test_failed = 1U;
                        }
                        vlSelfRef.tb_alu__DOT__test_case 
                            = ((IData)(1U) + vlSelfRef.tb_alu__DOT__test_case);
                    } else {
                        __Vtask_tb_alu__DOT__check_result__7__expected_result = 0U;
                        co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                             nullptr, 
                                                             "testbench/tb_alu.v", 
                                                             55);
                        vlSelfRef.__Vm_traceActivity[2U] = 1U;
                        if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                         != __Vtask_tb_alu__DOT__check_result__7__expected_result))) {
                            VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                         32,vlSelfRef.tb_alu__DOT__test_case,
                                         64,VL_TIME_UNITED_Q(1000),
                                         -9,32,vlSelfRef.tb_alu__DOT__a_i,
                                         32,vlSelfRef.tb_alu__DOT__b_i,
                                         6,(IData)(vlSelfRef.tb_alu__DOT__op_i),
                                         32,__Vtask_tb_alu__DOT__check_result__7__expected_result,
                                         32,vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                            vlSelfRef.tb_alu__DOT__test_failed = 1U;
                        }
                        vlSelfRef.tb_alu__DOT__test_case 
                            = ((IData)(1U) + vlSelfRef.tb_alu__DOT__test_case);
                    }
                } else if ((1U & (~ ((IData)(vlSelfRef.tb_alu__DOT__op_i) 
                                     >> 4U)))) {
                    __Vtask_tb_alu__DOT__check_result__8__expected_result 
                        = ((8U & (IData)(vlSelfRef.tb_alu__DOT__op_i))
                            ? (vlSelfRef.tb_alu__DOT__a_i 
                               - vlSelfRef.tb_alu__DOT__b_i)
                            : (vlSelfRef.tb_alu__DOT__a_i 
                               + vlSelfRef.tb_alu__DOT__b_i));
                    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                         nullptr, 
                                                         "testbench/tb_alu.v", 
                                                         55);
                    vlSelfRef.__Vm_traceActivity[2U] = 1U;
                    if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                     != __Vtask_tb_alu__DOT__check_result__8__expected_result))) {
                        VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                     32,vlSelfRef.tb_alu__DOT__test_case,
                                     64,VL_TIME_UNITED_Q(1000),
                                     -9,32,vlSelfRef.tb_alu__DOT__a_i,
                                     32,vlSelfRef.tb_alu__DOT__b_i,
                                     6,(IData)(vlSelfRef.tb_alu__DOT__op_i),
                                     32,__Vtask_tb_alu__DOT__check_result__8__expected_result,
                                     32,vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                        vlSelfRef.tb_alu__DOT__test_failed = 1U;
                    }
                    vlSelfRef.tb_alu__DOT__test_case 
                        = ((IData)(1U) + vlSelfRef.tb_alu__DOT__test_case);
                }
                vlSelfRef.tb_alu__DOT__op_low_b = 3U;
                vlSelfRef.tb_alu__DOT__b_i = (3U | 
                                              (0xffffffe0U 
                                               & vlSelfRef.tb_alu__DOT__b_i));
                if ((0x20U & (IData)(vlSelfRef.tb_alu__DOT__op_i))) {
                    if ((0x10U & (IData)(vlSelfRef.tb_alu__DOT__op_i))) {
                        if ((1U == (7U & (IData)(vlSelfRef.tb_alu__DOT__op_i)))) {
                            __Vtask_tb_alu__DOT__check_result__0__expected_result 
                                = (vlSelfRef.tb_alu__DOT__a_i 
                                   << (0x1fU & vlSelfRef.tb_alu__DOT__b_i));
                            co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                                 nullptr, 
                                                                 "testbench/tb_alu.v", 
                                                                 55);
                            vlSelfRef.__Vm_traceActivity[2U] = 1U;
                            if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                             != __Vtask_tb_alu__DOT__check_result__0__expected_result))) {
                                VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                             32,vlSelfRef.tb_alu__DOT__test_case,
                                             64,VL_TIME_UNITED_Q(1000),
                                             -9,32,
                                             vlSelfRef.tb_alu__DOT__a_i,
                                             32,vlSelfRef.tb_alu__DOT__b_i,
                                             6,(IData)(vlSelfRef.tb_alu__DOT__op_i),
                                             32,__Vtask_tb_alu__DOT__check_result__0__expected_result,
                                             32,vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                                vlSelfRef.tb_alu__DOT__test_failed = 1U;
                            }
                            vlSelfRef.tb_alu__DOT__test_case 
                                = ((IData)(1U) + vlSelfRef.tb_alu__DOT__test_case);
                        } else if ((5U == (7U & (IData)(vlSelfRef.tb_alu__DOT__op_i)))) {
                            if ((8U & (IData)(vlSelfRef.tb_alu__DOT__op_i))) {
                                __Vtask_tb_alu__DOT__check_result__1__expected_result 
                                    = VL_SHIFTRS_III(32,32,5, vlSelfRef.tb_alu__DOT__a_i, 
                                                     (0x1fU 
                                                      & vlSelfRef.tb_alu__DOT__b_i));
                                co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                                     nullptr, 
                                                                     "testbench/tb_alu.v", 
                                                                     55);
                                vlSelfRef.__Vm_traceActivity[2U] = 1U;
                                if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                                 != __Vtask_tb_alu__DOT__check_result__1__expected_result))) {
                                    VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                                 32,
                                                 vlSelfRef.tb_alu__DOT__test_case,
                                                 64,
                                                 VL_TIME_UNITED_Q(1000),
                                                 -9,
                                                 32,
                                                 vlSelfRef.tb_alu__DOT__a_i,
                                                 32,
                                                 vlSelfRef.tb_alu__DOT__b_i,
                                                 6,
                                                 (IData)(vlSelfRef.tb_alu__DOT__op_i),
                                                 32,
                                                 __Vtask_tb_alu__DOT__check_result__1__expected_result,
                                                 32,
                                                 vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                                    vlSelfRef.tb_alu__DOT__test_failed = 1U;
                                }
                                vlSelfRef.tb_alu__DOT__test_case 
                                    = ((IData)(1U) 
                                       + vlSelfRef.tb_alu__DOT__test_case);
                            } else {
                                __Vtask_tb_alu__DOT__check_result__2__expected_result 
                                    = (vlSelfRef.tb_alu__DOT__a_i 
                                       >> (0x1fU & vlSelfRef.tb_alu__DOT__b_i));
                                co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                                     nullptr, 
                                                                     "testbench/tb_alu.v", 
                                                                     55);
                                vlSelfRef.__Vm_traceActivity[2U] = 1U;
                                if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                                 != __Vtask_tb_alu__DOT__check_result__2__expected_result))) {
                                    VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                                 32,
                                                 vlSelfRef.tb_alu__DOT__test_case,
                                                 64,
                                                 VL_TIME_UNITED_Q(1000),
                                                 -9,
                                                 32,
                                                 vlSelfRef.tb_alu__DOT__a_i,
                                                 32,
                                                 vlSelfRef.tb_alu__DOT__b_i,
                                                 6,
                                                 (IData)(vlSelfRef.tb_alu__DOT__op_i),
                                                 32,
                                                 __Vtask_tb_alu__DOT__check_result__2__expected_result,
                                                 32,
                                                 vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                                    vlSelfRef.tb_alu__DOT__test_failed = 1U;
                                }
                                vlSelfRef.tb_alu__DOT__test_case 
                                    = ((IData)(1U) 
                                       + vlSelfRef.tb_alu__DOT__test_case);
                            }
                        } else {
                            __Vtask_tb_alu__DOT__check_result__3__expected_result = 0U;
                            co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                                 nullptr, 
                                                                 "testbench/tb_alu.v", 
                                                                 55);
                            vlSelfRef.__Vm_traceActivity[2U] = 1U;
                            if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                             != __Vtask_tb_alu__DOT__check_result__3__expected_result))) {
                                VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                             32,vlSelfRef.tb_alu__DOT__test_case,
                                             64,VL_TIME_UNITED_Q(1000),
                                             -9,32,
                                             vlSelfRef.tb_alu__DOT__a_i,
                                             32,vlSelfRef.tb_alu__DOT__b_i,
                                             6,(IData)(vlSelfRef.tb_alu__DOT__op_i),
                                             32,__Vtask_tb_alu__DOT__check_result__3__expected_result,
                                             32,vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                                vlSelfRef.tb_alu__DOT__test_failed = 1U;
                            }
                            vlSelfRef.tb_alu__DOT__test_case 
                                = ((IData)(1U) + vlSelfRef.tb_alu__DOT__test_case);
                        }
                    } else if ((4U == (7U & (IData)(vlSelfRef.tb_alu__DOT__op_i)))) {
                        __Vtask_tb_alu__DOT__check_result__4__expected_result 
                            = (vlSelfRef.tb_alu__DOT__a_i 
                               ^ vlSelfRef.tb_alu__DOT__b_i);
                        co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                             nullptr, 
                                                             "testbench/tb_alu.v", 
                                                             55);
                        vlSelfRef.__Vm_traceActivity[2U] = 1U;
                        if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                         != __Vtask_tb_alu__DOT__check_result__4__expected_result))) {
                            VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                         32,vlSelfRef.tb_alu__DOT__test_case,
                                         64,VL_TIME_UNITED_Q(1000),
                                         -9,32,vlSelfRef.tb_alu__DOT__a_i,
                                         32,vlSelfRef.tb_alu__DOT__b_i,
                                         6,(IData)(vlSelfRef.tb_alu__DOT__op_i),
                                         32,__Vtask_tb_alu__DOT__check_result__4__expected_result,
                                         32,vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                            vlSelfRef.tb_alu__DOT__test_failed = 1U;
                        }
                        vlSelfRef.tb_alu__DOT__test_case 
                            = ((IData)(1U) + vlSelfRef.tb_alu__DOT__test_case);
                    } else if ((6U == (7U & (IData)(vlSelfRef.tb_alu__DOT__op_i)))) {
                        __Vtask_tb_alu__DOT__check_result__5__expected_result 
                            = (vlSelfRef.tb_alu__DOT__a_i 
                               | vlSelfRef.tb_alu__DOT__b_i);
                        co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                             nullptr, 
                                                             "testbench/tb_alu.v", 
                                                             55);
                        vlSelfRef.__Vm_traceActivity[2U] = 1U;
                        if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                         != __Vtask_tb_alu__DOT__check_result__5__expected_result))) {
                            VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                         32,vlSelfRef.tb_alu__DOT__test_case,
                                         64,VL_TIME_UNITED_Q(1000),
                                         -9,32,vlSelfRef.tb_alu__DOT__a_i,
                                         32,vlSelfRef.tb_alu__DOT__b_i,
                                         6,(IData)(vlSelfRef.tb_alu__DOT__op_i),
                                         32,__Vtask_tb_alu__DOT__check_result__5__expected_result,
                                         32,vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                            vlSelfRef.tb_alu__DOT__test_failed = 1U;
                        }
                        vlSelfRef.tb_alu__DOT__test_case 
                            = ((IData)(1U) + vlSelfRef.tb_alu__DOT__test_case);
                    } else if ((7U == (7U & (IData)(vlSelfRef.tb_alu__DOT__op_i)))) {
                        __Vtask_tb_alu__DOT__check_result__6__expected_result 
                            = (vlSelfRef.tb_alu__DOT__a_i 
                               & vlSelfRef.tb_alu__DOT__b_i);
                        co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                             nullptr, 
                                                             "testbench/tb_alu.v", 
                                                             55);
                        vlSelfRef.__Vm_traceActivity[2U] = 1U;
                        if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                         != __Vtask_tb_alu__DOT__check_result__6__expected_result))) {
                            VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                         32,vlSelfRef.tb_alu__DOT__test_case,
                                         64,VL_TIME_UNITED_Q(1000),
                                         -9,32,vlSelfRef.tb_alu__DOT__a_i,
                                         32,vlSelfRef.tb_alu__DOT__b_i,
                                         6,(IData)(vlSelfRef.tb_alu__DOT__op_i),
                                         32,__Vtask_tb_alu__DOT__check_result__6__expected_result,
                                         32,vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                            vlSelfRef.tb_alu__DOT__test_failed = 1U;
                        }
                        vlSelfRef.tb_alu__DOT__test_case 
                            = ((IData)(1U) + vlSelfRef.tb_alu__DOT__test_case);
                    } else {
                        __Vtask_tb_alu__DOT__check_result__7__expected_result = 0U;
                        co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                             nullptr, 
                                                             "testbench/tb_alu.v", 
                                                             55);
                        vlSelfRef.__Vm_traceActivity[2U] = 1U;
                        if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                         != __Vtask_tb_alu__DOT__check_result__7__expected_result))) {
                            VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                         32,vlSelfRef.tb_alu__DOT__test_case,
                                         64,VL_TIME_UNITED_Q(1000),
                                         -9,32,vlSelfRef.tb_alu__DOT__a_i,
                                         32,vlSelfRef.tb_alu__DOT__b_i,
                                         6,(IData)(vlSelfRef.tb_alu__DOT__op_i),
                                         32,__Vtask_tb_alu__DOT__check_result__7__expected_result,
                                         32,vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                            vlSelfRef.tb_alu__DOT__test_failed = 1U;
                        }
                        vlSelfRef.tb_alu__DOT__test_case 
                            = ((IData)(1U) + vlSelfRef.tb_alu__DOT__test_case);
                    }
                } else if ((1U & (~ ((IData)(vlSelfRef.tb_alu__DOT__op_i) 
                                     >> 4U)))) {
                    __Vtask_tb_alu__DOT__check_result__8__expected_result 
                        = ((8U & (IData)(vlSelfRef.tb_alu__DOT__op_i))
                            ? (vlSelfRef.tb_alu__DOT__a_i 
                               - vlSelfRef.tb_alu__DOT__b_i)
                            : (vlSelfRef.tb_alu__DOT__a_i 
                               + vlSelfRef.tb_alu__DOT__b_i));
                    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                         nullptr, 
                                                         "testbench/tb_alu.v", 
                                                         55);
                    vlSelfRef.__Vm_traceActivity[2U] = 1U;
                    if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                     != __Vtask_tb_alu__DOT__check_result__8__expected_result))) {
                        VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                     32,vlSelfRef.tb_alu__DOT__test_case,
                                     64,VL_TIME_UNITED_Q(1000),
                                     -9,32,vlSelfRef.tb_alu__DOT__a_i,
                                     32,vlSelfRef.tb_alu__DOT__b_i,
                                     6,(IData)(vlSelfRef.tb_alu__DOT__op_i),
                                     32,__Vtask_tb_alu__DOT__check_result__8__expected_result,
                                     32,vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                        vlSelfRef.tb_alu__DOT__test_failed = 1U;
                    }
                    vlSelfRef.tb_alu__DOT__test_case 
                        = ((IData)(1U) + vlSelfRef.tb_alu__DOT__test_case);
                }
                vlSelfRef.tb_alu__DOT__op_low_b = 4U;
                vlSelfRef.tb_alu__DOT__b_i = (4U | 
                                              (0xffffffe0U 
                                               & vlSelfRef.tb_alu__DOT__b_i));
                if ((0x20U & (IData)(vlSelfRef.tb_alu__DOT__op_i))) {
                    if ((0x10U & (IData)(vlSelfRef.tb_alu__DOT__op_i))) {
                        if ((1U == (7U & (IData)(vlSelfRef.tb_alu__DOT__op_i)))) {
                            __Vtask_tb_alu__DOT__check_result__0__expected_result 
                                = (vlSelfRef.tb_alu__DOT__a_i 
                                   << (0x1fU & vlSelfRef.tb_alu__DOT__b_i));
                            co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                                 nullptr, 
                                                                 "testbench/tb_alu.v", 
                                                                 55);
                            vlSelfRef.__Vm_traceActivity[2U] = 1U;
                            if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                             != __Vtask_tb_alu__DOT__check_result__0__expected_result))) {
                                VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                             32,vlSelfRef.tb_alu__DOT__test_case,
                                             64,VL_TIME_UNITED_Q(1000),
                                             -9,32,
                                             vlSelfRef.tb_alu__DOT__a_i,
                                             32,vlSelfRef.tb_alu__DOT__b_i,
                                             6,(IData)(vlSelfRef.tb_alu__DOT__op_i),
                                             32,__Vtask_tb_alu__DOT__check_result__0__expected_result,
                                             32,vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                                vlSelfRef.tb_alu__DOT__test_failed = 1U;
                            }
                            vlSelfRef.tb_alu__DOT__test_case 
                                = ((IData)(1U) + vlSelfRef.tb_alu__DOT__test_case);
                        } else if ((5U == (7U & (IData)(vlSelfRef.tb_alu__DOT__op_i)))) {
                            if ((8U & (IData)(vlSelfRef.tb_alu__DOT__op_i))) {
                                __Vtask_tb_alu__DOT__check_result__1__expected_result 
                                    = VL_SHIFTRS_III(32,32,5, vlSelfRef.tb_alu__DOT__a_i, 
                                                     (0x1fU 
                                                      & vlSelfRef.tb_alu__DOT__b_i));
                                co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                                     nullptr, 
                                                                     "testbench/tb_alu.v", 
                                                                     55);
                                vlSelfRef.__Vm_traceActivity[2U] = 1U;
                                if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                                 != __Vtask_tb_alu__DOT__check_result__1__expected_result))) {
                                    VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                                 32,
                                                 vlSelfRef.tb_alu__DOT__test_case,
                                                 64,
                                                 VL_TIME_UNITED_Q(1000),
                                                 -9,
                                                 32,
                                                 vlSelfRef.tb_alu__DOT__a_i,
                                                 32,
                                                 vlSelfRef.tb_alu__DOT__b_i,
                                                 6,
                                                 (IData)(vlSelfRef.tb_alu__DOT__op_i),
                                                 32,
                                                 __Vtask_tb_alu__DOT__check_result__1__expected_result,
                                                 32,
                                                 vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                                    vlSelfRef.tb_alu__DOT__test_failed = 1U;
                                }
                                vlSelfRef.tb_alu__DOT__test_case 
                                    = ((IData)(1U) 
                                       + vlSelfRef.tb_alu__DOT__test_case);
                            } else {
                                __Vtask_tb_alu__DOT__check_result__2__expected_result 
                                    = (vlSelfRef.tb_alu__DOT__a_i 
                                       >> (0x1fU & vlSelfRef.tb_alu__DOT__b_i));
                                co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                                     nullptr, 
                                                                     "testbench/tb_alu.v", 
                                                                     55);
                                vlSelfRef.__Vm_traceActivity[2U] = 1U;
                                if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                                 != __Vtask_tb_alu__DOT__check_result__2__expected_result))) {
                                    VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                                 32,
                                                 vlSelfRef.tb_alu__DOT__test_case,
                                                 64,
                                                 VL_TIME_UNITED_Q(1000),
                                                 -9,
                                                 32,
                                                 vlSelfRef.tb_alu__DOT__a_i,
                                                 32,
                                                 vlSelfRef.tb_alu__DOT__b_i,
                                                 6,
                                                 (IData)(vlSelfRef.tb_alu__DOT__op_i),
                                                 32,
                                                 __Vtask_tb_alu__DOT__check_result__2__expected_result,
                                                 32,
                                                 vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                                    vlSelfRef.tb_alu__DOT__test_failed = 1U;
                                }
                                vlSelfRef.tb_alu__DOT__test_case 
                                    = ((IData)(1U) 
                                       + vlSelfRef.tb_alu__DOT__test_case);
                            }
                        } else {
                            __Vtask_tb_alu__DOT__check_result__3__expected_result = 0U;
                            co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                                 nullptr, 
                                                                 "testbench/tb_alu.v", 
                                                                 55);
                            vlSelfRef.__Vm_traceActivity[2U] = 1U;
                            if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                             != __Vtask_tb_alu__DOT__check_result__3__expected_result))) {
                                VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                             32,vlSelfRef.tb_alu__DOT__test_case,
                                             64,VL_TIME_UNITED_Q(1000),
                                             -9,32,
                                             vlSelfRef.tb_alu__DOT__a_i,
                                             32,vlSelfRef.tb_alu__DOT__b_i,
                                             6,(IData)(vlSelfRef.tb_alu__DOT__op_i),
                                             32,__Vtask_tb_alu__DOT__check_result__3__expected_result,
                                             32,vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                                vlSelfRef.tb_alu__DOT__test_failed = 1U;
                            }
                            vlSelfRef.tb_alu__DOT__test_case 
                                = ((IData)(1U) + vlSelfRef.tb_alu__DOT__test_case);
                        }
                    } else if ((4U == (7U & (IData)(vlSelfRef.tb_alu__DOT__op_i)))) {
                        __Vtask_tb_alu__DOT__check_result__4__expected_result 
                            = (vlSelfRef.tb_alu__DOT__a_i 
                               ^ vlSelfRef.tb_alu__DOT__b_i);
                        co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                             nullptr, 
                                                             "testbench/tb_alu.v", 
                                                             55);
                        vlSelfRef.__Vm_traceActivity[2U] = 1U;
                        if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                         != __Vtask_tb_alu__DOT__check_result__4__expected_result))) {
                            VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                         32,vlSelfRef.tb_alu__DOT__test_case,
                                         64,VL_TIME_UNITED_Q(1000),
                                         -9,32,vlSelfRef.tb_alu__DOT__a_i,
                                         32,vlSelfRef.tb_alu__DOT__b_i,
                                         6,(IData)(vlSelfRef.tb_alu__DOT__op_i),
                                         32,__Vtask_tb_alu__DOT__check_result__4__expected_result,
                                         32,vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                            vlSelfRef.tb_alu__DOT__test_failed = 1U;
                        }
                        vlSelfRef.tb_alu__DOT__test_case 
                            = ((IData)(1U) + vlSelfRef.tb_alu__DOT__test_case);
                    } else if ((6U == (7U & (IData)(vlSelfRef.tb_alu__DOT__op_i)))) {
                        __Vtask_tb_alu__DOT__check_result__5__expected_result 
                            = (vlSelfRef.tb_alu__DOT__a_i 
                               | vlSelfRef.tb_alu__DOT__b_i);
                        co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                             nullptr, 
                                                             "testbench/tb_alu.v", 
                                                             55);
                        vlSelfRef.__Vm_traceActivity[2U] = 1U;
                        if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                         != __Vtask_tb_alu__DOT__check_result__5__expected_result))) {
                            VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                         32,vlSelfRef.tb_alu__DOT__test_case,
                                         64,VL_TIME_UNITED_Q(1000),
                                         -9,32,vlSelfRef.tb_alu__DOT__a_i,
                                         32,vlSelfRef.tb_alu__DOT__b_i,
                                         6,(IData)(vlSelfRef.tb_alu__DOT__op_i),
                                         32,__Vtask_tb_alu__DOT__check_result__5__expected_result,
                                         32,vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                            vlSelfRef.tb_alu__DOT__test_failed = 1U;
                        }
                        vlSelfRef.tb_alu__DOT__test_case 
                            = ((IData)(1U) + vlSelfRef.tb_alu__DOT__test_case);
                    } else if ((7U == (7U & (IData)(vlSelfRef.tb_alu__DOT__op_i)))) {
                        __Vtask_tb_alu__DOT__check_result__6__expected_result 
                            = (vlSelfRef.tb_alu__DOT__a_i 
                               & vlSelfRef.tb_alu__DOT__b_i);
                        co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                             nullptr, 
                                                             "testbench/tb_alu.v", 
                                                             55);
                        vlSelfRef.__Vm_traceActivity[2U] = 1U;
                        if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                         != __Vtask_tb_alu__DOT__check_result__6__expected_result))) {
                            VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                         32,vlSelfRef.tb_alu__DOT__test_case,
                                         64,VL_TIME_UNITED_Q(1000),
                                         -9,32,vlSelfRef.tb_alu__DOT__a_i,
                                         32,vlSelfRef.tb_alu__DOT__b_i,
                                         6,(IData)(vlSelfRef.tb_alu__DOT__op_i),
                                         32,__Vtask_tb_alu__DOT__check_result__6__expected_result,
                                         32,vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                            vlSelfRef.tb_alu__DOT__test_failed = 1U;
                        }
                        vlSelfRef.tb_alu__DOT__test_case 
                            = ((IData)(1U) + vlSelfRef.tb_alu__DOT__test_case);
                    } else {
                        __Vtask_tb_alu__DOT__check_result__7__expected_result = 0U;
                        co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                             nullptr, 
                                                             "testbench/tb_alu.v", 
                                                             55);
                        vlSelfRef.__Vm_traceActivity[2U] = 1U;
                        if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                         != __Vtask_tb_alu__DOT__check_result__7__expected_result))) {
                            VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                         32,vlSelfRef.tb_alu__DOT__test_case,
                                         64,VL_TIME_UNITED_Q(1000),
                                         -9,32,vlSelfRef.tb_alu__DOT__a_i,
                                         32,vlSelfRef.tb_alu__DOT__b_i,
                                         6,(IData)(vlSelfRef.tb_alu__DOT__op_i),
                                         32,__Vtask_tb_alu__DOT__check_result__7__expected_result,
                                         32,vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                            vlSelfRef.tb_alu__DOT__test_failed = 1U;
                        }
                        vlSelfRef.tb_alu__DOT__test_case 
                            = ((IData)(1U) + vlSelfRef.tb_alu__DOT__test_case);
                    }
                } else if ((1U & (~ ((IData)(vlSelfRef.tb_alu__DOT__op_i) 
                                     >> 4U)))) {
                    __Vtask_tb_alu__DOT__check_result__8__expected_result 
                        = ((8U & (IData)(vlSelfRef.tb_alu__DOT__op_i))
                            ? (vlSelfRef.tb_alu__DOT__a_i 
                               - vlSelfRef.tb_alu__DOT__b_i)
                            : (vlSelfRef.tb_alu__DOT__a_i 
                               + vlSelfRef.tb_alu__DOT__b_i));
                    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                         nullptr, 
                                                         "testbench/tb_alu.v", 
                                                         55);
                    vlSelfRef.__Vm_traceActivity[2U] = 1U;
                    if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                     != __Vtask_tb_alu__DOT__check_result__8__expected_result))) {
                        VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                     32,vlSelfRef.tb_alu__DOT__test_case,
                                     64,VL_TIME_UNITED_Q(1000),
                                     -9,32,vlSelfRef.tb_alu__DOT__a_i,
                                     32,vlSelfRef.tb_alu__DOT__b_i,
                                     6,(IData)(vlSelfRef.tb_alu__DOT__op_i),
                                     32,__Vtask_tb_alu__DOT__check_result__8__expected_result,
                                     32,vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                        vlSelfRef.tb_alu__DOT__test_failed = 1U;
                    }
                    vlSelfRef.tb_alu__DOT__test_case 
                        = ((IData)(1U) + vlSelfRef.tb_alu__DOT__test_case);
                }
                vlSelfRef.tb_alu__DOT__op_low_b = 5U;
                vlSelfRef.tb_alu__DOT__b_i = (5U | 
                                              (0xffffffe0U 
                                               & vlSelfRef.tb_alu__DOT__b_i));
                if ((0x20U & (IData)(vlSelfRef.tb_alu__DOT__op_i))) {
                    if ((0x10U & (IData)(vlSelfRef.tb_alu__DOT__op_i))) {
                        if ((1U == (7U & (IData)(vlSelfRef.tb_alu__DOT__op_i)))) {
                            __Vtask_tb_alu__DOT__check_result__0__expected_result 
                                = (vlSelfRef.tb_alu__DOT__a_i 
                                   << (0x1fU & vlSelfRef.tb_alu__DOT__b_i));
                            co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                                 nullptr, 
                                                                 "testbench/tb_alu.v", 
                                                                 55);
                            vlSelfRef.__Vm_traceActivity[2U] = 1U;
                            if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                             != __Vtask_tb_alu__DOT__check_result__0__expected_result))) {
                                VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                             32,vlSelfRef.tb_alu__DOT__test_case,
                                             64,VL_TIME_UNITED_Q(1000),
                                             -9,32,
                                             vlSelfRef.tb_alu__DOT__a_i,
                                             32,vlSelfRef.tb_alu__DOT__b_i,
                                             6,(IData)(vlSelfRef.tb_alu__DOT__op_i),
                                             32,__Vtask_tb_alu__DOT__check_result__0__expected_result,
                                             32,vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                                vlSelfRef.tb_alu__DOT__test_failed = 1U;
                            }
                            vlSelfRef.tb_alu__DOT__test_case 
                                = ((IData)(1U) + vlSelfRef.tb_alu__DOT__test_case);
                        } else if ((5U == (7U & (IData)(vlSelfRef.tb_alu__DOT__op_i)))) {
                            if ((8U & (IData)(vlSelfRef.tb_alu__DOT__op_i))) {
                                __Vtask_tb_alu__DOT__check_result__1__expected_result 
                                    = VL_SHIFTRS_III(32,32,5, vlSelfRef.tb_alu__DOT__a_i, 
                                                     (0x1fU 
                                                      & vlSelfRef.tb_alu__DOT__b_i));
                                co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                                     nullptr, 
                                                                     "testbench/tb_alu.v", 
                                                                     55);
                                vlSelfRef.__Vm_traceActivity[2U] = 1U;
                                if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                                 != __Vtask_tb_alu__DOT__check_result__1__expected_result))) {
                                    VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                                 32,
                                                 vlSelfRef.tb_alu__DOT__test_case,
                                                 64,
                                                 VL_TIME_UNITED_Q(1000),
                                                 -9,
                                                 32,
                                                 vlSelfRef.tb_alu__DOT__a_i,
                                                 32,
                                                 vlSelfRef.tb_alu__DOT__b_i,
                                                 6,
                                                 (IData)(vlSelfRef.tb_alu__DOT__op_i),
                                                 32,
                                                 __Vtask_tb_alu__DOT__check_result__1__expected_result,
                                                 32,
                                                 vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                                    vlSelfRef.tb_alu__DOT__test_failed = 1U;
                                }
                                vlSelfRef.tb_alu__DOT__test_case 
                                    = ((IData)(1U) 
                                       + vlSelfRef.tb_alu__DOT__test_case);
                            } else {
                                __Vtask_tb_alu__DOT__check_result__2__expected_result 
                                    = (vlSelfRef.tb_alu__DOT__a_i 
                                       >> (0x1fU & vlSelfRef.tb_alu__DOT__b_i));
                                co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                                     nullptr, 
                                                                     "testbench/tb_alu.v", 
                                                                     55);
                                vlSelfRef.__Vm_traceActivity[2U] = 1U;
                                if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                                 != __Vtask_tb_alu__DOT__check_result__2__expected_result))) {
                                    VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                                 32,
                                                 vlSelfRef.tb_alu__DOT__test_case,
                                                 64,
                                                 VL_TIME_UNITED_Q(1000),
                                                 -9,
                                                 32,
                                                 vlSelfRef.tb_alu__DOT__a_i,
                                                 32,
                                                 vlSelfRef.tb_alu__DOT__b_i,
                                                 6,
                                                 (IData)(vlSelfRef.tb_alu__DOT__op_i),
                                                 32,
                                                 __Vtask_tb_alu__DOT__check_result__2__expected_result,
                                                 32,
                                                 vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                                    vlSelfRef.tb_alu__DOT__test_failed = 1U;
                                }
                                vlSelfRef.tb_alu__DOT__test_case 
                                    = ((IData)(1U) 
                                       + vlSelfRef.tb_alu__DOT__test_case);
                            }
                        } else {
                            __Vtask_tb_alu__DOT__check_result__3__expected_result = 0U;
                            co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                                 nullptr, 
                                                                 "testbench/tb_alu.v", 
                                                                 55);
                            vlSelfRef.__Vm_traceActivity[2U] = 1U;
                            if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                             != __Vtask_tb_alu__DOT__check_result__3__expected_result))) {
                                VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                             32,vlSelfRef.tb_alu__DOT__test_case,
                                             64,VL_TIME_UNITED_Q(1000),
                                             -9,32,
                                             vlSelfRef.tb_alu__DOT__a_i,
                                             32,vlSelfRef.tb_alu__DOT__b_i,
                                             6,(IData)(vlSelfRef.tb_alu__DOT__op_i),
                                             32,__Vtask_tb_alu__DOT__check_result__3__expected_result,
                                             32,vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                                vlSelfRef.tb_alu__DOT__test_failed = 1U;
                            }
                            vlSelfRef.tb_alu__DOT__test_case 
                                = ((IData)(1U) + vlSelfRef.tb_alu__DOT__test_case);
                        }
                    } else if ((4U == (7U & (IData)(vlSelfRef.tb_alu__DOT__op_i)))) {
                        __Vtask_tb_alu__DOT__check_result__4__expected_result 
                            = (vlSelfRef.tb_alu__DOT__a_i 
                               ^ vlSelfRef.tb_alu__DOT__b_i);
                        co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                             nullptr, 
                                                             "testbench/tb_alu.v", 
                                                             55);
                        vlSelfRef.__Vm_traceActivity[2U] = 1U;
                        if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                         != __Vtask_tb_alu__DOT__check_result__4__expected_result))) {
                            VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                         32,vlSelfRef.tb_alu__DOT__test_case,
                                         64,VL_TIME_UNITED_Q(1000),
                                         -9,32,vlSelfRef.tb_alu__DOT__a_i,
                                         32,vlSelfRef.tb_alu__DOT__b_i,
                                         6,(IData)(vlSelfRef.tb_alu__DOT__op_i),
                                         32,__Vtask_tb_alu__DOT__check_result__4__expected_result,
                                         32,vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                            vlSelfRef.tb_alu__DOT__test_failed = 1U;
                        }
                        vlSelfRef.tb_alu__DOT__test_case 
                            = ((IData)(1U) + vlSelfRef.tb_alu__DOT__test_case);
                    } else if ((6U == (7U & (IData)(vlSelfRef.tb_alu__DOT__op_i)))) {
                        __Vtask_tb_alu__DOT__check_result__5__expected_result 
                            = (vlSelfRef.tb_alu__DOT__a_i 
                               | vlSelfRef.tb_alu__DOT__b_i);
                        co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                             nullptr, 
                                                             "testbench/tb_alu.v", 
                                                             55);
                        vlSelfRef.__Vm_traceActivity[2U] = 1U;
                        if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                         != __Vtask_tb_alu__DOT__check_result__5__expected_result))) {
                            VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                         32,vlSelfRef.tb_alu__DOT__test_case,
                                         64,VL_TIME_UNITED_Q(1000),
                                         -9,32,vlSelfRef.tb_alu__DOT__a_i,
                                         32,vlSelfRef.tb_alu__DOT__b_i,
                                         6,(IData)(vlSelfRef.tb_alu__DOT__op_i),
                                         32,__Vtask_tb_alu__DOT__check_result__5__expected_result,
                                         32,vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                            vlSelfRef.tb_alu__DOT__test_failed = 1U;
                        }
                        vlSelfRef.tb_alu__DOT__test_case 
                            = ((IData)(1U) + vlSelfRef.tb_alu__DOT__test_case);
                    } else if ((7U == (7U & (IData)(vlSelfRef.tb_alu__DOT__op_i)))) {
                        __Vtask_tb_alu__DOT__check_result__6__expected_result 
                            = (vlSelfRef.tb_alu__DOT__a_i 
                               & vlSelfRef.tb_alu__DOT__b_i);
                        co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                             nullptr, 
                                                             "testbench/tb_alu.v", 
                                                             55);
                        vlSelfRef.__Vm_traceActivity[2U] = 1U;
                        if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                         != __Vtask_tb_alu__DOT__check_result__6__expected_result))) {
                            VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                         32,vlSelfRef.tb_alu__DOT__test_case,
                                         64,VL_TIME_UNITED_Q(1000),
                                         -9,32,vlSelfRef.tb_alu__DOT__a_i,
                                         32,vlSelfRef.tb_alu__DOT__b_i,
                                         6,(IData)(vlSelfRef.tb_alu__DOT__op_i),
                                         32,__Vtask_tb_alu__DOT__check_result__6__expected_result,
                                         32,vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                            vlSelfRef.tb_alu__DOT__test_failed = 1U;
                        }
                        vlSelfRef.tb_alu__DOT__test_case 
                            = ((IData)(1U) + vlSelfRef.tb_alu__DOT__test_case);
                    } else {
                        __Vtask_tb_alu__DOT__check_result__7__expected_result = 0U;
                        co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                             nullptr, 
                                                             "testbench/tb_alu.v", 
                                                             55);
                        vlSelfRef.__Vm_traceActivity[2U] = 1U;
                        if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                         != __Vtask_tb_alu__DOT__check_result__7__expected_result))) {
                            VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                         32,vlSelfRef.tb_alu__DOT__test_case,
                                         64,VL_TIME_UNITED_Q(1000),
                                         -9,32,vlSelfRef.tb_alu__DOT__a_i,
                                         32,vlSelfRef.tb_alu__DOT__b_i,
                                         6,(IData)(vlSelfRef.tb_alu__DOT__op_i),
                                         32,__Vtask_tb_alu__DOT__check_result__7__expected_result,
                                         32,vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                            vlSelfRef.tb_alu__DOT__test_failed = 1U;
                        }
                        vlSelfRef.tb_alu__DOT__test_case 
                            = ((IData)(1U) + vlSelfRef.tb_alu__DOT__test_case);
                    }
                } else if ((1U & (~ ((IData)(vlSelfRef.tb_alu__DOT__op_i) 
                                     >> 4U)))) {
                    __Vtask_tb_alu__DOT__check_result__8__expected_result 
                        = ((8U & (IData)(vlSelfRef.tb_alu__DOT__op_i))
                            ? (vlSelfRef.tb_alu__DOT__a_i 
                               - vlSelfRef.tb_alu__DOT__b_i)
                            : (vlSelfRef.tb_alu__DOT__a_i 
                               + vlSelfRef.tb_alu__DOT__b_i));
                    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                         nullptr, 
                                                         "testbench/tb_alu.v", 
                                                         55);
                    vlSelfRef.__Vm_traceActivity[2U] = 1U;
                    if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                     != __Vtask_tb_alu__DOT__check_result__8__expected_result))) {
                        VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                     32,vlSelfRef.tb_alu__DOT__test_case,
                                     64,VL_TIME_UNITED_Q(1000),
                                     -9,32,vlSelfRef.tb_alu__DOT__a_i,
                                     32,vlSelfRef.tb_alu__DOT__b_i,
                                     6,(IData)(vlSelfRef.tb_alu__DOT__op_i),
                                     32,__Vtask_tb_alu__DOT__check_result__8__expected_result,
                                     32,vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                        vlSelfRef.tb_alu__DOT__test_failed = 1U;
                    }
                    vlSelfRef.tb_alu__DOT__test_case 
                        = ((IData)(1U) + vlSelfRef.tb_alu__DOT__test_case);
                }
                vlSelfRef.tb_alu__DOT__op_low_b = 6U;
                vlSelfRef.tb_alu__DOT__b_i = (6U | 
                                              (0xffffffe0U 
                                               & vlSelfRef.tb_alu__DOT__b_i));
                if ((0x20U & (IData)(vlSelfRef.tb_alu__DOT__op_i))) {
                    if ((0x10U & (IData)(vlSelfRef.tb_alu__DOT__op_i))) {
                        if ((1U == (7U & (IData)(vlSelfRef.tb_alu__DOT__op_i)))) {
                            __Vtask_tb_alu__DOT__check_result__0__expected_result 
                                = (vlSelfRef.tb_alu__DOT__a_i 
                                   << (0x1fU & vlSelfRef.tb_alu__DOT__b_i));
                            co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                                 nullptr, 
                                                                 "testbench/tb_alu.v", 
                                                                 55);
                            vlSelfRef.__Vm_traceActivity[2U] = 1U;
                            if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                             != __Vtask_tb_alu__DOT__check_result__0__expected_result))) {
                                VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                             32,vlSelfRef.tb_alu__DOT__test_case,
                                             64,VL_TIME_UNITED_Q(1000),
                                             -9,32,
                                             vlSelfRef.tb_alu__DOT__a_i,
                                             32,vlSelfRef.tb_alu__DOT__b_i,
                                             6,(IData)(vlSelfRef.tb_alu__DOT__op_i),
                                             32,__Vtask_tb_alu__DOT__check_result__0__expected_result,
                                             32,vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                                vlSelfRef.tb_alu__DOT__test_failed = 1U;
                            }
                            vlSelfRef.tb_alu__DOT__test_case 
                                = ((IData)(1U) + vlSelfRef.tb_alu__DOT__test_case);
                        } else if ((5U == (7U & (IData)(vlSelfRef.tb_alu__DOT__op_i)))) {
                            if ((8U & (IData)(vlSelfRef.tb_alu__DOT__op_i))) {
                                __Vtask_tb_alu__DOT__check_result__1__expected_result 
                                    = VL_SHIFTRS_III(32,32,5, vlSelfRef.tb_alu__DOT__a_i, 
                                                     (0x1fU 
                                                      & vlSelfRef.tb_alu__DOT__b_i));
                                co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                                     nullptr, 
                                                                     "testbench/tb_alu.v", 
                                                                     55);
                                vlSelfRef.__Vm_traceActivity[2U] = 1U;
                                if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                                 != __Vtask_tb_alu__DOT__check_result__1__expected_result))) {
                                    VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                                 32,
                                                 vlSelfRef.tb_alu__DOT__test_case,
                                                 64,
                                                 VL_TIME_UNITED_Q(1000),
                                                 -9,
                                                 32,
                                                 vlSelfRef.tb_alu__DOT__a_i,
                                                 32,
                                                 vlSelfRef.tb_alu__DOT__b_i,
                                                 6,
                                                 (IData)(vlSelfRef.tb_alu__DOT__op_i),
                                                 32,
                                                 __Vtask_tb_alu__DOT__check_result__1__expected_result,
                                                 32,
                                                 vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                                    vlSelfRef.tb_alu__DOT__test_failed = 1U;
                                }
                                vlSelfRef.tb_alu__DOT__test_case 
                                    = ((IData)(1U) 
                                       + vlSelfRef.tb_alu__DOT__test_case);
                            } else {
                                __Vtask_tb_alu__DOT__check_result__2__expected_result 
                                    = (vlSelfRef.tb_alu__DOT__a_i 
                                       >> (0x1fU & vlSelfRef.tb_alu__DOT__b_i));
                                co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                                     nullptr, 
                                                                     "testbench/tb_alu.v", 
                                                                     55);
                                vlSelfRef.__Vm_traceActivity[2U] = 1U;
                                if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                                 != __Vtask_tb_alu__DOT__check_result__2__expected_result))) {
                                    VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                                 32,
                                                 vlSelfRef.tb_alu__DOT__test_case,
                                                 64,
                                                 VL_TIME_UNITED_Q(1000),
                                                 -9,
                                                 32,
                                                 vlSelfRef.tb_alu__DOT__a_i,
                                                 32,
                                                 vlSelfRef.tb_alu__DOT__b_i,
                                                 6,
                                                 (IData)(vlSelfRef.tb_alu__DOT__op_i),
                                                 32,
                                                 __Vtask_tb_alu__DOT__check_result__2__expected_result,
                                                 32,
                                                 vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                                    vlSelfRef.tb_alu__DOT__test_failed = 1U;
                                }
                                vlSelfRef.tb_alu__DOT__test_case 
                                    = ((IData)(1U) 
                                       + vlSelfRef.tb_alu__DOT__test_case);
                            }
                        } else {
                            __Vtask_tb_alu__DOT__check_result__3__expected_result = 0U;
                            co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                                 nullptr, 
                                                                 "testbench/tb_alu.v", 
                                                                 55);
                            vlSelfRef.__Vm_traceActivity[2U] = 1U;
                            if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                             != __Vtask_tb_alu__DOT__check_result__3__expected_result))) {
                                VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                             32,vlSelfRef.tb_alu__DOT__test_case,
                                             64,VL_TIME_UNITED_Q(1000),
                                             -9,32,
                                             vlSelfRef.tb_alu__DOT__a_i,
                                             32,vlSelfRef.tb_alu__DOT__b_i,
                                             6,(IData)(vlSelfRef.tb_alu__DOT__op_i),
                                             32,__Vtask_tb_alu__DOT__check_result__3__expected_result,
                                             32,vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                                vlSelfRef.tb_alu__DOT__test_failed = 1U;
                            }
                            vlSelfRef.tb_alu__DOT__test_case 
                                = ((IData)(1U) + vlSelfRef.tb_alu__DOT__test_case);
                        }
                    } else if ((4U == (7U & (IData)(vlSelfRef.tb_alu__DOT__op_i)))) {
                        __Vtask_tb_alu__DOT__check_result__4__expected_result 
                            = (vlSelfRef.tb_alu__DOT__a_i 
                               ^ vlSelfRef.tb_alu__DOT__b_i);
                        co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                             nullptr, 
                                                             "testbench/tb_alu.v", 
                                                             55);
                        vlSelfRef.__Vm_traceActivity[2U] = 1U;
                        if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                         != __Vtask_tb_alu__DOT__check_result__4__expected_result))) {
                            VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                         32,vlSelfRef.tb_alu__DOT__test_case,
                                         64,VL_TIME_UNITED_Q(1000),
                                         -9,32,vlSelfRef.tb_alu__DOT__a_i,
                                         32,vlSelfRef.tb_alu__DOT__b_i,
                                         6,(IData)(vlSelfRef.tb_alu__DOT__op_i),
                                         32,__Vtask_tb_alu__DOT__check_result__4__expected_result,
                                         32,vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                            vlSelfRef.tb_alu__DOT__test_failed = 1U;
                        }
                        vlSelfRef.tb_alu__DOT__test_case 
                            = ((IData)(1U) + vlSelfRef.tb_alu__DOT__test_case);
                    } else if ((6U == (7U & (IData)(vlSelfRef.tb_alu__DOT__op_i)))) {
                        __Vtask_tb_alu__DOT__check_result__5__expected_result 
                            = (vlSelfRef.tb_alu__DOT__a_i 
                               | vlSelfRef.tb_alu__DOT__b_i);
                        co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                             nullptr, 
                                                             "testbench/tb_alu.v", 
                                                             55);
                        vlSelfRef.__Vm_traceActivity[2U] = 1U;
                        if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                         != __Vtask_tb_alu__DOT__check_result__5__expected_result))) {
                            VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                         32,vlSelfRef.tb_alu__DOT__test_case,
                                         64,VL_TIME_UNITED_Q(1000),
                                         -9,32,vlSelfRef.tb_alu__DOT__a_i,
                                         32,vlSelfRef.tb_alu__DOT__b_i,
                                         6,(IData)(vlSelfRef.tb_alu__DOT__op_i),
                                         32,__Vtask_tb_alu__DOT__check_result__5__expected_result,
                                         32,vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                            vlSelfRef.tb_alu__DOT__test_failed = 1U;
                        }
                        vlSelfRef.tb_alu__DOT__test_case 
                            = ((IData)(1U) + vlSelfRef.tb_alu__DOT__test_case);
                    } else if ((7U == (7U & (IData)(vlSelfRef.tb_alu__DOT__op_i)))) {
                        __Vtask_tb_alu__DOT__check_result__6__expected_result 
                            = (vlSelfRef.tb_alu__DOT__a_i 
                               & vlSelfRef.tb_alu__DOT__b_i);
                        co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                             nullptr, 
                                                             "testbench/tb_alu.v", 
                                                             55);
                        vlSelfRef.__Vm_traceActivity[2U] = 1U;
                        if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                         != __Vtask_tb_alu__DOT__check_result__6__expected_result))) {
                            VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                         32,vlSelfRef.tb_alu__DOT__test_case,
                                         64,VL_TIME_UNITED_Q(1000),
                                         -9,32,vlSelfRef.tb_alu__DOT__a_i,
                                         32,vlSelfRef.tb_alu__DOT__b_i,
                                         6,(IData)(vlSelfRef.tb_alu__DOT__op_i),
                                         32,__Vtask_tb_alu__DOT__check_result__6__expected_result,
                                         32,vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                            vlSelfRef.tb_alu__DOT__test_failed = 1U;
                        }
                        vlSelfRef.tb_alu__DOT__test_case 
                            = ((IData)(1U) + vlSelfRef.tb_alu__DOT__test_case);
                    } else {
                        __Vtask_tb_alu__DOT__check_result__7__expected_result = 0U;
                        co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                             nullptr, 
                                                             "testbench/tb_alu.v", 
                                                             55);
                        vlSelfRef.__Vm_traceActivity[2U] = 1U;
                        if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                         != __Vtask_tb_alu__DOT__check_result__7__expected_result))) {
                            VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                         32,vlSelfRef.tb_alu__DOT__test_case,
                                         64,VL_TIME_UNITED_Q(1000),
                                         -9,32,vlSelfRef.tb_alu__DOT__a_i,
                                         32,vlSelfRef.tb_alu__DOT__b_i,
                                         6,(IData)(vlSelfRef.tb_alu__DOT__op_i),
                                         32,__Vtask_tb_alu__DOT__check_result__7__expected_result,
                                         32,vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                            vlSelfRef.tb_alu__DOT__test_failed = 1U;
                        }
                        vlSelfRef.tb_alu__DOT__test_case 
                            = ((IData)(1U) + vlSelfRef.tb_alu__DOT__test_case);
                    }
                } else if ((1U & (~ ((IData)(vlSelfRef.tb_alu__DOT__op_i) 
                                     >> 4U)))) {
                    __Vtask_tb_alu__DOT__check_result__8__expected_result 
                        = ((8U & (IData)(vlSelfRef.tb_alu__DOT__op_i))
                            ? (vlSelfRef.tb_alu__DOT__a_i 
                               - vlSelfRef.tb_alu__DOT__b_i)
                            : (vlSelfRef.tb_alu__DOT__a_i 
                               + vlSelfRef.tb_alu__DOT__b_i));
                    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                         nullptr, 
                                                         "testbench/tb_alu.v", 
                                                         55);
                    vlSelfRef.__Vm_traceActivity[2U] = 1U;
                    if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                     != __Vtask_tb_alu__DOT__check_result__8__expected_result))) {
                        VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                     32,vlSelfRef.tb_alu__DOT__test_case,
                                     64,VL_TIME_UNITED_Q(1000),
                                     -9,32,vlSelfRef.tb_alu__DOT__a_i,
                                     32,vlSelfRef.tb_alu__DOT__b_i,
                                     6,(IData)(vlSelfRef.tb_alu__DOT__op_i),
                                     32,__Vtask_tb_alu__DOT__check_result__8__expected_result,
                                     32,vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                        vlSelfRef.tb_alu__DOT__test_failed = 1U;
                    }
                    vlSelfRef.tb_alu__DOT__test_case 
                        = ((IData)(1U) + vlSelfRef.tb_alu__DOT__test_case);
                }
                vlSelfRef.tb_alu__DOT__op_low_b = 7U;
                vlSelfRef.tb_alu__DOT__b_i = (7U | 
                                              (0xffffffe0U 
                                               & vlSelfRef.tb_alu__DOT__b_i));
                if ((0x20U & (IData)(vlSelfRef.tb_alu__DOT__op_i))) {
                    if ((0x10U & (IData)(vlSelfRef.tb_alu__DOT__op_i))) {
                        if ((1U == (7U & (IData)(vlSelfRef.tb_alu__DOT__op_i)))) {
                            __Vtask_tb_alu__DOT__check_result__0__expected_result 
                                = (vlSelfRef.tb_alu__DOT__a_i 
                                   << (0x1fU & vlSelfRef.tb_alu__DOT__b_i));
                            co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                                 nullptr, 
                                                                 "testbench/tb_alu.v", 
                                                                 55);
                            vlSelfRef.__Vm_traceActivity[2U] = 1U;
                            if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                             != __Vtask_tb_alu__DOT__check_result__0__expected_result))) {
                                VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                             32,vlSelfRef.tb_alu__DOT__test_case,
                                             64,VL_TIME_UNITED_Q(1000),
                                             -9,32,
                                             vlSelfRef.tb_alu__DOT__a_i,
                                             32,vlSelfRef.tb_alu__DOT__b_i,
                                             6,(IData)(vlSelfRef.tb_alu__DOT__op_i),
                                             32,__Vtask_tb_alu__DOT__check_result__0__expected_result,
                                             32,vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                                vlSelfRef.tb_alu__DOT__test_failed = 1U;
                            }
                            vlSelfRef.tb_alu__DOT__test_case 
                                = ((IData)(1U) + vlSelfRef.tb_alu__DOT__test_case);
                        } else if ((5U == (7U & (IData)(vlSelfRef.tb_alu__DOT__op_i)))) {
                            if ((8U & (IData)(vlSelfRef.tb_alu__DOT__op_i))) {
                                __Vtask_tb_alu__DOT__check_result__1__expected_result 
                                    = VL_SHIFTRS_III(32,32,5, vlSelfRef.tb_alu__DOT__a_i, 
                                                     (0x1fU 
                                                      & vlSelfRef.tb_alu__DOT__b_i));
                                co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                                     nullptr, 
                                                                     "testbench/tb_alu.v", 
                                                                     55);
                                vlSelfRef.__Vm_traceActivity[2U] = 1U;
                                if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                                 != __Vtask_tb_alu__DOT__check_result__1__expected_result))) {
                                    VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                                 32,
                                                 vlSelfRef.tb_alu__DOT__test_case,
                                                 64,
                                                 VL_TIME_UNITED_Q(1000),
                                                 -9,
                                                 32,
                                                 vlSelfRef.tb_alu__DOT__a_i,
                                                 32,
                                                 vlSelfRef.tb_alu__DOT__b_i,
                                                 6,
                                                 (IData)(vlSelfRef.tb_alu__DOT__op_i),
                                                 32,
                                                 __Vtask_tb_alu__DOT__check_result__1__expected_result,
                                                 32,
                                                 vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                                    vlSelfRef.tb_alu__DOT__test_failed = 1U;
                                }
                                vlSelfRef.tb_alu__DOT__test_case 
                                    = ((IData)(1U) 
                                       + vlSelfRef.tb_alu__DOT__test_case);
                            } else {
                                __Vtask_tb_alu__DOT__check_result__2__expected_result 
                                    = (vlSelfRef.tb_alu__DOT__a_i 
                                       >> (0x1fU & vlSelfRef.tb_alu__DOT__b_i));
                                co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                                     nullptr, 
                                                                     "testbench/tb_alu.v", 
                                                                     55);
                                vlSelfRef.__Vm_traceActivity[2U] = 1U;
                                if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                                 != __Vtask_tb_alu__DOT__check_result__2__expected_result))) {
                                    VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                                 32,
                                                 vlSelfRef.tb_alu__DOT__test_case,
                                                 64,
                                                 VL_TIME_UNITED_Q(1000),
                                                 -9,
                                                 32,
                                                 vlSelfRef.tb_alu__DOT__a_i,
                                                 32,
                                                 vlSelfRef.tb_alu__DOT__b_i,
                                                 6,
                                                 (IData)(vlSelfRef.tb_alu__DOT__op_i),
                                                 32,
                                                 __Vtask_tb_alu__DOT__check_result__2__expected_result,
                                                 32,
                                                 vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                                    vlSelfRef.tb_alu__DOT__test_failed = 1U;
                                }
                                vlSelfRef.tb_alu__DOT__test_case 
                                    = ((IData)(1U) 
                                       + vlSelfRef.tb_alu__DOT__test_case);
                            }
                        } else {
                            __Vtask_tb_alu__DOT__check_result__3__expected_result = 0U;
                            co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                                 nullptr, 
                                                                 "testbench/tb_alu.v", 
                                                                 55);
                            vlSelfRef.__Vm_traceActivity[2U] = 1U;
                            if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                             != __Vtask_tb_alu__DOT__check_result__3__expected_result))) {
                                VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                             32,vlSelfRef.tb_alu__DOT__test_case,
                                             64,VL_TIME_UNITED_Q(1000),
                                             -9,32,
                                             vlSelfRef.tb_alu__DOT__a_i,
                                             32,vlSelfRef.tb_alu__DOT__b_i,
                                             6,(IData)(vlSelfRef.tb_alu__DOT__op_i),
                                             32,__Vtask_tb_alu__DOT__check_result__3__expected_result,
                                             32,vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                                vlSelfRef.tb_alu__DOT__test_failed = 1U;
                            }
                            vlSelfRef.tb_alu__DOT__test_case 
                                = ((IData)(1U) + vlSelfRef.tb_alu__DOT__test_case);
                        }
                    } else if ((4U == (7U & (IData)(vlSelfRef.tb_alu__DOT__op_i)))) {
                        __Vtask_tb_alu__DOT__check_result__4__expected_result 
                            = (vlSelfRef.tb_alu__DOT__a_i 
                               ^ vlSelfRef.tb_alu__DOT__b_i);
                        co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                             nullptr, 
                                                             "testbench/tb_alu.v", 
                                                             55);
                        vlSelfRef.__Vm_traceActivity[2U] = 1U;
                        if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                         != __Vtask_tb_alu__DOT__check_result__4__expected_result))) {
                            VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                         32,vlSelfRef.tb_alu__DOT__test_case,
                                         64,VL_TIME_UNITED_Q(1000),
                                         -9,32,vlSelfRef.tb_alu__DOT__a_i,
                                         32,vlSelfRef.tb_alu__DOT__b_i,
                                         6,(IData)(vlSelfRef.tb_alu__DOT__op_i),
                                         32,__Vtask_tb_alu__DOT__check_result__4__expected_result,
                                         32,vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                            vlSelfRef.tb_alu__DOT__test_failed = 1U;
                        }
                        vlSelfRef.tb_alu__DOT__test_case 
                            = ((IData)(1U) + vlSelfRef.tb_alu__DOT__test_case);
                    } else if ((6U == (7U & (IData)(vlSelfRef.tb_alu__DOT__op_i)))) {
                        __Vtask_tb_alu__DOT__check_result__5__expected_result 
                            = (vlSelfRef.tb_alu__DOT__a_i 
                               | vlSelfRef.tb_alu__DOT__b_i);
                        co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                             nullptr, 
                                                             "testbench/tb_alu.v", 
                                                             55);
                        vlSelfRef.__Vm_traceActivity[2U] = 1U;
                        if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                         != __Vtask_tb_alu__DOT__check_result__5__expected_result))) {
                            VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                         32,vlSelfRef.tb_alu__DOT__test_case,
                                         64,VL_TIME_UNITED_Q(1000),
                                         -9,32,vlSelfRef.tb_alu__DOT__a_i,
                                         32,vlSelfRef.tb_alu__DOT__b_i,
                                         6,(IData)(vlSelfRef.tb_alu__DOT__op_i),
                                         32,__Vtask_tb_alu__DOT__check_result__5__expected_result,
                                         32,vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                            vlSelfRef.tb_alu__DOT__test_failed = 1U;
                        }
                        vlSelfRef.tb_alu__DOT__test_case 
                            = ((IData)(1U) + vlSelfRef.tb_alu__DOT__test_case);
                    } else if ((7U == (7U & (IData)(vlSelfRef.tb_alu__DOT__op_i)))) {
                        __Vtask_tb_alu__DOT__check_result__6__expected_result 
                            = (vlSelfRef.tb_alu__DOT__a_i 
                               & vlSelfRef.tb_alu__DOT__b_i);
                        co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                             nullptr, 
                                                             "testbench/tb_alu.v", 
                                                             55);
                        vlSelfRef.__Vm_traceActivity[2U] = 1U;
                        if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                         != __Vtask_tb_alu__DOT__check_result__6__expected_result))) {
                            VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                         32,vlSelfRef.tb_alu__DOT__test_case,
                                         64,VL_TIME_UNITED_Q(1000),
                                         -9,32,vlSelfRef.tb_alu__DOT__a_i,
                                         32,vlSelfRef.tb_alu__DOT__b_i,
                                         6,(IData)(vlSelfRef.tb_alu__DOT__op_i),
                                         32,__Vtask_tb_alu__DOT__check_result__6__expected_result,
                                         32,vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                            vlSelfRef.tb_alu__DOT__test_failed = 1U;
                        }
                        vlSelfRef.tb_alu__DOT__test_case 
                            = ((IData)(1U) + vlSelfRef.tb_alu__DOT__test_case);
                    } else {
                        __Vtask_tb_alu__DOT__check_result__7__expected_result = 0U;
                        co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                             nullptr, 
                                                             "testbench/tb_alu.v", 
                                                             55);
                        vlSelfRef.__Vm_traceActivity[2U] = 1U;
                        if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                         != __Vtask_tb_alu__DOT__check_result__7__expected_result))) {
                            VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                         32,vlSelfRef.tb_alu__DOT__test_case,
                                         64,VL_TIME_UNITED_Q(1000),
                                         -9,32,vlSelfRef.tb_alu__DOT__a_i,
                                         32,vlSelfRef.tb_alu__DOT__b_i,
                                         6,(IData)(vlSelfRef.tb_alu__DOT__op_i),
                                         32,__Vtask_tb_alu__DOT__check_result__7__expected_result,
                                         32,vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                            vlSelfRef.tb_alu__DOT__test_failed = 1U;
                        }
                        vlSelfRef.tb_alu__DOT__test_case 
                            = ((IData)(1U) + vlSelfRef.tb_alu__DOT__test_case);
                    }
                } else if ((1U & (~ ((IData)(vlSelfRef.tb_alu__DOT__op_i) 
                                     >> 4U)))) {
                    __Vtask_tb_alu__DOT__check_result__8__expected_result 
                        = ((8U & (IData)(vlSelfRef.tb_alu__DOT__op_i))
                            ? (vlSelfRef.tb_alu__DOT__a_i 
                               - vlSelfRef.tb_alu__DOT__b_i)
                            : (vlSelfRef.tb_alu__DOT__a_i 
                               + vlSelfRef.tb_alu__DOT__b_i));
                    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                         nullptr, 
                                                         "testbench/tb_alu.v", 
                                                         55);
                    vlSelfRef.__Vm_traceActivity[2U] = 1U;
                    if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                     != __Vtask_tb_alu__DOT__check_result__8__expected_result))) {
                        VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                     32,vlSelfRef.tb_alu__DOT__test_case,
                                     64,VL_TIME_UNITED_Q(1000),
                                     -9,32,vlSelfRef.tb_alu__DOT__a_i,
                                     32,vlSelfRef.tb_alu__DOT__b_i,
                                     6,(IData)(vlSelfRef.tb_alu__DOT__op_i),
                                     32,__Vtask_tb_alu__DOT__check_result__8__expected_result,
                                     32,vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                        vlSelfRef.tb_alu__DOT__test_failed = 1U;
                    }
                    vlSelfRef.tb_alu__DOT__test_case 
                        = ((IData)(1U) + vlSelfRef.tb_alu__DOT__test_case);
                }
                vlSelfRef.tb_alu__DOT__op_low_b = 8U;
                vlSelfRef.tb_alu__DOT__b_i = (8U | 
                                              (0xffffffe0U 
                                               & vlSelfRef.tb_alu__DOT__b_i));
                if ((0x20U & (IData)(vlSelfRef.tb_alu__DOT__op_i))) {
                    if ((0x10U & (IData)(vlSelfRef.tb_alu__DOT__op_i))) {
                        if ((1U == (7U & (IData)(vlSelfRef.tb_alu__DOT__op_i)))) {
                            __Vtask_tb_alu__DOT__check_result__0__expected_result 
                                = (vlSelfRef.tb_alu__DOT__a_i 
                                   << (0x1fU & vlSelfRef.tb_alu__DOT__b_i));
                            co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                                 nullptr, 
                                                                 "testbench/tb_alu.v", 
                                                                 55);
                            vlSelfRef.__Vm_traceActivity[2U] = 1U;
                            if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                             != __Vtask_tb_alu__DOT__check_result__0__expected_result))) {
                                VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                             32,vlSelfRef.tb_alu__DOT__test_case,
                                             64,VL_TIME_UNITED_Q(1000),
                                             -9,32,
                                             vlSelfRef.tb_alu__DOT__a_i,
                                             32,vlSelfRef.tb_alu__DOT__b_i,
                                             6,(IData)(vlSelfRef.tb_alu__DOT__op_i),
                                             32,__Vtask_tb_alu__DOT__check_result__0__expected_result,
                                             32,vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                                vlSelfRef.tb_alu__DOT__test_failed = 1U;
                            }
                            vlSelfRef.tb_alu__DOT__test_case 
                                = ((IData)(1U) + vlSelfRef.tb_alu__DOT__test_case);
                        } else if ((5U == (7U & (IData)(vlSelfRef.tb_alu__DOT__op_i)))) {
                            if ((8U & (IData)(vlSelfRef.tb_alu__DOT__op_i))) {
                                __Vtask_tb_alu__DOT__check_result__1__expected_result 
                                    = VL_SHIFTRS_III(32,32,5, vlSelfRef.tb_alu__DOT__a_i, 
                                                     (0x1fU 
                                                      & vlSelfRef.tb_alu__DOT__b_i));
                                co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                                     nullptr, 
                                                                     "testbench/tb_alu.v", 
                                                                     55);
                                vlSelfRef.__Vm_traceActivity[2U] = 1U;
                                if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                                 != __Vtask_tb_alu__DOT__check_result__1__expected_result))) {
                                    VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                                 32,
                                                 vlSelfRef.tb_alu__DOT__test_case,
                                                 64,
                                                 VL_TIME_UNITED_Q(1000),
                                                 -9,
                                                 32,
                                                 vlSelfRef.tb_alu__DOT__a_i,
                                                 32,
                                                 vlSelfRef.tb_alu__DOT__b_i,
                                                 6,
                                                 (IData)(vlSelfRef.tb_alu__DOT__op_i),
                                                 32,
                                                 __Vtask_tb_alu__DOT__check_result__1__expected_result,
                                                 32,
                                                 vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                                    vlSelfRef.tb_alu__DOT__test_failed = 1U;
                                }
                                vlSelfRef.tb_alu__DOT__test_case 
                                    = ((IData)(1U) 
                                       + vlSelfRef.tb_alu__DOT__test_case);
                            } else {
                                __Vtask_tb_alu__DOT__check_result__2__expected_result 
                                    = (vlSelfRef.tb_alu__DOT__a_i 
                                       >> (0x1fU & vlSelfRef.tb_alu__DOT__b_i));
                                co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                                     nullptr, 
                                                                     "testbench/tb_alu.v", 
                                                                     55);
                                vlSelfRef.__Vm_traceActivity[2U] = 1U;
                                if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                                 != __Vtask_tb_alu__DOT__check_result__2__expected_result))) {
                                    VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                                 32,
                                                 vlSelfRef.tb_alu__DOT__test_case,
                                                 64,
                                                 VL_TIME_UNITED_Q(1000),
                                                 -9,
                                                 32,
                                                 vlSelfRef.tb_alu__DOT__a_i,
                                                 32,
                                                 vlSelfRef.tb_alu__DOT__b_i,
                                                 6,
                                                 (IData)(vlSelfRef.tb_alu__DOT__op_i),
                                                 32,
                                                 __Vtask_tb_alu__DOT__check_result__2__expected_result,
                                                 32,
                                                 vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                                    vlSelfRef.tb_alu__DOT__test_failed = 1U;
                                }
                                vlSelfRef.tb_alu__DOT__test_case 
                                    = ((IData)(1U) 
                                       + vlSelfRef.tb_alu__DOT__test_case);
                            }
                        } else {
                            __Vtask_tb_alu__DOT__check_result__3__expected_result = 0U;
                            co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                                 nullptr, 
                                                                 "testbench/tb_alu.v", 
                                                                 55);
                            vlSelfRef.__Vm_traceActivity[2U] = 1U;
                            if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                             != __Vtask_tb_alu__DOT__check_result__3__expected_result))) {
                                VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                             32,vlSelfRef.tb_alu__DOT__test_case,
                                             64,VL_TIME_UNITED_Q(1000),
                                             -9,32,
                                             vlSelfRef.tb_alu__DOT__a_i,
                                             32,vlSelfRef.tb_alu__DOT__b_i,
                                             6,(IData)(vlSelfRef.tb_alu__DOT__op_i),
                                             32,__Vtask_tb_alu__DOT__check_result__3__expected_result,
                                             32,vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                                vlSelfRef.tb_alu__DOT__test_failed = 1U;
                            }
                            vlSelfRef.tb_alu__DOT__test_case 
                                = ((IData)(1U) + vlSelfRef.tb_alu__DOT__test_case);
                        }
                    } else if ((4U == (7U & (IData)(vlSelfRef.tb_alu__DOT__op_i)))) {
                        __Vtask_tb_alu__DOT__check_result__4__expected_result 
                            = (vlSelfRef.tb_alu__DOT__a_i 
                               ^ vlSelfRef.tb_alu__DOT__b_i);
                        co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                             nullptr, 
                                                             "testbench/tb_alu.v", 
                                                             55);
                        vlSelfRef.__Vm_traceActivity[2U] = 1U;
                        if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                         != __Vtask_tb_alu__DOT__check_result__4__expected_result))) {
                            VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                         32,vlSelfRef.tb_alu__DOT__test_case,
                                         64,VL_TIME_UNITED_Q(1000),
                                         -9,32,vlSelfRef.tb_alu__DOT__a_i,
                                         32,vlSelfRef.tb_alu__DOT__b_i,
                                         6,(IData)(vlSelfRef.tb_alu__DOT__op_i),
                                         32,__Vtask_tb_alu__DOT__check_result__4__expected_result,
                                         32,vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                            vlSelfRef.tb_alu__DOT__test_failed = 1U;
                        }
                        vlSelfRef.tb_alu__DOT__test_case 
                            = ((IData)(1U) + vlSelfRef.tb_alu__DOT__test_case);
                    } else if ((6U == (7U & (IData)(vlSelfRef.tb_alu__DOT__op_i)))) {
                        __Vtask_tb_alu__DOT__check_result__5__expected_result 
                            = (vlSelfRef.tb_alu__DOT__a_i 
                               | vlSelfRef.tb_alu__DOT__b_i);
                        co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                             nullptr, 
                                                             "testbench/tb_alu.v", 
                                                             55);
                        vlSelfRef.__Vm_traceActivity[2U] = 1U;
                        if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                         != __Vtask_tb_alu__DOT__check_result__5__expected_result))) {
                            VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                         32,vlSelfRef.tb_alu__DOT__test_case,
                                         64,VL_TIME_UNITED_Q(1000),
                                         -9,32,vlSelfRef.tb_alu__DOT__a_i,
                                         32,vlSelfRef.tb_alu__DOT__b_i,
                                         6,(IData)(vlSelfRef.tb_alu__DOT__op_i),
                                         32,__Vtask_tb_alu__DOT__check_result__5__expected_result,
                                         32,vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                            vlSelfRef.tb_alu__DOT__test_failed = 1U;
                        }
                        vlSelfRef.tb_alu__DOT__test_case 
                            = ((IData)(1U) + vlSelfRef.tb_alu__DOT__test_case);
                    } else if ((7U == (7U & (IData)(vlSelfRef.tb_alu__DOT__op_i)))) {
                        __Vtask_tb_alu__DOT__check_result__6__expected_result 
                            = (vlSelfRef.tb_alu__DOT__a_i 
                               & vlSelfRef.tb_alu__DOT__b_i);
                        co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                             nullptr, 
                                                             "testbench/tb_alu.v", 
                                                             55);
                        vlSelfRef.__Vm_traceActivity[2U] = 1U;
                        if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                         != __Vtask_tb_alu__DOT__check_result__6__expected_result))) {
                            VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                         32,vlSelfRef.tb_alu__DOT__test_case,
                                         64,VL_TIME_UNITED_Q(1000),
                                         -9,32,vlSelfRef.tb_alu__DOT__a_i,
                                         32,vlSelfRef.tb_alu__DOT__b_i,
                                         6,(IData)(vlSelfRef.tb_alu__DOT__op_i),
                                         32,__Vtask_tb_alu__DOT__check_result__6__expected_result,
                                         32,vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                            vlSelfRef.tb_alu__DOT__test_failed = 1U;
                        }
                        vlSelfRef.tb_alu__DOT__test_case 
                            = ((IData)(1U) + vlSelfRef.tb_alu__DOT__test_case);
                    } else {
                        __Vtask_tb_alu__DOT__check_result__7__expected_result = 0U;
                        co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                             nullptr, 
                                                             "testbench/tb_alu.v", 
                                                             55);
                        vlSelfRef.__Vm_traceActivity[2U] = 1U;
                        if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                         != __Vtask_tb_alu__DOT__check_result__7__expected_result))) {
                            VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                         32,vlSelfRef.tb_alu__DOT__test_case,
                                         64,VL_TIME_UNITED_Q(1000),
                                         -9,32,vlSelfRef.tb_alu__DOT__a_i,
                                         32,vlSelfRef.tb_alu__DOT__b_i,
                                         6,(IData)(vlSelfRef.tb_alu__DOT__op_i),
                                         32,__Vtask_tb_alu__DOT__check_result__7__expected_result,
                                         32,vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                            vlSelfRef.tb_alu__DOT__test_failed = 1U;
                        }
                        vlSelfRef.tb_alu__DOT__test_case 
                            = ((IData)(1U) + vlSelfRef.tb_alu__DOT__test_case);
                    }
                } else if ((1U & (~ ((IData)(vlSelfRef.tb_alu__DOT__op_i) 
                                     >> 4U)))) {
                    __Vtask_tb_alu__DOT__check_result__8__expected_result 
                        = ((8U & (IData)(vlSelfRef.tb_alu__DOT__op_i))
                            ? (vlSelfRef.tb_alu__DOT__a_i 
                               - vlSelfRef.tb_alu__DOT__b_i)
                            : (vlSelfRef.tb_alu__DOT__a_i 
                               + vlSelfRef.tb_alu__DOT__b_i));
                    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                         nullptr, 
                                                         "testbench/tb_alu.v", 
                                                         55);
                    vlSelfRef.__Vm_traceActivity[2U] = 1U;
                    if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                     != __Vtask_tb_alu__DOT__check_result__8__expected_result))) {
                        VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                     32,vlSelfRef.tb_alu__DOT__test_case,
                                     64,VL_TIME_UNITED_Q(1000),
                                     -9,32,vlSelfRef.tb_alu__DOT__a_i,
                                     32,vlSelfRef.tb_alu__DOT__b_i,
                                     6,(IData)(vlSelfRef.tb_alu__DOT__op_i),
                                     32,__Vtask_tb_alu__DOT__check_result__8__expected_result,
                                     32,vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                        vlSelfRef.tb_alu__DOT__test_failed = 1U;
                    }
                    vlSelfRef.tb_alu__DOT__test_case 
                        = ((IData)(1U) + vlSelfRef.tb_alu__DOT__test_case);
                }
                vlSelfRef.tb_alu__DOT__op_low_b = 9U;
                vlSelfRef.tb_alu__DOT__b_i = (9U | 
                                              (0xffffffe0U 
                                               & vlSelfRef.tb_alu__DOT__b_i));
                if ((0x20U & (IData)(vlSelfRef.tb_alu__DOT__op_i))) {
                    if ((0x10U & (IData)(vlSelfRef.tb_alu__DOT__op_i))) {
                        if ((1U == (7U & (IData)(vlSelfRef.tb_alu__DOT__op_i)))) {
                            __Vtask_tb_alu__DOT__check_result__0__expected_result 
                                = (vlSelfRef.tb_alu__DOT__a_i 
                                   << (0x1fU & vlSelfRef.tb_alu__DOT__b_i));
                            co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                                 nullptr, 
                                                                 "testbench/tb_alu.v", 
                                                                 55);
                            vlSelfRef.__Vm_traceActivity[2U] = 1U;
                            if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                             != __Vtask_tb_alu__DOT__check_result__0__expected_result))) {
                                VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                             32,vlSelfRef.tb_alu__DOT__test_case,
                                             64,VL_TIME_UNITED_Q(1000),
                                             -9,32,
                                             vlSelfRef.tb_alu__DOT__a_i,
                                             32,vlSelfRef.tb_alu__DOT__b_i,
                                             6,(IData)(vlSelfRef.tb_alu__DOT__op_i),
                                             32,__Vtask_tb_alu__DOT__check_result__0__expected_result,
                                             32,vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                                vlSelfRef.tb_alu__DOT__test_failed = 1U;
                            }
                            vlSelfRef.tb_alu__DOT__test_case 
                                = ((IData)(1U) + vlSelfRef.tb_alu__DOT__test_case);
                        } else if ((5U == (7U & (IData)(vlSelfRef.tb_alu__DOT__op_i)))) {
                            if ((8U & (IData)(vlSelfRef.tb_alu__DOT__op_i))) {
                                __Vtask_tb_alu__DOT__check_result__1__expected_result 
                                    = VL_SHIFTRS_III(32,32,5, vlSelfRef.tb_alu__DOT__a_i, 
                                                     (0x1fU 
                                                      & vlSelfRef.tb_alu__DOT__b_i));
                                co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                                     nullptr, 
                                                                     "testbench/tb_alu.v", 
                                                                     55);
                                vlSelfRef.__Vm_traceActivity[2U] = 1U;
                                if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                                 != __Vtask_tb_alu__DOT__check_result__1__expected_result))) {
                                    VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                                 32,
                                                 vlSelfRef.tb_alu__DOT__test_case,
                                                 64,
                                                 VL_TIME_UNITED_Q(1000),
                                                 -9,
                                                 32,
                                                 vlSelfRef.tb_alu__DOT__a_i,
                                                 32,
                                                 vlSelfRef.tb_alu__DOT__b_i,
                                                 6,
                                                 (IData)(vlSelfRef.tb_alu__DOT__op_i),
                                                 32,
                                                 __Vtask_tb_alu__DOT__check_result__1__expected_result,
                                                 32,
                                                 vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                                    vlSelfRef.tb_alu__DOT__test_failed = 1U;
                                }
                                vlSelfRef.tb_alu__DOT__test_case 
                                    = ((IData)(1U) 
                                       + vlSelfRef.tb_alu__DOT__test_case);
                            } else {
                                __Vtask_tb_alu__DOT__check_result__2__expected_result 
                                    = (vlSelfRef.tb_alu__DOT__a_i 
                                       >> (0x1fU & vlSelfRef.tb_alu__DOT__b_i));
                                co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                                     nullptr, 
                                                                     "testbench/tb_alu.v", 
                                                                     55);
                                vlSelfRef.__Vm_traceActivity[2U] = 1U;
                                if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                                 != __Vtask_tb_alu__DOT__check_result__2__expected_result))) {
                                    VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                                 32,
                                                 vlSelfRef.tb_alu__DOT__test_case,
                                                 64,
                                                 VL_TIME_UNITED_Q(1000),
                                                 -9,
                                                 32,
                                                 vlSelfRef.tb_alu__DOT__a_i,
                                                 32,
                                                 vlSelfRef.tb_alu__DOT__b_i,
                                                 6,
                                                 (IData)(vlSelfRef.tb_alu__DOT__op_i),
                                                 32,
                                                 __Vtask_tb_alu__DOT__check_result__2__expected_result,
                                                 32,
                                                 vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                                    vlSelfRef.tb_alu__DOT__test_failed = 1U;
                                }
                                vlSelfRef.tb_alu__DOT__test_case 
                                    = ((IData)(1U) 
                                       + vlSelfRef.tb_alu__DOT__test_case);
                            }
                        } else {
                            __Vtask_tb_alu__DOT__check_result__3__expected_result = 0U;
                            co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                                 nullptr, 
                                                                 "testbench/tb_alu.v", 
                                                                 55);
                            vlSelfRef.__Vm_traceActivity[2U] = 1U;
                            if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                             != __Vtask_tb_alu__DOT__check_result__3__expected_result))) {
                                VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                             32,vlSelfRef.tb_alu__DOT__test_case,
                                             64,VL_TIME_UNITED_Q(1000),
                                             -9,32,
                                             vlSelfRef.tb_alu__DOT__a_i,
                                             32,vlSelfRef.tb_alu__DOT__b_i,
                                             6,(IData)(vlSelfRef.tb_alu__DOT__op_i),
                                             32,__Vtask_tb_alu__DOT__check_result__3__expected_result,
                                             32,vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                                vlSelfRef.tb_alu__DOT__test_failed = 1U;
                            }
                            vlSelfRef.tb_alu__DOT__test_case 
                                = ((IData)(1U) + vlSelfRef.tb_alu__DOT__test_case);
                        }
                    } else if ((4U == (7U & (IData)(vlSelfRef.tb_alu__DOT__op_i)))) {
                        __Vtask_tb_alu__DOT__check_result__4__expected_result 
                            = (vlSelfRef.tb_alu__DOT__a_i 
                               ^ vlSelfRef.tb_alu__DOT__b_i);
                        co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                             nullptr, 
                                                             "testbench/tb_alu.v", 
                                                             55);
                        vlSelfRef.__Vm_traceActivity[2U] = 1U;
                        if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                         != __Vtask_tb_alu__DOT__check_result__4__expected_result))) {
                            VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                         32,vlSelfRef.tb_alu__DOT__test_case,
                                         64,VL_TIME_UNITED_Q(1000),
                                         -9,32,vlSelfRef.tb_alu__DOT__a_i,
                                         32,vlSelfRef.tb_alu__DOT__b_i,
                                         6,(IData)(vlSelfRef.tb_alu__DOT__op_i),
                                         32,__Vtask_tb_alu__DOT__check_result__4__expected_result,
                                         32,vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                            vlSelfRef.tb_alu__DOT__test_failed = 1U;
                        }
                        vlSelfRef.tb_alu__DOT__test_case 
                            = ((IData)(1U) + vlSelfRef.tb_alu__DOT__test_case);
                    } else if ((6U == (7U & (IData)(vlSelfRef.tb_alu__DOT__op_i)))) {
                        __Vtask_tb_alu__DOT__check_result__5__expected_result 
                            = (vlSelfRef.tb_alu__DOT__a_i 
                               | vlSelfRef.tb_alu__DOT__b_i);
                        co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                             nullptr, 
                                                             "testbench/tb_alu.v", 
                                                             55);
                        vlSelfRef.__Vm_traceActivity[2U] = 1U;
                        if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                         != __Vtask_tb_alu__DOT__check_result__5__expected_result))) {
                            VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                         32,vlSelfRef.tb_alu__DOT__test_case,
                                         64,VL_TIME_UNITED_Q(1000),
                                         -9,32,vlSelfRef.tb_alu__DOT__a_i,
                                         32,vlSelfRef.tb_alu__DOT__b_i,
                                         6,(IData)(vlSelfRef.tb_alu__DOT__op_i),
                                         32,__Vtask_tb_alu__DOT__check_result__5__expected_result,
                                         32,vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                            vlSelfRef.tb_alu__DOT__test_failed = 1U;
                        }
                        vlSelfRef.tb_alu__DOT__test_case 
                            = ((IData)(1U) + vlSelfRef.tb_alu__DOT__test_case);
                    } else if ((7U == (7U & (IData)(vlSelfRef.tb_alu__DOT__op_i)))) {
                        __Vtask_tb_alu__DOT__check_result__6__expected_result 
                            = (vlSelfRef.tb_alu__DOT__a_i 
                               & vlSelfRef.tb_alu__DOT__b_i);
                        co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                             nullptr, 
                                                             "testbench/tb_alu.v", 
                                                             55);
                        vlSelfRef.__Vm_traceActivity[2U] = 1U;
                        if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                         != __Vtask_tb_alu__DOT__check_result__6__expected_result))) {
                            VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                         32,vlSelfRef.tb_alu__DOT__test_case,
                                         64,VL_TIME_UNITED_Q(1000),
                                         -9,32,vlSelfRef.tb_alu__DOT__a_i,
                                         32,vlSelfRef.tb_alu__DOT__b_i,
                                         6,(IData)(vlSelfRef.tb_alu__DOT__op_i),
                                         32,__Vtask_tb_alu__DOT__check_result__6__expected_result,
                                         32,vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                            vlSelfRef.tb_alu__DOT__test_failed = 1U;
                        }
                        vlSelfRef.tb_alu__DOT__test_case 
                            = ((IData)(1U) + vlSelfRef.tb_alu__DOT__test_case);
                    } else {
                        __Vtask_tb_alu__DOT__check_result__7__expected_result = 0U;
                        co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                             nullptr, 
                                                             "testbench/tb_alu.v", 
                                                             55);
                        vlSelfRef.__Vm_traceActivity[2U] = 1U;
                        if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                         != __Vtask_tb_alu__DOT__check_result__7__expected_result))) {
                            VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                         32,vlSelfRef.tb_alu__DOT__test_case,
                                         64,VL_TIME_UNITED_Q(1000),
                                         -9,32,vlSelfRef.tb_alu__DOT__a_i,
                                         32,vlSelfRef.tb_alu__DOT__b_i,
                                         6,(IData)(vlSelfRef.tb_alu__DOT__op_i),
                                         32,__Vtask_tb_alu__DOT__check_result__7__expected_result,
                                         32,vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                            vlSelfRef.tb_alu__DOT__test_failed = 1U;
                        }
                        vlSelfRef.tb_alu__DOT__test_case 
                            = ((IData)(1U) + vlSelfRef.tb_alu__DOT__test_case);
                    }
                } else if ((1U & (~ ((IData)(vlSelfRef.tb_alu__DOT__op_i) 
                                     >> 4U)))) {
                    __Vtask_tb_alu__DOT__check_result__8__expected_result 
                        = ((8U & (IData)(vlSelfRef.tb_alu__DOT__op_i))
                            ? (vlSelfRef.tb_alu__DOT__a_i 
                               - vlSelfRef.tb_alu__DOT__b_i)
                            : (vlSelfRef.tb_alu__DOT__a_i 
                               + vlSelfRef.tb_alu__DOT__b_i));
                    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                         nullptr, 
                                                         "testbench/tb_alu.v", 
                                                         55);
                    vlSelfRef.__Vm_traceActivity[2U] = 1U;
                    if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                     != __Vtask_tb_alu__DOT__check_result__8__expected_result))) {
                        VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                     32,vlSelfRef.tb_alu__DOT__test_case,
                                     64,VL_TIME_UNITED_Q(1000),
                                     -9,32,vlSelfRef.tb_alu__DOT__a_i,
                                     32,vlSelfRef.tb_alu__DOT__b_i,
                                     6,(IData)(vlSelfRef.tb_alu__DOT__op_i),
                                     32,__Vtask_tb_alu__DOT__check_result__8__expected_result,
                                     32,vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                        vlSelfRef.tb_alu__DOT__test_failed = 1U;
                    }
                    vlSelfRef.tb_alu__DOT__test_case 
                        = ((IData)(1U) + vlSelfRef.tb_alu__DOT__test_case);
                }
                vlSelfRef.tb_alu__DOT__op_low_b = 0xaU;
                vlSelfRef.tb_alu__DOT__b_i = (0xaU 
                                              | (0xffffffe0U 
                                                 & vlSelfRef.tb_alu__DOT__b_i));
                if ((0x20U & (IData)(vlSelfRef.tb_alu__DOT__op_i))) {
                    if ((0x10U & (IData)(vlSelfRef.tb_alu__DOT__op_i))) {
                        if ((1U == (7U & (IData)(vlSelfRef.tb_alu__DOT__op_i)))) {
                            __Vtask_tb_alu__DOT__check_result__0__expected_result 
                                = (vlSelfRef.tb_alu__DOT__a_i 
                                   << (0x1fU & vlSelfRef.tb_alu__DOT__b_i));
                            co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                                 nullptr, 
                                                                 "testbench/tb_alu.v", 
                                                                 55);
                            vlSelfRef.__Vm_traceActivity[2U] = 1U;
                            if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                             != __Vtask_tb_alu__DOT__check_result__0__expected_result))) {
                                VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                             32,vlSelfRef.tb_alu__DOT__test_case,
                                             64,VL_TIME_UNITED_Q(1000),
                                             -9,32,
                                             vlSelfRef.tb_alu__DOT__a_i,
                                             32,vlSelfRef.tb_alu__DOT__b_i,
                                             6,(IData)(vlSelfRef.tb_alu__DOT__op_i),
                                             32,__Vtask_tb_alu__DOT__check_result__0__expected_result,
                                             32,vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                                vlSelfRef.tb_alu__DOT__test_failed = 1U;
                            }
                            vlSelfRef.tb_alu__DOT__test_case 
                                = ((IData)(1U) + vlSelfRef.tb_alu__DOT__test_case);
                        } else if ((5U == (7U & (IData)(vlSelfRef.tb_alu__DOT__op_i)))) {
                            if ((8U & (IData)(vlSelfRef.tb_alu__DOT__op_i))) {
                                __Vtask_tb_alu__DOT__check_result__1__expected_result 
                                    = VL_SHIFTRS_III(32,32,5, vlSelfRef.tb_alu__DOT__a_i, 
                                                     (0x1fU 
                                                      & vlSelfRef.tb_alu__DOT__b_i));
                                co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                                     nullptr, 
                                                                     "testbench/tb_alu.v", 
                                                                     55);
                                vlSelfRef.__Vm_traceActivity[2U] = 1U;
                                if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                                 != __Vtask_tb_alu__DOT__check_result__1__expected_result))) {
                                    VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                                 32,
                                                 vlSelfRef.tb_alu__DOT__test_case,
                                                 64,
                                                 VL_TIME_UNITED_Q(1000),
                                                 -9,
                                                 32,
                                                 vlSelfRef.tb_alu__DOT__a_i,
                                                 32,
                                                 vlSelfRef.tb_alu__DOT__b_i,
                                                 6,
                                                 (IData)(vlSelfRef.tb_alu__DOT__op_i),
                                                 32,
                                                 __Vtask_tb_alu__DOT__check_result__1__expected_result,
                                                 32,
                                                 vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                                    vlSelfRef.tb_alu__DOT__test_failed = 1U;
                                }
                                vlSelfRef.tb_alu__DOT__test_case 
                                    = ((IData)(1U) 
                                       + vlSelfRef.tb_alu__DOT__test_case);
                            } else {
                                __Vtask_tb_alu__DOT__check_result__2__expected_result 
                                    = (vlSelfRef.tb_alu__DOT__a_i 
                                       >> (0x1fU & vlSelfRef.tb_alu__DOT__b_i));
                                co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                                     nullptr, 
                                                                     "testbench/tb_alu.v", 
                                                                     55);
                                vlSelfRef.__Vm_traceActivity[2U] = 1U;
                                if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                                 != __Vtask_tb_alu__DOT__check_result__2__expected_result))) {
                                    VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                                 32,
                                                 vlSelfRef.tb_alu__DOT__test_case,
                                                 64,
                                                 VL_TIME_UNITED_Q(1000),
                                                 -9,
                                                 32,
                                                 vlSelfRef.tb_alu__DOT__a_i,
                                                 32,
                                                 vlSelfRef.tb_alu__DOT__b_i,
                                                 6,
                                                 (IData)(vlSelfRef.tb_alu__DOT__op_i),
                                                 32,
                                                 __Vtask_tb_alu__DOT__check_result__2__expected_result,
                                                 32,
                                                 vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                                    vlSelfRef.tb_alu__DOT__test_failed = 1U;
                                }
                                vlSelfRef.tb_alu__DOT__test_case 
                                    = ((IData)(1U) 
                                       + vlSelfRef.tb_alu__DOT__test_case);
                            }
                        } else {
                            __Vtask_tb_alu__DOT__check_result__3__expected_result = 0U;
                            co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                                 nullptr, 
                                                                 "testbench/tb_alu.v", 
                                                                 55);
                            vlSelfRef.__Vm_traceActivity[2U] = 1U;
                            if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                             != __Vtask_tb_alu__DOT__check_result__3__expected_result))) {
                                VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                             32,vlSelfRef.tb_alu__DOT__test_case,
                                             64,VL_TIME_UNITED_Q(1000),
                                             -9,32,
                                             vlSelfRef.tb_alu__DOT__a_i,
                                             32,vlSelfRef.tb_alu__DOT__b_i,
                                             6,(IData)(vlSelfRef.tb_alu__DOT__op_i),
                                             32,__Vtask_tb_alu__DOT__check_result__3__expected_result,
                                             32,vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                                vlSelfRef.tb_alu__DOT__test_failed = 1U;
                            }
                            vlSelfRef.tb_alu__DOT__test_case 
                                = ((IData)(1U) + vlSelfRef.tb_alu__DOT__test_case);
                        }
                    } else if ((4U == (7U & (IData)(vlSelfRef.tb_alu__DOT__op_i)))) {
                        __Vtask_tb_alu__DOT__check_result__4__expected_result 
                            = (vlSelfRef.tb_alu__DOT__a_i 
                               ^ vlSelfRef.tb_alu__DOT__b_i);
                        co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                             nullptr, 
                                                             "testbench/tb_alu.v", 
                                                             55);
                        vlSelfRef.__Vm_traceActivity[2U] = 1U;
                        if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                         != __Vtask_tb_alu__DOT__check_result__4__expected_result))) {
                            VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                         32,vlSelfRef.tb_alu__DOT__test_case,
                                         64,VL_TIME_UNITED_Q(1000),
                                         -9,32,vlSelfRef.tb_alu__DOT__a_i,
                                         32,vlSelfRef.tb_alu__DOT__b_i,
                                         6,(IData)(vlSelfRef.tb_alu__DOT__op_i),
                                         32,__Vtask_tb_alu__DOT__check_result__4__expected_result,
                                         32,vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                            vlSelfRef.tb_alu__DOT__test_failed = 1U;
                        }
                        vlSelfRef.tb_alu__DOT__test_case 
                            = ((IData)(1U) + vlSelfRef.tb_alu__DOT__test_case);
                    } else if ((6U == (7U & (IData)(vlSelfRef.tb_alu__DOT__op_i)))) {
                        __Vtask_tb_alu__DOT__check_result__5__expected_result 
                            = (vlSelfRef.tb_alu__DOT__a_i 
                               | vlSelfRef.tb_alu__DOT__b_i);
                        co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                             nullptr, 
                                                             "testbench/tb_alu.v", 
                                                             55);
                        vlSelfRef.__Vm_traceActivity[2U] = 1U;
                        if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                         != __Vtask_tb_alu__DOT__check_result__5__expected_result))) {
                            VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                         32,vlSelfRef.tb_alu__DOT__test_case,
                                         64,VL_TIME_UNITED_Q(1000),
                                         -9,32,vlSelfRef.tb_alu__DOT__a_i,
                                         32,vlSelfRef.tb_alu__DOT__b_i,
                                         6,(IData)(vlSelfRef.tb_alu__DOT__op_i),
                                         32,__Vtask_tb_alu__DOT__check_result__5__expected_result,
                                         32,vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                            vlSelfRef.tb_alu__DOT__test_failed = 1U;
                        }
                        vlSelfRef.tb_alu__DOT__test_case 
                            = ((IData)(1U) + vlSelfRef.tb_alu__DOT__test_case);
                    } else if ((7U == (7U & (IData)(vlSelfRef.tb_alu__DOT__op_i)))) {
                        __Vtask_tb_alu__DOT__check_result__6__expected_result 
                            = (vlSelfRef.tb_alu__DOT__a_i 
                               & vlSelfRef.tb_alu__DOT__b_i);
                        co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                             nullptr, 
                                                             "testbench/tb_alu.v", 
                                                             55);
                        vlSelfRef.__Vm_traceActivity[2U] = 1U;
                        if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                         != __Vtask_tb_alu__DOT__check_result__6__expected_result))) {
                            VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                         32,vlSelfRef.tb_alu__DOT__test_case,
                                         64,VL_TIME_UNITED_Q(1000),
                                         -9,32,vlSelfRef.tb_alu__DOT__a_i,
                                         32,vlSelfRef.tb_alu__DOT__b_i,
                                         6,(IData)(vlSelfRef.tb_alu__DOT__op_i),
                                         32,__Vtask_tb_alu__DOT__check_result__6__expected_result,
                                         32,vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                            vlSelfRef.tb_alu__DOT__test_failed = 1U;
                        }
                        vlSelfRef.tb_alu__DOT__test_case 
                            = ((IData)(1U) + vlSelfRef.tb_alu__DOT__test_case);
                    } else {
                        __Vtask_tb_alu__DOT__check_result__7__expected_result = 0U;
                        co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                             nullptr, 
                                                             "testbench/tb_alu.v", 
                                                             55);
                        vlSelfRef.__Vm_traceActivity[2U] = 1U;
                        if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                         != __Vtask_tb_alu__DOT__check_result__7__expected_result))) {
                            VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                         32,vlSelfRef.tb_alu__DOT__test_case,
                                         64,VL_TIME_UNITED_Q(1000),
                                         -9,32,vlSelfRef.tb_alu__DOT__a_i,
                                         32,vlSelfRef.tb_alu__DOT__b_i,
                                         6,(IData)(vlSelfRef.tb_alu__DOT__op_i),
                                         32,__Vtask_tb_alu__DOT__check_result__7__expected_result,
                                         32,vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                            vlSelfRef.tb_alu__DOT__test_failed = 1U;
                        }
                        vlSelfRef.tb_alu__DOT__test_case 
                            = ((IData)(1U) + vlSelfRef.tb_alu__DOT__test_case);
                    }
                } else if ((1U & (~ ((IData)(vlSelfRef.tb_alu__DOT__op_i) 
                                     >> 4U)))) {
                    __Vtask_tb_alu__DOT__check_result__8__expected_result 
                        = ((8U & (IData)(vlSelfRef.tb_alu__DOT__op_i))
                            ? (vlSelfRef.tb_alu__DOT__a_i 
                               - vlSelfRef.tb_alu__DOT__b_i)
                            : (vlSelfRef.tb_alu__DOT__a_i 
                               + vlSelfRef.tb_alu__DOT__b_i));
                    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                         nullptr, 
                                                         "testbench/tb_alu.v", 
                                                         55);
                    vlSelfRef.__Vm_traceActivity[2U] = 1U;
                    if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                     != __Vtask_tb_alu__DOT__check_result__8__expected_result))) {
                        VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                     32,vlSelfRef.tb_alu__DOT__test_case,
                                     64,VL_TIME_UNITED_Q(1000),
                                     -9,32,vlSelfRef.tb_alu__DOT__a_i,
                                     32,vlSelfRef.tb_alu__DOT__b_i,
                                     6,(IData)(vlSelfRef.tb_alu__DOT__op_i),
                                     32,__Vtask_tb_alu__DOT__check_result__8__expected_result,
                                     32,vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                        vlSelfRef.tb_alu__DOT__test_failed = 1U;
                    }
                    vlSelfRef.tb_alu__DOT__test_case 
                        = ((IData)(1U) + vlSelfRef.tb_alu__DOT__test_case);
                }
                vlSelfRef.tb_alu__DOT__op_low_b = 0xbU;
                vlSelfRef.tb_alu__DOT__b_i = (0xbU 
                                              | (0xffffffe0U 
                                                 & vlSelfRef.tb_alu__DOT__b_i));
                if ((0x20U & (IData)(vlSelfRef.tb_alu__DOT__op_i))) {
                    if ((0x10U & (IData)(vlSelfRef.tb_alu__DOT__op_i))) {
                        if ((1U == (7U & (IData)(vlSelfRef.tb_alu__DOT__op_i)))) {
                            __Vtask_tb_alu__DOT__check_result__0__expected_result 
                                = (vlSelfRef.tb_alu__DOT__a_i 
                                   << (0x1fU & vlSelfRef.tb_alu__DOT__b_i));
                            co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                                 nullptr, 
                                                                 "testbench/tb_alu.v", 
                                                                 55);
                            vlSelfRef.__Vm_traceActivity[2U] = 1U;
                            if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                             != __Vtask_tb_alu__DOT__check_result__0__expected_result))) {
                                VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                             32,vlSelfRef.tb_alu__DOT__test_case,
                                             64,VL_TIME_UNITED_Q(1000),
                                             -9,32,
                                             vlSelfRef.tb_alu__DOT__a_i,
                                             32,vlSelfRef.tb_alu__DOT__b_i,
                                             6,(IData)(vlSelfRef.tb_alu__DOT__op_i),
                                             32,__Vtask_tb_alu__DOT__check_result__0__expected_result,
                                             32,vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                                vlSelfRef.tb_alu__DOT__test_failed = 1U;
                            }
                            vlSelfRef.tb_alu__DOT__test_case 
                                = ((IData)(1U) + vlSelfRef.tb_alu__DOT__test_case);
                        } else if ((5U == (7U & (IData)(vlSelfRef.tb_alu__DOT__op_i)))) {
                            if ((8U & (IData)(vlSelfRef.tb_alu__DOT__op_i))) {
                                __Vtask_tb_alu__DOT__check_result__1__expected_result 
                                    = VL_SHIFTRS_III(32,32,5, vlSelfRef.tb_alu__DOT__a_i, 
                                                     (0x1fU 
                                                      & vlSelfRef.tb_alu__DOT__b_i));
                                co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                                     nullptr, 
                                                                     "testbench/tb_alu.v", 
                                                                     55);
                                vlSelfRef.__Vm_traceActivity[2U] = 1U;
                                if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                                 != __Vtask_tb_alu__DOT__check_result__1__expected_result))) {
                                    VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                                 32,
                                                 vlSelfRef.tb_alu__DOT__test_case,
                                                 64,
                                                 VL_TIME_UNITED_Q(1000),
                                                 -9,
                                                 32,
                                                 vlSelfRef.tb_alu__DOT__a_i,
                                                 32,
                                                 vlSelfRef.tb_alu__DOT__b_i,
                                                 6,
                                                 (IData)(vlSelfRef.tb_alu__DOT__op_i),
                                                 32,
                                                 __Vtask_tb_alu__DOT__check_result__1__expected_result,
                                                 32,
                                                 vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                                    vlSelfRef.tb_alu__DOT__test_failed = 1U;
                                }
                                vlSelfRef.tb_alu__DOT__test_case 
                                    = ((IData)(1U) 
                                       + vlSelfRef.tb_alu__DOT__test_case);
                            } else {
                                __Vtask_tb_alu__DOT__check_result__2__expected_result 
                                    = (vlSelfRef.tb_alu__DOT__a_i 
                                       >> (0x1fU & vlSelfRef.tb_alu__DOT__b_i));
                                co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                                     nullptr, 
                                                                     "testbench/tb_alu.v", 
                                                                     55);
                                vlSelfRef.__Vm_traceActivity[2U] = 1U;
                                if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                                 != __Vtask_tb_alu__DOT__check_result__2__expected_result))) {
                                    VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                                 32,
                                                 vlSelfRef.tb_alu__DOT__test_case,
                                                 64,
                                                 VL_TIME_UNITED_Q(1000),
                                                 -9,
                                                 32,
                                                 vlSelfRef.tb_alu__DOT__a_i,
                                                 32,
                                                 vlSelfRef.tb_alu__DOT__b_i,
                                                 6,
                                                 (IData)(vlSelfRef.tb_alu__DOT__op_i),
                                                 32,
                                                 __Vtask_tb_alu__DOT__check_result__2__expected_result,
                                                 32,
                                                 vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                                    vlSelfRef.tb_alu__DOT__test_failed = 1U;
                                }
                                vlSelfRef.tb_alu__DOT__test_case 
                                    = ((IData)(1U) 
                                       + vlSelfRef.tb_alu__DOT__test_case);
                            }
                        } else {
                            __Vtask_tb_alu__DOT__check_result__3__expected_result = 0U;
                            co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                                 nullptr, 
                                                                 "testbench/tb_alu.v", 
                                                                 55);
                            vlSelfRef.__Vm_traceActivity[2U] = 1U;
                            if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                             != __Vtask_tb_alu__DOT__check_result__3__expected_result))) {
                                VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                             32,vlSelfRef.tb_alu__DOT__test_case,
                                             64,VL_TIME_UNITED_Q(1000),
                                             -9,32,
                                             vlSelfRef.tb_alu__DOT__a_i,
                                             32,vlSelfRef.tb_alu__DOT__b_i,
                                             6,(IData)(vlSelfRef.tb_alu__DOT__op_i),
                                             32,__Vtask_tb_alu__DOT__check_result__3__expected_result,
                                             32,vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                                vlSelfRef.tb_alu__DOT__test_failed = 1U;
                            }
                            vlSelfRef.tb_alu__DOT__test_case 
                                = ((IData)(1U) + vlSelfRef.tb_alu__DOT__test_case);
                        }
                    } else if ((4U == (7U & (IData)(vlSelfRef.tb_alu__DOT__op_i)))) {
                        __Vtask_tb_alu__DOT__check_result__4__expected_result 
                            = (vlSelfRef.tb_alu__DOT__a_i 
                               ^ vlSelfRef.tb_alu__DOT__b_i);
                        co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                             nullptr, 
                                                             "testbench/tb_alu.v", 
                                                             55);
                        vlSelfRef.__Vm_traceActivity[2U] = 1U;
                        if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                         != __Vtask_tb_alu__DOT__check_result__4__expected_result))) {
                            VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                         32,vlSelfRef.tb_alu__DOT__test_case,
                                         64,VL_TIME_UNITED_Q(1000),
                                         -9,32,vlSelfRef.tb_alu__DOT__a_i,
                                         32,vlSelfRef.tb_alu__DOT__b_i,
                                         6,(IData)(vlSelfRef.tb_alu__DOT__op_i),
                                         32,__Vtask_tb_alu__DOT__check_result__4__expected_result,
                                         32,vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                            vlSelfRef.tb_alu__DOT__test_failed = 1U;
                        }
                        vlSelfRef.tb_alu__DOT__test_case 
                            = ((IData)(1U) + vlSelfRef.tb_alu__DOT__test_case);
                    } else if ((6U == (7U & (IData)(vlSelfRef.tb_alu__DOT__op_i)))) {
                        __Vtask_tb_alu__DOT__check_result__5__expected_result 
                            = (vlSelfRef.tb_alu__DOT__a_i 
                               | vlSelfRef.tb_alu__DOT__b_i);
                        co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                             nullptr, 
                                                             "testbench/tb_alu.v", 
                                                             55);
                        vlSelfRef.__Vm_traceActivity[2U] = 1U;
                        if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                         != __Vtask_tb_alu__DOT__check_result__5__expected_result))) {
                            VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                         32,vlSelfRef.tb_alu__DOT__test_case,
                                         64,VL_TIME_UNITED_Q(1000),
                                         -9,32,vlSelfRef.tb_alu__DOT__a_i,
                                         32,vlSelfRef.tb_alu__DOT__b_i,
                                         6,(IData)(vlSelfRef.tb_alu__DOT__op_i),
                                         32,__Vtask_tb_alu__DOT__check_result__5__expected_result,
                                         32,vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                            vlSelfRef.tb_alu__DOT__test_failed = 1U;
                        }
                        vlSelfRef.tb_alu__DOT__test_case 
                            = ((IData)(1U) + vlSelfRef.tb_alu__DOT__test_case);
                    } else if ((7U == (7U & (IData)(vlSelfRef.tb_alu__DOT__op_i)))) {
                        __Vtask_tb_alu__DOT__check_result__6__expected_result 
                            = (vlSelfRef.tb_alu__DOT__a_i 
                               & vlSelfRef.tb_alu__DOT__b_i);
                        co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                             nullptr, 
                                                             "testbench/tb_alu.v", 
                                                             55);
                        vlSelfRef.__Vm_traceActivity[2U] = 1U;
                        if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                         != __Vtask_tb_alu__DOT__check_result__6__expected_result))) {
                            VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                         32,vlSelfRef.tb_alu__DOT__test_case,
                                         64,VL_TIME_UNITED_Q(1000),
                                         -9,32,vlSelfRef.tb_alu__DOT__a_i,
                                         32,vlSelfRef.tb_alu__DOT__b_i,
                                         6,(IData)(vlSelfRef.tb_alu__DOT__op_i),
                                         32,__Vtask_tb_alu__DOT__check_result__6__expected_result,
                                         32,vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                            vlSelfRef.tb_alu__DOT__test_failed = 1U;
                        }
                        vlSelfRef.tb_alu__DOT__test_case 
                            = ((IData)(1U) + vlSelfRef.tb_alu__DOT__test_case);
                    } else {
                        __Vtask_tb_alu__DOT__check_result__7__expected_result = 0U;
                        co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                             nullptr, 
                                                             "testbench/tb_alu.v", 
                                                             55);
                        vlSelfRef.__Vm_traceActivity[2U] = 1U;
                        if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                         != __Vtask_tb_alu__DOT__check_result__7__expected_result))) {
                            VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                         32,vlSelfRef.tb_alu__DOT__test_case,
                                         64,VL_TIME_UNITED_Q(1000),
                                         -9,32,vlSelfRef.tb_alu__DOT__a_i,
                                         32,vlSelfRef.tb_alu__DOT__b_i,
                                         6,(IData)(vlSelfRef.tb_alu__DOT__op_i),
                                         32,__Vtask_tb_alu__DOT__check_result__7__expected_result,
                                         32,vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                            vlSelfRef.tb_alu__DOT__test_failed = 1U;
                        }
                        vlSelfRef.tb_alu__DOT__test_case 
                            = ((IData)(1U) + vlSelfRef.tb_alu__DOT__test_case);
                    }
                } else if ((1U & (~ ((IData)(vlSelfRef.tb_alu__DOT__op_i) 
                                     >> 4U)))) {
                    __Vtask_tb_alu__DOT__check_result__8__expected_result 
                        = ((8U & (IData)(vlSelfRef.tb_alu__DOT__op_i))
                            ? (vlSelfRef.tb_alu__DOT__a_i 
                               - vlSelfRef.tb_alu__DOT__b_i)
                            : (vlSelfRef.tb_alu__DOT__a_i 
                               + vlSelfRef.tb_alu__DOT__b_i));
                    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                         nullptr, 
                                                         "testbench/tb_alu.v", 
                                                         55);
                    vlSelfRef.__Vm_traceActivity[2U] = 1U;
                    if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                     != __Vtask_tb_alu__DOT__check_result__8__expected_result))) {
                        VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                     32,vlSelfRef.tb_alu__DOT__test_case,
                                     64,VL_TIME_UNITED_Q(1000),
                                     -9,32,vlSelfRef.tb_alu__DOT__a_i,
                                     32,vlSelfRef.tb_alu__DOT__b_i,
                                     6,(IData)(vlSelfRef.tb_alu__DOT__op_i),
                                     32,__Vtask_tb_alu__DOT__check_result__8__expected_result,
                                     32,vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                        vlSelfRef.tb_alu__DOT__test_failed = 1U;
                    }
                    vlSelfRef.tb_alu__DOT__test_case 
                        = ((IData)(1U) + vlSelfRef.tb_alu__DOT__test_case);
                }
                vlSelfRef.tb_alu__DOT__op_low_b = 0xcU;
                vlSelfRef.tb_alu__DOT__b_i = (0xcU 
                                              | (0xffffffe0U 
                                                 & vlSelfRef.tb_alu__DOT__b_i));
                if ((0x20U & (IData)(vlSelfRef.tb_alu__DOT__op_i))) {
                    if ((0x10U & (IData)(vlSelfRef.tb_alu__DOT__op_i))) {
                        if ((1U == (7U & (IData)(vlSelfRef.tb_alu__DOT__op_i)))) {
                            __Vtask_tb_alu__DOT__check_result__0__expected_result 
                                = (vlSelfRef.tb_alu__DOT__a_i 
                                   << (0x1fU & vlSelfRef.tb_alu__DOT__b_i));
                            co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                                 nullptr, 
                                                                 "testbench/tb_alu.v", 
                                                                 55);
                            vlSelfRef.__Vm_traceActivity[2U] = 1U;
                            if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                             != __Vtask_tb_alu__DOT__check_result__0__expected_result))) {
                                VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                             32,vlSelfRef.tb_alu__DOT__test_case,
                                             64,VL_TIME_UNITED_Q(1000),
                                             -9,32,
                                             vlSelfRef.tb_alu__DOT__a_i,
                                             32,vlSelfRef.tb_alu__DOT__b_i,
                                             6,(IData)(vlSelfRef.tb_alu__DOT__op_i),
                                             32,__Vtask_tb_alu__DOT__check_result__0__expected_result,
                                             32,vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                                vlSelfRef.tb_alu__DOT__test_failed = 1U;
                            }
                            vlSelfRef.tb_alu__DOT__test_case 
                                = ((IData)(1U) + vlSelfRef.tb_alu__DOT__test_case);
                        } else if ((5U == (7U & (IData)(vlSelfRef.tb_alu__DOT__op_i)))) {
                            if ((8U & (IData)(vlSelfRef.tb_alu__DOT__op_i))) {
                                __Vtask_tb_alu__DOT__check_result__1__expected_result 
                                    = VL_SHIFTRS_III(32,32,5, vlSelfRef.tb_alu__DOT__a_i, 
                                                     (0x1fU 
                                                      & vlSelfRef.tb_alu__DOT__b_i));
                                co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                                     nullptr, 
                                                                     "testbench/tb_alu.v", 
                                                                     55);
                                vlSelfRef.__Vm_traceActivity[2U] = 1U;
                                if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                                 != __Vtask_tb_alu__DOT__check_result__1__expected_result))) {
                                    VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                                 32,
                                                 vlSelfRef.tb_alu__DOT__test_case,
                                                 64,
                                                 VL_TIME_UNITED_Q(1000),
                                                 -9,
                                                 32,
                                                 vlSelfRef.tb_alu__DOT__a_i,
                                                 32,
                                                 vlSelfRef.tb_alu__DOT__b_i,
                                                 6,
                                                 (IData)(vlSelfRef.tb_alu__DOT__op_i),
                                                 32,
                                                 __Vtask_tb_alu__DOT__check_result__1__expected_result,
                                                 32,
                                                 vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                                    vlSelfRef.tb_alu__DOT__test_failed = 1U;
                                }
                                vlSelfRef.tb_alu__DOT__test_case 
                                    = ((IData)(1U) 
                                       + vlSelfRef.tb_alu__DOT__test_case);
                            } else {
                                __Vtask_tb_alu__DOT__check_result__2__expected_result 
                                    = (vlSelfRef.tb_alu__DOT__a_i 
                                       >> (0x1fU & vlSelfRef.tb_alu__DOT__b_i));
                                co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                                     nullptr, 
                                                                     "testbench/tb_alu.v", 
                                                                     55);
                                vlSelfRef.__Vm_traceActivity[2U] = 1U;
                                if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                                 != __Vtask_tb_alu__DOT__check_result__2__expected_result))) {
                                    VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                                 32,
                                                 vlSelfRef.tb_alu__DOT__test_case,
                                                 64,
                                                 VL_TIME_UNITED_Q(1000),
                                                 -9,
                                                 32,
                                                 vlSelfRef.tb_alu__DOT__a_i,
                                                 32,
                                                 vlSelfRef.tb_alu__DOT__b_i,
                                                 6,
                                                 (IData)(vlSelfRef.tb_alu__DOT__op_i),
                                                 32,
                                                 __Vtask_tb_alu__DOT__check_result__2__expected_result,
                                                 32,
                                                 vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                                    vlSelfRef.tb_alu__DOT__test_failed = 1U;
                                }
                                vlSelfRef.tb_alu__DOT__test_case 
                                    = ((IData)(1U) 
                                       + vlSelfRef.tb_alu__DOT__test_case);
                            }
                        } else {
                            __Vtask_tb_alu__DOT__check_result__3__expected_result = 0U;
                            co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                                 nullptr, 
                                                                 "testbench/tb_alu.v", 
                                                                 55);
                            vlSelfRef.__Vm_traceActivity[2U] = 1U;
                            if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                             != __Vtask_tb_alu__DOT__check_result__3__expected_result))) {
                                VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                             32,vlSelfRef.tb_alu__DOT__test_case,
                                             64,VL_TIME_UNITED_Q(1000),
                                             -9,32,
                                             vlSelfRef.tb_alu__DOT__a_i,
                                             32,vlSelfRef.tb_alu__DOT__b_i,
                                             6,(IData)(vlSelfRef.tb_alu__DOT__op_i),
                                             32,__Vtask_tb_alu__DOT__check_result__3__expected_result,
                                             32,vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                                vlSelfRef.tb_alu__DOT__test_failed = 1U;
                            }
                            vlSelfRef.tb_alu__DOT__test_case 
                                = ((IData)(1U) + vlSelfRef.tb_alu__DOT__test_case);
                        }
                    } else if ((4U == (7U & (IData)(vlSelfRef.tb_alu__DOT__op_i)))) {
                        __Vtask_tb_alu__DOT__check_result__4__expected_result 
                            = (vlSelfRef.tb_alu__DOT__a_i 
                               ^ vlSelfRef.tb_alu__DOT__b_i);
                        co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                             nullptr, 
                                                             "testbench/tb_alu.v", 
                                                             55);
                        vlSelfRef.__Vm_traceActivity[2U] = 1U;
                        if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                         != __Vtask_tb_alu__DOT__check_result__4__expected_result))) {
                            VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                         32,vlSelfRef.tb_alu__DOT__test_case,
                                         64,VL_TIME_UNITED_Q(1000),
                                         -9,32,vlSelfRef.tb_alu__DOT__a_i,
                                         32,vlSelfRef.tb_alu__DOT__b_i,
                                         6,(IData)(vlSelfRef.tb_alu__DOT__op_i),
                                         32,__Vtask_tb_alu__DOT__check_result__4__expected_result,
                                         32,vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                            vlSelfRef.tb_alu__DOT__test_failed = 1U;
                        }
                        vlSelfRef.tb_alu__DOT__test_case 
                            = ((IData)(1U) + vlSelfRef.tb_alu__DOT__test_case);
                    } else if ((6U == (7U & (IData)(vlSelfRef.tb_alu__DOT__op_i)))) {
                        __Vtask_tb_alu__DOT__check_result__5__expected_result 
                            = (vlSelfRef.tb_alu__DOT__a_i 
                               | vlSelfRef.tb_alu__DOT__b_i);
                        co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                             nullptr, 
                                                             "testbench/tb_alu.v", 
                                                             55);
                        vlSelfRef.__Vm_traceActivity[2U] = 1U;
                        if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                         != __Vtask_tb_alu__DOT__check_result__5__expected_result))) {
                            VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                         32,vlSelfRef.tb_alu__DOT__test_case,
                                         64,VL_TIME_UNITED_Q(1000),
                                         -9,32,vlSelfRef.tb_alu__DOT__a_i,
                                         32,vlSelfRef.tb_alu__DOT__b_i,
                                         6,(IData)(vlSelfRef.tb_alu__DOT__op_i),
                                         32,__Vtask_tb_alu__DOT__check_result__5__expected_result,
                                         32,vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                            vlSelfRef.tb_alu__DOT__test_failed = 1U;
                        }
                        vlSelfRef.tb_alu__DOT__test_case 
                            = ((IData)(1U) + vlSelfRef.tb_alu__DOT__test_case);
                    } else if ((7U == (7U & (IData)(vlSelfRef.tb_alu__DOT__op_i)))) {
                        __Vtask_tb_alu__DOT__check_result__6__expected_result 
                            = (vlSelfRef.tb_alu__DOT__a_i 
                               & vlSelfRef.tb_alu__DOT__b_i);
                        co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                             nullptr, 
                                                             "testbench/tb_alu.v", 
                                                             55);
                        vlSelfRef.__Vm_traceActivity[2U] = 1U;
                        if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                         != __Vtask_tb_alu__DOT__check_result__6__expected_result))) {
                            VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                         32,vlSelfRef.tb_alu__DOT__test_case,
                                         64,VL_TIME_UNITED_Q(1000),
                                         -9,32,vlSelfRef.tb_alu__DOT__a_i,
                                         32,vlSelfRef.tb_alu__DOT__b_i,
                                         6,(IData)(vlSelfRef.tb_alu__DOT__op_i),
                                         32,__Vtask_tb_alu__DOT__check_result__6__expected_result,
                                         32,vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                            vlSelfRef.tb_alu__DOT__test_failed = 1U;
                        }
                        vlSelfRef.tb_alu__DOT__test_case 
                            = ((IData)(1U) + vlSelfRef.tb_alu__DOT__test_case);
                    } else {
                        __Vtask_tb_alu__DOT__check_result__7__expected_result = 0U;
                        co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                             nullptr, 
                                                             "testbench/tb_alu.v", 
                                                             55);
                        vlSelfRef.__Vm_traceActivity[2U] = 1U;
                        if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                         != __Vtask_tb_alu__DOT__check_result__7__expected_result))) {
                            VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                         32,vlSelfRef.tb_alu__DOT__test_case,
                                         64,VL_TIME_UNITED_Q(1000),
                                         -9,32,vlSelfRef.tb_alu__DOT__a_i,
                                         32,vlSelfRef.tb_alu__DOT__b_i,
                                         6,(IData)(vlSelfRef.tb_alu__DOT__op_i),
                                         32,__Vtask_tb_alu__DOT__check_result__7__expected_result,
                                         32,vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                            vlSelfRef.tb_alu__DOT__test_failed = 1U;
                        }
                        vlSelfRef.tb_alu__DOT__test_case 
                            = ((IData)(1U) + vlSelfRef.tb_alu__DOT__test_case);
                    }
                } else if ((1U & (~ ((IData)(vlSelfRef.tb_alu__DOT__op_i) 
                                     >> 4U)))) {
                    __Vtask_tb_alu__DOT__check_result__8__expected_result 
                        = ((8U & (IData)(vlSelfRef.tb_alu__DOT__op_i))
                            ? (vlSelfRef.tb_alu__DOT__a_i 
                               - vlSelfRef.tb_alu__DOT__b_i)
                            : (vlSelfRef.tb_alu__DOT__a_i 
                               + vlSelfRef.tb_alu__DOT__b_i));
                    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                         nullptr, 
                                                         "testbench/tb_alu.v", 
                                                         55);
                    vlSelfRef.__Vm_traceActivity[2U] = 1U;
                    if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                     != __Vtask_tb_alu__DOT__check_result__8__expected_result))) {
                        VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                     32,vlSelfRef.tb_alu__DOT__test_case,
                                     64,VL_TIME_UNITED_Q(1000),
                                     -9,32,vlSelfRef.tb_alu__DOT__a_i,
                                     32,vlSelfRef.tb_alu__DOT__b_i,
                                     6,(IData)(vlSelfRef.tb_alu__DOT__op_i),
                                     32,__Vtask_tb_alu__DOT__check_result__8__expected_result,
                                     32,vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                        vlSelfRef.tb_alu__DOT__test_failed = 1U;
                    }
                    vlSelfRef.tb_alu__DOT__test_case 
                        = ((IData)(1U) + vlSelfRef.tb_alu__DOT__test_case);
                }
                vlSelfRef.tb_alu__DOT__op_low_b = 0xdU;
                vlSelfRef.tb_alu__DOT__b_i = (0xdU 
                                              | (0xffffffe0U 
                                                 & vlSelfRef.tb_alu__DOT__b_i));
                if ((0x20U & (IData)(vlSelfRef.tb_alu__DOT__op_i))) {
                    if ((0x10U & (IData)(vlSelfRef.tb_alu__DOT__op_i))) {
                        if ((1U == (7U & (IData)(vlSelfRef.tb_alu__DOT__op_i)))) {
                            __Vtask_tb_alu__DOT__check_result__0__expected_result 
                                = (vlSelfRef.tb_alu__DOT__a_i 
                                   << (0x1fU & vlSelfRef.tb_alu__DOT__b_i));
                            co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                                 nullptr, 
                                                                 "testbench/tb_alu.v", 
                                                                 55);
                            vlSelfRef.__Vm_traceActivity[2U] = 1U;
                            if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                             != __Vtask_tb_alu__DOT__check_result__0__expected_result))) {
                                VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                             32,vlSelfRef.tb_alu__DOT__test_case,
                                             64,VL_TIME_UNITED_Q(1000),
                                             -9,32,
                                             vlSelfRef.tb_alu__DOT__a_i,
                                             32,vlSelfRef.tb_alu__DOT__b_i,
                                             6,(IData)(vlSelfRef.tb_alu__DOT__op_i),
                                             32,__Vtask_tb_alu__DOT__check_result__0__expected_result,
                                             32,vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                                vlSelfRef.tb_alu__DOT__test_failed = 1U;
                            }
                            vlSelfRef.tb_alu__DOT__test_case 
                                = ((IData)(1U) + vlSelfRef.tb_alu__DOT__test_case);
                        } else if ((5U == (7U & (IData)(vlSelfRef.tb_alu__DOT__op_i)))) {
                            if ((8U & (IData)(vlSelfRef.tb_alu__DOT__op_i))) {
                                __Vtask_tb_alu__DOT__check_result__1__expected_result 
                                    = VL_SHIFTRS_III(32,32,5, vlSelfRef.tb_alu__DOT__a_i, 
                                                     (0x1fU 
                                                      & vlSelfRef.tb_alu__DOT__b_i));
                                co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                                     nullptr, 
                                                                     "testbench/tb_alu.v", 
                                                                     55);
                                vlSelfRef.__Vm_traceActivity[2U] = 1U;
                                if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                                 != __Vtask_tb_alu__DOT__check_result__1__expected_result))) {
                                    VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                                 32,
                                                 vlSelfRef.tb_alu__DOT__test_case,
                                                 64,
                                                 VL_TIME_UNITED_Q(1000),
                                                 -9,
                                                 32,
                                                 vlSelfRef.tb_alu__DOT__a_i,
                                                 32,
                                                 vlSelfRef.tb_alu__DOT__b_i,
                                                 6,
                                                 (IData)(vlSelfRef.tb_alu__DOT__op_i),
                                                 32,
                                                 __Vtask_tb_alu__DOT__check_result__1__expected_result,
                                                 32,
                                                 vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                                    vlSelfRef.tb_alu__DOT__test_failed = 1U;
                                }
                                vlSelfRef.tb_alu__DOT__test_case 
                                    = ((IData)(1U) 
                                       + vlSelfRef.tb_alu__DOT__test_case);
                            } else {
                                __Vtask_tb_alu__DOT__check_result__2__expected_result 
                                    = (vlSelfRef.tb_alu__DOT__a_i 
                                       >> (0x1fU & vlSelfRef.tb_alu__DOT__b_i));
                                co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                                     nullptr, 
                                                                     "testbench/tb_alu.v", 
                                                                     55);
                                vlSelfRef.__Vm_traceActivity[2U] = 1U;
                                if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                                 != __Vtask_tb_alu__DOT__check_result__2__expected_result))) {
                                    VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                                 32,
                                                 vlSelfRef.tb_alu__DOT__test_case,
                                                 64,
                                                 VL_TIME_UNITED_Q(1000),
                                                 -9,
                                                 32,
                                                 vlSelfRef.tb_alu__DOT__a_i,
                                                 32,
                                                 vlSelfRef.tb_alu__DOT__b_i,
                                                 6,
                                                 (IData)(vlSelfRef.tb_alu__DOT__op_i),
                                                 32,
                                                 __Vtask_tb_alu__DOT__check_result__2__expected_result,
                                                 32,
                                                 vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                                    vlSelfRef.tb_alu__DOT__test_failed = 1U;
                                }
                                vlSelfRef.tb_alu__DOT__test_case 
                                    = ((IData)(1U) 
                                       + vlSelfRef.tb_alu__DOT__test_case);
                            }
                        } else {
                            __Vtask_tb_alu__DOT__check_result__3__expected_result = 0U;
                            co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                                 nullptr, 
                                                                 "testbench/tb_alu.v", 
                                                                 55);
                            vlSelfRef.__Vm_traceActivity[2U] = 1U;
                            if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                             != __Vtask_tb_alu__DOT__check_result__3__expected_result))) {
                                VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                             32,vlSelfRef.tb_alu__DOT__test_case,
                                             64,VL_TIME_UNITED_Q(1000),
                                             -9,32,
                                             vlSelfRef.tb_alu__DOT__a_i,
                                             32,vlSelfRef.tb_alu__DOT__b_i,
                                             6,(IData)(vlSelfRef.tb_alu__DOT__op_i),
                                             32,__Vtask_tb_alu__DOT__check_result__3__expected_result,
                                             32,vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                                vlSelfRef.tb_alu__DOT__test_failed = 1U;
                            }
                            vlSelfRef.tb_alu__DOT__test_case 
                                = ((IData)(1U) + vlSelfRef.tb_alu__DOT__test_case);
                        }
                    } else if ((4U == (7U & (IData)(vlSelfRef.tb_alu__DOT__op_i)))) {
                        __Vtask_tb_alu__DOT__check_result__4__expected_result 
                            = (vlSelfRef.tb_alu__DOT__a_i 
                               ^ vlSelfRef.tb_alu__DOT__b_i);
                        co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                             nullptr, 
                                                             "testbench/tb_alu.v", 
                                                             55);
                        vlSelfRef.__Vm_traceActivity[2U] = 1U;
                        if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                         != __Vtask_tb_alu__DOT__check_result__4__expected_result))) {
                            VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                         32,vlSelfRef.tb_alu__DOT__test_case,
                                         64,VL_TIME_UNITED_Q(1000),
                                         -9,32,vlSelfRef.tb_alu__DOT__a_i,
                                         32,vlSelfRef.tb_alu__DOT__b_i,
                                         6,(IData)(vlSelfRef.tb_alu__DOT__op_i),
                                         32,__Vtask_tb_alu__DOT__check_result__4__expected_result,
                                         32,vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                            vlSelfRef.tb_alu__DOT__test_failed = 1U;
                        }
                        vlSelfRef.tb_alu__DOT__test_case 
                            = ((IData)(1U) + vlSelfRef.tb_alu__DOT__test_case);
                    } else if ((6U == (7U & (IData)(vlSelfRef.tb_alu__DOT__op_i)))) {
                        __Vtask_tb_alu__DOT__check_result__5__expected_result 
                            = (vlSelfRef.tb_alu__DOT__a_i 
                               | vlSelfRef.tb_alu__DOT__b_i);
                        co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                             nullptr, 
                                                             "testbench/tb_alu.v", 
                                                             55);
                        vlSelfRef.__Vm_traceActivity[2U] = 1U;
                        if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                         != __Vtask_tb_alu__DOT__check_result__5__expected_result))) {
                            VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                         32,vlSelfRef.tb_alu__DOT__test_case,
                                         64,VL_TIME_UNITED_Q(1000),
                                         -9,32,vlSelfRef.tb_alu__DOT__a_i,
                                         32,vlSelfRef.tb_alu__DOT__b_i,
                                         6,(IData)(vlSelfRef.tb_alu__DOT__op_i),
                                         32,__Vtask_tb_alu__DOT__check_result__5__expected_result,
                                         32,vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                            vlSelfRef.tb_alu__DOT__test_failed = 1U;
                        }
                        vlSelfRef.tb_alu__DOT__test_case 
                            = ((IData)(1U) + vlSelfRef.tb_alu__DOT__test_case);
                    } else if ((7U == (7U & (IData)(vlSelfRef.tb_alu__DOT__op_i)))) {
                        __Vtask_tb_alu__DOT__check_result__6__expected_result 
                            = (vlSelfRef.tb_alu__DOT__a_i 
                               & vlSelfRef.tb_alu__DOT__b_i);
                        co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                             nullptr, 
                                                             "testbench/tb_alu.v", 
                                                             55);
                        vlSelfRef.__Vm_traceActivity[2U] = 1U;
                        if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                         != __Vtask_tb_alu__DOT__check_result__6__expected_result))) {
                            VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                         32,vlSelfRef.tb_alu__DOT__test_case,
                                         64,VL_TIME_UNITED_Q(1000),
                                         -9,32,vlSelfRef.tb_alu__DOT__a_i,
                                         32,vlSelfRef.tb_alu__DOT__b_i,
                                         6,(IData)(vlSelfRef.tb_alu__DOT__op_i),
                                         32,__Vtask_tb_alu__DOT__check_result__6__expected_result,
                                         32,vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                            vlSelfRef.tb_alu__DOT__test_failed = 1U;
                        }
                        vlSelfRef.tb_alu__DOT__test_case 
                            = ((IData)(1U) + vlSelfRef.tb_alu__DOT__test_case);
                    } else {
                        __Vtask_tb_alu__DOT__check_result__7__expected_result = 0U;
                        co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                             nullptr, 
                                                             "testbench/tb_alu.v", 
                                                             55);
                        vlSelfRef.__Vm_traceActivity[2U] = 1U;
                        if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                         != __Vtask_tb_alu__DOT__check_result__7__expected_result))) {
                            VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                         32,vlSelfRef.tb_alu__DOT__test_case,
                                         64,VL_TIME_UNITED_Q(1000),
                                         -9,32,vlSelfRef.tb_alu__DOT__a_i,
                                         32,vlSelfRef.tb_alu__DOT__b_i,
                                         6,(IData)(vlSelfRef.tb_alu__DOT__op_i),
                                         32,__Vtask_tb_alu__DOT__check_result__7__expected_result,
                                         32,vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                            vlSelfRef.tb_alu__DOT__test_failed = 1U;
                        }
                        vlSelfRef.tb_alu__DOT__test_case 
                            = ((IData)(1U) + vlSelfRef.tb_alu__DOT__test_case);
                    }
                } else if ((1U & (~ ((IData)(vlSelfRef.tb_alu__DOT__op_i) 
                                     >> 4U)))) {
                    __Vtask_tb_alu__DOT__check_result__8__expected_result 
                        = ((8U & (IData)(vlSelfRef.tb_alu__DOT__op_i))
                            ? (vlSelfRef.tb_alu__DOT__a_i 
                               - vlSelfRef.tb_alu__DOT__b_i)
                            : (vlSelfRef.tb_alu__DOT__a_i 
                               + vlSelfRef.tb_alu__DOT__b_i));
                    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                         nullptr, 
                                                         "testbench/tb_alu.v", 
                                                         55);
                    vlSelfRef.__Vm_traceActivity[2U] = 1U;
                    if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                     != __Vtask_tb_alu__DOT__check_result__8__expected_result))) {
                        VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                     32,vlSelfRef.tb_alu__DOT__test_case,
                                     64,VL_TIME_UNITED_Q(1000),
                                     -9,32,vlSelfRef.tb_alu__DOT__a_i,
                                     32,vlSelfRef.tb_alu__DOT__b_i,
                                     6,(IData)(vlSelfRef.tb_alu__DOT__op_i),
                                     32,__Vtask_tb_alu__DOT__check_result__8__expected_result,
                                     32,vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                        vlSelfRef.tb_alu__DOT__test_failed = 1U;
                    }
                    vlSelfRef.tb_alu__DOT__test_case 
                        = ((IData)(1U) + vlSelfRef.tb_alu__DOT__test_case);
                }
                vlSelfRef.tb_alu__DOT__op_low_b = 0xeU;
                vlSelfRef.tb_alu__DOT__b_i = (0xeU 
                                              | (0xffffffe0U 
                                                 & vlSelfRef.tb_alu__DOT__b_i));
                if ((0x20U & (IData)(vlSelfRef.tb_alu__DOT__op_i))) {
                    if ((0x10U & (IData)(vlSelfRef.tb_alu__DOT__op_i))) {
                        if ((1U == (7U & (IData)(vlSelfRef.tb_alu__DOT__op_i)))) {
                            __Vtask_tb_alu__DOT__check_result__0__expected_result 
                                = (vlSelfRef.tb_alu__DOT__a_i 
                                   << (0x1fU & vlSelfRef.tb_alu__DOT__b_i));
                            co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                                 nullptr, 
                                                                 "testbench/tb_alu.v", 
                                                                 55);
                            vlSelfRef.__Vm_traceActivity[2U] = 1U;
                            if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                             != __Vtask_tb_alu__DOT__check_result__0__expected_result))) {
                                VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                             32,vlSelfRef.tb_alu__DOT__test_case,
                                             64,VL_TIME_UNITED_Q(1000),
                                             -9,32,
                                             vlSelfRef.tb_alu__DOT__a_i,
                                             32,vlSelfRef.tb_alu__DOT__b_i,
                                             6,(IData)(vlSelfRef.tb_alu__DOT__op_i),
                                             32,__Vtask_tb_alu__DOT__check_result__0__expected_result,
                                             32,vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                                vlSelfRef.tb_alu__DOT__test_failed = 1U;
                            }
                            vlSelfRef.tb_alu__DOT__test_case 
                                = ((IData)(1U) + vlSelfRef.tb_alu__DOT__test_case);
                        } else if ((5U == (7U & (IData)(vlSelfRef.tb_alu__DOT__op_i)))) {
                            if ((8U & (IData)(vlSelfRef.tb_alu__DOT__op_i))) {
                                __Vtask_tb_alu__DOT__check_result__1__expected_result 
                                    = VL_SHIFTRS_III(32,32,5, vlSelfRef.tb_alu__DOT__a_i, 
                                                     (0x1fU 
                                                      & vlSelfRef.tb_alu__DOT__b_i));
                                co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                                     nullptr, 
                                                                     "testbench/tb_alu.v", 
                                                                     55);
                                vlSelfRef.__Vm_traceActivity[2U] = 1U;
                                if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                                 != __Vtask_tb_alu__DOT__check_result__1__expected_result))) {
                                    VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                                 32,
                                                 vlSelfRef.tb_alu__DOT__test_case,
                                                 64,
                                                 VL_TIME_UNITED_Q(1000),
                                                 -9,
                                                 32,
                                                 vlSelfRef.tb_alu__DOT__a_i,
                                                 32,
                                                 vlSelfRef.tb_alu__DOT__b_i,
                                                 6,
                                                 (IData)(vlSelfRef.tb_alu__DOT__op_i),
                                                 32,
                                                 __Vtask_tb_alu__DOT__check_result__1__expected_result,
                                                 32,
                                                 vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                                    vlSelfRef.tb_alu__DOT__test_failed = 1U;
                                }
                                vlSelfRef.tb_alu__DOT__test_case 
                                    = ((IData)(1U) 
                                       + vlSelfRef.tb_alu__DOT__test_case);
                            } else {
                                __Vtask_tb_alu__DOT__check_result__2__expected_result 
                                    = (vlSelfRef.tb_alu__DOT__a_i 
                                       >> (0x1fU & vlSelfRef.tb_alu__DOT__b_i));
                                co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                                     nullptr, 
                                                                     "testbench/tb_alu.v", 
                                                                     55);
                                vlSelfRef.__Vm_traceActivity[2U] = 1U;
                                if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                                 != __Vtask_tb_alu__DOT__check_result__2__expected_result))) {
                                    VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                                 32,
                                                 vlSelfRef.tb_alu__DOT__test_case,
                                                 64,
                                                 VL_TIME_UNITED_Q(1000),
                                                 -9,
                                                 32,
                                                 vlSelfRef.tb_alu__DOT__a_i,
                                                 32,
                                                 vlSelfRef.tb_alu__DOT__b_i,
                                                 6,
                                                 (IData)(vlSelfRef.tb_alu__DOT__op_i),
                                                 32,
                                                 __Vtask_tb_alu__DOT__check_result__2__expected_result,
                                                 32,
                                                 vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                                    vlSelfRef.tb_alu__DOT__test_failed = 1U;
                                }
                                vlSelfRef.tb_alu__DOT__test_case 
                                    = ((IData)(1U) 
                                       + vlSelfRef.tb_alu__DOT__test_case);
                            }
                        } else {
                            __Vtask_tb_alu__DOT__check_result__3__expected_result = 0U;
                            co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                                 nullptr, 
                                                                 "testbench/tb_alu.v", 
                                                                 55);
                            vlSelfRef.__Vm_traceActivity[2U] = 1U;
                            if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                             != __Vtask_tb_alu__DOT__check_result__3__expected_result))) {
                                VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                             32,vlSelfRef.tb_alu__DOT__test_case,
                                             64,VL_TIME_UNITED_Q(1000),
                                             -9,32,
                                             vlSelfRef.tb_alu__DOT__a_i,
                                             32,vlSelfRef.tb_alu__DOT__b_i,
                                             6,(IData)(vlSelfRef.tb_alu__DOT__op_i),
                                             32,__Vtask_tb_alu__DOT__check_result__3__expected_result,
                                             32,vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                                vlSelfRef.tb_alu__DOT__test_failed = 1U;
                            }
                            vlSelfRef.tb_alu__DOT__test_case 
                                = ((IData)(1U) + vlSelfRef.tb_alu__DOT__test_case);
                        }
                    } else if ((4U == (7U & (IData)(vlSelfRef.tb_alu__DOT__op_i)))) {
                        __Vtask_tb_alu__DOT__check_result__4__expected_result 
                            = (vlSelfRef.tb_alu__DOT__a_i 
                               ^ vlSelfRef.tb_alu__DOT__b_i);
                        co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                             nullptr, 
                                                             "testbench/tb_alu.v", 
                                                             55);
                        vlSelfRef.__Vm_traceActivity[2U] = 1U;
                        if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                         != __Vtask_tb_alu__DOT__check_result__4__expected_result))) {
                            VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                         32,vlSelfRef.tb_alu__DOT__test_case,
                                         64,VL_TIME_UNITED_Q(1000),
                                         -9,32,vlSelfRef.tb_alu__DOT__a_i,
                                         32,vlSelfRef.tb_alu__DOT__b_i,
                                         6,(IData)(vlSelfRef.tb_alu__DOT__op_i),
                                         32,__Vtask_tb_alu__DOT__check_result__4__expected_result,
                                         32,vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                            vlSelfRef.tb_alu__DOT__test_failed = 1U;
                        }
                        vlSelfRef.tb_alu__DOT__test_case 
                            = ((IData)(1U) + vlSelfRef.tb_alu__DOT__test_case);
                    } else if ((6U == (7U & (IData)(vlSelfRef.tb_alu__DOT__op_i)))) {
                        __Vtask_tb_alu__DOT__check_result__5__expected_result 
                            = (vlSelfRef.tb_alu__DOT__a_i 
                               | vlSelfRef.tb_alu__DOT__b_i);
                        co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                             nullptr, 
                                                             "testbench/tb_alu.v", 
                                                             55);
                        vlSelfRef.__Vm_traceActivity[2U] = 1U;
                        if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                         != __Vtask_tb_alu__DOT__check_result__5__expected_result))) {
                            VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                         32,vlSelfRef.tb_alu__DOT__test_case,
                                         64,VL_TIME_UNITED_Q(1000),
                                         -9,32,vlSelfRef.tb_alu__DOT__a_i,
                                         32,vlSelfRef.tb_alu__DOT__b_i,
                                         6,(IData)(vlSelfRef.tb_alu__DOT__op_i),
                                         32,__Vtask_tb_alu__DOT__check_result__5__expected_result,
                                         32,vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                            vlSelfRef.tb_alu__DOT__test_failed = 1U;
                        }
                        vlSelfRef.tb_alu__DOT__test_case 
                            = ((IData)(1U) + vlSelfRef.tb_alu__DOT__test_case);
                    } else if ((7U == (7U & (IData)(vlSelfRef.tb_alu__DOT__op_i)))) {
                        __Vtask_tb_alu__DOT__check_result__6__expected_result 
                            = (vlSelfRef.tb_alu__DOT__a_i 
                               & vlSelfRef.tb_alu__DOT__b_i);
                        co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                             nullptr, 
                                                             "testbench/tb_alu.v", 
                                                             55);
                        vlSelfRef.__Vm_traceActivity[2U] = 1U;
                        if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                         != __Vtask_tb_alu__DOT__check_result__6__expected_result))) {
                            VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                         32,vlSelfRef.tb_alu__DOT__test_case,
                                         64,VL_TIME_UNITED_Q(1000),
                                         -9,32,vlSelfRef.tb_alu__DOT__a_i,
                                         32,vlSelfRef.tb_alu__DOT__b_i,
                                         6,(IData)(vlSelfRef.tb_alu__DOT__op_i),
                                         32,__Vtask_tb_alu__DOT__check_result__6__expected_result,
                                         32,vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                            vlSelfRef.tb_alu__DOT__test_failed = 1U;
                        }
                        vlSelfRef.tb_alu__DOT__test_case 
                            = ((IData)(1U) + vlSelfRef.tb_alu__DOT__test_case);
                    } else {
                        __Vtask_tb_alu__DOT__check_result__7__expected_result = 0U;
                        co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                             nullptr, 
                                                             "testbench/tb_alu.v", 
                                                             55);
                        vlSelfRef.__Vm_traceActivity[2U] = 1U;
                        if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                         != __Vtask_tb_alu__DOT__check_result__7__expected_result))) {
                            VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                         32,vlSelfRef.tb_alu__DOT__test_case,
                                         64,VL_TIME_UNITED_Q(1000),
                                         -9,32,vlSelfRef.tb_alu__DOT__a_i,
                                         32,vlSelfRef.tb_alu__DOT__b_i,
                                         6,(IData)(vlSelfRef.tb_alu__DOT__op_i),
                                         32,__Vtask_tb_alu__DOT__check_result__7__expected_result,
                                         32,vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                            vlSelfRef.tb_alu__DOT__test_failed = 1U;
                        }
                        vlSelfRef.tb_alu__DOT__test_case 
                            = ((IData)(1U) + vlSelfRef.tb_alu__DOT__test_case);
                    }
                } else if ((1U & (~ ((IData)(vlSelfRef.tb_alu__DOT__op_i) 
                                     >> 4U)))) {
                    __Vtask_tb_alu__DOT__check_result__8__expected_result 
                        = ((8U & (IData)(vlSelfRef.tb_alu__DOT__op_i))
                            ? (vlSelfRef.tb_alu__DOT__a_i 
                               - vlSelfRef.tb_alu__DOT__b_i)
                            : (vlSelfRef.tb_alu__DOT__a_i 
                               + vlSelfRef.tb_alu__DOT__b_i));
                    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                         nullptr, 
                                                         "testbench/tb_alu.v", 
                                                         55);
                    vlSelfRef.__Vm_traceActivity[2U] = 1U;
                    if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                     != __Vtask_tb_alu__DOT__check_result__8__expected_result))) {
                        VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                     32,vlSelfRef.tb_alu__DOT__test_case,
                                     64,VL_TIME_UNITED_Q(1000),
                                     -9,32,vlSelfRef.tb_alu__DOT__a_i,
                                     32,vlSelfRef.tb_alu__DOT__b_i,
                                     6,(IData)(vlSelfRef.tb_alu__DOT__op_i),
                                     32,__Vtask_tb_alu__DOT__check_result__8__expected_result,
                                     32,vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                        vlSelfRef.tb_alu__DOT__test_failed = 1U;
                    }
                    vlSelfRef.tb_alu__DOT__test_case 
                        = ((IData)(1U) + vlSelfRef.tb_alu__DOT__test_case);
                }
                vlSelfRef.tb_alu__DOT__op_low_b = 0xfU;
                vlSelfRef.tb_alu__DOT__b_i = (0xfU 
                                              | (0xffffffe0U 
                                                 & vlSelfRef.tb_alu__DOT__b_i));
                if ((0x20U & (IData)(vlSelfRef.tb_alu__DOT__op_i))) {
                    if ((0x10U & (IData)(vlSelfRef.tb_alu__DOT__op_i))) {
                        if ((1U == (7U & (IData)(vlSelfRef.tb_alu__DOT__op_i)))) {
                            __Vtask_tb_alu__DOT__check_result__0__expected_result 
                                = (vlSelfRef.tb_alu__DOT__a_i 
                                   << (0x1fU & vlSelfRef.tb_alu__DOT__b_i));
                            co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                                 nullptr, 
                                                                 "testbench/tb_alu.v", 
                                                                 55);
                            vlSelfRef.__Vm_traceActivity[2U] = 1U;
                            if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                             != __Vtask_tb_alu__DOT__check_result__0__expected_result))) {
                                VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                             32,vlSelfRef.tb_alu__DOT__test_case,
                                             64,VL_TIME_UNITED_Q(1000),
                                             -9,32,
                                             vlSelfRef.tb_alu__DOT__a_i,
                                             32,vlSelfRef.tb_alu__DOT__b_i,
                                             6,(IData)(vlSelfRef.tb_alu__DOT__op_i),
                                             32,__Vtask_tb_alu__DOT__check_result__0__expected_result,
                                             32,vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                                vlSelfRef.tb_alu__DOT__test_failed = 1U;
                            }
                            vlSelfRef.tb_alu__DOT__test_case 
                                = ((IData)(1U) + vlSelfRef.tb_alu__DOT__test_case);
                        } else if ((5U == (7U & (IData)(vlSelfRef.tb_alu__DOT__op_i)))) {
                            if ((8U & (IData)(vlSelfRef.tb_alu__DOT__op_i))) {
                                __Vtask_tb_alu__DOT__check_result__1__expected_result 
                                    = VL_SHIFTRS_III(32,32,5, vlSelfRef.tb_alu__DOT__a_i, 
                                                     (0x1fU 
                                                      & vlSelfRef.tb_alu__DOT__b_i));
                                co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                                     nullptr, 
                                                                     "testbench/tb_alu.v", 
                                                                     55);
                                vlSelfRef.__Vm_traceActivity[2U] = 1U;
                                if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                                 != __Vtask_tb_alu__DOT__check_result__1__expected_result))) {
                                    VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                                 32,
                                                 vlSelfRef.tb_alu__DOT__test_case,
                                                 64,
                                                 VL_TIME_UNITED_Q(1000),
                                                 -9,
                                                 32,
                                                 vlSelfRef.tb_alu__DOT__a_i,
                                                 32,
                                                 vlSelfRef.tb_alu__DOT__b_i,
                                                 6,
                                                 (IData)(vlSelfRef.tb_alu__DOT__op_i),
                                                 32,
                                                 __Vtask_tb_alu__DOT__check_result__1__expected_result,
                                                 32,
                                                 vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                                    vlSelfRef.tb_alu__DOT__test_failed = 1U;
                                }
                                vlSelfRef.tb_alu__DOT__test_case 
                                    = ((IData)(1U) 
                                       + vlSelfRef.tb_alu__DOT__test_case);
                            } else {
                                __Vtask_tb_alu__DOT__check_result__2__expected_result 
                                    = (vlSelfRef.tb_alu__DOT__a_i 
                                       >> (0x1fU & vlSelfRef.tb_alu__DOT__b_i));
                                co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                                     nullptr, 
                                                                     "testbench/tb_alu.v", 
                                                                     55);
                                vlSelfRef.__Vm_traceActivity[2U] = 1U;
                                if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                                 != __Vtask_tb_alu__DOT__check_result__2__expected_result))) {
                                    VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                                 32,
                                                 vlSelfRef.tb_alu__DOT__test_case,
                                                 64,
                                                 VL_TIME_UNITED_Q(1000),
                                                 -9,
                                                 32,
                                                 vlSelfRef.tb_alu__DOT__a_i,
                                                 32,
                                                 vlSelfRef.tb_alu__DOT__b_i,
                                                 6,
                                                 (IData)(vlSelfRef.tb_alu__DOT__op_i),
                                                 32,
                                                 __Vtask_tb_alu__DOT__check_result__2__expected_result,
                                                 32,
                                                 vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                                    vlSelfRef.tb_alu__DOT__test_failed = 1U;
                                }
                                vlSelfRef.tb_alu__DOT__test_case 
                                    = ((IData)(1U) 
                                       + vlSelfRef.tb_alu__DOT__test_case);
                            }
                        } else {
                            __Vtask_tb_alu__DOT__check_result__3__expected_result = 0U;
                            co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                                 nullptr, 
                                                                 "testbench/tb_alu.v", 
                                                                 55);
                            vlSelfRef.__Vm_traceActivity[2U] = 1U;
                            if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                             != __Vtask_tb_alu__DOT__check_result__3__expected_result))) {
                                VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                             32,vlSelfRef.tb_alu__DOT__test_case,
                                             64,VL_TIME_UNITED_Q(1000),
                                             -9,32,
                                             vlSelfRef.tb_alu__DOT__a_i,
                                             32,vlSelfRef.tb_alu__DOT__b_i,
                                             6,(IData)(vlSelfRef.tb_alu__DOT__op_i),
                                             32,__Vtask_tb_alu__DOT__check_result__3__expected_result,
                                             32,vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                                vlSelfRef.tb_alu__DOT__test_failed = 1U;
                            }
                            vlSelfRef.tb_alu__DOT__test_case 
                                = ((IData)(1U) + vlSelfRef.tb_alu__DOT__test_case);
                        }
                    } else if ((4U == (7U & (IData)(vlSelfRef.tb_alu__DOT__op_i)))) {
                        __Vtask_tb_alu__DOT__check_result__4__expected_result 
                            = (vlSelfRef.tb_alu__DOT__a_i 
                               ^ vlSelfRef.tb_alu__DOT__b_i);
                        co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                             nullptr, 
                                                             "testbench/tb_alu.v", 
                                                             55);
                        vlSelfRef.__Vm_traceActivity[2U] = 1U;
                        if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                         != __Vtask_tb_alu__DOT__check_result__4__expected_result))) {
                            VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                         32,vlSelfRef.tb_alu__DOT__test_case,
                                         64,VL_TIME_UNITED_Q(1000),
                                         -9,32,vlSelfRef.tb_alu__DOT__a_i,
                                         32,vlSelfRef.tb_alu__DOT__b_i,
                                         6,(IData)(vlSelfRef.tb_alu__DOT__op_i),
                                         32,__Vtask_tb_alu__DOT__check_result__4__expected_result,
                                         32,vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                            vlSelfRef.tb_alu__DOT__test_failed = 1U;
                        }
                        vlSelfRef.tb_alu__DOT__test_case 
                            = ((IData)(1U) + vlSelfRef.tb_alu__DOT__test_case);
                    } else if ((6U == (7U & (IData)(vlSelfRef.tb_alu__DOT__op_i)))) {
                        __Vtask_tb_alu__DOT__check_result__5__expected_result 
                            = (vlSelfRef.tb_alu__DOT__a_i 
                               | vlSelfRef.tb_alu__DOT__b_i);
                        co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                             nullptr, 
                                                             "testbench/tb_alu.v", 
                                                             55);
                        vlSelfRef.__Vm_traceActivity[2U] = 1U;
                        if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                         != __Vtask_tb_alu__DOT__check_result__5__expected_result))) {
                            VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                         32,vlSelfRef.tb_alu__DOT__test_case,
                                         64,VL_TIME_UNITED_Q(1000),
                                         -9,32,vlSelfRef.tb_alu__DOT__a_i,
                                         32,vlSelfRef.tb_alu__DOT__b_i,
                                         6,(IData)(vlSelfRef.tb_alu__DOT__op_i),
                                         32,__Vtask_tb_alu__DOT__check_result__5__expected_result,
                                         32,vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                            vlSelfRef.tb_alu__DOT__test_failed = 1U;
                        }
                        vlSelfRef.tb_alu__DOT__test_case 
                            = ((IData)(1U) + vlSelfRef.tb_alu__DOT__test_case);
                    } else if ((7U == (7U & (IData)(vlSelfRef.tb_alu__DOT__op_i)))) {
                        __Vtask_tb_alu__DOT__check_result__6__expected_result 
                            = (vlSelfRef.tb_alu__DOT__a_i 
                               & vlSelfRef.tb_alu__DOT__b_i);
                        co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                             nullptr, 
                                                             "testbench/tb_alu.v", 
                                                             55);
                        vlSelfRef.__Vm_traceActivity[2U] = 1U;
                        if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                         != __Vtask_tb_alu__DOT__check_result__6__expected_result))) {
                            VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                         32,vlSelfRef.tb_alu__DOT__test_case,
                                         64,VL_TIME_UNITED_Q(1000),
                                         -9,32,vlSelfRef.tb_alu__DOT__a_i,
                                         32,vlSelfRef.tb_alu__DOT__b_i,
                                         6,(IData)(vlSelfRef.tb_alu__DOT__op_i),
                                         32,__Vtask_tb_alu__DOT__check_result__6__expected_result,
                                         32,vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                            vlSelfRef.tb_alu__DOT__test_failed = 1U;
                        }
                        vlSelfRef.tb_alu__DOT__test_case 
                            = ((IData)(1U) + vlSelfRef.tb_alu__DOT__test_case);
                    } else {
                        __Vtask_tb_alu__DOT__check_result__7__expected_result = 0U;
                        co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                             nullptr, 
                                                             "testbench/tb_alu.v", 
                                                             55);
                        vlSelfRef.__Vm_traceActivity[2U] = 1U;
                        if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                         != __Vtask_tb_alu__DOT__check_result__7__expected_result))) {
                            VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                         32,vlSelfRef.tb_alu__DOT__test_case,
                                         64,VL_TIME_UNITED_Q(1000),
                                         -9,32,vlSelfRef.tb_alu__DOT__a_i,
                                         32,vlSelfRef.tb_alu__DOT__b_i,
                                         6,(IData)(vlSelfRef.tb_alu__DOT__op_i),
                                         32,__Vtask_tb_alu__DOT__check_result__7__expected_result,
                                         32,vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                            vlSelfRef.tb_alu__DOT__test_failed = 1U;
                        }
                        vlSelfRef.tb_alu__DOT__test_case 
                            = ((IData)(1U) + vlSelfRef.tb_alu__DOT__test_case);
                    }
                } else if ((1U & (~ ((IData)(vlSelfRef.tb_alu__DOT__op_i) 
                                     >> 4U)))) {
                    __Vtask_tb_alu__DOT__check_result__8__expected_result 
                        = ((8U & (IData)(vlSelfRef.tb_alu__DOT__op_i))
                            ? (vlSelfRef.tb_alu__DOT__a_i 
                               - vlSelfRef.tb_alu__DOT__b_i)
                            : (vlSelfRef.tb_alu__DOT__a_i 
                               + vlSelfRef.tb_alu__DOT__b_i));
                    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                         nullptr, 
                                                         "testbench/tb_alu.v", 
                                                         55);
                    vlSelfRef.__Vm_traceActivity[2U] = 1U;
                    if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                     != __Vtask_tb_alu__DOT__check_result__8__expected_result))) {
                        VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                     32,vlSelfRef.tb_alu__DOT__test_case,
                                     64,VL_TIME_UNITED_Q(1000),
                                     -9,32,vlSelfRef.tb_alu__DOT__a_i,
                                     32,vlSelfRef.tb_alu__DOT__b_i,
                                     6,(IData)(vlSelfRef.tb_alu__DOT__op_i),
                                     32,__Vtask_tb_alu__DOT__check_result__8__expected_result,
                                     32,vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                        vlSelfRef.tb_alu__DOT__test_failed = 1U;
                    }
                    vlSelfRef.tb_alu__DOT__test_case 
                        = ((IData)(1U) + vlSelfRef.tb_alu__DOT__test_case);
                }
                vlSelfRef.tb_alu__DOT__op_low_b = 0x10U;
                vlSelfRef.tb_alu__DOT__b_i = (0x10U 
                                              | (0xffffffe0U 
                                                 & vlSelfRef.tb_alu__DOT__b_i));
                if ((0x20U & (IData)(vlSelfRef.tb_alu__DOT__op_i))) {
                    if ((0x10U & (IData)(vlSelfRef.tb_alu__DOT__op_i))) {
                        if ((1U == (7U & (IData)(vlSelfRef.tb_alu__DOT__op_i)))) {
                            __Vtask_tb_alu__DOT__check_result__0__expected_result 
                                = (vlSelfRef.tb_alu__DOT__a_i 
                                   << (0x1fU & vlSelfRef.tb_alu__DOT__b_i));
                            co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                                 nullptr, 
                                                                 "testbench/tb_alu.v", 
                                                                 55);
                            vlSelfRef.__Vm_traceActivity[2U] = 1U;
                            if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                             != __Vtask_tb_alu__DOT__check_result__0__expected_result))) {
                                VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                             32,vlSelfRef.tb_alu__DOT__test_case,
                                             64,VL_TIME_UNITED_Q(1000),
                                             -9,32,
                                             vlSelfRef.tb_alu__DOT__a_i,
                                             32,vlSelfRef.tb_alu__DOT__b_i,
                                             6,(IData)(vlSelfRef.tb_alu__DOT__op_i),
                                             32,__Vtask_tb_alu__DOT__check_result__0__expected_result,
                                             32,vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                                vlSelfRef.tb_alu__DOT__test_failed = 1U;
                            }
                            vlSelfRef.tb_alu__DOT__test_case 
                                = ((IData)(1U) + vlSelfRef.tb_alu__DOT__test_case);
                        } else if ((5U == (7U & (IData)(vlSelfRef.tb_alu__DOT__op_i)))) {
                            if ((8U & (IData)(vlSelfRef.tb_alu__DOT__op_i))) {
                                __Vtask_tb_alu__DOT__check_result__1__expected_result 
                                    = VL_SHIFTRS_III(32,32,5, vlSelfRef.tb_alu__DOT__a_i, 
                                                     (0x1fU 
                                                      & vlSelfRef.tb_alu__DOT__b_i));
                                co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                                     nullptr, 
                                                                     "testbench/tb_alu.v", 
                                                                     55);
                                vlSelfRef.__Vm_traceActivity[2U] = 1U;
                                if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                                 != __Vtask_tb_alu__DOT__check_result__1__expected_result))) {
                                    VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                                 32,
                                                 vlSelfRef.tb_alu__DOT__test_case,
                                                 64,
                                                 VL_TIME_UNITED_Q(1000),
                                                 -9,
                                                 32,
                                                 vlSelfRef.tb_alu__DOT__a_i,
                                                 32,
                                                 vlSelfRef.tb_alu__DOT__b_i,
                                                 6,
                                                 (IData)(vlSelfRef.tb_alu__DOT__op_i),
                                                 32,
                                                 __Vtask_tb_alu__DOT__check_result__1__expected_result,
                                                 32,
                                                 vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                                    vlSelfRef.tb_alu__DOT__test_failed = 1U;
                                }
                                vlSelfRef.tb_alu__DOT__test_case 
                                    = ((IData)(1U) 
                                       + vlSelfRef.tb_alu__DOT__test_case);
                            } else {
                                __Vtask_tb_alu__DOT__check_result__2__expected_result 
                                    = (vlSelfRef.tb_alu__DOT__a_i 
                                       >> (0x1fU & vlSelfRef.tb_alu__DOT__b_i));
                                co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                                     nullptr, 
                                                                     "testbench/tb_alu.v", 
                                                                     55);
                                vlSelfRef.__Vm_traceActivity[2U] = 1U;
                                if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                                 != __Vtask_tb_alu__DOT__check_result__2__expected_result))) {
                                    VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                                 32,
                                                 vlSelfRef.tb_alu__DOT__test_case,
                                                 64,
                                                 VL_TIME_UNITED_Q(1000),
                                                 -9,
                                                 32,
                                                 vlSelfRef.tb_alu__DOT__a_i,
                                                 32,
                                                 vlSelfRef.tb_alu__DOT__b_i,
                                                 6,
                                                 (IData)(vlSelfRef.tb_alu__DOT__op_i),
                                                 32,
                                                 __Vtask_tb_alu__DOT__check_result__2__expected_result,
                                                 32,
                                                 vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                                    vlSelfRef.tb_alu__DOT__test_failed = 1U;
                                }
                                vlSelfRef.tb_alu__DOT__test_case 
                                    = ((IData)(1U) 
                                       + vlSelfRef.tb_alu__DOT__test_case);
                            }
                        } else {
                            __Vtask_tb_alu__DOT__check_result__3__expected_result = 0U;
                            co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                                 nullptr, 
                                                                 "testbench/tb_alu.v", 
                                                                 55);
                            vlSelfRef.__Vm_traceActivity[2U] = 1U;
                            if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                             != __Vtask_tb_alu__DOT__check_result__3__expected_result))) {
                                VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                             32,vlSelfRef.tb_alu__DOT__test_case,
                                             64,VL_TIME_UNITED_Q(1000),
                                             -9,32,
                                             vlSelfRef.tb_alu__DOT__a_i,
                                             32,vlSelfRef.tb_alu__DOT__b_i,
                                             6,(IData)(vlSelfRef.tb_alu__DOT__op_i),
                                             32,__Vtask_tb_alu__DOT__check_result__3__expected_result,
                                             32,vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                                vlSelfRef.tb_alu__DOT__test_failed = 1U;
                            }
                            vlSelfRef.tb_alu__DOT__test_case 
                                = ((IData)(1U) + vlSelfRef.tb_alu__DOT__test_case);
                        }
                    } else if ((4U == (7U & (IData)(vlSelfRef.tb_alu__DOT__op_i)))) {
                        __Vtask_tb_alu__DOT__check_result__4__expected_result 
                            = (vlSelfRef.tb_alu__DOT__a_i 
                               ^ vlSelfRef.tb_alu__DOT__b_i);
                        co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                             nullptr, 
                                                             "testbench/tb_alu.v", 
                                                             55);
                        vlSelfRef.__Vm_traceActivity[2U] = 1U;
                        if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                         != __Vtask_tb_alu__DOT__check_result__4__expected_result))) {
                            VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                         32,vlSelfRef.tb_alu__DOT__test_case,
                                         64,VL_TIME_UNITED_Q(1000),
                                         -9,32,vlSelfRef.tb_alu__DOT__a_i,
                                         32,vlSelfRef.tb_alu__DOT__b_i,
                                         6,(IData)(vlSelfRef.tb_alu__DOT__op_i),
                                         32,__Vtask_tb_alu__DOT__check_result__4__expected_result,
                                         32,vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                            vlSelfRef.tb_alu__DOT__test_failed = 1U;
                        }
                        vlSelfRef.tb_alu__DOT__test_case 
                            = ((IData)(1U) + vlSelfRef.tb_alu__DOT__test_case);
                    } else if ((6U == (7U & (IData)(vlSelfRef.tb_alu__DOT__op_i)))) {
                        __Vtask_tb_alu__DOT__check_result__5__expected_result 
                            = (vlSelfRef.tb_alu__DOT__a_i 
                               | vlSelfRef.tb_alu__DOT__b_i);
                        co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                             nullptr, 
                                                             "testbench/tb_alu.v", 
                                                             55);
                        vlSelfRef.__Vm_traceActivity[2U] = 1U;
                        if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                         != __Vtask_tb_alu__DOT__check_result__5__expected_result))) {
                            VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                         32,vlSelfRef.tb_alu__DOT__test_case,
                                         64,VL_TIME_UNITED_Q(1000),
                                         -9,32,vlSelfRef.tb_alu__DOT__a_i,
                                         32,vlSelfRef.tb_alu__DOT__b_i,
                                         6,(IData)(vlSelfRef.tb_alu__DOT__op_i),
                                         32,__Vtask_tb_alu__DOT__check_result__5__expected_result,
                                         32,vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                            vlSelfRef.tb_alu__DOT__test_failed = 1U;
                        }
                        vlSelfRef.tb_alu__DOT__test_case 
                            = ((IData)(1U) + vlSelfRef.tb_alu__DOT__test_case);
                    } else if ((7U == (7U & (IData)(vlSelfRef.tb_alu__DOT__op_i)))) {
                        __Vtask_tb_alu__DOT__check_result__6__expected_result 
                            = (vlSelfRef.tb_alu__DOT__a_i 
                               & vlSelfRef.tb_alu__DOT__b_i);
                        co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                             nullptr, 
                                                             "testbench/tb_alu.v", 
                                                             55);
                        vlSelfRef.__Vm_traceActivity[2U] = 1U;
                        if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                         != __Vtask_tb_alu__DOT__check_result__6__expected_result))) {
                            VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                         32,vlSelfRef.tb_alu__DOT__test_case,
                                         64,VL_TIME_UNITED_Q(1000),
                                         -9,32,vlSelfRef.tb_alu__DOT__a_i,
                                         32,vlSelfRef.tb_alu__DOT__b_i,
                                         6,(IData)(vlSelfRef.tb_alu__DOT__op_i),
                                         32,__Vtask_tb_alu__DOT__check_result__6__expected_result,
                                         32,vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                            vlSelfRef.tb_alu__DOT__test_failed = 1U;
                        }
                        vlSelfRef.tb_alu__DOT__test_case 
                            = ((IData)(1U) + vlSelfRef.tb_alu__DOT__test_case);
                    } else {
                        __Vtask_tb_alu__DOT__check_result__7__expected_result = 0U;
                        co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                             nullptr, 
                                                             "testbench/tb_alu.v", 
                                                             55);
                        vlSelfRef.__Vm_traceActivity[2U] = 1U;
                        if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                         != __Vtask_tb_alu__DOT__check_result__7__expected_result))) {
                            VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                         32,vlSelfRef.tb_alu__DOT__test_case,
                                         64,VL_TIME_UNITED_Q(1000),
                                         -9,32,vlSelfRef.tb_alu__DOT__a_i,
                                         32,vlSelfRef.tb_alu__DOT__b_i,
                                         6,(IData)(vlSelfRef.tb_alu__DOT__op_i),
                                         32,__Vtask_tb_alu__DOT__check_result__7__expected_result,
                                         32,vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                            vlSelfRef.tb_alu__DOT__test_failed = 1U;
                        }
                        vlSelfRef.tb_alu__DOT__test_case 
                            = ((IData)(1U) + vlSelfRef.tb_alu__DOT__test_case);
                    }
                } else if ((1U & (~ ((IData)(vlSelfRef.tb_alu__DOT__op_i) 
                                     >> 4U)))) {
                    __Vtask_tb_alu__DOT__check_result__8__expected_result 
                        = ((8U & (IData)(vlSelfRef.tb_alu__DOT__op_i))
                            ? (vlSelfRef.tb_alu__DOT__a_i 
                               - vlSelfRef.tb_alu__DOT__b_i)
                            : (vlSelfRef.tb_alu__DOT__a_i 
                               + vlSelfRef.tb_alu__DOT__b_i));
                    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                         nullptr, 
                                                         "testbench/tb_alu.v", 
                                                         55);
                    vlSelfRef.__Vm_traceActivity[2U] = 1U;
                    if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                     != __Vtask_tb_alu__DOT__check_result__8__expected_result))) {
                        VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                     32,vlSelfRef.tb_alu__DOT__test_case,
                                     64,VL_TIME_UNITED_Q(1000),
                                     -9,32,vlSelfRef.tb_alu__DOT__a_i,
                                     32,vlSelfRef.tb_alu__DOT__b_i,
                                     6,(IData)(vlSelfRef.tb_alu__DOT__op_i),
                                     32,__Vtask_tb_alu__DOT__check_result__8__expected_result,
                                     32,vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                        vlSelfRef.tb_alu__DOT__test_failed = 1U;
                    }
                    vlSelfRef.tb_alu__DOT__test_case 
                        = ((IData)(1U) + vlSelfRef.tb_alu__DOT__test_case);
                }
                vlSelfRef.tb_alu__DOT__op_low_b = 0x11U;
                vlSelfRef.tb_alu__DOT__b_i = (0x11U 
                                              | (0xffffffe0U 
                                                 & vlSelfRef.tb_alu__DOT__b_i));
                if ((0x20U & (IData)(vlSelfRef.tb_alu__DOT__op_i))) {
                    if ((0x10U & (IData)(vlSelfRef.tb_alu__DOT__op_i))) {
                        if ((1U == (7U & (IData)(vlSelfRef.tb_alu__DOT__op_i)))) {
                            __Vtask_tb_alu__DOT__check_result__0__expected_result 
                                = (vlSelfRef.tb_alu__DOT__a_i 
                                   << (0x1fU & vlSelfRef.tb_alu__DOT__b_i));
                            co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                                 nullptr, 
                                                                 "testbench/tb_alu.v", 
                                                                 55);
                            vlSelfRef.__Vm_traceActivity[2U] = 1U;
                            if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                             != __Vtask_tb_alu__DOT__check_result__0__expected_result))) {
                                VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                             32,vlSelfRef.tb_alu__DOT__test_case,
                                             64,VL_TIME_UNITED_Q(1000),
                                             -9,32,
                                             vlSelfRef.tb_alu__DOT__a_i,
                                             32,vlSelfRef.tb_alu__DOT__b_i,
                                             6,(IData)(vlSelfRef.tb_alu__DOT__op_i),
                                             32,__Vtask_tb_alu__DOT__check_result__0__expected_result,
                                             32,vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                                vlSelfRef.tb_alu__DOT__test_failed = 1U;
                            }
                            vlSelfRef.tb_alu__DOT__test_case 
                                = ((IData)(1U) + vlSelfRef.tb_alu__DOT__test_case);
                        } else if ((5U == (7U & (IData)(vlSelfRef.tb_alu__DOT__op_i)))) {
                            if ((8U & (IData)(vlSelfRef.tb_alu__DOT__op_i))) {
                                __Vtask_tb_alu__DOT__check_result__1__expected_result 
                                    = VL_SHIFTRS_III(32,32,5, vlSelfRef.tb_alu__DOT__a_i, 
                                                     (0x1fU 
                                                      & vlSelfRef.tb_alu__DOT__b_i));
                                co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                                     nullptr, 
                                                                     "testbench/tb_alu.v", 
                                                                     55);
                                vlSelfRef.__Vm_traceActivity[2U] = 1U;
                                if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                                 != __Vtask_tb_alu__DOT__check_result__1__expected_result))) {
                                    VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                                 32,
                                                 vlSelfRef.tb_alu__DOT__test_case,
                                                 64,
                                                 VL_TIME_UNITED_Q(1000),
                                                 -9,
                                                 32,
                                                 vlSelfRef.tb_alu__DOT__a_i,
                                                 32,
                                                 vlSelfRef.tb_alu__DOT__b_i,
                                                 6,
                                                 (IData)(vlSelfRef.tb_alu__DOT__op_i),
                                                 32,
                                                 __Vtask_tb_alu__DOT__check_result__1__expected_result,
                                                 32,
                                                 vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                                    vlSelfRef.tb_alu__DOT__test_failed = 1U;
                                }
                                vlSelfRef.tb_alu__DOT__test_case 
                                    = ((IData)(1U) 
                                       + vlSelfRef.tb_alu__DOT__test_case);
                            } else {
                                __Vtask_tb_alu__DOT__check_result__2__expected_result 
                                    = (vlSelfRef.tb_alu__DOT__a_i 
                                       >> (0x1fU & vlSelfRef.tb_alu__DOT__b_i));
                                co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                                     nullptr, 
                                                                     "testbench/tb_alu.v", 
                                                                     55);
                                vlSelfRef.__Vm_traceActivity[2U] = 1U;
                                if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                                 != __Vtask_tb_alu__DOT__check_result__2__expected_result))) {
                                    VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                                 32,
                                                 vlSelfRef.tb_alu__DOT__test_case,
                                                 64,
                                                 VL_TIME_UNITED_Q(1000),
                                                 -9,
                                                 32,
                                                 vlSelfRef.tb_alu__DOT__a_i,
                                                 32,
                                                 vlSelfRef.tb_alu__DOT__b_i,
                                                 6,
                                                 (IData)(vlSelfRef.tb_alu__DOT__op_i),
                                                 32,
                                                 __Vtask_tb_alu__DOT__check_result__2__expected_result,
                                                 32,
                                                 vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                                    vlSelfRef.tb_alu__DOT__test_failed = 1U;
                                }
                                vlSelfRef.tb_alu__DOT__test_case 
                                    = ((IData)(1U) 
                                       + vlSelfRef.tb_alu__DOT__test_case);
                            }
                        } else {
                            __Vtask_tb_alu__DOT__check_result__3__expected_result = 0U;
                            co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                                 nullptr, 
                                                                 "testbench/tb_alu.v", 
                                                                 55);
                            vlSelfRef.__Vm_traceActivity[2U] = 1U;
                            if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                             != __Vtask_tb_alu__DOT__check_result__3__expected_result))) {
                                VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                             32,vlSelfRef.tb_alu__DOT__test_case,
                                             64,VL_TIME_UNITED_Q(1000),
                                             -9,32,
                                             vlSelfRef.tb_alu__DOT__a_i,
                                             32,vlSelfRef.tb_alu__DOT__b_i,
                                             6,(IData)(vlSelfRef.tb_alu__DOT__op_i),
                                             32,__Vtask_tb_alu__DOT__check_result__3__expected_result,
                                             32,vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                                vlSelfRef.tb_alu__DOT__test_failed = 1U;
                            }
                            vlSelfRef.tb_alu__DOT__test_case 
                                = ((IData)(1U) + vlSelfRef.tb_alu__DOT__test_case);
                        }
                    } else if ((4U == (7U & (IData)(vlSelfRef.tb_alu__DOT__op_i)))) {
                        __Vtask_tb_alu__DOT__check_result__4__expected_result 
                            = (vlSelfRef.tb_alu__DOT__a_i 
                               ^ vlSelfRef.tb_alu__DOT__b_i);
                        co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                             nullptr, 
                                                             "testbench/tb_alu.v", 
                                                             55);
                        vlSelfRef.__Vm_traceActivity[2U] = 1U;
                        if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                         != __Vtask_tb_alu__DOT__check_result__4__expected_result))) {
                            VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                         32,vlSelfRef.tb_alu__DOT__test_case,
                                         64,VL_TIME_UNITED_Q(1000),
                                         -9,32,vlSelfRef.tb_alu__DOT__a_i,
                                         32,vlSelfRef.tb_alu__DOT__b_i,
                                         6,(IData)(vlSelfRef.tb_alu__DOT__op_i),
                                         32,__Vtask_tb_alu__DOT__check_result__4__expected_result,
                                         32,vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                            vlSelfRef.tb_alu__DOT__test_failed = 1U;
                        }
                        vlSelfRef.tb_alu__DOT__test_case 
                            = ((IData)(1U) + vlSelfRef.tb_alu__DOT__test_case);
                    } else if ((6U == (7U & (IData)(vlSelfRef.tb_alu__DOT__op_i)))) {
                        __Vtask_tb_alu__DOT__check_result__5__expected_result 
                            = (vlSelfRef.tb_alu__DOT__a_i 
                               | vlSelfRef.tb_alu__DOT__b_i);
                        co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                             nullptr, 
                                                             "testbench/tb_alu.v", 
                                                             55);
                        vlSelfRef.__Vm_traceActivity[2U] = 1U;
                        if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                         != __Vtask_tb_alu__DOT__check_result__5__expected_result))) {
                            VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                         32,vlSelfRef.tb_alu__DOT__test_case,
                                         64,VL_TIME_UNITED_Q(1000),
                                         -9,32,vlSelfRef.tb_alu__DOT__a_i,
                                         32,vlSelfRef.tb_alu__DOT__b_i,
                                         6,(IData)(vlSelfRef.tb_alu__DOT__op_i),
                                         32,__Vtask_tb_alu__DOT__check_result__5__expected_result,
                                         32,vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                            vlSelfRef.tb_alu__DOT__test_failed = 1U;
                        }
                        vlSelfRef.tb_alu__DOT__test_case 
                            = ((IData)(1U) + vlSelfRef.tb_alu__DOT__test_case);
                    } else if ((7U == (7U & (IData)(vlSelfRef.tb_alu__DOT__op_i)))) {
                        __Vtask_tb_alu__DOT__check_result__6__expected_result 
                            = (vlSelfRef.tb_alu__DOT__a_i 
                               & vlSelfRef.tb_alu__DOT__b_i);
                        co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                             nullptr, 
                                                             "testbench/tb_alu.v", 
                                                             55);
                        vlSelfRef.__Vm_traceActivity[2U] = 1U;
                        if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                         != __Vtask_tb_alu__DOT__check_result__6__expected_result))) {
                            VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                         32,vlSelfRef.tb_alu__DOT__test_case,
                                         64,VL_TIME_UNITED_Q(1000),
                                         -9,32,vlSelfRef.tb_alu__DOT__a_i,
                                         32,vlSelfRef.tb_alu__DOT__b_i,
                                         6,(IData)(vlSelfRef.tb_alu__DOT__op_i),
                                         32,__Vtask_tb_alu__DOT__check_result__6__expected_result,
                                         32,vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                            vlSelfRef.tb_alu__DOT__test_failed = 1U;
                        }
                        vlSelfRef.tb_alu__DOT__test_case 
                            = ((IData)(1U) + vlSelfRef.tb_alu__DOT__test_case);
                    } else {
                        __Vtask_tb_alu__DOT__check_result__7__expected_result = 0U;
                        co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                             nullptr, 
                                                             "testbench/tb_alu.v", 
                                                             55);
                        vlSelfRef.__Vm_traceActivity[2U] = 1U;
                        if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                         != __Vtask_tb_alu__DOT__check_result__7__expected_result))) {
                            VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                         32,vlSelfRef.tb_alu__DOT__test_case,
                                         64,VL_TIME_UNITED_Q(1000),
                                         -9,32,vlSelfRef.tb_alu__DOT__a_i,
                                         32,vlSelfRef.tb_alu__DOT__b_i,
                                         6,(IData)(vlSelfRef.tb_alu__DOT__op_i),
                                         32,__Vtask_tb_alu__DOT__check_result__7__expected_result,
                                         32,vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                            vlSelfRef.tb_alu__DOT__test_failed = 1U;
                        }
                        vlSelfRef.tb_alu__DOT__test_case 
                            = ((IData)(1U) + vlSelfRef.tb_alu__DOT__test_case);
                    }
                } else if ((1U & (~ ((IData)(vlSelfRef.tb_alu__DOT__op_i) 
                                     >> 4U)))) {
                    __Vtask_tb_alu__DOT__check_result__8__expected_result 
                        = ((8U & (IData)(vlSelfRef.tb_alu__DOT__op_i))
                            ? (vlSelfRef.tb_alu__DOT__a_i 
                               - vlSelfRef.tb_alu__DOT__b_i)
                            : (vlSelfRef.tb_alu__DOT__a_i 
                               + vlSelfRef.tb_alu__DOT__b_i));
                    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                         nullptr, 
                                                         "testbench/tb_alu.v", 
                                                         55);
                    vlSelfRef.__Vm_traceActivity[2U] = 1U;
                    if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                     != __Vtask_tb_alu__DOT__check_result__8__expected_result))) {
                        VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                     32,vlSelfRef.tb_alu__DOT__test_case,
                                     64,VL_TIME_UNITED_Q(1000),
                                     -9,32,vlSelfRef.tb_alu__DOT__a_i,
                                     32,vlSelfRef.tb_alu__DOT__b_i,
                                     6,(IData)(vlSelfRef.tb_alu__DOT__op_i),
                                     32,__Vtask_tb_alu__DOT__check_result__8__expected_result,
                                     32,vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                        vlSelfRef.tb_alu__DOT__test_failed = 1U;
                    }
                    vlSelfRef.tb_alu__DOT__test_case 
                        = ((IData)(1U) + vlSelfRef.tb_alu__DOT__test_case);
                }
                vlSelfRef.tb_alu__DOT__op_low_b = 0x12U;
                vlSelfRef.tb_alu__DOT__b_i = (0x12U 
                                              | (0xffffffe0U 
                                                 & vlSelfRef.tb_alu__DOT__b_i));
                if ((0x20U & (IData)(vlSelfRef.tb_alu__DOT__op_i))) {
                    if ((0x10U & (IData)(vlSelfRef.tb_alu__DOT__op_i))) {
                        if ((1U == (7U & (IData)(vlSelfRef.tb_alu__DOT__op_i)))) {
                            __Vtask_tb_alu__DOT__check_result__0__expected_result 
                                = (vlSelfRef.tb_alu__DOT__a_i 
                                   << (0x1fU & vlSelfRef.tb_alu__DOT__b_i));
                            co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                                 nullptr, 
                                                                 "testbench/tb_alu.v", 
                                                                 55);
                            vlSelfRef.__Vm_traceActivity[2U] = 1U;
                            if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                             != __Vtask_tb_alu__DOT__check_result__0__expected_result))) {
                                VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                             32,vlSelfRef.tb_alu__DOT__test_case,
                                             64,VL_TIME_UNITED_Q(1000),
                                             -9,32,
                                             vlSelfRef.tb_alu__DOT__a_i,
                                             32,vlSelfRef.tb_alu__DOT__b_i,
                                             6,(IData)(vlSelfRef.tb_alu__DOT__op_i),
                                             32,__Vtask_tb_alu__DOT__check_result__0__expected_result,
                                             32,vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                                vlSelfRef.tb_alu__DOT__test_failed = 1U;
                            }
                            vlSelfRef.tb_alu__DOT__test_case 
                                = ((IData)(1U) + vlSelfRef.tb_alu__DOT__test_case);
                        } else if ((5U == (7U & (IData)(vlSelfRef.tb_alu__DOT__op_i)))) {
                            if ((8U & (IData)(vlSelfRef.tb_alu__DOT__op_i))) {
                                __Vtask_tb_alu__DOT__check_result__1__expected_result 
                                    = VL_SHIFTRS_III(32,32,5, vlSelfRef.tb_alu__DOT__a_i, 
                                                     (0x1fU 
                                                      & vlSelfRef.tb_alu__DOT__b_i));
                                co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                                     nullptr, 
                                                                     "testbench/tb_alu.v", 
                                                                     55);
                                vlSelfRef.__Vm_traceActivity[2U] = 1U;
                                if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                                 != __Vtask_tb_alu__DOT__check_result__1__expected_result))) {
                                    VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                                 32,
                                                 vlSelfRef.tb_alu__DOT__test_case,
                                                 64,
                                                 VL_TIME_UNITED_Q(1000),
                                                 -9,
                                                 32,
                                                 vlSelfRef.tb_alu__DOT__a_i,
                                                 32,
                                                 vlSelfRef.tb_alu__DOT__b_i,
                                                 6,
                                                 (IData)(vlSelfRef.tb_alu__DOT__op_i),
                                                 32,
                                                 __Vtask_tb_alu__DOT__check_result__1__expected_result,
                                                 32,
                                                 vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                                    vlSelfRef.tb_alu__DOT__test_failed = 1U;
                                }
                                vlSelfRef.tb_alu__DOT__test_case 
                                    = ((IData)(1U) 
                                       + vlSelfRef.tb_alu__DOT__test_case);
                            } else {
                                __Vtask_tb_alu__DOT__check_result__2__expected_result 
                                    = (vlSelfRef.tb_alu__DOT__a_i 
                                       >> (0x1fU & vlSelfRef.tb_alu__DOT__b_i));
                                co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                                     nullptr, 
                                                                     "testbench/tb_alu.v", 
                                                                     55);
                                vlSelfRef.__Vm_traceActivity[2U] = 1U;
                                if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                                 != __Vtask_tb_alu__DOT__check_result__2__expected_result))) {
                                    VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                                 32,
                                                 vlSelfRef.tb_alu__DOT__test_case,
                                                 64,
                                                 VL_TIME_UNITED_Q(1000),
                                                 -9,
                                                 32,
                                                 vlSelfRef.tb_alu__DOT__a_i,
                                                 32,
                                                 vlSelfRef.tb_alu__DOT__b_i,
                                                 6,
                                                 (IData)(vlSelfRef.tb_alu__DOT__op_i),
                                                 32,
                                                 __Vtask_tb_alu__DOT__check_result__2__expected_result,
                                                 32,
                                                 vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                                    vlSelfRef.tb_alu__DOT__test_failed = 1U;
                                }
                                vlSelfRef.tb_alu__DOT__test_case 
                                    = ((IData)(1U) 
                                       + vlSelfRef.tb_alu__DOT__test_case);
                            }
                        } else {
                            __Vtask_tb_alu__DOT__check_result__3__expected_result = 0U;
                            co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                                 nullptr, 
                                                                 "testbench/tb_alu.v", 
                                                                 55);
                            vlSelfRef.__Vm_traceActivity[2U] = 1U;
                            if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                             != __Vtask_tb_alu__DOT__check_result__3__expected_result))) {
                                VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                             32,vlSelfRef.tb_alu__DOT__test_case,
                                             64,VL_TIME_UNITED_Q(1000),
                                             -9,32,
                                             vlSelfRef.tb_alu__DOT__a_i,
                                             32,vlSelfRef.tb_alu__DOT__b_i,
                                             6,(IData)(vlSelfRef.tb_alu__DOT__op_i),
                                             32,__Vtask_tb_alu__DOT__check_result__3__expected_result,
                                             32,vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                                vlSelfRef.tb_alu__DOT__test_failed = 1U;
                            }
                            vlSelfRef.tb_alu__DOT__test_case 
                                = ((IData)(1U) + vlSelfRef.tb_alu__DOT__test_case);
                        }
                    } else if ((4U == (7U & (IData)(vlSelfRef.tb_alu__DOT__op_i)))) {
                        __Vtask_tb_alu__DOT__check_result__4__expected_result 
                            = (vlSelfRef.tb_alu__DOT__a_i 
                               ^ vlSelfRef.tb_alu__DOT__b_i);
                        co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                             nullptr, 
                                                             "testbench/tb_alu.v", 
                                                             55);
                        vlSelfRef.__Vm_traceActivity[2U] = 1U;
                        if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                         != __Vtask_tb_alu__DOT__check_result__4__expected_result))) {
                            VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                         32,vlSelfRef.tb_alu__DOT__test_case,
                                         64,VL_TIME_UNITED_Q(1000),
                                         -9,32,vlSelfRef.tb_alu__DOT__a_i,
                                         32,vlSelfRef.tb_alu__DOT__b_i,
                                         6,(IData)(vlSelfRef.tb_alu__DOT__op_i),
                                         32,__Vtask_tb_alu__DOT__check_result__4__expected_result,
                                         32,vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                            vlSelfRef.tb_alu__DOT__test_failed = 1U;
                        }
                        vlSelfRef.tb_alu__DOT__test_case 
                            = ((IData)(1U) + vlSelfRef.tb_alu__DOT__test_case);
                    } else if ((6U == (7U & (IData)(vlSelfRef.tb_alu__DOT__op_i)))) {
                        __Vtask_tb_alu__DOT__check_result__5__expected_result 
                            = (vlSelfRef.tb_alu__DOT__a_i 
                               | vlSelfRef.tb_alu__DOT__b_i);
                        co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                             nullptr, 
                                                             "testbench/tb_alu.v", 
                                                             55);
                        vlSelfRef.__Vm_traceActivity[2U] = 1U;
                        if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                         != __Vtask_tb_alu__DOT__check_result__5__expected_result))) {
                            VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                         32,vlSelfRef.tb_alu__DOT__test_case,
                                         64,VL_TIME_UNITED_Q(1000),
                                         -9,32,vlSelfRef.tb_alu__DOT__a_i,
                                         32,vlSelfRef.tb_alu__DOT__b_i,
                                         6,(IData)(vlSelfRef.tb_alu__DOT__op_i),
                                         32,__Vtask_tb_alu__DOT__check_result__5__expected_result,
                                         32,vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                            vlSelfRef.tb_alu__DOT__test_failed = 1U;
                        }
                        vlSelfRef.tb_alu__DOT__test_case 
                            = ((IData)(1U) + vlSelfRef.tb_alu__DOT__test_case);
                    } else if ((7U == (7U & (IData)(vlSelfRef.tb_alu__DOT__op_i)))) {
                        __Vtask_tb_alu__DOT__check_result__6__expected_result 
                            = (vlSelfRef.tb_alu__DOT__a_i 
                               & vlSelfRef.tb_alu__DOT__b_i);
                        co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                             nullptr, 
                                                             "testbench/tb_alu.v", 
                                                             55);
                        vlSelfRef.__Vm_traceActivity[2U] = 1U;
                        if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                         != __Vtask_tb_alu__DOT__check_result__6__expected_result))) {
                            VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                         32,vlSelfRef.tb_alu__DOT__test_case,
                                         64,VL_TIME_UNITED_Q(1000),
                                         -9,32,vlSelfRef.tb_alu__DOT__a_i,
                                         32,vlSelfRef.tb_alu__DOT__b_i,
                                         6,(IData)(vlSelfRef.tb_alu__DOT__op_i),
                                         32,__Vtask_tb_alu__DOT__check_result__6__expected_result,
                                         32,vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                            vlSelfRef.tb_alu__DOT__test_failed = 1U;
                        }
                        vlSelfRef.tb_alu__DOT__test_case 
                            = ((IData)(1U) + vlSelfRef.tb_alu__DOT__test_case);
                    } else {
                        __Vtask_tb_alu__DOT__check_result__7__expected_result = 0U;
                        co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                             nullptr, 
                                                             "testbench/tb_alu.v", 
                                                             55);
                        vlSelfRef.__Vm_traceActivity[2U] = 1U;
                        if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                         != __Vtask_tb_alu__DOT__check_result__7__expected_result))) {
                            VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                         32,vlSelfRef.tb_alu__DOT__test_case,
                                         64,VL_TIME_UNITED_Q(1000),
                                         -9,32,vlSelfRef.tb_alu__DOT__a_i,
                                         32,vlSelfRef.tb_alu__DOT__b_i,
                                         6,(IData)(vlSelfRef.tb_alu__DOT__op_i),
                                         32,__Vtask_tb_alu__DOT__check_result__7__expected_result,
                                         32,vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                            vlSelfRef.tb_alu__DOT__test_failed = 1U;
                        }
                        vlSelfRef.tb_alu__DOT__test_case 
                            = ((IData)(1U) + vlSelfRef.tb_alu__DOT__test_case);
                    }
                } else if ((1U & (~ ((IData)(vlSelfRef.tb_alu__DOT__op_i) 
                                     >> 4U)))) {
                    __Vtask_tb_alu__DOT__check_result__8__expected_result 
                        = ((8U & (IData)(vlSelfRef.tb_alu__DOT__op_i))
                            ? (vlSelfRef.tb_alu__DOT__a_i 
                               - vlSelfRef.tb_alu__DOT__b_i)
                            : (vlSelfRef.tb_alu__DOT__a_i 
                               + vlSelfRef.tb_alu__DOT__b_i));
                    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                         nullptr, 
                                                         "testbench/tb_alu.v", 
                                                         55);
                    vlSelfRef.__Vm_traceActivity[2U] = 1U;
                    if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                     != __Vtask_tb_alu__DOT__check_result__8__expected_result))) {
                        VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                     32,vlSelfRef.tb_alu__DOT__test_case,
                                     64,VL_TIME_UNITED_Q(1000),
                                     -9,32,vlSelfRef.tb_alu__DOT__a_i,
                                     32,vlSelfRef.tb_alu__DOT__b_i,
                                     6,(IData)(vlSelfRef.tb_alu__DOT__op_i),
                                     32,__Vtask_tb_alu__DOT__check_result__8__expected_result,
                                     32,vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                        vlSelfRef.tb_alu__DOT__test_failed = 1U;
                    }
                    vlSelfRef.tb_alu__DOT__test_case 
                        = ((IData)(1U) + vlSelfRef.tb_alu__DOT__test_case);
                }
                vlSelfRef.tb_alu__DOT__op_low_b = 0x13U;
                vlSelfRef.tb_alu__DOT__b_i = (0x13U 
                                              | (0xffffffe0U 
                                                 & vlSelfRef.tb_alu__DOT__b_i));
                if ((0x20U & (IData)(vlSelfRef.tb_alu__DOT__op_i))) {
                    if ((0x10U & (IData)(vlSelfRef.tb_alu__DOT__op_i))) {
                        if ((1U == (7U & (IData)(vlSelfRef.tb_alu__DOT__op_i)))) {
                            __Vtask_tb_alu__DOT__check_result__0__expected_result 
                                = (vlSelfRef.tb_alu__DOT__a_i 
                                   << (0x1fU & vlSelfRef.tb_alu__DOT__b_i));
                            co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                                 nullptr, 
                                                                 "testbench/tb_alu.v", 
                                                                 55);
                            vlSelfRef.__Vm_traceActivity[2U] = 1U;
                            if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                             != __Vtask_tb_alu__DOT__check_result__0__expected_result))) {
                                VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                             32,vlSelfRef.tb_alu__DOT__test_case,
                                             64,VL_TIME_UNITED_Q(1000),
                                             -9,32,
                                             vlSelfRef.tb_alu__DOT__a_i,
                                             32,vlSelfRef.tb_alu__DOT__b_i,
                                             6,(IData)(vlSelfRef.tb_alu__DOT__op_i),
                                             32,__Vtask_tb_alu__DOT__check_result__0__expected_result,
                                             32,vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                                vlSelfRef.tb_alu__DOT__test_failed = 1U;
                            }
                            vlSelfRef.tb_alu__DOT__test_case 
                                = ((IData)(1U) + vlSelfRef.tb_alu__DOT__test_case);
                        } else if ((5U == (7U & (IData)(vlSelfRef.tb_alu__DOT__op_i)))) {
                            if ((8U & (IData)(vlSelfRef.tb_alu__DOT__op_i))) {
                                __Vtask_tb_alu__DOT__check_result__1__expected_result 
                                    = VL_SHIFTRS_III(32,32,5, vlSelfRef.tb_alu__DOT__a_i, 
                                                     (0x1fU 
                                                      & vlSelfRef.tb_alu__DOT__b_i));
                                co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                                     nullptr, 
                                                                     "testbench/tb_alu.v", 
                                                                     55);
                                vlSelfRef.__Vm_traceActivity[2U] = 1U;
                                if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                                 != __Vtask_tb_alu__DOT__check_result__1__expected_result))) {
                                    VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                                 32,
                                                 vlSelfRef.tb_alu__DOT__test_case,
                                                 64,
                                                 VL_TIME_UNITED_Q(1000),
                                                 -9,
                                                 32,
                                                 vlSelfRef.tb_alu__DOT__a_i,
                                                 32,
                                                 vlSelfRef.tb_alu__DOT__b_i,
                                                 6,
                                                 (IData)(vlSelfRef.tb_alu__DOT__op_i),
                                                 32,
                                                 __Vtask_tb_alu__DOT__check_result__1__expected_result,
                                                 32,
                                                 vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                                    vlSelfRef.tb_alu__DOT__test_failed = 1U;
                                }
                                vlSelfRef.tb_alu__DOT__test_case 
                                    = ((IData)(1U) 
                                       + vlSelfRef.tb_alu__DOT__test_case);
                            } else {
                                __Vtask_tb_alu__DOT__check_result__2__expected_result 
                                    = (vlSelfRef.tb_alu__DOT__a_i 
                                       >> (0x1fU & vlSelfRef.tb_alu__DOT__b_i));
                                co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                                     nullptr, 
                                                                     "testbench/tb_alu.v", 
                                                                     55);
                                vlSelfRef.__Vm_traceActivity[2U] = 1U;
                                if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                                 != __Vtask_tb_alu__DOT__check_result__2__expected_result))) {
                                    VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                                 32,
                                                 vlSelfRef.tb_alu__DOT__test_case,
                                                 64,
                                                 VL_TIME_UNITED_Q(1000),
                                                 -9,
                                                 32,
                                                 vlSelfRef.tb_alu__DOT__a_i,
                                                 32,
                                                 vlSelfRef.tb_alu__DOT__b_i,
                                                 6,
                                                 (IData)(vlSelfRef.tb_alu__DOT__op_i),
                                                 32,
                                                 __Vtask_tb_alu__DOT__check_result__2__expected_result,
                                                 32,
                                                 vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                                    vlSelfRef.tb_alu__DOT__test_failed = 1U;
                                }
                                vlSelfRef.tb_alu__DOT__test_case 
                                    = ((IData)(1U) 
                                       + vlSelfRef.tb_alu__DOT__test_case);
                            }
                        } else {
                            __Vtask_tb_alu__DOT__check_result__3__expected_result = 0U;
                            co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                                 nullptr, 
                                                                 "testbench/tb_alu.v", 
                                                                 55);
                            vlSelfRef.__Vm_traceActivity[2U] = 1U;
                            if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                             != __Vtask_tb_alu__DOT__check_result__3__expected_result))) {
                                VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                             32,vlSelfRef.tb_alu__DOT__test_case,
                                             64,VL_TIME_UNITED_Q(1000),
                                             -9,32,
                                             vlSelfRef.tb_alu__DOT__a_i,
                                             32,vlSelfRef.tb_alu__DOT__b_i,
                                             6,(IData)(vlSelfRef.tb_alu__DOT__op_i),
                                             32,__Vtask_tb_alu__DOT__check_result__3__expected_result,
                                             32,vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                                vlSelfRef.tb_alu__DOT__test_failed = 1U;
                            }
                            vlSelfRef.tb_alu__DOT__test_case 
                                = ((IData)(1U) + vlSelfRef.tb_alu__DOT__test_case);
                        }
                    } else if ((4U == (7U & (IData)(vlSelfRef.tb_alu__DOT__op_i)))) {
                        __Vtask_tb_alu__DOT__check_result__4__expected_result 
                            = (vlSelfRef.tb_alu__DOT__a_i 
                               ^ vlSelfRef.tb_alu__DOT__b_i);
                        co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                             nullptr, 
                                                             "testbench/tb_alu.v", 
                                                             55);
                        vlSelfRef.__Vm_traceActivity[2U] = 1U;
                        if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                         != __Vtask_tb_alu__DOT__check_result__4__expected_result))) {
                            VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                         32,vlSelfRef.tb_alu__DOT__test_case,
                                         64,VL_TIME_UNITED_Q(1000),
                                         -9,32,vlSelfRef.tb_alu__DOT__a_i,
                                         32,vlSelfRef.tb_alu__DOT__b_i,
                                         6,(IData)(vlSelfRef.tb_alu__DOT__op_i),
                                         32,__Vtask_tb_alu__DOT__check_result__4__expected_result,
                                         32,vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                            vlSelfRef.tb_alu__DOT__test_failed = 1U;
                        }
                        vlSelfRef.tb_alu__DOT__test_case 
                            = ((IData)(1U) + vlSelfRef.tb_alu__DOT__test_case);
                    } else if ((6U == (7U & (IData)(vlSelfRef.tb_alu__DOT__op_i)))) {
                        __Vtask_tb_alu__DOT__check_result__5__expected_result 
                            = (vlSelfRef.tb_alu__DOT__a_i 
                               | vlSelfRef.tb_alu__DOT__b_i);
                        co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                             nullptr, 
                                                             "testbench/tb_alu.v", 
                                                             55);
                        vlSelfRef.__Vm_traceActivity[2U] = 1U;
                        if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                         != __Vtask_tb_alu__DOT__check_result__5__expected_result))) {
                            VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                         32,vlSelfRef.tb_alu__DOT__test_case,
                                         64,VL_TIME_UNITED_Q(1000),
                                         -9,32,vlSelfRef.tb_alu__DOT__a_i,
                                         32,vlSelfRef.tb_alu__DOT__b_i,
                                         6,(IData)(vlSelfRef.tb_alu__DOT__op_i),
                                         32,__Vtask_tb_alu__DOT__check_result__5__expected_result,
                                         32,vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                            vlSelfRef.tb_alu__DOT__test_failed = 1U;
                        }
                        vlSelfRef.tb_alu__DOT__test_case 
                            = ((IData)(1U) + vlSelfRef.tb_alu__DOT__test_case);
                    } else if ((7U == (7U & (IData)(vlSelfRef.tb_alu__DOT__op_i)))) {
                        __Vtask_tb_alu__DOT__check_result__6__expected_result 
                            = (vlSelfRef.tb_alu__DOT__a_i 
                               & vlSelfRef.tb_alu__DOT__b_i);
                        co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                             nullptr, 
                                                             "testbench/tb_alu.v", 
                                                             55);
                        vlSelfRef.__Vm_traceActivity[2U] = 1U;
                        if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                         != __Vtask_tb_alu__DOT__check_result__6__expected_result))) {
                            VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                         32,vlSelfRef.tb_alu__DOT__test_case,
                                         64,VL_TIME_UNITED_Q(1000),
                                         -9,32,vlSelfRef.tb_alu__DOT__a_i,
                                         32,vlSelfRef.tb_alu__DOT__b_i,
                                         6,(IData)(vlSelfRef.tb_alu__DOT__op_i),
                                         32,__Vtask_tb_alu__DOT__check_result__6__expected_result,
                                         32,vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                            vlSelfRef.tb_alu__DOT__test_failed = 1U;
                        }
                        vlSelfRef.tb_alu__DOT__test_case 
                            = ((IData)(1U) + vlSelfRef.tb_alu__DOT__test_case);
                    } else {
                        __Vtask_tb_alu__DOT__check_result__7__expected_result = 0U;
                        co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                             nullptr, 
                                                             "testbench/tb_alu.v", 
                                                             55);
                        vlSelfRef.__Vm_traceActivity[2U] = 1U;
                        if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                         != __Vtask_tb_alu__DOT__check_result__7__expected_result))) {
                            VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                         32,vlSelfRef.tb_alu__DOT__test_case,
                                         64,VL_TIME_UNITED_Q(1000),
                                         -9,32,vlSelfRef.tb_alu__DOT__a_i,
                                         32,vlSelfRef.tb_alu__DOT__b_i,
                                         6,(IData)(vlSelfRef.tb_alu__DOT__op_i),
                                         32,__Vtask_tb_alu__DOT__check_result__7__expected_result,
                                         32,vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                            vlSelfRef.tb_alu__DOT__test_failed = 1U;
                        }
                        vlSelfRef.tb_alu__DOT__test_case 
                            = ((IData)(1U) + vlSelfRef.tb_alu__DOT__test_case);
                    }
                } else if ((1U & (~ ((IData)(vlSelfRef.tb_alu__DOT__op_i) 
                                     >> 4U)))) {
                    __Vtask_tb_alu__DOT__check_result__8__expected_result 
                        = ((8U & (IData)(vlSelfRef.tb_alu__DOT__op_i))
                            ? (vlSelfRef.tb_alu__DOT__a_i 
                               - vlSelfRef.tb_alu__DOT__b_i)
                            : (vlSelfRef.tb_alu__DOT__a_i 
                               + vlSelfRef.tb_alu__DOT__b_i));
                    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                         nullptr, 
                                                         "testbench/tb_alu.v", 
                                                         55);
                    vlSelfRef.__Vm_traceActivity[2U] = 1U;
                    if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                     != __Vtask_tb_alu__DOT__check_result__8__expected_result))) {
                        VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                     32,vlSelfRef.tb_alu__DOT__test_case,
                                     64,VL_TIME_UNITED_Q(1000),
                                     -9,32,vlSelfRef.tb_alu__DOT__a_i,
                                     32,vlSelfRef.tb_alu__DOT__b_i,
                                     6,(IData)(vlSelfRef.tb_alu__DOT__op_i),
                                     32,__Vtask_tb_alu__DOT__check_result__8__expected_result,
                                     32,vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                        vlSelfRef.tb_alu__DOT__test_failed = 1U;
                    }
                    vlSelfRef.tb_alu__DOT__test_case 
                        = ((IData)(1U) + vlSelfRef.tb_alu__DOT__test_case);
                }
                vlSelfRef.tb_alu__DOT__op_low_b = 0x14U;
                vlSelfRef.tb_alu__DOT__b_i = (0x14U 
                                              | (0xffffffe0U 
                                                 & vlSelfRef.tb_alu__DOT__b_i));
                if ((0x20U & (IData)(vlSelfRef.tb_alu__DOT__op_i))) {
                    if ((0x10U & (IData)(vlSelfRef.tb_alu__DOT__op_i))) {
                        if ((1U == (7U & (IData)(vlSelfRef.tb_alu__DOT__op_i)))) {
                            __Vtask_tb_alu__DOT__check_result__0__expected_result 
                                = (vlSelfRef.tb_alu__DOT__a_i 
                                   << (0x1fU & vlSelfRef.tb_alu__DOT__b_i));
                            co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                                 nullptr, 
                                                                 "testbench/tb_alu.v", 
                                                                 55);
                            vlSelfRef.__Vm_traceActivity[2U] = 1U;
                            if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                             != __Vtask_tb_alu__DOT__check_result__0__expected_result))) {
                                VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                             32,vlSelfRef.tb_alu__DOT__test_case,
                                             64,VL_TIME_UNITED_Q(1000),
                                             -9,32,
                                             vlSelfRef.tb_alu__DOT__a_i,
                                             32,vlSelfRef.tb_alu__DOT__b_i,
                                             6,(IData)(vlSelfRef.tb_alu__DOT__op_i),
                                             32,__Vtask_tb_alu__DOT__check_result__0__expected_result,
                                             32,vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                                vlSelfRef.tb_alu__DOT__test_failed = 1U;
                            }
                            vlSelfRef.tb_alu__DOT__test_case 
                                = ((IData)(1U) + vlSelfRef.tb_alu__DOT__test_case);
                        } else if ((5U == (7U & (IData)(vlSelfRef.tb_alu__DOT__op_i)))) {
                            if ((8U & (IData)(vlSelfRef.tb_alu__DOT__op_i))) {
                                __Vtask_tb_alu__DOT__check_result__1__expected_result 
                                    = VL_SHIFTRS_III(32,32,5, vlSelfRef.tb_alu__DOT__a_i, 
                                                     (0x1fU 
                                                      & vlSelfRef.tb_alu__DOT__b_i));
                                co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                                     nullptr, 
                                                                     "testbench/tb_alu.v", 
                                                                     55);
                                vlSelfRef.__Vm_traceActivity[2U] = 1U;
                                if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                                 != __Vtask_tb_alu__DOT__check_result__1__expected_result))) {
                                    VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                                 32,
                                                 vlSelfRef.tb_alu__DOT__test_case,
                                                 64,
                                                 VL_TIME_UNITED_Q(1000),
                                                 -9,
                                                 32,
                                                 vlSelfRef.tb_alu__DOT__a_i,
                                                 32,
                                                 vlSelfRef.tb_alu__DOT__b_i,
                                                 6,
                                                 (IData)(vlSelfRef.tb_alu__DOT__op_i),
                                                 32,
                                                 __Vtask_tb_alu__DOT__check_result__1__expected_result,
                                                 32,
                                                 vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                                    vlSelfRef.tb_alu__DOT__test_failed = 1U;
                                }
                                vlSelfRef.tb_alu__DOT__test_case 
                                    = ((IData)(1U) 
                                       + vlSelfRef.tb_alu__DOT__test_case);
                            } else {
                                __Vtask_tb_alu__DOT__check_result__2__expected_result 
                                    = (vlSelfRef.tb_alu__DOT__a_i 
                                       >> (0x1fU & vlSelfRef.tb_alu__DOT__b_i));
                                co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                                     nullptr, 
                                                                     "testbench/tb_alu.v", 
                                                                     55);
                                vlSelfRef.__Vm_traceActivity[2U] = 1U;
                                if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                                 != __Vtask_tb_alu__DOT__check_result__2__expected_result))) {
                                    VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                                 32,
                                                 vlSelfRef.tb_alu__DOT__test_case,
                                                 64,
                                                 VL_TIME_UNITED_Q(1000),
                                                 -9,
                                                 32,
                                                 vlSelfRef.tb_alu__DOT__a_i,
                                                 32,
                                                 vlSelfRef.tb_alu__DOT__b_i,
                                                 6,
                                                 (IData)(vlSelfRef.tb_alu__DOT__op_i),
                                                 32,
                                                 __Vtask_tb_alu__DOT__check_result__2__expected_result,
                                                 32,
                                                 vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                                    vlSelfRef.tb_alu__DOT__test_failed = 1U;
                                }
                                vlSelfRef.tb_alu__DOT__test_case 
                                    = ((IData)(1U) 
                                       + vlSelfRef.tb_alu__DOT__test_case);
                            }
                        } else {
                            __Vtask_tb_alu__DOT__check_result__3__expected_result = 0U;
                            co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                                 nullptr, 
                                                                 "testbench/tb_alu.v", 
                                                                 55);
                            vlSelfRef.__Vm_traceActivity[2U] = 1U;
                            if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                             != __Vtask_tb_alu__DOT__check_result__3__expected_result))) {
                                VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                             32,vlSelfRef.tb_alu__DOT__test_case,
                                             64,VL_TIME_UNITED_Q(1000),
                                             -9,32,
                                             vlSelfRef.tb_alu__DOT__a_i,
                                             32,vlSelfRef.tb_alu__DOT__b_i,
                                             6,(IData)(vlSelfRef.tb_alu__DOT__op_i),
                                             32,__Vtask_tb_alu__DOT__check_result__3__expected_result,
                                             32,vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                                vlSelfRef.tb_alu__DOT__test_failed = 1U;
                            }
                            vlSelfRef.tb_alu__DOT__test_case 
                                = ((IData)(1U) + vlSelfRef.tb_alu__DOT__test_case);
                        }
                    } else if ((4U == (7U & (IData)(vlSelfRef.tb_alu__DOT__op_i)))) {
                        __Vtask_tb_alu__DOT__check_result__4__expected_result 
                            = (vlSelfRef.tb_alu__DOT__a_i 
                               ^ vlSelfRef.tb_alu__DOT__b_i);
                        co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                             nullptr, 
                                                             "testbench/tb_alu.v", 
                                                             55);
                        vlSelfRef.__Vm_traceActivity[2U] = 1U;
                        if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                         != __Vtask_tb_alu__DOT__check_result__4__expected_result))) {
                            VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                         32,vlSelfRef.tb_alu__DOT__test_case,
                                         64,VL_TIME_UNITED_Q(1000),
                                         -9,32,vlSelfRef.tb_alu__DOT__a_i,
                                         32,vlSelfRef.tb_alu__DOT__b_i,
                                         6,(IData)(vlSelfRef.tb_alu__DOT__op_i),
                                         32,__Vtask_tb_alu__DOT__check_result__4__expected_result,
                                         32,vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                            vlSelfRef.tb_alu__DOT__test_failed = 1U;
                        }
                        vlSelfRef.tb_alu__DOT__test_case 
                            = ((IData)(1U) + vlSelfRef.tb_alu__DOT__test_case);
                    } else if ((6U == (7U & (IData)(vlSelfRef.tb_alu__DOT__op_i)))) {
                        __Vtask_tb_alu__DOT__check_result__5__expected_result 
                            = (vlSelfRef.tb_alu__DOT__a_i 
                               | vlSelfRef.tb_alu__DOT__b_i);
                        co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                             nullptr, 
                                                             "testbench/tb_alu.v", 
                                                             55);
                        vlSelfRef.__Vm_traceActivity[2U] = 1U;
                        if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                         != __Vtask_tb_alu__DOT__check_result__5__expected_result))) {
                            VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                         32,vlSelfRef.tb_alu__DOT__test_case,
                                         64,VL_TIME_UNITED_Q(1000),
                                         -9,32,vlSelfRef.tb_alu__DOT__a_i,
                                         32,vlSelfRef.tb_alu__DOT__b_i,
                                         6,(IData)(vlSelfRef.tb_alu__DOT__op_i),
                                         32,__Vtask_tb_alu__DOT__check_result__5__expected_result,
                                         32,vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                            vlSelfRef.tb_alu__DOT__test_failed = 1U;
                        }
                        vlSelfRef.tb_alu__DOT__test_case 
                            = ((IData)(1U) + vlSelfRef.tb_alu__DOT__test_case);
                    } else if ((7U == (7U & (IData)(vlSelfRef.tb_alu__DOT__op_i)))) {
                        __Vtask_tb_alu__DOT__check_result__6__expected_result 
                            = (vlSelfRef.tb_alu__DOT__a_i 
                               & vlSelfRef.tb_alu__DOT__b_i);
                        co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                             nullptr, 
                                                             "testbench/tb_alu.v", 
                                                             55);
                        vlSelfRef.__Vm_traceActivity[2U] = 1U;
                        if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                         != __Vtask_tb_alu__DOT__check_result__6__expected_result))) {
                            VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                         32,vlSelfRef.tb_alu__DOT__test_case,
                                         64,VL_TIME_UNITED_Q(1000),
                                         -9,32,vlSelfRef.tb_alu__DOT__a_i,
                                         32,vlSelfRef.tb_alu__DOT__b_i,
                                         6,(IData)(vlSelfRef.tb_alu__DOT__op_i),
                                         32,__Vtask_tb_alu__DOT__check_result__6__expected_result,
                                         32,vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                            vlSelfRef.tb_alu__DOT__test_failed = 1U;
                        }
                        vlSelfRef.tb_alu__DOT__test_case 
                            = ((IData)(1U) + vlSelfRef.tb_alu__DOT__test_case);
                    } else {
                        __Vtask_tb_alu__DOT__check_result__7__expected_result = 0U;
                        co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                             nullptr, 
                                                             "testbench/tb_alu.v", 
                                                             55);
                        vlSelfRef.__Vm_traceActivity[2U] = 1U;
                        if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                         != __Vtask_tb_alu__DOT__check_result__7__expected_result))) {
                            VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                         32,vlSelfRef.tb_alu__DOT__test_case,
                                         64,VL_TIME_UNITED_Q(1000),
                                         -9,32,vlSelfRef.tb_alu__DOT__a_i,
                                         32,vlSelfRef.tb_alu__DOT__b_i,
                                         6,(IData)(vlSelfRef.tb_alu__DOT__op_i),
                                         32,__Vtask_tb_alu__DOT__check_result__7__expected_result,
                                         32,vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                            vlSelfRef.tb_alu__DOT__test_failed = 1U;
                        }
                        vlSelfRef.tb_alu__DOT__test_case 
                            = ((IData)(1U) + vlSelfRef.tb_alu__DOT__test_case);
                    }
                } else if ((1U & (~ ((IData)(vlSelfRef.tb_alu__DOT__op_i) 
                                     >> 4U)))) {
                    __Vtask_tb_alu__DOT__check_result__8__expected_result 
                        = ((8U & (IData)(vlSelfRef.tb_alu__DOT__op_i))
                            ? (vlSelfRef.tb_alu__DOT__a_i 
                               - vlSelfRef.tb_alu__DOT__b_i)
                            : (vlSelfRef.tb_alu__DOT__a_i 
                               + vlSelfRef.tb_alu__DOT__b_i));
                    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                         nullptr, 
                                                         "testbench/tb_alu.v", 
                                                         55);
                    vlSelfRef.__Vm_traceActivity[2U] = 1U;
                    if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                     != __Vtask_tb_alu__DOT__check_result__8__expected_result))) {
                        VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                     32,vlSelfRef.tb_alu__DOT__test_case,
                                     64,VL_TIME_UNITED_Q(1000),
                                     -9,32,vlSelfRef.tb_alu__DOT__a_i,
                                     32,vlSelfRef.tb_alu__DOT__b_i,
                                     6,(IData)(vlSelfRef.tb_alu__DOT__op_i),
                                     32,__Vtask_tb_alu__DOT__check_result__8__expected_result,
                                     32,vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                        vlSelfRef.tb_alu__DOT__test_failed = 1U;
                    }
                    vlSelfRef.tb_alu__DOT__test_case 
                        = ((IData)(1U) + vlSelfRef.tb_alu__DOT__test_case);
                }
                vlSelfRef.tb_alu__DOT__op_low_b = 0x15U;
                vlSelfRef.tb_alu__DOT__b_i = (0x15U 
                                              | (0xffffffe0U 
                                                 & vlSelfRef.tb_alu__DOT__b_i));
                if ((0x20U & (IData)(vlSelfRef.tb_alu__DOT__op_i))) {
                    if ((0x10U & (IData)(vlSelfRef.tb_alu__DOT__op_i))) {
                        if ((1U == (7U & (IData)(vlSelfRef.tb_alu__DOT__op_i)))) {
                            __Vtask_tb_alu__DOT__check_result__0__expected_result 
                                = (vlSelfRef.tb_alu__DOT__a_i 
                                   << (0x1fU & vlSelfRef.tb_alu__DOT__b_i));
                            co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                                 nullptr, 
                                                                 "testbench/tb_alu.v", 
                                                                 55);
                            vlSelfRef.__Vm_traceActivity[2U] = 1U;
                            if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                             != __Vtask_tb_alu__DOT__check_result__0__expected_result))) {
                                VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                             32,vlSelfRef.tb_alu__DOT__test_case,
                                             64,VL_TIME_UNITED_Q(1000),
                                             -9,32,
                                             vlSelfRef.tb_alu__DOT__a_i,
                                             32,vlSelfRef.tb_alu__DOT__b_i,
                                             6,(IData)(vlSelfRef.tb_alu__DOT__op_i),
                                             32,__Vtask_tb_alu__DOT__check_result__0__expected_result,
                                             32,vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                                vlSelfRef.tb_alu__DOT__test_failed = 1U;
                            }
                            vlSelfRef.tb_alu__DOT__test_case 
                                = ((IData)(1U) + vlSelfRef.tb_alu__DOT__test_case);
                        } else if ((5U == (7U & (IData)(vlSelfRef.tb_alu__DOT__op_i)))) {
                            if ((8U & (IData)(vlSelfRef.tb_alu__DOT__op_i))) {
                                __Vtask_tb_alu__DOT__check_result__1__expected_result 
                                    = VL_SHIFTRS_III(32,32,5, vlSelfRef.tb_alu__DOT__a_i, 
                                                     (0x1fU 
                                                      & vlSelfRef.tb_alu__DOT__b_i));
                                co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                                     nullptr, 
                                                                     "testbench/tb_alu.v", 
                                                                     55);
                                vlSelfRef.__Vm_traceActivity[2U] = 1U;
                                if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                                 != __Vtask_tb_alu__DOT__check_result__1__expected_result))) {
                                    VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                                 32,
                                                 vlSelfRef.tb_alu__DOT__test_case,
                                                 64,
                                                 VL_TIME_UNITED_Q(1000),
                                                 -9,
                                                 32,
                                                 vlSelfRef.tb_alu__DOT__a_i,
                                                 32,
                                                 vlSelfRef.tb_alu__DOT__b_i,
                                                 6,
                                                 (IData)(vlSelfRef.tb_alu__DOT__op_i),
                                                 32,
                                                 __Vtask_tb_alu__DOT__check_result__1__expected_result,
                                                 32,
                                                 vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                                    vlSelfRef.tb_alu__DOT__test_failed = 1U;
                                }
                                vlSelfRef.tb_alu__DOT__test_case 
                                    = ((IData)(1U) 
                                       + vlSelfRef.tb_alu__DOT__test_case);
                            } else {
                                __Vtask_tb_alu__DOT__check_result__2__expected_result 
                                    = (vlSelfRef.tb_alu__DOT__a_i 
                                       >> (0x1fU & vlSelfRef.tb_alu__DOT__b_i));
                                co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                                     nullptr, 
                                                                     "testbench/tb_alu.v", 
                                                                     55);
                                vlSelfRef.__Vm_traceActivity[2U] = 1U;
                                if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                                 != __Vtask_tb_alu__DOT__check_result__2__expected_result))) {
                                    VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                                 32,
                                                 vlSelfRef.tb_alu__DOT__test_case,
                                                 64,
                                                 VL_TIME_UNITED_Q(1000),
                                                 -9,
                                                 32,
                                                 vlSelfRef.tb_alu__DOT__a_i,
                                                 32,
                                                 vlSelfRef.tb_alu__DOT__b_i,
                                                 6,
                                                 (IData)(vlSelfRef.tb_alu__DOT__op_i),
                                                 32,
                                                 __Vtask_tb_alu__DOT__check_result__2__expected_result,
                                                 32,
                                                 vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                                    vlSelfRef.tb_alu__DOT__test_failed = 1U;
                                }
                                vlSelfRef.tb_alu__DOT__test_case 
                                    = ((IData)(1U) 
                                       + vlSelfRef.tb_alu__DOT__test_case);
                            }
                        } else {
                            __Vtask_tb_alu__DOT__check_result__3__expected_result = 0U;
                            co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                                 nullptr, 
                                                                 "testbench/tb_alu.v", 
                                                                 55);
                            vlSelfRef.__Vm_traceActivity[2U] = 1U;
                            if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                             != __Vtask_tb_alu__DOT__check_result__3__expected_result))) {
                                VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                             32,vlSelfRef.tb_alu__DOT__test_case,
                                             64,VL_TIME_UNITED_Q(1000),
                                             -9,32,
                                             vlSelfRef.tb_alu__DOT__a_i,
                                             32,vlSelfRef.tb_alu__DOT__b_i,
                                             6,(IData)(vlSelfRef.tb_alu__DOT__op_i),
                                             32,__Vtask_tb_alu__DOT__check_result__3__expected_result,
                                             32,vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                                vlSelfRef.tb_alu__DOT__test_failed = 1U;
                            }
                            vlSelfRef.tb_alu__DOT__test_case 
                                = ((IData)(1U) + vlSelfRef.tb_alu__DOT__test_case);
                        }
                    } else if ((4U == (7U & (IData)(vlSelfRef.tb_alu__DOT__op_i)))) {
                        __Vtask_tb_alu__DOT__check_result__4__expected_result 
                            = (vlSelfRef.tb_alu__DOT__a_i 
                               ^ vlSelfRef.tb_alu__DOT__b_i);
                        co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                             nullptr, 
                                                             "testbench/tb_alu.v", 
                                                             55);
                        vlSelfRef.__Vm_traceActivity[2U] = 1U;
                        if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                         != __Vtask_tb_alu__DOT__check_result__4__expected_result))) {
                            VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                         32,vlSelfRef.tb_alu__DOT__test_case,
                                         64,VL_TIME_UNITED_Q(1000),
                                         -9,32,vlSelfRef.tb_alu__DOT__a_i,
                                         32,vlSelfRef.tb_alu__DOT__b_i,
                                         6,(IData)(vlSelfRef.tb_alu__DOT__op_i),
                                         32,__Vtask_tb_alu__DOT__check_result__4__expected_result,
                                         32,vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                            vlSelfRef.tb_alu__DOT__test_failed = 1U;
                        }
                        vlSelfRef.tb_alu__DOT__test_case 
                            = ((IData)(1U) + vlSelfRef.tb_alu__DOT__test_case);
                    } else if ((6U == (7U & (IData)(vlSelfRef.tb_alu__DOT__op_i)))) {
                        __Vtask_tb_alu__DOT__check_result__5__expected_result 
                            = (vlSelfRef.tb_alu__DOT__a_i 
                               | vlSelfRef.tb_alu__DOT__b_i);
                        co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                             nullptr, 
                                                             "testbench/tb_alu.v", 
                                                             55);
                        vlSelfRef.__Vm_traceActivity[2U] = 1U;
                        if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                         != __Vtask_tb_alu__DOT__check_result__5__expected_result))) {
                            VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                         32,vlSelfRef.tb_alu__DOT__test_case,
                                         64,VL_TIME_UNITED_Q(1000),
                                         -9,32,vlSelfRef.tb_alu__DOT__a_i,
                                         32,vlSelfRef.tb_alu__DOT__b_i,
                                         6,(IData)(vlSelfRef.tb_alu__DOT__op_i),
                                         32,__Vtask_tb_alu__DOT__check_result__5__expected_result,
                                         32,vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                            vlSelfRef.tb_alu__DOT__test_failed = 1U;
                        }
                        vlSelfRef.tb_alu__DOT__test_case 
                            = ((IData)(1U) + vlSelfRef.tb_alu__DOT__test_case);
                    } else if ((7U == (7U & (IData)(vlSelfRef.tb_alu__DOT__op_i)))) {
                        __Vtask_tb_alu__DOT__check_result__6__expected_result 
                            = (vlSelfRef.tb_alu__DOT__a_i 
                               & vlSelfRef.tb_alu__DOT__b_i);
                        co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                             nullptr, 
                                                             "testbench/tb_alu.v", 
                                                             55);
                        vlSelfRef.__Vm_traceActivity[2U] = 1U;
                        if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                         != __Vtask_tb_alu__DOT__check_result__6__expected_result))) {
                            VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                         32,vlSelfRef.tb_alu__DOT__test_case,
                                         64,VL_TIME_UNITED_Q(1000),
                                         -9,32,vlSelfRef.tb_alu__DOT__a_i,
                                         32,vlSelfRef.tb_alu__DOT__b_i,
                                         6,(IData)(vlSelfRef.tb_alu__DOT__op_i),
                                         32,__Vtask_tb_alu__DOT__check_result__6__expected_result,
                                         32,vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                            vlSelfRef.tb_alu__DOT__test_failed = 1U;
                        }
                        vlSelfRef.tb_alu__DOT__test_case 
                            = ((IData)(1U) + vlSelfRef.tb_alu__DOT__test_case);
                    } else {
                        __Vtask_tb_alu__DOT__check_result__7__expected_result = 0U;
                        co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                             nullptr, 
                                                             "testbench/tb_alu.v", 
                                                             55);
                        vlSelfRef.__Vm_traceActivity[2U] = 1U;
                        if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                         != __Vtask_tb_alu__DOT__check_result__7__expected_result))) {
                            VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                         32,vlSelfRef.tb_alu__DOT__test_case,
                                         64,VL_TIME_UNITED_Q(1000),
                                         -9,32,vlSelfRef.tb_alu__DOT__a_i,
                                         32,vlSelfRef.tb_alu__DOT__b_i,
                                         6,(IData)(vlSelfRef.tb_alu__DOT__op_i),
                                         32,__Vtask_tb_alu__DOT__check_result__7__expected_result,
                                         32,vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                            vlSelfRef.tb_alu__DOT__test_failed = 1U;
                        }
                        vlSelfRef.tb_alu__DOT__test_case 
                            = ((IData)(1U) + vlSelfRef.tb_alu__DOT__test_case);
                    }
                } else if ((1U & (~ ((IData)(vlSelfRef.tb_alu__DOT__op_i) 
                                     >> 4U)))) {
                    __Vtask_tb_alu__DOT__check_result__8__expected_result 
                        = ((8U & (IData)(vlSelfRef.tb_alu__DOT__op_i))
                            ? (vlSelfRef.tb_alu__DOT__a_i 
                               - vlSelfRef.tb_alu__DOT__b_i)
                            : (vlSelfRef.tb_alu__DOT__a_i 
                               + vlSelfRef.tb_alu__DOT__b_i));
                    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                         nullptr, 
                                                         "testbench/tb_alu.v", 
                                                         55);
                    vlSelfRef.__Vm_traceActivity[2U] = 1U;
                    if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                     != __Vtask_tb_alu__DOT__check_result__8__expected_result))) {
                        VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                     32,vlSelfRef.tb_alu__DOT__test_case,
                                     64,VL_TIME_UNITED_Q(1000),
                                     -9,32,vlSelfRef.tb_alu__DOT__a_i,
                                     32,vlSelfRef.tb_alu__DOT__b_i,
                                     6,(IData)(vlSelfRef.tb_alu__DOT__op_i),
                                     32,__Vtask_tb_alu__DOT__check_result__8__expected_result,
                                     32,vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                        vlSelfRef.tb_alu__DOT__test_failed = 1U;
                    }
                    vlSelfRef.tb_alu__DOT__test_case 
                        = ((IData)(1U) + vlSelfRef.tb_alu__DOT__test_case);
                }
                vlSelfRef.tb_alu__DOT__op_low_b = 0x16U;
                vlSelfRef.tb_alu__DOT__b_i = (0x16U 
                                              | (0xffffffe0U 
                                                 & vlSelfRef.tb_alu__DOT__b_i));
                if ((0x20U & (IData)(vlSelfRef.tb_alu__DOT__op_i))) {
                    if ((0x10U & (IData)(vlSelfRef.tb_alu__DOT__op_i))) {
                        if ((1U == (7U & (IData)(vlSelfRef.tb_alu__DOT__op_i)))) {
                            __Vtask_tb_alu__DOT__check_result__0__expected_result 
                                = (vlSelfRef.tb_alu__DOT__a_i 
                                   << (0x1fU & vlSelfRef.tb_alu__DOT__b_i));
                            co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                                 nullptr, 
                                                                 "testbench/tb_alu.v", 
                                                                 55);
                            vlSelfRef.__Vm_traceActivity[2U] = 1U;
                            if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                             != __Vtask_tb_alu__DOT__check_result__0__expected_result))) {
                                VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                             32,vlSelfRef.tb_alu__DOT__test_case,
                                             64,VL_TIME_UNITED_Q(1000),
                                             -9,32,
                                             vlSelfRef.tb_alu__DOT__a_i,
                                             32,vlSelfRef.tb_alu__DOT__b_i,
                                             6,(IData)(vlSelfRef.tb_alu__DOT__op_i),
                                             32,__Vtask_tb_alu__DOT__check_result__0__expected_result,
                                             32,vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                                vlSelfRef.tb_alu__DOT__test_failed = 1U;
                            }
                            vlSelfRef.tb_alu__DOT__test_case 
                                = ((IData)(1U) + vlSelfRef.tb_alu__DOT__test_case);
                        } else if ((5U == (7U & (IData)(vlSelfRef.tb_alu__DOT__op_i)))) {
                            if ((8U & (IData)(vlSelfRef.tb_alu__DOT__op_i))) {
                                __Vtask_tb_alu__DOT__check_result__1__expected_result 
                                    = VL_SHIFTRS_III(32,32,5, vlSelfRef.tb_alu__DOT__a_i, 
                                                     (0x1fU 
                                                      & vlSelfRef.tb_alu__DOT__b_i));
                                co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                                     nullptr, 
                                                                     "testbench/tb_alu.v", 
                                                                     55);
                                vlSelfRef.__Vm_traceActivity[2U] = 1U;
                                if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                                 != __Vtask_tb_alu__DOT__check_result__1__expected_result))) {
                                    VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                                 32,
                                                 vlSelfRef.tb_alu__DOT__test_case,
                                                 64,
                                                 VL_TIME_UNITED_Q(1000),
                                                 -9,
                                                 32,
                                                 vlSelfRef.tb_alu__DOT__a_i,
                                                 32,
                                                 vlSelfRef.tb_alu__DOT__b_i,
                                                 6,
                                                 (IData)(vlSelfRef.tb_alu__DOT__op_i),
                                                 32,
                                                 __Vtask_tb_alu__DOT__check_result__1__expected_result,
                                                 32,
                                                 vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                                    vlSelfRef.tb_alu__DOT__test_failed = 1U;
                                }
                                vlSelfRef.tb_alu__DOT__test_case 
                                    = ((IData)(1U) 
                                       + vlSelfRef.tb_alu__DOT__test_case);
                            } else {
                                __Vtask_tb_alu__DOT__check_result__2__expected_result 
                                    = (vlSelfRef.tb_alu__DOT__a_i 
                                       >> (0x1fU & vlSelfRef.tb_alu__DOT__b_i));
                                co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                                     nullptr, 
                                                                     "testbench/tb_alu.v", 
                                                                     55);
                                vlSelfRef.__Vm_traceActivity[2U] = 1U;
                                if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                                 != __Vtask_tb_alu__DOT__check_result__2__expected_result))) {
                                    VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                                 32,
                                                 vlSelfRef.tb_alu__DOT__test_case,
                                                 64,
                                                 VL_TIME_UNITED_Q(1000),
                                                 -9,
                                                 32,
                                                 vlSelfRef.tb_alu__DOT__a_i,
                                                 32,
                                                 vlSelfRef.tb_alu__DOT__b_i,
                                                 6,
                                                 (IData)(vlSelfRef.tb_alu__DOT__op_i),
                                                 32,
                                                 __Vtask_tb_alu__DOT__check_result__2__expected_result,
                                                 32,
                                                 vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                                    vlSelfRef.tb_alu__DOT__test_failed = 1U;
                                }
                                vlSelfRef.tb_alu__DOT__test_case 
                                    = ((IData)(1U) 
                                       + vlSelfRef.tb_alu__DOT__test_case);
                            }
                        } else {
                            __Vtask_tb_alu__DOT__check_result__3__expected_result = 0U;
                            co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                                 nullptr, 
                                                                 "testbench/tb_alu.v", 
                                                                 55);
                            vlSelfRef.__Vm_traceActivity[2U] = 1U;
                            if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                             != __Vtask_tb_alu__DOT__check_result__3__expected_result))) {
                                VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                             32,vlSelfRef.tb_alu__DOT__test_case,
                                             64,VL_TIME_UNITED_Q(1000),
                                             -9,32,
                                             vlSelfRef.tb_alu__DOT__a_i,
                                             32,vlSelfRef.tb_alu__DOT__b_i,
                                             6,(IData)(vlSelfRef.tb_alu__DOT__op_i),
                                             32,__Vtask_tb_alu__DOT__check_result__3__expected_result,
                                             32,vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                                vlSelfRef.tb_alu__DOT__test_failed = 1U;
                            }
                            vlSelfRef.tb_alu__DOT__test_case 
                                = ((IData)(1U) + vlSelfRef.tb_alu__DOT__test_case);
                        }
                    } else if ((4U == (7U & (IData)(vlSelfRef.tb_alu__DOT__op_i)))) {
                        __Vtask_tb_alu__DOT__check_result__4__expected_result 
                            = (vlSelfRef.tb_alu__DOT__a_i 
                               ^ vlSelfRef.tb_alu__DOT__b_i);
                        co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                             nullptr, 
                                                             "testbench/tb_alu.v", 
                                                             55);
                        vlSelfRef.__Vm_traceActivity[2U] = 1U;
                        if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                         != __Vtask_tb_alu__DOT__check_result__4__expected_result))) {
                            VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                         32,vlSelfRef.tb_alu__DOT__test_case,
                                         64,VL_TIME_UNITED_Q(1000),
                                         -9,32,vlSelfRef.tb_alu__DOT__a_i,
                                         32,vlSelfRef.tb_alu__DOT__b_i,
                                         6,(IData)(vlSelfRef.tb_alu__DOT__op_i),
                                         32,__Vtask_tb_alu__DOT__check_result__4__expected_result,
                                         32,vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                            vlSelfRef.tb_alu__DOT__test_failed = 1U;
                        }
                        vlSelfRef.tb_alu__DOT__test_case 
                            = ((IData)(1U) + vlSelfRef.tb_alu__DOT__test_case);
                    } else if ((6U == (7U & (IData)(vlSelfRef.tb_alu__DOT__op_i)))) {
                        __Vtask_tb_alu__DOT__check_result__5__expected_result 
                            = (vlSelfRef.tb_alu__DOT__a_i 
                               | vlSelfRef.tb_alu__DOT__b_i);
                        co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                             nullptr, 
                                                             "testbench/tb_alu.v", 
                                                             55);
                        vlSelfRef.__Vm_traceActivity[2U] = 1U;
                        if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                         != __Vtask_tb_alu__DOT__check_result__5__expected_result))) {
                            VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                         32,vlSelfRef.tb_alu__DOT__test_case,
                                         64,VL_TIME_UNITED_Q(1000),
                                         -9,32,vlSelfRef.tb_alu__DOT__a_i,
                                         32,vlSelfRef.tb_alu__DOT__b_i,
                                         6,(IData)(vlSelfRef.tb_alu__DOT__op_i),
                                         32,__Vtask_tb_alu__DOT__check_result__5__expected_result,
                                         32,vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                            vlSelfRef.tb_alu__DOT__test_failed = 1U;
                        }
                        vlSelfRef.tb_alu__DOT__test_case 
                            = ((IData)(1U) + vlSelfRef.tb_alu__DOT__test_case);
                    } else if ((7U == (7U & (IData)(vlSelfRef.tb_alu__DOT__op_i)))) {
                        __Vtask_tb_alu__DOT__check_result__6__expected_result 
                            = (vlSelfRef.tb_alu__DOT__a_i 
                               & vlSelfRef.tb_alu__DOT__b_i);
                        co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                             nullptr, 
                                                             "testbench/tb_alu.v", 
                                                             55);
                        vlSelfRef.__Vm_traceActivity[2U] = 1U;
                        if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                         != __Vtask_tb_alu__DOT__check_result__6__expected_result))) {
                            VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                         32,vlSelfRef.tb_alu__DOT__test_case,
                                         64,VL_TIME_UNITED_Q(1000),
                                         -9,32,vlSelfRef.tb_alu__DOT__a_i,
                                         32,vlSelfRef.tb_alu__DOT__b_i,
                                         6,(IData)(vlSelfRef.tb_alu__DOT__op_i),
                                         32,__Vtask_tb_alu__DOT__check_result__6__expected_result,
                                         32,vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                            vlSelfRef.tb_alu__DOT__test_failed = 1U;
                        }
                        vlSelfRef.tb_alu__DOT__test_case 
                            = ((IData)(1U) + vlSelfRef.tb_alu__DOT__test_case);
                    } else {
                        __Vtask_tb_alu__DOT__check_result__7__expected_result = 0U;
                        co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                             nullptr, 
                                                             "testbench/tb_alu.v", 
                                                             55);
                        vlSelfRef.__Vm_traceActivity[2U] = 1U;
                        if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                         != __Vtask_tb_alu__DOT__check_result__7__expected_result))) {
                            VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                         32,vlSelfRef.tb_alu__DOT__test_case,
                                         64,VL_TIME_UNITED_Q(1000),
                                         -9,32,vlSelfRef.tb_alu__DOT__a_i,
                                         32,vlSelfRef.tb_alu__DOT__b_i,
                                         6,(IData)(vlSelfRef.tb_alu__DOT__op_i),
                                         32,__Vtask_tb_alu__DOT__check_result__7__expected_result,
                                         32,vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                            vlSelfRef.tb_alu__DOT__test_failed = 1U;
                        }
                        vlSelfRef.tb_alu__DOT__test_case 
                            = ((IData)(1U) + vlSelfRef.tb_alu__DOT__test_case);
                    }
                } else if ((1U & (~ ((IData)(vlSelfRef.tb_alu__DOT__op_i) 
                                     >> 4U)))) {
                    __Vtask_tb_alu__DOT__check_result__8__expected_result 
                        = ((8U & (IData)(vlSelfRef.tb_alu__DOT__op_i))
                            ? (vlSelfRef.tb_alu__DOT__a_i 
                               - vlSelfRef.tb_alu__DOT__b_i)
                            : (vlSelfRef.tb_alu__DOT__a_i 
                               + vlSelfRef.tb_alu__DOT__b_i));
                    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                         nullptr, 
                                                         "testbench/tb_alu.v", 
                                                         55);
                    vlSelfRef.__Vm_traceActivity[2U] = 1U;
                    if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                     != __Vtask_tb_alu__DOT__check_result__8__expected_result))) {
                        VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                     32,vlSelfRef.tb_alu__DOT__test_case,
                                     64,VL_TIME_UNITED_Q(1000),
                                     -9,32,vlSelfRef.tb_alu__DOT__a_i,
                                     32,vlSelfRef.tb_alu__DOT__b_i,
                                     6,(IData)(vlSelfRef.tb_alu__DOT__op_i),
                                     32,__Vtask_tb_alu__DOT__check_result__8__expected_result,
                                     32,vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                        vlSelfRef.tb_alu__DOT__test_failed = 1U;
                    }
                    vlSelfRef.tb_alu__DOT__test_case 
                        = ((IData)(1U) + vlSelfRef.tb_alu__DOT__test_case);
                }
                vlSelfRef.tb_alu__DOT__op_low_b = 0x17U;
                vlSelfRef.tb_alu__DOT__b_i = (0x17U 
                                              | (0xffffffe0U 
                                                 & vlSelfRef.tb_alu__DOT__b_i));
                if ((0x20U & (IData)(vlSelfRef.tb_alu__DOT__op_i))) {
                    if ((0x10U & (IData)(vlSelfRef.tb_alu__DOT__op_i))) {
                        if ((1U == (7U & (IData)(vlSelfRef.tb_alu__DOT__op_i)))) {
                            __Vtask_tb_alu__DOT__check_result__0__expected_result 
                                = (vlSelfRef.tb_alu__DOT__a_i 
                                   << (0x1fU & vlSelfRef.tb_alu__DOT__b_i));
                            co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                                 nullptr, 
                                                                 "testbench/tb_alu.v", 
                                                                 55);
                            vlSelfRef.__Vm_traceActivity[2U] = 1U;
                            if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                             != __Vtask_tb_alu__DOT__check_result__0__expected_result))) {
                                VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                             32,vlSelfRef.tb_alu__DOT__test_case,
                                             64,VL_TIME_UNITED_Q(1000),
                                             -9,32,
                                             vlSelfRef.tb_alu__DOT__a_i,
                                             32,vlSelfRef.tb_alu__DOT__b_i,
                                             6,(IData)(vlSelfRef.tb_alu__DOT__op_i),
                                             32,__Vtask_tb_alu__DOT__check_result__0__expected_result,
                                             32,vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                                vlSelfRef.tb_alu__DOT__test_failed = 1U;
                            }
                            vlSelfRef.tb_alu__DOT__test_case 
                                = ((IData)(1U) + vlSelfRef.tb_alu__DOT__test_case);
                        } else if ((5U == (7U & (IData)(vlSelfRef.tb_alu__DOT__op_i)))) {
                            if ((8U & (IData)(vlSelfRef.tb_alu__DOT__op_i))) {
                                __Vtask_tb_alu__DOT__check_result__1__expected_result 
                                    = VL_SHIFTRS_III(32,32,5, vlSelfRef.tb_alu__DOT__a_i, 
                                                     (0x1fU 
                                                      & vlSelfRef.tb_alu__DOT__b_i));
                                co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                                     nullptr, 
                                                                     "testbench/tb_alu.v", 
                                                                     55);
                                vlSelfRef.__Vm_traceActivity[2U] = 1U;
                                if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                                 != __Vtask_tb_alu__DOT__check_result__1__expected_result))) {
                                    VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                                 32,
                                                 vlSelfRef.tb_alu__DOT__test_case,
                                                 64,
                                                 VL_TIME_UNITED_Q(1000),
                                                 -9,
                                                 32,
                                                 vlSelfRef.tb_alu__DOT__a_i,
                                                 32,
                                                 vlSelfRef.tb_alu__DOT__b_i,
                                                 6,
                                                 (IData)(vlSelfRef.tb_alu__DOT__op_i),
                                                 32,
                                                 __Vtask_tb_alu__DOT__check_result__1__expected_result,
                                                 32,
                                                 vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                                    vlSelfRef.tb_alu__DOT__test_failed = 1U;
                                }
                                vlSelfRef.tb_alu__DOT__test_case 
                                    = ((IData)(1U) 
                                       + vlSelfRef.tb_alu__DOT__test_case);
                            } else {
                                __Vtask_tb_alu__DOT__check_result__2__expected_result 
                                    = (vlSelfRef.tb_alu__DOT__a_i 
                                       >> (0x1fU & vlSelfRef.tb_alu__DOT__b_i));
                                co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                                     nullptr, 
                                                                     "testbench/tb_alu.v", 
                                                                     55);
                                vlSelfRef.__Vm_traceActivity[2U] = 1U;
                                if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                                 != __Vtask_tb_alu__DOT__check_result__2__expected_result))) {
                                    VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                                 32,
                                                 vlSelfRef.tb_alu__DOT__test_case,
                                                 64,
                                                 VL_TIME_UNITED_Q(1000),
                                                 -9,
                                                 32,
                                                 vlSelfRef.tb_alu__DOT__a_i,
                                                 32,
                                                 vlSelfRef.tb_alu__DOT__b_i,
                                                 6,
                                                 (IData)(vlSelfRef.tb_alu__DOT__op_i),
                                                 32,
                                                 __Vtask_tb_alu__DOT__check_result__2__expected_result,
                                                 32,
                                                 vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                                    vlSelfRef.tb_alu__DOT__test_failed = 1U;
                                }
                                vlSelfRef.tb_alu__DOT__test_case 
                                    = ((IData)(1U) 
                                       + vlSelfRef.tb_alu__DOT__test_case);
                            }
                        } else {
                            __Vtask_tb_alu__DOT__check_result__3__expected_result = 0U;
                            co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                                 nullptr, 
                                                                 "testbench/tb_alu.v", 
                                                                 55);
                            vlSelfRef.__Vm_traceActivity[2U] = 1U;
                            if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                             != __Vtask_tb_alu__DOT__check_result__3__expected_result))) {
                                VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                             32,vlSelfRef.tb_alu__DOT__test_case,
                                             64,VL_TIME_UNITED_Q(1000),
                                             -9,32,
                                             vlSelfRef.tb_alu__DOT__a_i,
                                             32,vlSelfRef.tb_alu__DOT__b_i,
                                             6,(IData)(vlSelfRef.tb_alu__DOT__op_i),
                                             32,__Vtask_tb_alu__DOT__check_result__3__expected_result,
                                             32,vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                                vlSelfRef.tb_alu__DOT__test_failed = 1U;
                            }
                            vlSelfRef.tb_alu__DOT__test_case 
                                = ((IData)(1U) + vlSelfRef.tb_alu__DOT__test_case);
                        }
                    } else if ((4U == (7U & (IData)(vlSelfRef.tb_alu__DOT__op_i)))) {
                        __Vtask_tb_alu__DOT__check_result__4__expected_result 
                            = (vlSelfRef.tb_alu__DOT__a_i 
                               ^ vlSelfRef.tb_alu__DOT__b_i);
                        co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                             nullptr, 
                                                             "testbench/tb_alu.v", 
                                                             55);
                        vlSelfRef.__Vm_traceActivity[2U] = 1U;
                        if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                         != __Vtask_tb_alu__DOT__check_result__4__expected_result))) {
                            VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                         32,vlSelfRef.tb_alu__DOT__test_case,
                                         64,VL_TIME_UNITED_Q(1000),
                                         -9,32,vlSelfRef.tb_alu__DOT__a_i,
                                         32,vlSelfRef.tb_alu__DOT__b_i,
                                         6,(IData)(vlSelfRef.tb_alu__DOT__op_i),
                                         32,__Vtask_tb_alu__DOT__check_result__4__expected_result,
                                         32,vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                            vlSelfRef.tb_alu__DOT__test_failed = 1U;
                        }
                        vlSelfRef.tb_alu__DOT__test_case 
                            = ((IData)(1U) + vlSelfRef.tb_alu__DOT__test_case);
                    } else if ((6U == (7U & (IData)(vlSelfRef.tb_alu__DOT__op_i)))) {
                        __Vtask_tb_alu__DOT__check_result__5__expected_result 
                            = (vlSelfRef.tb_alu__DOT__a_i 
                               | vlSelfRef.tb_alu__DOT__b_i);
                        co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                             nullptr, 
                                                             "testbench/tb_alu.v", 
                                                             55);
                        vlSelfRef.__Vm_traceActivity[2U] = 1U;
                        if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                         != __Vtask_tb_alu__DOT__check_result__5__expected_result))) {
                            VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                         32,vlSelfRef.tb_alu__DOT__test_case,
                                         64,VL_TIME_UNITED_Q(1000),
                                         -9,32,vlSelfRef.tb_alu__DOT__a_i,
                                         32,vlSelfRef.tb_alu__DOT__b_i,
                                         6,(IData)(vlSelfRef.tb_alu__DOT__op_i),
                                         32,__Vtask_tb_alu__DOT__check_result__5__expected_result,
                                         32,vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                            vlSelfRef.tb_alu__DOT__test_failed = 1U;
                        }
                        vlSelfRef.tb_alu__DOT__test_case 
                            = ((IData)(1U) + vlSelfRef.tb_alu__DOT__test_case);
                    } else if ((7U == (7U & (IData)(vlSelfRef.tb_alu__DOT__op_i)))) {
                        __Vtask_tb_alu__DOT__check_result__6__expected_result 
                            = (vlSelfRef.tb_alu__DOT__a_i 
                               & vlSelfRef.tb_alu__DOT__b_i);
                        co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                             nullptr, 
                                                             "testbench/tb_alu.v", 
                                                             55);
                        vlSelfRef.__Vm_traceActivity[2U] = 1U;
                        if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                         != __Vtask_tb_alu__DOT__check_result__6__expected_result))) {
                            VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                         32,vlSelfRef.tb_alu__DOT__test_case,
                                         64,VL_TIME_UNITED_Q(1000),
                                         -9,32,vlSelfRef.tb_alu__DOT__a_i,
                                         32,vlSelfRef.tb_alu__DOT__b_i,
                                         6,(IData)(vlSelfRef.tb_alu__DOT__op_i),
                                         32,__Vtask_tb_alu__DOT__check_result__6__expected_result,
                                         32,vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                            vlSelfRef.tb_alu__DOT__test_failed = 1U;
                        }
                        vlSelfRef.tb_alu__DOT__test_case 
                            = ((IData)(1U) + vlSelfRef.tb_alu__DOT__test_case);
                    } else {
                        __Vtask_tb_alu__DOT__check_result__7__expected_result = 0U;
                        co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                             nullptr, 
                                                             "testbench/tb_alu.v", 
                                                             55);
                        vlSelfRef.__Vm_traceActivity[2U] = 1U;
                        if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                         != __Vtask_tb_alu__DOT__check_result__7__expected_result))) {
                            VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                         32,vlSelfRef.tb_alu__DOT__test_case,
                                         64,VL_TIME_UNITED_Q(1000),
                                         -9,32,vlSelfRef.tb_alu__DOT__a_i,
                                         32,vlSelfRef.tb_alu__DOT__b_i,
                                         6,(IData)(vlSelfRef.tb_alu__DOT__op_i),
                                         32,__Vtask_tb_alu__DOT__check_result__7__expected_result,
                                         32,vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                            vlSelfRef.tb_alu__DOT__test_failed = 1U;
                        }
                        vlSelfRef.tb_alu__DOT__test_case 
                            = ((IData)(1U) + vlSelfRef.tb_alu__DOT__test_case);
                    }
                } else if ((1U & (~ ((IData)(vlSelfRef.tb_alu__DOT__op_i) 
                                     >> 4U)))) {
                    __Vtask_tb_alu__DOT__check_result__8__expected_result 
                        = ((8U & (IData)(vlSelfRef.tb_alu__DOT__op_i))
                            ? (vlSelfRef.tb_alu__DOT__a_i 
                               - vlSelfRef.tb_alu__DOT__b_i)
                            : (vlSelfRef.tb_alu__DOT__a_i 
                               + vlSelfRef.tb_alu__DOT__b_i));
                    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                         nullptr, 
                                                         "testbench/tb_alu.v", 
                                                         55);
                    vlSelfRef.__Vm_traceActivity[2U] = 1U;
                    if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                     != __Vtask_tb_alu__DOT__check_result__8__expected_result))) {
                        VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                     32,vlSelfRef.tb_alu__DOT__test_case,
                                     64,VL_TIME_UNITED_Q(1000),
                                     -9,32,vlSelfRef.tb_alu__DOT__a_i,
                                     32,vlSelfRef.tb_alu__DOT__b_i,
                                     6,(IData)(vlSelfRef.tb_alu__DOT__op_i),
                                     32,__Vtask_tb_alu__DOT__check_result__8__expected_result,
                                     32,vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                        vlSelfRef.tb_alu__DOT__test_failed = 1U;
                    }
                    vlSelfRef.tb_alu__DOT__test_case 
                        = ((IData)(1U) + vlSelfRef.tb_alu__DOT__test_case);
                }
                vlSelfRef.tb_alu__DOT__op_low_b = 0x18U;
                vlSelfRef.tb_alu__DOT__b_i = (0x18U 
                                              | (0xffffffe0U 
                                                 & vlSelfRef.tb_alu__DOT__b_i));
                if ((0x20U & (IData)(vlSelfRef.tb_alu__DOT__op_i))) {
                    if ((0x10U & (IData)(vlSelfRef.tb_alu__DOT__op_i))) {
                        if ((1U == (7U & (IData)(vlSelfRef.tb_alu__DOT__op_i)))) {
                            __Vtask_tb_alu__DOT__check_result__0__expected_result 
                                = (vlSelfRef.tb_alu__DOT__a_i 
                                   << (0x1fU & vlSelfRef.tb_alu__DOT__b_i));
                            co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                                 nullptr, 
                                                                 "testbench/tb_alu.v", 
                                                                 55);
                            vlSelfRef.__Vm_traceActivity[2U] = 1U;
                            if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                             != __Vtask_tb_alu__DOT__check_result__0__expected_result))) {
                                VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                             32,vlSelfRef.tb_alu__DOT__test_case,
                                             64,VL_TIME_UNITED_Q(1000),
                                             -9,32,
                                             vlSelfRef.tb_alu__DOT__a_i,
                                             32,vlSelfRef.tb_alu__DOT__b_i,
                                             6,(IData)(vlSelfRef.tb_alu__DOT__op_i),
                                             32,__Vtask_tb_alu__DOT__check_result__0__expected_result,
                                             32,vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                                vlSelfRef.tb_alu__DOT__test_failed = 1U;
                            }
                            vlSelfRef.tb_alu__DOT__test_case 
                                = ((IData)(1U) + vlSelfRef.tb_alu__DOT__test_case);
                        } else if ((5U == (7U & (IData)(vlSelfRef.tb_alu__DOT__op_i)))) {
                            if ((8U & (IData)(vlSelfRef.tb_alu__DOT__op_i))) {
                                __Vtask_tb_alu__DOT__check_result__1__expected_result 
                                    = VL_SHIFTRS_III(32,32,5, vlSelfRef.tb_alu__DOT__a_i, 
                                                     (0x1fU 
                                                      & vlSelfRef.tb_alu__DOT__b_i));
                                co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                                     nullptr, 
                                                                     "testbench/tb_alu.v", 
                                                                     55);
                                vlSelfRef.__Vm_traceActivity[2U] = 1U;
                                if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                                 != __Vtask_tb_alu__DOT__check_result__1__expected_result))) {
                                    VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                                 32,
                                                 vlSelfRef.tb_alu__DOT__test_case,
                                                 64,
                                                 VL_TIME_UNITED_Q(1000),
                                                 -9,
                                                 32,
                                                 vlSelfRef.tb_alu__DOT__a_i,
                                                 32,
                                                 vlSelfRef.tb_alu__DOT__b_i,
                                                 6,
                                                 (IData)(vlSelfRef.tb_alu__DOT__op_i),
                                                 32,
                                                 __Vtask_tb_alu__DOT__check_result__1__expected_result,
                                                 32,
                                                 vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                                    vlSelfRef.tb_alu__DOT__test_failed = 1U;
                                }
                                vlSelfRef.tb_alu__DOT__test_case 
                                    = ((IData)(1U) 
                                       + vlSelfRef.tb_alu__DOT__test_case);
                            } else {
                                __Vtask_tb_alu__DOT__check_result__2__expected_result 
                                    = (vlSelfRef.tb_alu__DOT__a_i 
                                       >> (0x1fU & vlSelfRef.tb_alu__DOT__b_i));
                                co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                                     nullptr, 
                                                                     "testbench/tb_alu.v", 
                                                                     55);
                                vlSelfRef.__Vm_traceActivity[2U] = 1U;
                                if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                                 != __Vtask_tb_alu__DOT__check_result__2__expected_result))) {
                                    VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                                 32,
                                                 vlSelfRef.tb_alu__DOT__test_case,
                                                 64,
                                                 VL_TIME_UNITED_Q(1000),
                                                 -9,
                                                 32,
                                                 vlSelfRef.tb_alu__DOT__a_i,
                                                 32,
                                                 vlSelfRef.tb_alu__DOT__b_i,
                                                 6,
                                                 (IData)(vlSelfRef.tb_alu__DOT__op_i),
                                                 32,
                                                 __Vtask_tb_alu__DOT__check_result__2__expected_result,
                                                 32,
                                                 vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                                    vlSelfRef.tb_alu__DOT__test_failed = 1U;
                                }
                                vlSelfRef.tb_alu__DOT__test_case 
                                    = ((IData)(1U) 
                                       + vlSelfRef.tb_alu__DOT__test_case);
                            }
                        } else {
                            __Vtask_tb_alu__DOT__check_result__3__expected_result = 0U;
                            co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                                 nullptr, 
                                                                 "testbench/tb_alu.v", 
                                                                 55);
                            vlSelfRef.__Vm_traceActivity[2U] = 1U;
                            if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                             != __Vtask_tb_alu__DOT__check_result__3__expected_result))) {
                                VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                             32,vlSelfRef.tb_alu__DOT__test_case,
                                             64,VL_TIME_UNITED_Q(1000),
                                             -9,32,
                                             vlSelfRef.tb_alu__DOT__a_i,
                                             32,vlSelfRef.tb_alu__DOT__b_i,
                                             6,(IData)(vlSelfRef.tb_alu__DOT__op_i),
                                             32,__Vtask_tb_alu__DOT__check_result__3__expected_result,
                                             32,vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                                vlSelfRef.tb_alu__DOT__test_failed = 1U;
                            }
                            vlSelfRef.tb_alu__DOT__test_case 
                                = ((IData)(1U) + vlSelfRef.tb_alu__DOT__test_case);
                        }
                    } else if ((4U == (7U & (IData)(vlSelfRef.tb_alu__DOT__op_i)))) {
                        __Vtask_tb_alu__DOT__check_result__4__expected_result 
                            = (vlSelfRef.tb_alu__DOT__a_i 
                               ^ vlSelfRef.tb_alu__DOT__b_i);
                        co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                             nullptr, 
                                                             "testbench/tb_alu.v", 
                                                             55);
                        vlSelfRef.__Vm_traceActivity[2U] = 1U;
                        if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                         != __Vtask_tb_alu__DOT__check_result__4__expected_result))) {
                            VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                         32,vlSelfRef.tb_alu__DOT__test_case,
                                         64,VL_TIME_UNITED_Q(1000),
                                         -9,32,vlSelfRef.tb_alu__DOT__a_i,
                                         32,vlSelfRef.tb_alu__DOT__b_i,
                                         6,(IData)(vlSelfRef.tb_alu__DOT__op_i),
                                         32,__Vtask_tb_alu__DOT__check_result__4__expected_result,
                                         32,vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                            vlSelfRef.tb_alu__DOT__test_failed = 1U;
                        }
                        vlSelfRef.tb_alu__DOT__test_case 
                            = ((IData)(1U) + vlSelfRef.tb_alu__DOT__test_case);
                    } else if ((6U == (7U & (IData)(vlSelfRef.tb_alu__DOT__op_i)))) {
                        __Vtask_tb_alu__DOT__check_result__5__expected_result 
                            = (vlSelfRef.tb_alu__DOT__a_i 
                               | vlSelfRef.tb_alu__DOT__b_i);
                        co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                             nullptr, 
                                                             "testbench/tb_alu.v", 
                                                             55);
                        vlSelfRef.__Vm_traceActivity[2U] = 1U;
                        if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                         != __Vtask_tb_alu__DOT__check_result__5__expected_result))) {
                            VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                         32,vlSelfRef.tb_alu__DOT__test_case,
                                         64,VL_TIME_UNITED_Q(1000),
                                         -9,32,vlSelfRef.tb_alu__DOT__a_i,
                                         32,vlSelfRef.tb_alu__DOT__b_i,
                                         6,(IData)(vlSelfRef.tb_alu__DOT__op_i),
                                         32,__Vtask_tb_alu__DOT__check_result__5__expected_result,
                                         32,vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                            vlSelfRef.tb_alu__DOT__test_failed = 1U;
                        }
                        vlSelfRef.tb_alu__DOT__test_case 
                            = ((IData)(1U) + vlSelfRef.tb_alu__DOT__test_case);
                    } else if ((7U == (7U & (IData)(vlSelfRef.tb_alu__DOT__op_i)))) {
                        __Vtask_tb_alu__DOT__check_result__6__expected_result 
                            = (vlSelfRef.tb_alu__DOT__a_i 
                               & vlSelfRef.tb_alu__DOT__b_i);
                        co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                             nullptr, 
                                                             "testbench/tb_alu.v", 
                                                             55);
                        vlSelfRef.__Vm_traceActivity[2U] = 1U;
                        if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                         != __Vtask_tb_alu__DOT__check_result__6__expected_result))) {
                            VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                         32,vlSelfRef.tb_alu__DOT__test_case,
                                         64,VL_TIME_UNITED_Q(1000),
                                         -9,32,vlSelfRef.tb_alu__DOT__a_i,
                                         32,vlSelfRef.tb_alu__DOT__b_i,
                                         6,(IData)(vlSelfRef.tb_alu__DOT__op_i),
                                         32,__Vtask_tb_alu__DOT__check_result__6__expected_result,
                                         32,vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                            vlSelfRef.tb_alu__DOT__test_failed = 1U;
                        }
                        vlSelfRef.tb_alu__DOT__test_case 
                            = ((IData)(1U) + vlSelfRef.tb_alu__DOT__test_case);
                    } else {
                        __Vtask_tb_alu__DOT__check_result__7__expected_result = 0U;
                        co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                             nullptr, 
                                                             "testbench/tb_alu.v", 
                                                             55);
                        vlSelfRef.__Vm_traceActivity[2U] = 1U;
                        if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                         != __Vtask_tb_alu__DOT__check_result__7__expected_result))) {
                            VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                         32,vlSelfRef.tb_alu__DOT__test_case,
                                         64,VL_TIME_UNITED_Q(1000),
                                         -9,32,vlSelfRef.tb_alu__DOT__a_i,
                                         32,vlSelfRef.tb_alu__DOT__b_i,
                                         6,(IData)(vlSelfRef.tb_alu__DOT__op_i),
                                         32,__Vtask_tb_alu__DOT__check_result__7__expected_result,
                                         32,vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                            vlSelfRef.tb_alu__DOT__test_failed = 1U;
                        }
                        vlSelfRef.tb_alu__DOT__test_case 
                            = ((IData)(1U) + vlSelfRef.tb_alu__DOT__test_case);
                    }
                } else if ((1U & (~ ((IData)(vlSelfRef.tb_alu__DOT__op_i) 
                                     >> 4U)))) {
                    __Vtask_tb_alu__DOT__check_result__8__expected_result 
                        = ((8U & (IData)(vlSelfRef.tb_alu__DOT__op_i))
                            ? (vlSelfRef.tb_alu__DOT__a_i 
                               - vlSelfRef.tb_alu__DOT__b_i)
                            : (vlSelfRef.tb_alu__DOT__a_i 
                               + vlSelfRef.tb_alu__DOT__b_i));
                    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                         nullptr, 
                                                         "testbench/tb_alu.v", 
                                                         55);
                    vlSelfRef.__Vm_traceActivity[2U] = 1U;
                    if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                     != __Vtask_tb_alu__DOT__check_result__8__expected_result))) {
                        VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                     32,vlSelfRef.tb_alu__DOT__test_case,
                                     64,VL_TIME_UNITED_Q(1000),
                                     -9,32,vlSelfRef.tb_alu__DOT__a_i,
                                     32,vlSelfRef.tb_alu__DOT__b_i,
                                     6,(IData)(vlSelfRef.tb_alu__DOT__op_i),
                                     32,__Vtask_tb_alu__DOT__check_result__8__expected_result,
                                     32,vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                        vlSelfRef.tb_alu__DOT__test_failed = 1U;
                    }
                    vlSelfRef.tb_alu__DOT__test_case 
                        = ((IData)(1U) + vlSelfRef.tb_alu__DOT__test_case);
                }
                vlSelfRef.tb_alu__DOT__op_low_b = 0x19U;
                vlSelfRef.tb_alu__DOT__b_i = (0x19U 
                                              | (0xffffffe0U 
                                                 & vlSelfRef.tb_alu__DOT__b_i));
                if ((0x20U & (IData)(vlSelfRef.tb_alu__DOT__op_i))) {
                    if ((0x10U & (IData)(vlSelfRef.tb_alu__DOT__op_i))) {
                        if ((1U == (7U & (IData)(vlSelfRef.tb_alu__DOT__op_i)))) {
                            __Vtask_tb_alu__DOT__check_result__0__expected_result 
                                = (vlSelfRef.tb_alu__DOT__a_i 
                                   << (0x1fU & vlSelfRef.tb_alu__DOT__b_i));
                            co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                                 nullptr, 
                                                                 "testbench/tb_alu.v", 
                                                                 55);
                            vlSelfRef.__Vm_traceActivity[2U] = 1U;
                            if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                             != __Vtask_tb_alu__DOT__check_result__0__expected_result))) {
                                VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                             32,vlSelfRef.tb_alu__DOT__test_case,
                                             64,VL_TIME_UNITED_Q(1000),
                                             -9,32,
                                             vlSelfRef.tb_alu__DOT__a_i,
                                             32,vlSelfRef.tb_alu__DOT__b_i,
                                             6,(IData)(vlSelfRef.tb_alu__DOT__op_i),
                                             32,__Vtask_tb_alu__DOT__check_result__0__expected_result,
                                             32,vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                                vlSelfRef.tb_alu__DOT__test_failed = 1U;
                            }
                            vlSelfRef.tb_alu__DOT__test_case 
                                = ((IData)(1U) + vlSelfRef.tb_alu__DOT__test_case);
                        } else if ((5U == (7U & (IData)(vlSelfRef.tb_alu__DOT__op_i)))) {
                            if ((8U & (IData)(vlSelfRef.tb_alu__DOT__op_i))) {
                                __Vtask_tb_alu__DOT__check_result__1__expected_result 
                                    = VL_SHIFTRS_III(32,32,5, vlSelfRef.tb_alu__DOT__a_i, 
                                                     (0x1fU 
                                                      & vlSelfRef.tb_alu__DOT__b_i));
                                co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                                     nullptr, 
                                                                     "testbench/tb_alu.v", 
                                                                     55);
                                vlSelfRef.__Vm_traceActivity[2U] = 1U;
                                if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                                 != __Vtask_tb_alu__DOT__check_result__1__expected_result))) {
                                    VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                                 32,
                                                 vlSelfRef.tb_alu__DOT__test_case,
                                                 64,
                                                 VL_TIME_UNITED_Q(1000),
                                                 -9,
                                                 32,
                                                 vlSelfRef.tb_alu__DOT__a_i,
                                                 32,
                                                 vlSelfRef.tb_alu__DOT__b_i,
                                                 6,
                                                 (IData)(vlSelfRef.tb_alu__DOT__op_i),
                                                 32,
                                                 __Vtask_tb_alu__DOT__check_result__1__expected_result,
                                                 32,
                                                 vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                                    vlSelfRef.tb_alu__DOT__test_failed = 1U;
                                }
                                vlSelfRef.tb_alu__DOT__test_case 
                                    = ((IData)(1U) 
                                       + vlSelfRef.tb_alu__DOT__test_case);
                            } else {
                                __Vtask_tb_alu__DOT__check_result__2__expected_result 
                                    = (vlSelfRef.tb_alu__DOT__a_i 
                                       >> (0x1fU & vlSelfRef.tb_alu__DOT__b_i));
                                co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                                     nullptr, 
                                                                     "testbench/tb_alu.v", 
                                                                     55);
                                vlSelfRef.__Vm_traceActivity[2U] = 1U;
                                if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                                 != __Vtask_tb_alu__DOT__check_result__2__expected_result))) {
                                    VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                                 32,
                                                 vlSelfRef.tb_alu__DOT__test_case,
                                                 64,
                                                 VL_TIME_UNITED_Q(1000),
                                                 -9,
                                                 32,
                                                 vlSelfRef.tb_alu__DOT__a_i,
                                                 32,
                                                 vlSelfRef.tb_alu__DOT__b_i,
                                                 6,
                                                 (IData)(vlSelfRef.tb_alu__DOT__op_i),
                                                 32,
                                                 __Vtask_tb_alu__DOT__check_result__2__expected_result,
                                                 32,
                                                 vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                                    vlSelfRef.tb_alu__DOT__test_failed = 1U;
                                }
                                vlSelfRef.tb_alu__DOT__test_case 
                                    = ((IData)(1U) 
                                       + vlSelfRef.tb_alu__DOT__test_case);
                            }
                        } else {
                            __Vtask_tb_alu__DOT__check_result__3__expected_result = 0U;
                            co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                                 nullptr, 
                                                                 "testbench/tb_alu.v", 
                                                                 55);
                            vlSelfRef.__Vm_traceActivity[2U] = 1U;
                            if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                             != __Vtask_tb_alu__DOT__check_result__3__expected_result))) {
                                VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                             32,vlSelfRef.tb_alu__DOT__test_case,
                                             64,VL_TIME_UNITED_Q(1000),
                                             -9,32,
                                             vlSelfRef.tb_alu__DOT__a_i,
                                             32,vlSelfRef.tb_alu__DOT__b_i,
                                             6,(IData)(vlSelfRef.tb_alu__DOT__op_i),
                                             32,__Vtask_tb_alu__DOT__check_result__3__expected_result,
                                             32,vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                                vlSelfRef.tb_alu__DOT__test_failed = 1U;
                            }
                            vlSelfRef.tb_alu__DOT__test_case 
                                = ((IData)(1U) + vlSelfRef.tb_alu__DOT__test_case);
                        }
                    } else if ((4U == (7U & (IData)(vlSelfRef.tb_alu__DOT__op_i)))) {
                        __Vtask_tb_alu__DOT__check_result__4__expected_result 
                            = (vlSelfRef.tb_alu__DOT__a_i 
                               ^ vlSelfRef.tb_alu__DOT__b_i);
                        co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                             nullptr, 
                                                             "testbench/tb_alu.v", 
                                                             55);
                        vlSelfRef.__Vm_traceActivity[2U] = 1U;
                        if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                         != __Vtask_tb_alu__DOT__check_result__4__expected_result))) {
                            VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                         32,vlSelfRef.tb_alu__DOT__test_case,
                                         64,VL_TIME_UNITED_Q(1000),
                                         -9,32,vlSelfRef.tb_alu__DOT__a_i,
                                         32,vlSelfRef.tb_alu__DOT__b_i,
                                         6,(IData)(vlSelfRef.tb_alu__DOT__op_i),
                                         32,__Vtask_tb_alu__DOT__check_result__4__expected_result,
                                         32,vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                            vlSelfRef.tb_alu__DOT__test_failed = 1U;
                        }
                        vlSelfRef.tb_alu__DOT__test_case 
                            = ((IData)(1U) + vlSelfRef.tb_alu__DOT__test_case);
                    } else if ((6U == (7U & (IData)(vlSelfRef.tb_alu__DOT__op_i)))) {
                        __Vtask_tb_alu__DOT__check_result__5__expected_result 
                            = (vlSelfRef.tb_alu__DOT__a_i 
                               | vlSelfRef.tb_alu__DOT__b_i);
                        co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                             nullptr, 
                                                             "testbench/tb_alu.v", 
                                                             55);
                        vlSelfRef.__Vm_traceActivity[2U] = 1U;
                        if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                         != __Vtask_tb_alu__DOT__check_result__5__expected_result))) {
                            VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                         32,vlSelfRef.tb_alu__DOT__test_case,
                                         64,VL_TIME_UNITED_Q(1000),
                                         -9,32,vlSelfRef.tb_alu__DOT__a_i,
                                         32,vlSelfRef.tb_alu__DOT__b_i,
                                         6,(IData)(vlSelfRef.tb_alu__DOT__op_i),
                                         32,__Vtask_tb_alu__DOT__check_result__5__expected_result,
                                         32,vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                            vlSelfRef.tb_alu__DOT__test_failed = 1U;
                        }
                        vlSelfRef.tb_alu__DOT__test_case 
                            = ((IData)(1U) + vlSelfRef.tb_alu__DOT__test_case);
                    } else if ((7U == (7U & (IData)(vlSelfRef.tb_alu__DOT__op_i)))) {
                        __Vtask_tb_alu__DOT__check_result__6__expected_result 
                            = (vlSelfRef.tb_alu__DOT__a_i 
                               & vlSelfRef.tb_alu__DOT__b_i);
                        co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                             nullptr, 
                                                             "testbench/tb_alu.v", 
                                                             55);
                        vlSelfRef.__Vm_traceActivity[2U] = 1U;
                        if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                         != __Vtask_tb_alu__DOT__check_result__6__expected_result))) {
                            VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                         32,vlSelfRef.tb_alu__DOT__test_case,
                                         64,VL_TIME_UNITED_Q(1000),
                                         -9,32,vlSelfRef.tb_alu__DOT__a_i,
                                         32,vlSelfRef.tb_alu__DOT__b_i,
                                         6,(IData)(vlSelfRef.tb_alu__DOT__op_i),
                                         32,__Vtask_tb_alu__DOT__check_result__6__expected_result,
                                         32,vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                            vlSelfRef.tb_alu__DOT__test_failed = 1U;
                        }
                        vlSelfRef.tb_alu__DOT__test_case 
                            = ((IData)(1U) + vlSelfRef.tb_alu__DOT__test_case);
                    } else {
                        __Vtask_tb_alu__DOT__check_result__7__expected_result = 0U;
                        co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                             nullptr, 
                                                             "testbench/tb_alu.v", 
                                                             55);
                        vlSelfRef.__Vm_traceActivity[2U] = 1U;
                        if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                         != __Vtask_tb_alu__DOT__check_result__7__expected_result))) {
                            VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                         32,vlSelfRef.tb_alu__DOT__test_case,
                                         64,VL_TIME_UNITED_Q(1000),
                                         -9,32,vlSelfRef.tb_alu__DOT__a_i,
                                         32,vlSelfRef.tb_alu__DOT__b_i,
                                         6,(IData)(vlSelfRef.tb_alu__DOT__op_i),
                                         32,__Vtask_tb_alu__DOT__check_result__7__expected_result,
                                         32,vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                            vlSelfRef.tb_alu__DOT__test_failed = 1U;
                        }
                        vlSelfRef.tb_alu__DOT__test_case 
                            = ((IData)(1U) + vlSelfRef.tb_alu__DOT__test_case);
                    }
                } else if ((1U & (~ ((IData)(vlSelfRef.tb_alu__DOT__op_i) 
                                     >> 4U)))) {
                    __Vtask_tb_alu__DOT__check_result__8__expected_result 
                        = ((8U & (IData)(vlSelfRef.tb_alu__DOT__op_i))
                            ? (vlSelfRef.tb_alu__DOT__a_i 
                               - vlSelfRef.tb_alu__DOT__b_i)
                            : (vlSelfRef.tb_alu__DOT__a_i 
                               + vlSelfRef.tb_alu__DOT__b_i));
                    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                         nullptr, 
                                                         "testbench/tb_alu.v", 
                                                         55);
                    vlSelfRef.__Vm_traceActivity[2U] = 1U;
                    if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                     != __Vtask_tb_alu__DOT__check_result__8__expected_result))) {
                        VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                     32,vlSelfRef.tb_alu__DOT__test_case,
                                     64,VL_TIME_UNITED_Q(1000),
                                     -9,32,vlSelfRef.tb_alu__DOT__a_i,
                                     32,vlSelfRef.tb_alu__DOT__b_i,
                                     6,(IData)(vlSelfRef.tb_alu__DOT__op_i),
                                     32,__Vtask_tb_alu__DOT__check_result__8__expected_result,
                                     32,vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                        vlSelfRef.tb_alu__DOT__test_failed = 1U;
                    }
                    vlSelfRef.tb_alu__DOT__test_case 
                        = ((IData)(1U) + vlSelfRef.tb_alu__DOT__test_case);
                }
                vlSelfRef.tb_alu__DOT__op_low_b = 0x1aU;
                vlSelfRef.tb_alu__DOT__b_i = (0x1aU 
                                              | (0xffffffe0U 
                                                 & vlSelfRef.tb_alu__DOT__b_i));
                if ((0x20U & (IData)(vlSelfRef.tb_alu__DOT__op_i))) {
                    if ((0x10U & (IData)(vlSelfRef.tb_alu__DOT__op_i))) {
                        if ((1U == (7U & (IData)(vlSelfRef.tb_alu__DOT__op_i)))) {
                            __Vtask_tb_alu__DOT__check_result__0__expected_result 
                                = (vlSelfRef.tb_alu__DOT__a_i 
                                   << (0x1fU & vlSelfRef.tb_alu__DOT__b_i));
                            co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                                 nullptr, 
                                                                 "testbench/tb_alu.v", 
                                                                 55);
                            vlSelfRef.__Vm_traceActivity[2U] = 1U;
                            if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                             != __Vtask_tb_alu__DOT__check_result__0__expected_result))) {
                                VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                             32,vlSelfRef.tb_alu__DOT__test_case,
                                             64,VL_TIME_UNITED_Q(1000),
                                             -9,32,
                                             vlSelfRef.tb_alu__DOT__a_i,
                                             32,vlSelfRef.tb_alu__DOT__b_i,
                                             6,(IData)(vlSelfRef.tb_alu__DOT__op_i),
                                             32,__Vtask_tb_alu__DOT__check_result__0__expected_result,
                                             32,vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                                vlSelfRef.tb_alu__DOT__test_failed = 1U;
                            }
                            vlSelfRef.tb_alu__DOT__test_case 
                                = ((IData)(1U) + vlSelfRef.tb_alu__DOT__test_case);
                        } else if ((5U == (7U & (IData)(vlSelfRef.tb_alu__DOT__op_i)))) {
                            if ((8U & (IData)(vlSelfRef.tb_alu__DOT__op_i))) {
                                __Vtask_tb_alu__DOT__check_result__1__expected_result 
                                    = VL_SHIFTRS_III(32,32,5, vlSelfRef.tb_alu__DOT__a_i, 
                                                     (0x1fU 
                                                      & vlSelfRef.tb_alu__DOT__b_i));
                                co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                                     nullptr, 
                                                                     "testbench/tb_alu.v", 
                                                                     55);
                                vlSelfRef.__Vm_traceActivity[2U] = 1U;
                                if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                                 != __Vtask_tb_alu__DOT__check_result__1__expected_result))) {
                                    VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                                 32,
                                                 vlSelfRef.tb_alu__DOT__test_case,
                                                 64,
                                                 VL_TIME_UNITED_Q(1000),
                                                 -9,
                                                 32,
                                                 vlSelfRef.tb_alu__DOT__a_i,
                                                 32,
                                                 vlSelfRef.tb_alu__DOT__b_i,
                                                 6,
                                                 (IData)(vlSelfRef.tb_alu__DOT__op_i),
                                                 32,
                                                 __Vtask_tb_alu__DOT__check_result__1__expected_result,
                                                 32,
                                                 vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                                    vlSelfRef.tb_alu__DOT__test_failed = 1U;
                                }
                                vlSelfRef.tb_alu__DOT__test_case 
                                    = ((IData)(1U) 
                                       + vlSelfRef.tb_alu__DOT__test_case);
                            } else {
                                __Vtask_tb_alu__DOT__check_result__2__expected_result 
                                    = (vlSelfRef.tb_alu__DOT__a_i 
                                       >> (0x1fU & vlSelfRef.tb_alu__DOT__b_i));
                                co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                                     nullptr, 
                                                                     "testbench/tb_alu.v", 
                                                                     55);
                                vlSelfRef.__Vm_traceActivity[2U] = 1U;
                                if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                                 != __Vtask_tb_alu__DOT__check_result__2__expected_result))) {
                                    VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                                 32,
                                                 vlSelfRef.tb_alu__DOT__test_case,
                                                 64,
                                                 VL_TIME_UNITED_Q(1000),
                                                 -9,
                                                 32,
                                                 vlSelfRef.tb_alu__DOT__a_i,
                                                 32,
                                                 vlSelfRef.tb_alu__DOT__b_i,
                                                 6,
                                                 (IData)(vlSelfRef.tb_alu__DOT__op_i),
                                                 32,
                                                 __Vtask_tb_alu__DOT__check_result__2__expected_result,
                                                 32,
                                                 vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                                    vlSelfRef.tb_alu__DOT__test_failed = 1U;
                                }
                                vlSelfRef.tb_alu__DOT__test_case 
                                    = ((IData)(1U) 
                                       + vlSelfRef.tb_alu__DOT__test_case);
                            }
                        } else {
                            __Vtask_tb_alu__DOT__check_result__3__expected_result = 0U;
                            co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                                 nullptr, 
                                                                 "testbench/tb_alu.v", 
                                                                 55);
                            vlSelfRef.__Vm_traceActivity[2U] = 1U;
                            if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                             != __Vtask_tb_alu__DOT__check_result__3__expected_result))) {
                                VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                             32,vlSelfRef.tb_alu__DOT__test_case,
                                             64,VL_TIME_UNITED_Q(1000),
                                             -9,32,
                                             vlSelfRef.tb_alu__DOT__a_i,
                                             32,vlSelfRef.tb_alu__DOT__b_i,
                                             6,(IData)(vlSelfRef.tb_alu__DOT__op_i),
                                             32,__Vtask_tb_alu__DOT__check_result__3__expected_result,
                                             32,vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                                vlSelfRef.tb_alu__DOT__test_failed = 1U;
                            }
                            vlSelfRef.tb_alu__DOT__test_case 
                                = ((IData)(1U) + vlSelfRef.tb_alu__DOT__test_case);
                        }
                    } else if ((4U == (7U & (IData)(vlSelfRef.tb_alu__DOT__op_i)))) {
                        __Vtask_tb_alu__DOT__check_result__4__expected_result 
                            = (vlSelfRef.tb_alu__DOT__a_i 
                               ^ vlSelfRef.tb_alu__DOT__b_i);
                        co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                             nullptr, 
                                                             "testbench/tb_alu.v", 
                                                             55);
                        vlSelfRef.__Vm_traceActivity[2U] = 1U;
                        if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                         != __Vtask_tb_alu__DOT__check_result__4__expected_result))) {
                            VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                         32,vlSelfRef.tb_alu__DOT__test_case,
                                         64,VL_TIME_UNITED_Q(1000),
                                         -9,32,vlSelfRef.tb_alu__DOT__a_i,
                                         32,vlSelfRef.tb_alu__DOT__b_i,
                                         6,(IData)(vlSelfRef.tb_alu__DOT__op_i),
                                         32,__Vtask_tb_alu__DOT__check_result__4__expected_result,
                                         32,vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                            vlSelfRef.tb_alu__DOT__test_failed = 1U;
                        }
                        vlSelfRef.tb_alu__DOT__test_case 
                            = ((IData)(1U) + vlSelfRef.tb_alu__DOT__test_case);
                    } else if ((6U == (7U & (IData)(vlSelfRef.tb_alu__DOT__op_i)))) {
                        __Vtask_tb_alu__DOT__check_result__5__expected_result 
                            = (vlSelfRef.tb_alu__DOT__a_i 
                               | vlSelfRef.tb_alu__DOT__b_i);
                        co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                             nullptr, 
                                                             "testbench/tb_alu.v", 
                                                             55);
                        vlSelfRef.__Vm_traceActivity[2U] = 1U;
                        if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                         != __Vtask_tb_alu__DOT__check_result__5__expected_result))) {
                            VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                         32,vlSelfRef.tb_alu__DOT__test_case,
                                         64,VL_TIME_UNITED_Q(1000),
                                         -9,32,vlSelfRef.tb_alu__DOT__a_i,
                                         32,vlSelfRef.tb_alu__DOT__b_i,
                                         6,(IData)(vlSelfRef.tb_alu__DOT__op_i),
                                         32,__Vtask_tb_alu__DOT__check_result__5__expected_result,
                                         32,vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                            vlSelfRef.tb_alu__DOT__test_failed = 1U;
                        }
                        vlSelfRef.tb_alu__DOT__test_case 
                            = ((IData)(1U) + vlSelfRef.tb_alu__DOT__test_case);
                    } else if ((7U == (7U & (IData)(vlSelfRef.tb_alu__DOT__op_i)))) {
                        __Vtask_tb_alu__DOT__check_result__6__expected_result 
                            = (vlSelfRef.tb_alu__DOT__a_i 
                               & vlSelfRef.tb_alu__DOT__b_i);
                        co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                             nullptr, 
                                                             "testbench/tb_alu.v", 
                                                             55);
                        vlSelfRef.__Vm_traceActivity[2U] = 1U;
                        if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                         != __Vtask_tb_alu__DOT__check_result__6__expected_result))) {
                            VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                         32,vlSelfRef.tb_alu__DOT__test_case,
                                         64,VL_TIME_UNITED_Q(1000),
                                         -9,32,vlSelfRef.tb_alu__DOT__a_i,
                                         32,vlSelfRef.tb_alu__DOT__b_i,
                                         6,(IData)(vlSelfRef.tb_alu__DOT__op_i),
                                         32,__Vtask_tb_alu__DOT__check_result__6__expected_result,
                                         32,vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                            vlSelfRef.tb_alu__DOT__test_failed = 1U;
                        }
                        vlSelfRef.tb_alu__DOT__test_case 
                            = ((IData)(1U) + vlSelfRef.tb_alu__DOT__test_case);
                    } else {
                        __Vtask_tb_alu__DOT__check_result__7__expected_result = 0U;
                        co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                             nullptr, 
                                                             "testbench/tb_alu.v", 
                                                             55);
                        vlSelfRef.__Vm_traceActivity[2U] = 1U;
                        if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                         != __Vtask_tb_alu__DOT__check_result__7__expected_result))) {
                            VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                         32,vlSelfRef.tb_alu__DOT__test_case,
                                         64,VL_TIME_UNITED_Q(1000),
                                         -9,32,vlSelfRef.tb_alu__DOT__a_i,
                                         32,vlSelfRef.tb_alu__DOT__b_i,
                                         6,(IData)(vlSelfRef.tb_alu__DOT__op_i),
                                         32,__Vtask_tb_alu__DOT__check_result__7__expected_result,
                                         32,vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                            vlSelfRef.tb_alu__DOT__test_failed = 1U;
                        }
                        vlSelfRef.tb_alu__DOT__test_case 
                            = ((IData)(1U) + vlSelfRef.tb_alu__DOT__test_case);
                    }
                } else if ((1U & (~ ((IData)(vlSelfRef.tb_alu__DOT__op_i) 
                                     >> 4U)))) {
                    __Vtask_tb_alu__DOT__check_result__8__expected_result 
                        = ((8U & (IData)(vlSelfRef.tb_alu__DOT__op_i))
                            ? (vlSelfRef.tb_alu__DOT__a_i 
                               - vlSelfRef.tb_alu__DOT__b_i)
                            : (vlSelfRef.tb_alu__DOT__a_i 
                               + vlSelfRef.tb_alu__DOT__b_i));
                    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                         nullptr, 
                                                         "testbench/tb_alu.v", 
                                                         55);
                    vlSelfRef.__Vm_traceActivity[2U] = 1U;
                    if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                     != __Vtask_tb_alu__DOT__check_result__8__expected_result))) {
                        VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                     32,vlSelfRef.tb_alu__DOT__test_case,
                                     64,VL_TIME_UNITED_Q(1000),
                                     -9,32,vlSelfRef.tb_alu__DOT__a_i,
                                     32,vlSelfRef.tb_alu__DOT__b_i,
                                     6,(IData)(vlSelfRef.tb_alu__DOT__op_i),
                                     32,__Vtask_tb_alu__DOT__check_result__8__expected_result,
                                     32,vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                        vlSelfRef.tb_alu__DOT__test_failed = 1U;
                    }
                    vlSelfRef.tb_alu__DOT__test_case 
                        = ((IData)(1U) + vlSelfRef.tb_alu__DOT__test_case);
                }
                vlSelfRef.tb_alu__DOT__op_low_b = 0x1bU;
                vlSelfRef.tb_alu__DOT__b_i = (0x1bU 
                                              | (0xffffffe0U 
                                                 & vlSelfRef.tb_alu__DOT__b_i));
                if ((0x20U & (IData)(vlSelfRef.tb_alu__DOT__op_i))) {
                    if ((0x10U & (IData)(vlSelfRef.tb_alu__DOT__op_i))) {
                        if ((1U == (7U & (IData)(vlSelfRef.tb_alu__DOT__op_i)))) {
                            __Vtask_tb_alu__DOT__check_result__0__expected_result 
                                = (vlSelfRef.tb_alu__DOT__a_i 
                                   << (0x1fU & vlSelfRef.tb_alu__DOT__b_i));
                            co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                                 nullptr, 
                                                                 "testbench/tb_alu.v", 
                                                                 55);
                            vlSelfRef.__Vm_traceActivity[2U] = 1U;
                            if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                             != __Vtask_tb_alu__DOT__check_result__0__expected_result))) {
                                VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                             32,vlSelfRef.tb_alu__DOT__test_case,
                                             64,VL_TIME_UNITED_Q(1000),
                                             -9,32,
                                             vlSelfRef.tb_alu__DOT__a_i,
                                             32,vlSelfRef.tb_alu__DOT__b_i,
                                             6,(IData)(vlSelfRef.tb_alu__DOT__op_i),
                                             32,__Vtask_tb_alu__DOT__check_result__0__expected_result,
                                             32,vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                                vlSelfRef.tb_alu__DOT__test_failed = 1U;
                            }
                            vlSelfRef.tb_alu__DOT__test_case 
                                = ((IData)(1U) + vlSelfRef.tb_alu__DOT__test_case);
                        } else if ((5U == (7U & (IData)(vlSelfRef.tb_alu__DOT__op_i)))) {
                            if ((8U & (IData)(vlSelfRef.tb_alu__DOT__op_i))) {
                                __Vtask_tb_alu__DOT__check_result__1__expected_result 
                                    = VL_SHIFTRS_III(32,32,5, vlSelfRef.tb_alu__DOT__a_i, 
                                                     (0x1fU 
                                                      & vlSelfRef.tb_alu__DOT__b_i));
                                co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                                     nullptr, 
                                                                     "testbench/tb_alu.v", 
                                                                     55);
                                vlSelfRef.__Vm_traceActivity[2U] = 1U;
                                if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                                 != __Vtask_tb_alu__DOT__check_result__1__expected_result))) {
                                    VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                                 32,
                                                 vlSelfRef.tb_alu__DOT__test_case,
                                                 64,
                                                 VL_TIME_UNITED_Q(1000),
                                                 -9,
                                                 32,
                                                 vlSelfRef.tb_alu__DOT__a_i,
                                                 32,
                                                 vlSelfRef.tb_alu__DOT__b_i,
                                                 6,
                                                 (IData)(vlSelfRef.tb_alu__DOT__op_i),
                                                 32,
                                                 __Vtask_tb_alu__DOT__check_result__1__expected_result,
                                                 32,
                                                 vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                                    vlSelfRef.tb_alu__DOT__test_failed = 1U;
                                }
                                vlSelfRef.tb_alu__DOT__test_case 
                                    = ((IData)(1U) 
                                       + vlSelfRef.tb_alu__DOT__test_case);
                            } else {
                                __Vtask_tb_alu__DOT__check_result__2__expected_result 
                                    = (vlSelfRef.tb_alu__DOT__a_i 
                                       >> (0x1fU & vlSelfRef.tb_alu__DOT__b_i));
                                co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                                     nullptr, 
                                                                     "testbench/tb_alu.v", 
                                                                     55);
                                vlSelfRef.__Vm_traceActivity[2U] = 1U;
                                if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                                 != __Vtask_tb_alu__DOT__check_result__2__expected_result))) {
                                    VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                                 32,
                                                 vlSelfRef.tb_alu__DOT__test_case,
                                                 64,
                                                 VL_TIME_UNITED_Q(1000),
                                                 -9,
                                                 32,
                                                 vlSelfRef.tb_alu__DOT__a_i,
                                                 32,
                                                 vlSelfRef.tb_alu__DOT__b_i,
                                                 6,
                                                 (IData)(vlSelfRef.tb_alu__DOT__op_i),
                                                 32,
                                                 __Vtask_tb_alu__DOT__check_result__2__expected_result,
                                                 32,
                                                 vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                                    vlSelfRef.tb_alu__DOT__test_failed = 1U;
                                }
                                vlSelfRef.tb_alu__DOT__test_case 
                                    = ((IData)(1U) 
                                       + vlSelfRef.tb_alu__DOT__test_case);
                            }
                        } else {
                            __Vtask_tb_alu__DOT__check_result__3__expected_result = 0U;
                            co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                                 nullptr, 
                                                                 "testbench/tb_alu.v", 
                                                                 55);
                            vlSelfRef.__Vm_traceActivity[2U] = 1U;
                            if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                             != __Vtask_tb_alu__DOT__check_result__3__expected_result))) {
                                VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                             32,vlSelfRef.tb_alu__DOT__test_case,
                                             64,VL_TIME_UNITED_Q(1000),
                                             -9,32,
                                             vlSelfRef.tb_alu__DOT__a_i,
                                             32,vlSelfRef.tb_alu__DOT__b_i,
                                             6,(IData)(vlSelfRef.tb_alu__DOT__op_i),
                                             32,__Vtask_tb_alu__DOT__check_result__3__expected_result,
                                             32,vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                                vlSelfRef.tb_alu__DOT__test_failed = 1U;
                            }
                            vlSelfRef.tb_alu__DOT__test_case 
                                = ((IData)(1U) + vlSelfRef.tb_alu__DOT__test_case);
                        }
                    } else if ((4U == (7U & (IData)(vlSelfRef.tb_alu__DOT__op_i)))) {
                        __Vtask_tb_alu__DOT__check_result__4__expected_result 
                            = (vlSelfRef.tb_alu__DOT__a_i 
                               ^ vlSelfRef.tb_alu__DOT__b_i);
                        co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                             nullptr, 
                                                             "testbench/tb_alu.v", 
                                                             55);
                        vlSelfRef.__Vm_traceActivity[2U] = 1U;
                        if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                         != __Vtask_tb_alu__DOT__check_result__4__expected_result))) {
                            VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                         32,vlSelfRef.tb_alu__DOT__test_case,
                                         64,VL_TIME_UNITED_Q(1000),
                                         -9,32,vlSelfRef.tb_alu__DOT__a_i,
                                         32,vlSelfRef.tb_alu__DOT__b_i,
                                         6,(IData)(vlSelfRef.tb_alu__DOT__op_i),
                                         32,__Vtask_tb_alu__DOT__check_result__4__expected_result,
                                         32,vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                            vlSelfRef.tb_alu__DOT__test_failed = 1U;
                        }
                        vlSelfRef.tb_alu__DOT__test_case 
                            = ((IData)(1U) + vlSelfRef.tb_alu__DOT__test_case);
                    } else if ((6U == (7U & (IData)(vlSelfRef.tb_alu__DOT__op_i)))) {
                        __Vtask_tb_alu__DOT__check_result__5__expected_result 
                            = (vlSelfRef.tb_alu__DOT__a_i 
                               | vlSelfRef.tb_alu__DOT__b_i);
                        co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                             nullptr, 
                                                             "testbench/tb_alu.v", 
                                                             55);
                        vlSelfRef.__Vm_traceActivity[2U] = 1U;
                        if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                         != __Vtask_tb_alu__DOT__check_result__5__expected_result))) {
                            VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                         32,vlSelfRef.tb_alu__DOT__test_case,
                                         64,VL_TIME_UNITED_Q(1000),
                                         -9,32,vlSelfRef.tb_alu__DOT__a_i,
                                         32,vlSelfRef.tb_alu__DOT__b_i,
                                         6,(IData)(vlSelfRef.tb_alu__DOT__op_i),
                                         32,__Vtask_tb_alu__DOT__check_result__5__expected_result,
                                         32,vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                            vlSelfRef.tb_alu__DOT__test_failed = 1U;
                        }
                        vlSelfRef.tb_alu__DOT__test_case 
                            = ((IData)(1U) + vlSelfRef.tb_alu__DOT__test_case);
                    } else if ((7U == (7U & (IData)(vlSelfRef.tb_alu__DOT__op_i)))) {
                        __Vtask_tb_alu__DOT__check_result__6__expected_result 
                            = (vlSelfRef.tb_alu__DOT__a_i 
                               & vlSelfRef.tb_alu__DOT__b_i);
                        co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                             nullptr, 
                                                             "testbench/tb_alu.v", 
                                                             55);
                        vlSelfRef.__Vm_traceActivity[2U] = 1U;
                        if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                         != __Vtask_tb_alu__DOT__check_result__6__expected_result))) {
                            VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                         32,vlSelfRef.tb_alu__DOT__test_case,
                                         64,VL_TIME_UNITED_Q(1000),
                                         -9,32,vlSelfRef.tb_alu__DOT__a_i,
                                         32,vlSelfRef.tb_alu__DOT__b_i,
                                         6,(IData)(vlSelfRef.tb_alu__DOT__op_i),
                                         32,__Vtask_tb_alu__DOT__check_result__6__expected_result,
                                         32,vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                            vlSelfRef.tb_alu__DOT__test_failed = 1U;
                        }
                        vlSelfRef.tb_alu__DOT__test_case 
                            = ((IData)(1U) + vlSelfRef.tb_alu__DOT__test_case);
                    } else {
                        __Vtask_tb_alu__DOT__check_result__7__expected_result = 0U;
                        co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                             nullptr, 
                                                             "testbench/tb_alu.v", 
                                                             55);
                        vlSelfRef.__Vm_traceActivity[2U] = 1U;
                        if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                         != __Vtask_tb_alu__DOT__check_result__7__expected_result))) {
                            VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                         32,vlSelfRef.tb_alu__DOT__test_case,
                                         64,VL_TIME_UNITED_Q(1000),
                                         -9,32,vlSelfRef.tb_alu__DOT__a_i,
                                         32,vlSelfRef.tb_alu__DOT__b_i,
                                         6,(IData)(vlSelfRef.tb_alu__DOT__op_i),
                                         32,__Vtask_tb_alu__DOT__check_result__7__expected_result,
                                         32,vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                            vlSelfRef.tb_alu__DOT__test_failed = 1U;
                        }
                        vlSelfRef.tb_alu__DOT__test_case 
                            = ((IData)(1U) + vlSelfRef.tb_alu__DOT__test_case);
                    }
                } else if ((1U & (~ ((IData)(vlSelfRef.tb_alu__DOT__op_i) 
                                     >> 4U)))) {
                    __Vtask_tb_alu__DOT__check_result__8__expected_result 
                        = ((8U & (IData)(vlSelfRef.tb_alu__DOT__op_i))
                            ? (vlSelfRef.tb_alu__DOT__a_i 
                               - vlSelfRef.tb_alu__DOT__b_i)
                            : (vlSelfRef.tb_alu__DOT__a_i 
                               + vlSelfRef.tb_alu__DOT__b_i));
                    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                         nullptr, 
                                                         "testbench/tb_alu.v", 
                                                         55);
                    vlSelfRef.__Vm_traceActivity[2U] = 1U;
                    if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                     != __Vtask_tb_alu__DOT__check_result__8__expected_result))) {
                        VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                     32,vlSelfRef.tb_alu__DOT__test_case,
                                     64,VL_TIME_UNITED_Q(1000),
                                     -9,32,vlSelfRef.tb_alu__DOT__a_i,
                                     32,vlSelfRef.tb_alu__DOT__b_i,
                                     6,(IData)(vlSelfRef.tb_alu__DOT__op_i),
                                     32,__Vtask_tb_alu__DOT__check_result__8__expected_result,
                                     32,vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                        vlSelfRef.tb_alu__DOT__test_failed = 1U;
                    }
                    vlSelfRef.tb_alu__DOT__test_case 
                        = ((IData)(1U) + vlSelfRef.tb_alu__DOT__test_case);
                }
                vlSelfRef.tb_alu__DOT__op_low_b = 0x1cU;
                vlSelfRef.tb_alu__DOT__b_i = (0x1cU 
                                              | (0xffffffe0U 
                                                 & vlSelfRef.tb_alu__DOT__b_i));
                if ((0x20U & (IData)(vlSelfRef.tb_alu__DOT__op_i))) {
                    if ((0x10U & (IData)(vlSelfRef.tb_alu__DOT__op_i))) {
                        if ((1U == (7U & (IData)(vlSelfRef.tb_alu__DOT__op_i)))) {
                            __Vtask_tb_alu__DOT__check_result__0__expected_result 
                                = (vlSelfRef.tb_alu__DOT__a_i 
                                   << (0x1fU & vlSelfRef.tb_alu__DOT__b_i));
                            co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                                 nullptr, 
                                                                 "testbench/tb_alu.v", 
                                                                 55);
                            vlSelfRef.__Vm_traceActivity[2U] = 1U;
                            if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                             != __Vtask_tb_alu__DOT__check_result__0__expected_result))) {
                                VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                             32,vlSelfRef.tb_alu__DOT__test_case,
                                             64,VL_TIME_UNITED_Q(1000),
                                             -9,32,
                                             vlSelfRef.tb_alu__DOT__a_i,
                                             32,vlSelfRef.tb_alu__DOT__b_i,
                                             6,(IData)(vlSelfRef.tb_alu__DOT__op_i),
                                             32,__Vtask_tb_alu__DOT__check_result__0__expected_result,
                                             32,vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                                vlSelfRef.tb_alu__DOT__test_failed = 1U;
                            }
                            vlSelfRef.tb_alu__DOT__test_case 
                                = ((IData)(1U) + vlSelfRef.tb_alu__DOT__test_case);
                        } else if ((5U == (7U & (IData)(vlSelfRef.tb_alu__DOT__op_i)))) {
                            if ((8U & (IData)(vlSelfRef.tb_alu__DOT__op_i))) {
                                __Vtask_tb_alu__DOT__check_result__1__expected_result 
                                    = VL_SHIFTRS_III(32,32,5, vlSelfRef.tb_alu__DOT__a_i, 
                                                     (0x1fU 
                                                      & vlSelfRef.tb_alu__DOT__b_i));
                                co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                                     nullptr, 
                                                                     "testbench/tb_alu.v", 
                                                                     55);
                                vlSelfRef.__Vm_traceActivity[2U] = 1U;
                                if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                                 != __Vtask_tb_alu__DOT__check_result__1__expected_result))) {
                                    VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                                 32,
                                                 vlSelfRef.tb_alu__DOT__test_case,
                                                 64,
                                                 VL_TIME_UNITED_Q(1000),
                                                 -9,
                                                 32,
                                                 vlSelfRef.tb_alu__DOT__a_i,
                                                 32,
                                                 vlSelfRef.tb_alu__DOT__b_i,
                                                 6,
                                                 (IData)(vlSelfRef.tb_alu__DOT__op_i),
                                                 32,
                                                 __Vtask_tb_alu__DOT__check_result__1__expected_result,
                                                 32,
                                                 vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                                    vlSelfRef.tb_alu__DOT__test_failed = 1U;
                                }
                                vlSelfRef.tb_alu__DOT__test_case 
                                    = ((IData)(1U) 
                                       + vlSelfRef.tb_alu__DOT__test_case);
                            } else {
                                __Vtask_tb_alu__DOT__check_result__2__expected_result 
                                    = (vlSelfRef.tb_alu__DOT__a_i 
                                       >> (0x1fU & vlSelfRef.tb_alu__DOT__b_i));
                                co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                                     nullptr, 
                                                                     "testbench/tb_alu.v", 
                                                                     55);
                                vlSelfRef.__Vm_traceActivity[2U] = 1U;
                                if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                                 != __Vtask_tb_alu__DOT__check_result__2__expected_result))) {
                                    VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                                 32,
                                                 vlSelfRef.tb_alu__DOT__test_case,
                                                 64,
                                                 VL_TIME_UNITED_Q(1000),
                                                 -9,
                                                 32,
                                                 vlSelfRef.tb_alu__DOT__a_i,
                                                 32,
                                                 vlSelfRef.tb_alu__DOT__b_i,
                                                 6,
                                                 (IData)(vlSelfRef.tb_alu__DOT__op_i),
                                                 32,
                                                 __Vtask_tb_alu__DOT__check_result__2__expected_result,
                                                 32,
                                                 vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                                    vlSelfRef.tb_alu__DOT__test_failed = 1U;
                                }
                                vlSelfRef.tb_alu__DOT__test_case 
                                    = ((IData)(1U) 
                                       + vlSelfRef.tb_alu__DOT__test_case);
                            }
                        } else {
                            __Vtask_tb_alu__DOT__check_result__3__expected_result = 0U;
                            co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                                 nullptr, 
                                                                 "testbench/tb_alu.v", 
                                                                 55);
                            vlSelfRef.__Vm_traceActivity[2U] = 1U;
                            if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                             != __Vtask_tb_alu__DOT__check_result__3__expected_result))) {
                                VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                             32,vlSelfRef.tb_alu__DOT__test_case,
                                             64,VL_TIME_UNITED_Q(1000),
                                             -9,32,
                                             vlSelfRef.tb_alu__DOT__a_i,
                                             32,vlSelfRef.tb_alu__DOT__b_i,
                                             6,(IData)(vlSelfRef.tb_alu__DOT__op_i),
                                             32,__Vtask_tb_alu__DOT__check_result__3__expected_result,
                                             32,vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                                vlSelfRef.tb_alu__DOT__test_failed = 1U;
                            }
                            vlSelfRef.tb_alu__DOT__test_case 
                                = ((IData)(1U) + vlSelfRef.tb_alu__DOT__test_case);
                        }
                    } else if ((4U == (7U & (IData)(vlSelfRef.tb_alu__DOT__op_i)))) {
                        __Vtask_tb_alu__DOT__check_result__4__expected_result 
                            = (vlSelfRef.tb_alu__DOT__a_i 
                               ^ vlSelfRef.tb_alu__DOT__b_i);
                        co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                             nullptr, 
                                                             "testbench/tb_alu.v", 
                                                             55);
                        vlSelfRef.__Vm_traceActivity[2U] = 1U;
                        if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                         != __Vtask_tb_alu__DOT__check_result__4__expected_result))) {
                            VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                         32,vlSelfRef.tb_alu__DOT__test_case,
                                         64,VL_TIME_UNITED_Q(1000),
                                         -9,32,vlSelfRef.tb_alu__DOT__a_i,
                                         32,vlSelfRef.tb_alu__DOT__b_i,
                                         6,(IData)(vlSelfRef.tb_alu__DOT__op_i),
                                         32,__Vtask_tb_alu__DOT__check_result__4__expected_result,
                                         32,vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                            vlSelfRef.tb_alu__DOT__test_failed = 1U;
                        }
                        vlSelfRef.tb_alu__DOT__test_case 
                            = ((IData)(1U) + vlSelfRef.tb_alu__DOT__test_case);
                    } else if ((6U == (7U & (IData)(vlSelfRef.tb_alu__DOT__op_i)))) {
                        __Vtask_tb_alu__DOT__check_result__5__expected_result 
                            = (vlSelfRef.tb_alu__DOT__a_i 
                               | vlSelfRef.tb_alu__DOT__b_i);
                        co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                             nullptr, 
                                                             "testbench/tb_alu.v", 
                                                             55);
                        vlSelfRef.__Vm_traceActivity[2U] = 1U;
                        if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                         != __Vtask_tb_alu__DOT__check_result__5__expected_result))) {
                            VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                         32,vlSelfRef.tb_alu__DOT__test_case,
                                         64,VL_TIME_UNITED_Q(1000),
                                         -9,32,vlSelfRef.tb_alu__DOT__a_i,
                                         32,vlSelfRef.tb_alu__DOT__b_i,
                                         6,(IData)(vlSelfRef.tb_alu__DOT__op_i),
                                         32,__Vtask_tb_alu__DOT__check_result__5__expected_result,
                                         32,vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                            vlSelfRef.tb_alu__DOT__test_failed = 1U;
                        }
                        vlSelfRef.tb_alu__DOT__test_case 
                            = ((IData)(1U) + vlSelfRef.tb_alu__DOT__test_case);
                    } else if ((7U == (7U & (IData)(vlSelfRef.tb_alu__DOT__op_i)))) {
                        __Vtask_tb_alu__DOT__check_result__6__expected_result 
                            = (vlSelfRef.tb_alu__DOT__a_i 
                               & vlSelfRef.tb_alu__DOT__b_i);
                        co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                             nullptr, 
                                                             "testbench/tb_alu.v", 
                                                             55);
                        vlSelfRef.__Vm_traceActivity[2U] = 1U;
                        if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                         != __Vtask_tb_alu__DOT__check_result__6__expected_result))) {
                            VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                         32,vlSelfRef.tb_alu__DOT__test_case,
                                         64,VL_TIME_UNITED_Q(1000),
                                         -9,32,vlSelfRef.tb_alu__DOT__a_i,
                                         32,vlSelfRef.tb_alu__DOT__b_i,
                                         6,(IData)(vlSelfRef.tb_alu__DOT__op_i),
                                         32,__Vtask_tb_alu__DOT__check_result__6__expected_result,
                                         32,vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                            vlSelfRef.tb_alu__DOT__test_failed = 1U;
                        }
                        vlSelfRef.tb_alu__DOT__test_case 
                            = ((IData)(1U) + vlSelfRef.tb_alu__DOT__test_case);
                    } else {
                        __Vtask_tb_alu__DOT__check_result__7__expected_result = 0U;
                        co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                             nullptr, 
                                                             "testbench/tb_alu.v", 
                                                             55);
                        vlSelfRef.__Vm_traceActivity[2U] = 1U;
                        if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                         != __Vtask_tb_alu__DOT__check_result__7__expected_result))) {
                            VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                         32,vlSelfRef.tb_alu__DOT__test_case,
                                         64,VL_TIME_UNITED_Q(1000),
                                         -9,32,vlSelfRef.tb_alu__DOT__a_i,
                                         32,vlSelfRef.tb_alu__DOT__b_i,
                                         6,(IData)(vlSelfRef.tb_alu__DOT__op_i),
                                         32,__Vtask_tb_alu__DOT__check_result__7__expected_result,
                                         32,vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                            vlSelfRef.tb_alu__DOT__test_failed = 1U;
                        }
                        vlSelfRef.tb_alu__DOT__test_case 
                            = ((IData)(1U) + vlSelfRef.tb_alu__DOT__test_case);
                    }
                } else if ((1U & (~ ((IData)(vlSelfRef.tb_alu__DOT__op_i) 
                                     >> 4U)))) {
                    __Vtask_tb_alu__DOT__check_result__8__expected_result 
                        = ((8U & (IData)(vlSelfRef.tb_alu__DOT__op_i))
                            ? (vlSelfRef.tb_alu__DOT__a_i 
                               - vlSelfRef.tb_alu__DOT__b_i)
                            : (vlSelfRef.tb_alu__DOT__a_i 
                               + vlSelfRef.tb_alu__DOT__b_i));
                    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                         nullptr, 
                                                         "testbench/tb_alu.v", 
                                                         55);
                    vlSelfRef.__Vm_traceActivity[2U] = 1U;
                    if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                     != __Vtask_tb_alu__DOT__check_result__8__expected_result))) {
                        VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                     32,vlSelfRef.tb_alu__DOT__test_case,
                                     64,VL_TIME_UNITED_Q(1000),
                                     -9,32,vlSelfRef.tb_alu__DOT__a_i,
                                     32,vlSelfRef.tb_alu__DOT__b_i,
                                     6,(IData)(vlSelfRef.tb_alu__DOT__op_i),
                                     32,__Vtask_tb_alu__DOT__check_result__8__expected_result,
                                     32,vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                        vlSelfRef.tb_alu__DOT__test_failed = 1U;
                    }
                    vlSelfRef.tb_alu__DOT__test_case 
                        = ((IData)(1U) + vlSelfRef.tb_alu__DOT__test_case);
                }
                vlSelfRef.tb_alu__DOT__op_low_b = 0x1dU;
                vlSelfRef.tb_alu__DOT__b_i = (0x1dU 
                                              | (0xffffffe0U 
                                                 & vlSelfRef.tb_alu__DOT__b_i));
                if ((0x20U & (IData)(vlSelfRef.tb_alu__DOT__op_i))) {
                    if ((0x10U & (IData)(vlSelfRef.tb_alu__DOT__op_i))) {
                        if ((1U == (7U & (IData)(vlSelfRef.tb_alu__DOT__op_i)))) {
                            __Vtask_tb_alu__DOT__check_result__0__expected_result 
                                = (vlSelfRef.tb_alu__DOT__a_i 
                                   << (0x1fU & vlSelfRef.tb_alu__DOT__b_i));
                            co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                                 nullptr, 
                                                                 "testbench/tb_alu.v", 
                                                                 55);
                            vlSelfRef.__Vm_traceActivity[2U] = 1U;
                            if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                             != __Vtask_tb_alu__DOT__check_result__0__expected_result))) {
                                VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                             32,vlSelfRef.tb_alu__DOT__test_case,
                                             64,VL_TIME_UNITED_Q(1000),
                                             -9,32,
                                             vlSelfRef.tb_alu__DOT__a_i,
                                             32,vlSelfRef.tb_alu__DOT__b_i,
                                             6,(IData)(vlSelfRef.tb_alu__DOT__op_i),
                                             32,__Vtask_tb_alu__DOT__check_result__0__expected_result,
                                             32,vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                                vlSelfRef.tb_alu__DOT__test_failed = 1U;
                            }
                            vlSelfRef.tb_alu__DOT__test_case 
                                = ((IData)(1U) + vlSelfRef.tb_alu__DOT__test_case);
                        } else if ((5U == (7U & (IData)(vlSelfRef.tb_alu__DOT__op_i)))) {
                            if ((8U & (IData)(vlSelfRef.tb_alu__DOT__op_i))) {
                                __Vtask_tb_alu__DOT__check_result__1__expected_result 
                                    = VL_SHIFTRS_III(32,32,5, vlSelfRef.tb_alu__DOT__a_i, 
                                                     (0x1fU 
                                                      & vlSelfRef.tb_alu__DOT__b_i));
                                co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                                     nullptr, 
                                                                     "testbench/tb_alu.v", 
                                                                     55);
                                vlSelfRef.__Vm_traceActivity[2U] = 1U;
                                if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                                 != __Vtask_tb_alu__DOT__check_result__1__expected_result))) {
                                    VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                                 32,
                                                 vlSelfRef.tb_alu__DOT__test_case,
                                                 64,
                                                 VL_TIME_UNITED_Q(1000),
                                                 -9,
                                                 32,
                                                 vlSelfRef.tb_alu__DOT__a_i,
                                                 32,
                                                 vlSelfRef.tb_alu__DOT__b_i,
                                                 6,
                                                 (IData)(vlSelfRef.tb_alu__DOT__op_i),
                                                 32,
                                                 __Vtask_tb_alu__DOT__check_result__1__expected_result,
                                                 32,
                                                 vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                                    vlSelfRef.tb_alu__DOT__test_failed = 1U;
                                }
                                vlSelfRef.tb_alu__DOT__test_case 
                                    = ((IData)(1U) 
                                       + vlSelfRef.tb_alu__DOT__test_case);
                            } else {
                                __Vtask_tb_alu__DOT__check_result__2__expected_result 
                                    = (vlSelfRef.tb_alu__DOT__a_i 
                                       >> (0x1fU & vlSelfRef.tb_alu__DOT__b_i));
                                co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                                     nullptr, 
                                                                     "testbench/tb_alu.v", 
                                                                     55);
                                vlSelfRef.__Vm_traceActivity[2U] = 1U;
                                if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                                 != __Vtask_tb_alu__DOT__check_result__2__expected_result))) {
                                    VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                                 32,
                                                 vlSelfRef.tb_alu__DOT__test_case,
                                                 64,
                                                 VL_TIME_UNITED_Q(1000),
                                                 -9,
                                                 32,
                                                 vlSelfRef.tb_alu__DOT__a_i,
                                                 32,
                                                 vlSelfRef.tb_alu__DOT__b_i,
                                                 6,
                                                 (IData)(vlSelfRef.tb_alu__DOT__op_i),
                                                 32,
                                                 __Vtask_tb_alu__DOT__check_result__2__expected_result,
                                                 32,
                                                 vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                                    vlSelfRef.tb_alu__DOT__test_failed = 1U;
                                }
                                vlSelfRef.tb_alu__DOT__test_case 
                                    = ((IData)(1U) 
                                       + vlSelfRef.tb_alu__DOT__test_case);
                            }
                        } else {
                            __Vtask_tb_alu__DOT__check_result__3__expected_result = 0U;
                            co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                                 nullptr, 
                                                                 "testbench/tb_alu.v", 
                                                                 55);
                            vlSelfRef.__Vm_traceActivity[2U] = 1U;
                            if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                             != __Vtask_tb_alu__DOT__check_result__3__expected_result))) {
                                VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                             32,vlSelfRef.tb_alu__DOT__test_case,
                                             64,VL_TIME_UNITED_Q(1000),
                                             -9,32,
                                             vlSelfRef.tb_alu__DOT__a_i,
                                             32,vlSelfRef.tb_alu__DOT__b_i,
                                             6,(IData)(vlSelfRef.tb_alu__DOT__op_i),
                                             32,__Vtask_tb_alu__DOT__check_result__3__expected_result,
                                             32,vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                                vlSelfRef.tb_alu__DOT__test_failed = 1U;
                            }
                            vlSelfRef.tb_alu__DOT__test_case 
                                = ((IData)(1U) + vlSelfRef.tb_alu__DOT__test_case);
                        }
                    } else if ((4U == (7U & (IData)(vlSelfRef.tb_alu__DOT__op_i)))) {
                        __Vtask_tb_alu__DOT__check_result__4__expected_result 
                            = (vlSelfRef.tb_alu__DOT__a_i 
                               ^ vlSelfRef.tb_alu__DOT__b_i);
                        co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                             nullptr, 
                                                             "testbench/tb_alu.v", 
                                                             55);
                        vlSelfRef.__Vm_traceActivity[2U] = 1U;
                        if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                         != __Vtask_tb_alu__DOT__check_result__4__expected_result))) {
                            VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                         32,vlSelfRef.tb_alu__DOT__test_case,
                                         64,VL_TIME_UNITED_Q(1000),
                                         -9,32,vlSelfRef.tb_alu__DOT__a_i,
                                         32,vlSelfRef.tb_alu__DOT__b_i,
                                         6,(IData)(vlSelfRef.tb_alu__DOT__op_i),
                                         32,__Vtask_tb_alu__DOT__check_result__4__expected_result,
                                         32,vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                            vlSelfRef.tb_alu__DOT__test_failed = 1U;
                        }
                        vlSelfRef.tb_alu__DOT__test_case 
                            = ((IData)(1U) + vlSelfRef.tb_alu__DOT__test_case);
                    } else if ((6U == (7U & (IData)(vlSelfRef.tb_alu__DOT__op_i)))) {
                        __Vtask_tb_alu__DOT__check_result__5__expected_result 
                            = (vlSelfRef.tb_alu__DOT__a_i 
                               | vlSelfRef.tb_alu__DOT__b_i);
                        co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                             nullptr, 
                                                             "testbench/tb_alu.v", 
                                                             55);
                        vlSelfRef.__Vm_traceActivity[2U] = 1U;
                        if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                         != __Vtask_tb_alu__DOT__check_result__5__expected_result))) {
                            VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                         32,vlSelfRef.tb_alu__DOT__test_case,
                                         64,VL_TIME_UNITED_Q(1000),
                                         -9,32,vlSelfRef.tb_alu__DOT__a_i,
                                         32,vlSelfRef.tb_alu__DOT__b_i,
                                         6,(IData)(vlSelfRef.tb_alu__DOT__op_i),
                                         32,__Vtask_tb_alu__DOT__check_result__5__expected_result,
                                         32,vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                            vlSelfRef.tb_alu__DOT__test_failed = 1U;
                        }
                        vlSelfRef.tb_alu__DOT__test_case 
                            = ((IData)(1U) + vlSelfRef.tb_alu__DOT__test_case);
                    } else if ((7U == (7U & (IData)(vlSelfRef.tb_alu__DOT__op_i)))) {
                        __Vtask_tb_alu__DOT__check_result__6__expected_result 
                            = (vlSelfRef.tb_alu__DOT__a_i 
                               & vlSelfRef.tb_alu__DOT__b_i);
                        co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                             nullptr, 
                                                             "testbench/tb_alu.v", 
                                                             55);
                        vlSelfRef.__Vm_traceActivity[2U] = 1U;
                        if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                         != __Vtask_tb_alu__DOT__check_result__6__expected_result))) {
                            VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                         32,vlSelfRef.tb_alu__DOT__test_case,
                                         64,VL_TIME_UNITED_Q(1000),
                                         -9,32,vlSelfRef.tb_alu__DOT__a_i,
                                         32,vlSelfRef.tb_alu__DOT__b_i,
                                         6,(IData)(vlSelfRef.tb_alu__DOT__op_i),
                                         32,__Vtask_tb_alu__DOT__check_result__6__expected_result,
                                         32,vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                            vlSelfRef.tb_alu__DOT__test_failed = 1U;
                        }
                        vlSelfRef.tb_alu__DOT__test_case 
                            = ((IData)(1U) + vlSelfRef.tb_alu__DOT__test_case);
                    } else {
                        __Vtask_tb_alu__DOT__check_result__7__expected_result = 0U;
                        co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                             nullptr, 
                                                             "testbench/tb_alu.v", 
                                                             55);
                        vlSelfRef.__Vm_traceActivity[2U] = 1U;
                        if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                         != __Vtask_tb_alu__DOT__check_result__7__expected_result))) {
                            VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                         32,vlSelfRef.tb_alu__DOT__test_case,
                                         64,VL_TIME_UNITED_Q(1000),
                                         -9,32,vlSelfRef.tb_alu__DOT__a_i,
                                         32,vlSelfRef.tb_alu__DOT__b_i,
                                         6,(IData)(vlSelfRef.tb_alu__DOT__op_i),
                                         32,__Vtask_tb_alu__DOT__check_result__7__expected_result,
                                         32,vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                            vlSelfRef.tb_alu__DOT__test_failed = 1U;
                        }
                        vlSelfRef.tb_alu__DOT__test_case 
                            = ((IData)(1U) + vlSelfRef.tb_alu__DOT__test_case);
                    }
                } else if ((1U & (~ ((IData)(vlSelfRef.tb_alu__DOT__op_i) 
                                     >> 4U)))) {
                    __Vtask_tb_alu__DOT__check_result__8__expected_result 
                        = ((8U & (IData)(vlSelfRef.tb_alu__DOT__op_i))
                            ? (vlSelfRef.tb_alu__DOT__a_i 
                               - vlSelfRef.tb_alu__DOT__b_i)
                            : (vlSelfRef.tb_alu__DOT__a_i 
                               + vlSelfRef.tb_alu__DOT__b_i));
                    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                         nullptr, 
                                                         "testbench/tb_alu.v", 
                                                         55);
                    vlSelfRef.__Vm_traceActivity[2U] = 1U;
                    if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                     != __Vtask_tb_alu__DOT__check_result__8__expected_result))) {
                        VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                     32,vlSelfRef.tb_alu__DOT__test_case,
                                     64,VL_TIME_UNITED_Q(1000),
                                     -9,32,vlSelfRef.tb_alu__DOT__a_i,
                                     32,vlSelfRef.tb_alu__DOT__b_i,
                                     6,(IData)(vlSelfRef.tb_alu__DOT__op_i),
                                     32,__Vtask_tb_alu__DOT__check_result__8__expected_result,
                                     32,vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                        vlSelfRef.tb_alu__DOT__test_failed = 1U;
                    }
                    vlSelfRef.tb_alu__DOT__test_case 
                        = ((IData)(1U) + vlSelfRef.tb_alu__DOT__test_case);
                }
                vlSelfRef.tb_alu__DOT__op_low_b = 0x1eU;
                vlSelfRef.tb_alu__DOT__b_i = (0x1eU 
                                              | (0xffffffe0U 
                                                 & vlSelfRef.tb_alu__DOT__b_i));
                if ((0x20U & (IData)(vlSelfRef.tb_alu__DOT__op_i))) {
                    if ((0x10U & (IData)(vlSelfRef.tb_alu__DOT__op_i))) {
                        if ((1U == (7U & (IData)(vlSelfRef.tb_alu__DOT__op_i)))) {
                            __Vtask_tb_alu__DOT__check_result__0__expected_result 
                                = (vlSelfRef.tb_alu__DOT__a_i 
                                   << (0x1fU & vlSelfRef.tb_alu__DOT__b_i));
                            co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                                 nullptr, 
                                                                 "testbench/tb_alu.v", 
                                                                 55);
                            vlSelfRef.__Vm_traceActivity[2U] = 1U;
                            if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                             != __Vtask_tb_alu__DOT__check_result__0__expected_result))) {
                                VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                             32,vlSelfRef.tb_alu__DOT__test_case,
                                             64,VL_TIME_UNITED_Q(1000),
                                             -9,32,
                                             vlSelfRef.tb_alu__DOT__a_i,
                                             32,vlSelfRef.tb_alu__DOT__b_i,
                                             6,(IData)(vlSelfRef.tb_alu__DOT__op_i),
                                             32,__Vtask_tb_alu__DOT__check_result__0__expected_result,
                                             32,vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                                vlSelfRef.tb_alu__DOT__test_failed = 1U;
                            }
                            vlSelfRef.tb_alu__DOT__test_case 
                                = ((IData)(1U) + vlSelfRef.tb_alu__DOT__test_case);
                        } else if ((5U == (7U & (IData)(vlSelfRef.tb_alu__DOT__op_i)))) {
                            if ((8U & (IData)(vlSelfRef.tb_alu__DOT__op_i))) {
                                __Vtask_tb_alu__DOT__check_result__1__expected_result 
                                    = VL_SHIFTRS_III(32,32,5, vlSelfRef.tb_alu__DOT__a_i, 
                                                     (0x1fU 
                                                      & vlSelfRef.tb_alu__DOT__b_i));
                                co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                                     nullptr, 
                                                                     "testbench/tb_alu.v", 
                                                                     55);
                                vlSelfRef.__Vm_traceActivity[2U] = 1U;
                                if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                                 != __Vtask_tb_alu__DOT__check_result__1__expected_result))) {
                                    VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                                 32,
                                                 vlSelfRef.tb_alu__DOT__test_case,
                                                 64,
                                                 VL_TIME_UNITED_Q(1000),
                                                 -9,
                                                 32,
                                                 vlSelfRef.tb_alu__DOT__a_i,
                                                 32,
                                                 vlSelfRef.tb_alu__DOT__b_i,
                                                 6,
                                                 (IData)(vlSelfRef.tb_alu__DOT__op_i),
                                                 32,
                                                 __Vtask_tb_alu__DOT__check_result__1__expected_result,
                                                 32,
                                                 vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                                    vlSelfRef.tb_alu__DOT__test_failed = 1U;
                                }
                                vlSelfRef.tb_alu__DOT__test_case 
                                    = ((IData)(1U) 
                                       + vlSelfRef.tb_alu__DOT__test_case);
                            } else {
                                __Vtask_tb_alu__DOT__check_result__2__expected_result 
                                    = (vlSelfRef.tb_alu__DOT__a_i 
                                       >> (0x1fU & vlSelfRef.tb_alu__DOT__b_i));
                                co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                                     nullptr, 
                                                                     "testbench/tb_alu.v", 
                                                                     55);
                                vlSelfRef.__Vm_traceActivity[2U] = 1U;
                                if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                                 != __Vtask_tb_alu__DOT__check_result__2__expected_result))) {
                                    VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                                 32,
                                                 vlSelfRef.tb_alu__DOT__test_case,
                                                 64,
                                                 VL_TIME_UNITED_Q(1000),
                                                 -9,
                                                 32,
                                                 vlSelfRef.tb_alu__DOT__a_i,
                                                 32,
                                                 vlSelfRef.tb_alu__DOT__b_i,
                                                 6,
                                                 (IData)(vlSelfRef.tb_alu__DOT__op_i),
                                                 32,
                                                 __Vtask_tb_alu__DOT__check_result__2__expected_result,
                                                 32,
                                                 vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                                    vlSelfRef.tb_alu__DOT__test_failed = 1U;
                                }
                                vlSelfRef.tb_alu__DOT__test_case 
                                    = ((IData)(1U) 
                                       + vlSelfRef.tb_alu__DOT__test_case);
                            }
                        } else {
                            __Vtask_tb_alu__DOT__check_result__3__expected_result = 0U;
                            co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                                 nullptr, 
                                                                 "testbench/tb_alu.v", 
                                                                 55);
                            vlSelfRef.__Vm_traceActivity[2U] = 1U;
                            if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                             != __Vtask_tb_alu__DOT__check_result__3__expected_result))) {
                                VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                             32,vlSelfRef.tb_alu__DOT__test_case,
                                             64,VL_TIME_UNITED_Q(1000),
                                             -9,32,
                                             vlSelfRef.tb_alu__DOT__a_i,
                                             32,vlSelfRef.tb_alu__DOT__b_i,
                                             6,(IData)(vlSelfRef.tb_alu__DOT__op_i),
                                             32,__Vtask_tb_alu__DOT__check_result__3__expected_result,
                                             32,vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                                vlSelfRef.tb_alu__DOT__test_failed = 1U;
                            }
                            vlSelfRef.tb_alu__DOT__test_case 
                                = ((IData)(1U) + vlSelfRef.tb_alu__DOT__test_case);
                        }
                    } else if ((4U == (7U & (IData)(vlSelfRef.tb_alu__DOT__op_i)))) {
                        __Vtask_tb_alu__DOT__check_result__4__expected_result 
                            = (vlSelfRef.tb_alu__DOT__a_i 
                               ^ vlSelfRef.tb_alu__DOT__b_i);
                        co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                             nullptr, 
                                                             "testbench/tb_alu.v", 
                                                             55);
                        vlSelfRef.__Vm_traceActivity[2U] = 1U;
                        if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                         != __Vtask_tb_alu__DOT__check_result__4__expected_result))) {
                            VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                         32,vlSelfRef.tb_alu__DOT__test_case,
                                         64,VL_TIME_UNITED_Q(1000),
                                         -9,32,vlSelfRef.tb_alu__DOT__a_i,
                                         32,vlSelfRef.tb_alu__DOT__b_i,
                                         6,(IData)(vlSelfRef.tb_alu__DOT__op_i),
                                         32,__Vtask_tb_alu__DOT__check_result__4__expected_result,
                                         32,vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                            vlSelfRef.tb_alu__DOT__test_failed = 1U;
                        }
                        vlSelfRef.tb_alu__DOT__test_case 
                            = ((IData)(1U) + vlSelfRef.tb_alu__DOT__test_case);
                    } else if ((6U == (7U & (IData)(vlSelfRef.tb_alu__DOT__op_i)))) {
                        __Vtask_tb_alu__DOT__check_result__5__expected_result 
                            = (vlSelfRef.tb_alu__DOT__a_i 
                               | vlSelfRef.tb_alu__DOT__b_i);
                        co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                             nullptr, 
                                                             "testbench/tb_alu.v", 
                                                             55);
                        vlSelfRef.__Vm_traceActivity[2U] = 1U;
                        if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                         != __Vtask_tb_alu__DOT__check_result__5__expected_result))) {
                            VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                         32,vlSelfRef.tb_alu__DOT__test_case,
                                         64,VL_TIME_UNITED_Q(1000),
                                         -9,32,vlSelfRef.tb_alu__DOT__a_i,
                                         32,vlSelfRef.tb_alu__DOT__b_i,
                                         6,(IData)(vlSelfRef.tb_alu__DOT__op_i),
                                         32,__Vtask_tb_alu__DOT__check_result__5__expected_result,
                                         32,vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                            vlSelfRef.tb_alu__DOT__test_failed = 1U;
                        }
                        vlSelfRef.tb_alu__DOT__test_case 
                            = ((IData)(1U) + vlSelfRef.tb_alu__DOT__test_case);
                    } else if ((7U == (7U & (IData)(vlSelfRef.tb_alu__DOT__op_i)))) {
                        __Vtask_tb_alu__DOT__check_result__6__expected_result 
                            = (vlSelfRef.tb_alu__DOT__a_i 
                               & vlSelfRef.tb_alu__DOT__b_i);
                        co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                             nullptr, 
                                                             "testbench/tb_alu.v", 
                                                             55);
                        vlSelfRef.__Vm_traceActivity[2U] = 1U;
                        if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                         != __Vtask_tb_alu__DOT__check_result__6__expected_result))) {
                            VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                         32,vlSelfRef.tb_alu__DOT__test_case,
                                         64,VL_TIME_UNITED_Q(1000),
                                         -9,32,vlSelfRef.tb_alu__DOT__a_i,
                                         32,vlSelfRef.tb_alu__DOT__b_i,
                                         6,(IData)(vlSelfRef.tb_alu__DOT__op_i),
                                         32,__Vtask_tb_alu__DOT__check_result__6__expected_result,
                                         32,vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                            vlSelfRef.tb_alu__DOT__test_failed = 1U;
                        }
                        vlSelfRef.tb_alu__DOT__test_case 
                            = ((IData)(1U) + vlSelfRef.tb_alu__DOT__test_case);
                    } else {
                        __Vtask_tb_alu__DOT__check_result__7__expected_result = 0U;
                        co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                             nullptr, 
                                                             "testbench/tb_alu.v", 
                                                             55);
                        vlSelfRef.__Vm_traceActivity[2U] = 1U;
                        if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                         != __Vtask_tb_alu__DOT__check_result__7__expected_result))) {
                            VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                         32,vlSelfRef.tb_alu__DOT__test_case,
                                         64,VL_TIME_UNITED_Q(1000),
                                         -9,32,vlSelfRef.tb_alu__DOT__a_i,
                                         32,vlSelfRef.tb_alu__DOT__b_i,
                                         6,(IData)(vlSelfRef.tb_alu__DOT__op_i),
                                         32,__Vtask_tb_alu__DOT__check_result__7__expected_result,
                                         32,vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                            vlSelfRef.tb_alu__DOT__test_failed = 1U;
                        }
                        vlSelfRef.tb_alu__DOT__test_case 
                            = ((IData)(1U) + vlSelfRef.tb_alu__DOT__test_case);
                    }
                } else if ((1U & (~ ((IData)(vlSelfRef.tb_alu__DOT__op_i) 
                                     >> 4U)))) {
                    __Vtask_tb_alu__DOT__check_result__8__expected_result 
                        = ((8U & (IData)(vlSelfRef.tb_alu__DOT__op_i))
                            ? (vlSelfRef.tb_alu__DOT__a_i 
                               - vlSelfRef.tb_alu__DOT__b_i)
                            : (vlSelfRef.tb_alu__DOT__a_i 
                               + vlSelfRef.tb_alu__DOT__b_i));
                    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                         nullptr, 
                                                         "testbench/tb_alu.v", 
                                                         55);
                    vlSelfRef.__Vm_traceActivity[2U] = 1U;
                    if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                     != __Vtask_tb_alu__DOT__check_result__8__expected_result))) {
                        VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                     32,vlSelfRef.tb_alu__DOT__test_case,
                                     64,VL_TIME_UNITED_Q(1000),
                                     -9,32,vlSelfRef.tb_alu__DOT__a_i,
                                     32,vlSelfRef.tb_alu__DOT__b_i,
                                     6,(IData)(vlSelfRef.tb_alu__DOT__op_i),
                                     32,__Vtask_tb_alu__DOT__check_result__8__expected_result,
                                     32,vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                        vlSelfRef.tb_alu__DOT__test_failed = 1U;
                    }
                    vlSelfRef.tb_alu__DOT__test_case 
                        = ((IData)(1U) + vlSelfRef.tb_alu__DOT__test_case);
                }
                vlSelfRef.tb_alu__DOT__op_low_b = 0x1fU;
                vlSelfRef.tb_alu__DOT__b_i = (0x1fU 
                                              | vlSelfRef.tb_alu__DOT__b_i);
                if ((0x20U & (IData)(vlSelfRef.tb_alu__DOT__op_i))) {
                    if ((0x10U & (IData)(vlSelfRef.tb_alu__DOT__op_i))) {
                        if ((1U == (7U & (IData)(vlSelfRef.tb_alu__DOT__op_i)))) {
                            __Vtask_tb_alu__DOT__check_result__0__expected_result 
                                = (vlSelfRef.tb_alu__DOT__a_i 
                                   << (0x1fU & vlSelfRef.tb_alu__DOT__b_i));
                            co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                                 nullptr, 
                                                                 "testbench/tb_alu.v", 
                                                                 55);
                            vlSelfRef.__Vm_traceActivity[2U] = 1U;
                            if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                             != __Vtask_tb_alu__DOT__check_result__0__expected_result))) {
                                VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                             32,vlSelfRef.tb_alu__DOT__test_case,
                                             64,VL_TIME_UNITED_Q(1000),
                                             -9,32,
                                             vlSelfRef.tb_alu__DOT__a_i,
                                             32,vlSelfRef.tb_alu__DOT__b_i,
                                             6,(IData)(vlSelfRef.tb_alu__DOT__op_i),
                                             32,__Vtask_tb_alu__DOT__check_result__0__expected_result,
                                             32,vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                                vlSelfRef.tb_alu__DOT__test_failed = 1U;
                            }
                            vlSelfRef.tb_alu__DOT__test_case 
                                = ((IData)(1U) + vlSelfRef.tb_alu__DOT__test_case);
                        } else if ((5U == (7U & (IData)(vlSelfRef.tb_alu__DOT__op_i)))) {
                            if ((8U & (IData)(vlSelfRef.tb_alu__DOT__op_i))) {
                                __Vtask_tb_alu__DOT__check_result__1__expected_result 
                                    = VL_SHIFTRS_III(32,32,5, vlSelfRef.tb_alu__DOT__a_i, 
                                                     (0x1fU 
                                                      & vlSelfRef.tb_alu__DOT__b_i));
                                co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                                     nullptr, 
                                                                     "testbench/tb_alu.v", 
                                                                     55);
                                vlSelfRef.__Vm_traceActivity[2U] = 1U;
                                if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                                 != __Vtask_tb_alu__DOT__check_result__1__expected_result))) {
                                    VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                                 32,
                                                 vlSelfRef.tb_alu__DOT__test_case,
                                                 64,
                                                 VL_TIME_UNITED_Q(1000),
                                                 -9,
                                                 32,
                                                 vlSelfRef.tb_alu__DOT__a_i,
                                                 32,
                                                 vlSelfRef.tb_alu__DOT__b_i,
                                                 6,
                                                 (IData)(vlSelfRef.tb_alu__DOT__op_i),
                                                 32,
                                                 __Vtask_tb_alu__DOT__check_result__1__expected_result,
                                                 32,
                                                 vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                                    vlSelfRef.tb_alu__DOT__test_failed = 1U;
                                }
                                vlSelfRef.tb_alu__DOT__test_case 
                                    = ((IData)(1U) 
                                       + vlSelfRef.tb_alu__DOT__test_case);
                            } else {
                                __Vtask_tb_alu__DOT__check_result__2__expected_result 
                                    = (vlSelfRef.tb_alu__DOT__a_i 
                                       >> (0x1fU & vlSelfRef.tb_alu__DOT__b_i));
                                co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                                     nullptr, 
                                                                     "testbench/tb_alu.v", 
                                                                     55);
                                vlSelfRef.__Vm_traceActivity[2U] = 1U;
                                if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                                 != __Vtask_tb_alu__DOT__check_result__2__expected_result))) {
                                    VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                                 32,
                                                 vlSelfRef.tb_alu__DOT__test_case,
                                                 64,
                                                 VL_TIME_UNITED_Q(1000),
                                                 -9,
                                                 32,
                                                 vlSelfRef.tb_alu__DOT__a_i,
                                                 32,
                                                 vlSelfRef.tb_alu__DOT__b_i,
                                                 6,
                                                 (IData)(vlSelfRef.tb_alu__DOT__op_i),
                                                 32,
                                                 __Vtask_tb_alu__DOT__check_result__2__expected_result,
                                                 32,
                                                 vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                                    vlSelfRef.tb_alu__DOT__test_failed = 1U;
                                }
                                vlSelfRef.tb_alu__DOT__test_case 
                                    = ((IData)(1U) 
                                       + vlSelfRef.tb_alu__DOT__test_case);
                            }
                        } else {
                            __Vtask_tb_alu__DOT__check_result__3__expected_result = 0U;
                            co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                                 nullptr, 
                                                                 "testbench/tb_alu.v", 
                                                                 55);
                            vlSelfRef.__Vm_traceActivity[2U] = 1U;
                            if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                             != __Vtask_tb_alu__DOT__check_result__3__expected_result))) {
                                VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                             32,vlSelfRef.tb_alu__DOT__test_case,
                                             64,VL_TIME_UNITED_Q(1000),
                                             -9,32,
                                             vlSelfRef.tb_alu__DOT__a_i,
                                             32,vlSelfRef.tb_alu__DOT__b_i,
                                             6,(IData)(vlSelfRef.tb_alu__DOT__op_i),
                                             32,__Vtask_tb_alu__DOT__check_result__3__expected_result,
                                             32,vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                                vlSelfRef.tb_alu__DOT__test_failed = 1U;
                            }
                            vlSelfRef.tb_alu__DOT__test_case 
                                = ((IData)(1U) + vlSelfRef.tb_alu__DOT__test_case);
                        }
                    } else if ((4U == (7U & (IData)(vlSelfRef.tb_alu__DOT__op_i)))) {
                        __Vtask_tb_alu__DOT__check_result__4__expected_result 
                            = (vlSelfRef.tb_alu__DOT__a_i 
                               ^ vlSelfRef.tb_alu__DOT__b_i);
                        co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                             nullptr, 
                                                             "testbench/tb_alu.v", 
                                                             55);
                        vlSelfRef.__Vm_traceActivity[2U] = 1U;
                        if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                         != __Vtask_tb_alu__DOT__check_result__4__expected_result))) {
                            VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                         32,vlSelfRef.tb_alu__DOT__test_case,
                                         64,VL_TIME_UNITED_Q(1000),
                                         -9,32,vlSelfRef.tb_alu__DOT__a_i,
                                         32,vlSelfRef.tb_alu__DOT__b_i,
                                         6,(IData)(vlSelfRef.tb_alu__DOT__op_i),
                                         32,__Vtask_tb_alu__DOT__check_result__4__expected_result,
                                         32,vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                            vlSelfRef.tb_alu__DOT__test_failed = 1U;
                        }
                        vlSelfRef.tb_alu__DOT__test_case 
                            = ((IData)(1U) + vlSelfRef.tb_alu__DOT__test_case);
                    } else if ((6U == (7U & (IData)(vlSelfRef.tb_alu__DOT__op_i)))) {
                        __Vtask_tb_alu__DOT__check_result__5__expected_result 
                            = (vlSelfRef.tb_alu__DOT__a_i 
                               | vlSelfRef.tb_alu__DOT__b_i);
                        co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                             nullptr, 
                                                             "testbench/tb_alu.v", 
                                                             55);
                        vlSelfRef.__Vm_traceActivity[2U] = 1U;
                        if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                         != __Vtask_tb_alu__DOT__check_result__5__expected_result))) {
                            VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                         32,vlSelfRef.tb_alu__DOT__test_case,
                                         64,VL_TIME_UNITED_Q(1000),
                                         -9,32,vlSelfRef.tb_alu__DOT__a_i,
                                         32,vlSelfRef.tb_alu__DOT__b_i,
                                         6,(IData)(vlSelfRef.tb_alu__DOT__op_i),
                                         32,__Vtask_tb_alu__DOT__check_result__5__expected_result,
                                         32,vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                            vlSelfRef.tb_alu__DOT__test_failed = 1U;
                        }
                        vlSelfRef.tb_alu__DOT__test_case 
                            = ((IData)(1U) + vlSelfRef.tb_alu__DOT__test_case);
                    } else if ((7U == (7U & (IData)(vlSelfRef.tb_alu__DOT__op_i)))) {
                        __Vtask_tb_alu__DOT__check_result__6__expected_result 
                            = (vlSelfRef.tb_alu__DOT__a_i 
                               & vlSelfRef.tb_alu__DOT__b_i);
                        co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                             nullptr, 
                                                             "testbench/tb_alu.v", 
                                                             55);
                        vlSelfRef.__Vm_traceActivity[2U] = 1U;
                        if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                         != __Vtask_tb_alu__DOT__check_result__6__expected_result))) {
                            VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                         32,vlSelfRef.tb_alu__DOT__test_case,
                                         64,VL_TIME_UNITED_Q(1000),
                                         -9,32,vlSelfRef.tb_alu__DOT__a_i,
                                         32,vlSelfRef.tb_alu__DOT__b_i,
                                         6,(IData)(vlSelfRef.tb_alu__DOT__op_i),
                                         32,__Vtask_tb_alu__DOT__check_result__6__expected_result,
                                         32,vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                            vlSelfRef.tb_alu__DOT__test_failed = 1U;
                        }
                        vlSelfRef.tb_alu__DOT__test_case 
                            = ((IData)(1U) + vlSelfRef.tb_alu__DOT__test_case);
                    } else {
                        __Vtask_tb_alu__DOT__check_result__7__expected_result = 0U;
                        co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                             nullptr, 
                                                             "testbench/tb_alu.v", 
                                                             55);
                        vlSelfRef.__Vm_traceActivity[2U] = 1U;
                        if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                         != __Vtask_tb_alu__DOT__check_result__7__expected_result))) {
                            VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                         32,vlSelfRef.tb_alu__DOT__test_case,
                                         64,VL_TIME_UNITED_Q(1000),
                                         -9,32,vlSelfRef.tb_alu__DOT__a_i,
                                         32,vlSelfRef.tb_alu__DOT__b_i,
                                         6,(IData)(vlSelfRef.tb_alu__DOT__op_i),
                                         32,__Vtask_tb_alu__DOT__check_result__7__expected_result,
                                         32,vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                            vlSelfRef.tb_alu__DOT__test_failed = 1U;
                        }
                        vlSelfRef.tb_alu__DOT__test_case 
                            = ((IData)(1U) + vlSelfRef.tb_alu__DOT__test_case);
                    }
                } else if ((1U & (~ ((IData)(vlSelfRef.tb_alu__DOT__op_i) 
                                     >> 4U)))) {
                    __Vtask_tb_alu__DOT__check_result__8__expected_result 
                        = ((8U & (IData)(vlSelfRef.tb_alu__DOT__op_i))
                            ? (vlSelfRef.tb_alu__DOT__a_i 
                               - vlSelfRef.tb_alu__DOT__b_i)
                            : (vlSelfRef.tb_alu__DOT__a_i 
                               + vlSelfRef.tb_alu__DOT__b_i));
                    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                                         nullptr, 
                                                         "testbench/tb_alu.v", 
                                                         55);
                    vlSelfRef.__Vm_traceActivity[2U] = 1U;
                    if (VL_UNLIKELY((vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res 
                                     != __Vtask_tb_alu__DOT__check_result__8__expected_result))) {
                        VL_WRITEF_NX("Error in test case %0d at time %0t:\n  a_i = 0x%x, b_i = 0x%x\n  op_i = 0x%x\n  Expected result: 0x%x\n  Got result:      0x%x\n",0,
                                     32,vlSelfRef.tb_alu__DOT__test_case,
                                     64,VL_TIME_UNITED_Q(1000),
                                     -9,32,vlSelfRef.tb_alu__DOT__a_i,
                                     32,vlSelfRef.tb_alu__DOT__b_i,
                                     6,(IData)(vlSelfRef.tb_alu__DOT__op_i),
                                     32,__Vtask_tb_alu__DOT__check_result__8__expected_result,
                                     32,vlSelfRef.tb_alu__DOT__uut__DOT__result_mux__DOT__res);
                        vlSelfRef.tb_alu__DOT__test_failed = 1U;
                    }
                    vlSelfRef.tb_alu__DOT__test_case 
                        = ((IData)(1U) + vlSelfRef.tb_alu__DOT__test_case);
                }
                vlSelfRef.tb_alu__DOT__op_low_b = 0x20U;
                vlSelfRef.tb_alu__DOT__op_b = ((IData)(1U) 
                                               + vlSelfRef.tb_alu__DOT__op_b);
            }
            vlSelfRef.tb_alu__DOT__op_a = ((IData)(1U) 
                                           + vlSelfRef.tb_alu__DOT__op_a);
        }
        vlSelfRef.tb_alu__DOT__opcode = ((IData)(1U) 
                                         + vlSelfRef.tb_alu__DOT__opcode);
    }
    if (vlSelfRef.tb_alu__DOT__test_failed) {
        VL_WRITEF_NX("Some tests failed. Please check the waveform file 'tb_alu.vcd' for debugging.\n",0);
    } else {
        VL_WRITEF_NX("All %0d tests completed successfully!\n",0,
                     32,(vlSelfRef.tb_alu__DOT__test_case 
                         - (IData)(1U)));
    }
    VL_FINISH_MT("testbench/tb_alu.v", 133, "");
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_alu___024root___dump_triggers__act(Vtb_alu___024root* vlSelf);
#endif  // VL_DEBUG

void Vtb_alu___024root___eval_triggers__act(Vtb_alu___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_alu__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_alu___024root___eval_triggers__act\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VactTriggered.set(0U, vlSelfRef.__VdlySched.awaitingCurrentTime());
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vtb_alu___024root___dump_triggers__act(vlSelf);
    }
#endif
}
