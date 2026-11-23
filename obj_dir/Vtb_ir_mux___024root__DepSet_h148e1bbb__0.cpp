// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_ir_mux.h for the primary calling header

#include "Vtb_ir_mux__pch.h"
#include "Vtb_ir_mux__Syms.h"
#include "Vtb_ir_mux___024root.h"

extern const VlWide<10>/*319:0*/ Vtb_ir_mux__ConstPool__CONST_hdd5a1d8c_0;
extern const VlWide<10>/*319:0*/ Vtb_ir_mux__ConstPool__CONST_h42796945_0;
extern const VlWide<10>/*319:0*/ Vtb_ir_mux__ConstPool__CONST_hf97ebe57_0;
extern const VlWide<10>/*319:0*/ Vtb_ir_mux__ConstPool__CONST_hca5f7adf_0;
extern const VlWide<10>/*319:0*/ Vtb_ir_mux__ConstPool__CONST_he2ba9887_0;
extern const VlWide<10>/*319:0*/ Vtb_ir_mux__ConstPool__CONST_h494b1f13_0;
extern const VlWide<10>/*319:0*/ Vtb_ir_mux__ConstPool__CONST_h76ad4180_0;
extern const VlWide<10>/*319:0*/ Vtb_ir_mux__ConstPool__CONST_h010fa969_0;

VL_INLINE_OPT VlCoroutine Vtb_ir_mux___024root___eval_initial__TOP__Vtiming__0(Vtb_ir_mux___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_ir_mux__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_ir_mux___024root___eval_initial__TOP__Vtiming__0\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Init
    IData/*31:0*/ __Vtask_tb_ir_mux__DOT__check__0__got;
    __Vtask_tb_ir_mux__DOT__check__0__got = 0;
    IData/*31:0*/ __Vtask_tb_ir_mux__DOT__check__0__expected;
    __Vtask_tb_ir_mux__DOT__check__0__expected = 0;
    VlWide<10>/*319:0*/ __Vtask_tb_ir_mux__DOT__check__0__what;
    VL_ZERO_W(320, __Vtask_tb_ir_mux__DOT__check__0__what);
    IData/*31:0*/ __Vtask_tb_ir_mux__DOT__check__1__got;
    __Vtask_tb_ir_mux__DOT__check__1__got = 0;
    IData/*31:0*/ __Vtask_tb_ir_mux__DOT__check__1__expected;
    __Vtask_tb_ir_mux__DOT__check__1__expected = 0;
    VlWide<10>/*319:0*/ __Vtask_tb_ir_mux__DOT__check__1__what;
    VL_ZERO_W(320, __Vtask_tb_ir_mux__DOT__check__1__what);
    IData/*31:0*/ __Vtask_tb_ir_mux__DOT__check__2__got;
    __Vtask_tb_ir_mux__DOT__check__2__got = 0;
    IData/*31:0*/ __Vtask_tb_ir_mux__DOT__check__2__expected;
    __Vtask_tb_ir_mux__DOT__check__2__expected = 0;
    VlWide<10>/*319:0*/ __Vtask_tb_ir_mux__DOT__check__2__what;
    VL_ZERO_W(320, __Vtask_tb_ir_mux__DOT__check__2__what);
    IData/*31:0*/ __Vtask_tb_ir_mux__DOT__check__3__got;
    __Vtask_tb_ir_mux__DOT__check__3__got = 0;
    IData/*31:0*/ __Vtask_tb_ir_mux__DOT__check__3__expected;
    __Vtask_tb_ir_mux__DOT__check__3__expected = 0;
    VlWide<10>/*319:0*/ __Vtask_tb_ir_mux__DOT__check__3__what;
    VL_ZERO_W(320, __Vtask_tb_ir_mux__DOT__check__3__what);
    IData/*31:0*/ __Vtask_tb_ir_mux__DOT__check__4__got;
    __Vtask_tb_ir_mux__DOT__check__4__got = 0;
    IData/*31:0*/ __Vtask_tb_ir_mux__DOT__check__4__expected;
    __Vtask_tb_ir_mux__DOT__check__4__expected = 0;
    VlWide<10>/*319:0*/ __Vtask_tb_ir_mux__DOT__check__4__what;
    VL_ZERO_W(320, __Vtask_tb_ir_mux__DOT__check__4__what);
    IData/*31:0*/ __Vtask_tb_ir_mux__DOT__check__5__got;
    __Vtask_tb_ir_mux__DOT__check__5__got = 0;
    IData/*31:0*/ __Vtask_tb_ir_mux__DOT__check__5__expected;
    __Vtask_tb_ir_mux__DOT__check__5__expected = 0;
    VlWide<10>/*319:0*/ __Vtask_tb_ir_mux__DOT__check__5__what;
    VL_ZERO_W(320, __Vtask_tb_ir_mux__DOT__check__5__what);
    IData/*31:0*/ __Vtask_tb_ir_mux__DOT__check__6__got;
    __Vtask_tb_ir_mux__DOT__check__6__got = 0;
    IData/*31:0*/ __Vtask_tb_ir_mux__DOT__check__6__expected;
    __Vtask_tb_ir_mux__DOT__check__6__expected = 0;
    VlWide<10>/*319:0*/ __Vtask_tb_ir_mux__DOT__check__6__what;
    VL_ZERO_W(320, __Vtask_tb_ir_mux__DOT__check__6__what);
    IData/*31:0*/ __Vtask_tb_ir_mux__DOT__check__7__got;
    __Vtask_tb_ir_mux__DOT__check__7__got = 0;
    IData/*31:0*/ __Vtask_tb_ir_mux__DOT__check__7__expected;
    __Vtask_tb_ir_mux__DOT__check__7__expected = 0;
    VlWide<10>/*319:0*/ __Vtask_tb_ir_mux__DOT__check__7__what;
    VL_ZERO_W(320, __Vtask_tb_ir_mux__DOT__check__7__what);
    VlWide<5>/*159:0*/ __Vtemp_1;
    // Body
    __Vtemp_1[0U] = 0x2e766364U;
    __Vtemp_1[1U] = 0x5f6d7578U;
    __Vtemp_1[2U] = 0x625f6972U;
    __Vtemp_1[3U] = 0x6d702f74U;
    __Vtemp_1[4U] = 0x6475U;
    vlSymsp->_vm_contextp__->dumpfile(VL_CVT_PACK_STR_NW(5, __Vtemp_1));
    vlSymsp->_traceDumpOpen();
    vlSelfRef.tb_ir_mux__DOT__errors = 0U;
    co_await vlSelfRef.__VtrigSched_haa60bfe1__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge tb_ir_mux.clk)", 
                                                         "testbench/tb_ir_mux.v", 
                                                         57);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_ir_mux__DOT__en = 1U;
    vlSelfRef.tb_ir_mux__DOT__d = 0x11111111U;
    co_await vlSelfRef.__VtrigSched_haa60c022__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_ir_mux.clk)", 
                                                         "testbench/tb_ir_mux.v", 
                                                         58);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x3e8ULL, 
                                         nullptr, "testbench/tb_ir_mux.v", 
                                         58);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_ir_mux__DOT__check__0__what[0U] = Vtb_ir_mux__ConstPool__CONST_hdd5a1d8c_0[0U];
    __Vtask_tb_ir_mux__DOT__check__0__what[1U] = Vtb_ir_mux__ConstPool__CONST_hdd5a1d8c_0[1U];
    __Vtask_tb_ir_mux__DOT__check__0__what[2U] = Vtb_ir_mux__ConstPool__CONST_hdd5a1d8c_0[2U];
    __Vtask_tb_ir_mux__DOT__check__0__what[3U] = Vtb_ir_mux__ConstPool__CONST_hdd5a1d8c_0[3U];
    __Vtask_tb_ir_mux__DOT__check__0__what[4U] = Vtb_ir_mux__ConstPool__CONST_hdd5a1d8c_0[4U];
    __Vtask_tb_ir_mux__DOT__check__0__what[5U] = Vtb_ir_mux__ConstPool__CONST_hdd5a1d8c_0[5U];
    __Vtask_tb_ir_mux__DOT__check__0__what[6U] = Vtb_ir_mux__ConstPool__CONST_hdd5a1d8c_0[6U];
    __Vtask_tb_ir_mux__DOT__check__0__what[7U] = Vtb_ir_mux__ConstPool__CONST_hdd5a1d8c_0[7U];
    __Vtask_tb_ir_mux__DOT__check__0__what[8U] = Vtb_ir_mux__ConstPool__CONST_hdd5a1d8c_0[8U];
    __Vtask_tb_ir_mux__DOT__check__0__what[9U] = Vtb_ir_mux__ConstPool__CONST_hdd5a1d8c_0[9U];
    __Vtask_tb_ir_mux__DOT__check__0__expected = 0x11111111U;
    __Vtask_tb_ir_mux__DOT__check__0__got = vlSelfRef.tb_ir_mux__DOT__q;
    if (VL_UNLIKELY((__Vtask_tb_ir_mux__DOT__check__0__got 
                     != __Vtask_tb_ir_mux__DOT__check__0__expected))) {
        VL_WRITEF_NX("FAIL: %0s -> got 0x%x, expected 0x%x\n",0,
                     320,__Vtask_tb_ir_mux__DOT__check__0__what.data(),
                     32,__Vtask_tb_ir_mux__DOT__check__0__got,
                     32,__Vtask_tb_ir_mux__DOT__check__0__expected);
        vlSelfRef.tb_ir_mux__DOT__errors = ((IData)(1U) 
                                            + vlSelfRef.tb_ir_mux__DOT__errors);
    }
    co_await vlSelfRef.__VtrigSched_haa60bfe1__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge tb_ir_mux.clk)", 
                                                         "testbench/tb_ir_mux.v", 
                                                         62);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_ir_mux__DOT__d = 0x22222222U;
    co_await vlSelfRef.__VdlySched.delay(0x3e8ULL, 
                                         nullptr, "testbench/tb_ir_mux.v", 
                                         62);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_ir_mux__DOT__check__1__what[0U] = Vtb_ir_mux__ConstPool__CONST_h42796945_0[0U];
    __Vtask_tb_ir_mux__DOT__check__1__what[1U] = Vtb_ir_mux__ConstPool__CONST_h42796945_0[1U];
    __Vtask_tb_ir_mux__DOT__check__1__what[2U] = Vtb_ir_mux__ConstPool__CONST_h42796945_0[2U];
    __Vtask_tb_ir_mux__DOT__check__1__what[3U] = Vtb_ir_mux__ConstPool__CONST_h42796945_0[3U];
    __Vtask_tb_ir_mux__DOT__check__1__what[4U] = Vtb_ir_mux__ConstPool__CONST_h42796945_0[4U];
    __Vtask_tb_ir_mux__DOT__check__1__what[5U] = Vtb_ir_mux__ConstPool__CONST_h42796945_0[5U];
    __Vtask_tb_ir_mux__DOT__check__1__what[6U] = Vtb_ir_mux__ConstPool__CONST_h42796945_0[6U];
    __Vtask_tb_ir_mux__DOT__check__1__what[7U] = Vtb_ir_mux__ConstPool__CONST_h42796945_0[7U];
    __Vtask_tb_ir_mux__DOT__check__1__what[8U] = Vtb_ir_mux__ConstPool__CONST_h42796945_0[8U];
    __Vtask_tb_ir_mux__DOT__check__1__what[9U] = Vtb_ir_mux__ConstPool__CONST_h42796945_0[9U];
    __Vtask_tb_ir_mux__DOT__check__1__expected = 0x11111111U;
    __Vtask_tb_ir_mux__DOT__check__1__got = vlSelfRef.tb_ir_mux__DOT__q;
    if (VL_UNLIKELY((__Vtask_tb_ir_mux__DOT__check__1__got 
                     != __Vtask_tb_ir_mux__DOT__check__1__expected))) {
        VL_WRITEF_NX("FAIL: %0s -> got 0x%x, expected 0x%x\n",0,
                     320,__Vtask_tb_ir_mux__DOT__check__1__what.data(),
                     32,__Vtask_tb_ir_mux__DOT__check__1__got,
                     32,__Vtask_tb_ir_mux__DOT__check__1__expected);
        vlSelfRef.tb_ir_mux__DOT__errors = ((IData)(1U) 
                                            + vlSelfRef.tb_ir_mux__DOT__errors);
    }
    co_await vlSelfRef.__VtrigSched_haa60c022__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_ir_mux.clk)", 
                                                         "testbench/tb_ir_mux.v", 
                                                         64);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x3e8ULL, 
                                         nullptr, "testbench/tb_ir_mux.v", 
                                         64);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_ir_mux__DOT__check__2__what[0U] = Vtb_ir_mux__ConstPool__CONST_hf97ebe57_0[0U];
    __Vtask_tb_ir_mux__DOT__check__2__what[1U] = Vtb_ir_mux__ConstPool__CONST_hf97ebe57_0[1U];
    __Vtask_tb_ir_mux__DOT__check__2__what[2U] = Vtb_ir_mux__ConstPool__CONST_hf97ebe57_0[2U];
    __Vtask_tb_ir_mux__DOT__check__2__what[3U] = Vtb_ir_mux__ConstPool__CONST_hf97ebe57_0[3U];
    __Vtask_tb_ir_mux__DOT__check__2__what[4U] = Vtb_ir_mux__ConstPool__CONST_hf97ebe57_0[4U];
    __Vtask_tb_ir_mux__DOT__check__2__what[5U] = Vtb_ir_mux__ConstPool__CONST_hf97ebe57_0[5U];
    __Vtask_tb_ir_mux__DOT__check__2__what[6U] = Vtb_ir_mux__ConstPool__CONST_hf97ebe57_0[6U];
    __Vtask_tb_ir_mux__DOT__check__2__what[7U] = Vtb_ir_mux__ConstPool__CONST_hf97ebe57_0[7U];
    __Vtask_tb_ir_mux__DOT__check__2__what[8U] = Vtb_ir_mux__ConstPool__CONST_hf97ebe57_0[8U];
    __Vtask_tb_ir_mux__DOT__check__2__what[9U] = Vtb_ir_mux__ConstPool__CONST_hf97ebe57_0[9U];
    __Vtask_tb_ir_mux__DOT__check__2__expected = 0x22222222U;
    __Vtask_tb_ir_mux__DOT__check__2__got = vlSelfRef.tb_ir_mux__DOT__q;
    if (VL_UNLIKELY((__Vtask_tb_ir_mux__DOT__check__2__got 
                     != __Vtask_tb_ir_mux__DOT__check__2__expected))) {
        VL_WRITEF_NX("FAIL: %0s -> got 0x%x, expected 0x%x\n",0,
                     320,__Vtask_tb_ir_mux__DOT__check__2__what.data(),
                     32,__Vtask_tb_ir_mux__DOT__check__2__got,
                     32,__Vtask_tb_ir_mux__DOT__check__2__expected);
        vlSelfRef.tb_ir_mux__DOT__errors = ((IData)(1U) 
                                            + vlSelfRef.tb_ir_mux__DOT__errors);
    }
    co_await vlSelfRef.__VtrigSched_haa60bfe1__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge tb_ir_mux.clk)", 
                                                         "testbench/tb_ir_mux.v", 
                                                         68);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_ir_mux__DOT__en = 0U;
    vlSelfRef.tb_ir_mux__DOT__d = 0x33333333U;
    co_await vlSelfRef.__VtrigSched_haa60c022__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_ir_mux.clk)", 
                                                         "testbench/tb_ir_mux.v", 
                                                         69);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x3e8ULL, 
                                         nullptr, "testbench/tb_ir_mux.v", 
                                         69);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_ir_mux__DOT__check__3__what[0U] = Vtb_ir_mux__ConstPool__CONST_hca5f7adf_0[0U];
    __Vtask_tb_ir_mux__DOT__check__3__what[1U] = Vtb_ir_mux__ConstPool__CONST_hca5f7adf_0[1U];
    __Vtask_tb_ir_mux__DOT__check__3__what[2U] = Vtb_ir_mux__ConstPool__CONST_hca5f7adf_0[2U];
    __Vtask_tb_ir_mux__DOT__check__3__what[3U] = Vtb_ir_mux__ConstPool__CONST_hca5f7adf_0[3U];
    __Vtask_tb_ir_mux__DOT__check__3__what[4U] = Vtb_ir_mux__ConstPool__CONST_hca5f7adf_0[4U];
    __Vtask_tb_ir_mux__DOT__check__3__what[5U] = Vtb_ir_mux__ConstPool__CONST_hca5f7adf_0[5U];
    __Vtask_tb_ir_mux__DOT__check__3__what[6U] = Vtb_ir_mux__ConstPool__CONST_hca5f7adf_0[6U];
    __Vtask_tb_ir_mux__DOT__check__3__what[7U] = Vtb_ir_mux__ConstPool__CONST_hca5f7adf_0[7U];
    __Vtask_tb_ir_mux__DOT__check__3__what[8U] = Vtb_ir_mux__ConstPool__CONST_hca5f7adf_0[8U];
    __Vtask_tb_ir_mux__DOT__check__3__what[9U] = Vtb_ir_mux__ConstPool__CONST_hca5f7adf_0[9U];
    __Vtask_tb_ir_mux__DOT__check__3__expected = 0x22222222U;
    __Vtask_tb_ir_mux__DOT__check__3__got = vlSelfRef.tb_ir_mux__DOT__q;
    if (VL_UNLIKELY((__Vtask_tb_ir_mux__DOT__check__3__got 
                     != __Vtask_tb_ir_mux__DOT__check__3__expected))) {
        VL_WRITEF_NX("FAIL: %0s -> got 0x%x, expected 0x%x\n",0,
                     320,__Vtask_tb_ir_mux__DOT__check__3__what.data(),
                     32,__Vtask_tb_ir_mux__DOT__check__3__got,
                     32,__Vtask_tb_ir_mux__DOT__check__3__expected);
        vlSelfRef.tb_ir_mux__DOT__errors = ((IData)(1U) 
                                            + vlSelfRef.tb_ir_mux__DOT__errors);
    }
    co_await vlSelfRef.__VtrigSched_haa60c022__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_ir_mux.clk)", 
                                                         "testbench/tb_ir_mux.v", 
                                                         71);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x3e8ULL, 
                                         nullptr, "testbench/tb_ir_mux.v", 
                                         71);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_ir_mux__DOT__check__4__what[0U] = Vtb_ir_mux__ConstPool__CONST_he2ba9887_0[0U];
    __Vtask_tb_ir_mux__DOT__check__4__what[1U] = Vtb_ir_mux__ConstPool__CONST_he2ba9887_0[1U];
    __Vtask_tb_ir_mux__DOT__check__4__what[2U] = Vtb_ir_mux__ConstPool__CONST_he2ba9887_0[2U];
    __Vtask_tb_ir_mux__DOT__check__4__what[3U] = Vtb_ir_mux__ConstPool__CONST_he2ba9887_0[3U];
    __Vtask_tb_ir_mux__DOT__check__4__what[4U] = Vtb_ir_mux__ConstPool__CONST_he2ba9887_0[4U];
    __Vtask_tb_ir_mux__DOT__check__4__what[5U] = Vtb_ir_mux__ConstPool__CONST_he2ba9887_0[5U];
    __Vtask_tb_ir_mux__DOT__check__4__what[6U] = Vtb_ir_mux__ConstPool__CONST_he2ba9887_0[6U];
    __Vtask_tb_ir_mux__DOT__check__4__what[7U] = Vtb_ir_mux__ConstPool__CONST_he2ba9887_0[7U];
    __Vtask_tb_ir_mux__DOT__check__4__what[8U] = Vtb_ir_mux__ConstPool__CONST_he2ba9887_0[8U];
    __Vtask_tb_ir_mux__DOT__check__4__what[9U] = Vtb_ir_mux__ConstPool__CONST_he2ba9887_0[9U];
    __Vtask_tb_ir_mux__DOT__check__4__expected = 0x22222222U;
    __Vtask_tb_ir_mux__DOT__check__4__got = vlSelfRef.tb_ir_mux__DOT__q;
    if (VL_UNLIKELY((__Vtask_tb_ir_mux__DOT__check__4__got 
                     != __Vtask_tb_ir_mux__DOT__check__4__expected))) {
        VL_WRITEF_NX("FAIL: %0s -> got 0x%x, expected 0x%x\n",0,
                     320,__Vtask_tb_ir_mux__DOT__check__4__what.data(),
                     32,__Vtask_tb_ir_mux__DOT__check__4__got,
                     32,__Vtask_tb_ir_mux__DOT__check__4__expected);
        vlSelfRef.tb_ir_mux__DOT__errors = ((IData)(1U) 
                                            + vlSelfRef.tb_ir_mux__DOT__errors);
    }
    vlSelfRef.tb_ir_mux__DOT__ma = 0xaaaaaaaaU;
    vlSelfRef.tb_ir_mux__DOT__mb = 0x55555555U;
    vlSelfRef.tb_ir_mux__DOT__msel = 0U;
    co_await vlSelfRef.__VdlySched.delay(0x3e8ULL, 
                                         nullptr, "testbench/tb_ir_mux.v", 
                                         76);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_ir_mux__DOT__check__5__what[0U] = Vtb_ir_mux__ConstPool__CONST_h494b1f13_0[0U];
    __Vtask_tb_ir_mux__DOT__check__5__what[1U] = Vtb_ir_mux__ConstPool__CONST_h494b1f13_0[1U];
    __Vtask_tb_ir_mux__DOT__check__5__what[2U] = Vtb_ir_mux__ConstPool__CONST_h494b1f13_0[2U];
    __Vtask_tb_ir_mux__DOT__check__5__what[3U] = Vtb_ir_mux__ConstPool__CONST_h494b1f13_0[3U];
    __Vtask_tb_ir_mux__DOT__check__5__what[4U] = Vtb_ir_mux__ConstPool__CONST_h494b1f13_0[4U];
    __Vtask_tb_ir_mux__DOT__check__5__what[5U] = Vtb_ir_mux__ConstPool__CONST_h494b1f13_0[5U];
    __Vtask_tb_ir_mux__DOT__check__5__what[6U] = Vtb_ir_mux__ConstPool__CONST_h494b1f13_0[6U];
    __Vtask_tb_ir_mux__DOT__check__5__what[7U] = Vtb_ir_mux__ConstPool__CONST_h494b1f13_0[7U];
    __Vtask_tb_ir_mux__DOT__check__5__what[8U] = Vtb_ir_mux__ConstPool__CONST_h494b1f13_0[8U];
    __Vtask_tb_ir_mux__DOT__check__5__what[9U] = Vtb_ir_mux__ConstPool__CONST_h494b1f13_0[9U];
    __Vtask_tb_ir_mux__DOT__check__5__expected = 0xaaaaaaaaU;
    __Vtask_tb_ir_mux__DOT__check__5__got = vlSelfRef.tb_ir_mux__DOT__mo;
    if (VL_UNLIKELY((__Vtask_tb_ir_mux__DOT__check__5__got 
                     != __Vtask_tb_ir_mux__DOT__check__5__expected))) {
        VL_WRITEF_NX("FAIL: %0s -> got 0x%x, expected 0x%x\n",0,
                     320,__Vtask_tb_ir_mux__DOT__check__5__what.data(),
                     32,__Vtask_tb_ir_mux__DOT__check__5__got,
                     32,__Vtask_tb_ir_mux__DOT__check__5__expected);
        vlSelfRef.tb_ir_mux__DOT__errors = ((IData)(1U) 
                                            + vlSelfRef.tb_ir_mux__DOT__errors);
    }
    vlSelfRef.tb_ir_mux__DOT__msel = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x3e8ULL, 
                                         nullptr, "testbench/tb_ir_mux.v", 
                                         77);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_ir_mux__DOT__check__6__what[0U] = Vtb_ir_mux__ConstPool__CONST_h76ad4180_0[0U];
    __Vtask_tb_ir_mux__DOT__check__6__what[1U] = Vtb_ir_mux__ConstPool__CONST_h76ad4180_0[1U];
    __Vtask_tb_ir_mux__DOT__check__6__what[2U] = Vtb_ir_mux__ConstPool__CONST_h76ad4180_0[2U];
    __Vtask_tb_ir_mux__DOT__check__6__what[3U] = Vtb_ir_mux__ConstPool__CONST_h76ad4180_0[3U];
    __Vtask_tb_ir_mux__DOT__check__6__what[4U] = Vtb_ir_mux__ConstPool__CONST_h76ad4180_0[4U];
    __Vtask_tb_ir_mux__DOT__check__6__what[5U] = Vtb_ir_mux__ConstPool__CONST_h76ad4180_0[5U];
    __Vtask_tb_ir_mux__DOT__check__6__what[6U] = Vtb_ir_mux__ConstPool__CONST_h76ad4180_0[6U];
    __Vtask_tb_ir_mux__DOT__check__6__what[7U] = Vtb_ir_mux__ConstPool__CONST_h76ad4180_0[7U];
    __Vtask_tb_ir_mux__DOT__check__6__what[8U] = Vtb_ir_mux__ConstPool__CONST_h76ad4180_0[8U];
    __Vtask_tb_ir_mux__DOT__check__6__what[9U] = Vtb_ir_mux__ConstPool__CONST_h76ad4180_0[9U];
    __Vtask_tb_ir_mux__DOT__check__6__expected = 0x55555555U;
    __Vtask_tb_ir_mux__DOT__check__6__got = vlSelfRef.tb_ir_mux__DOT__mo;
    if (VL_UNLIKELY((__Vtask_tb_ir_mux__DOT__check__6__got 
                     != __Vtask_tb_ir_mux__DOT__check__6__expected))) {
        VL_WRITEF_NX("FAIL: %0s -> got 0x%x, expected 0x%x\n",0,
                     320,__Vtask_tb_ir_mux__DOT__check__6__what.data(),
                     32,__Vtask_tb_ir_mux__DOT__check__6__got,
                     32,__Vtask_tb_ir_mux__DOT__check__6__expected);
        vlSelfRef.tb_ir_mux__DOT__errors = ((IData)(1U) 
                                            + vlSelfRef.tb_ir_mux__DOT__errors);
    }
    vlSelfRef.tb_ir_mux__DOT__mb = 0xbadf00dU;
    co_await vlSelfRef.__VdlySched.delay(0x3e8ULL, 
                                         nullptr, "testbench/tb_ir_mux.v", 
                                         78);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_ir_mux__DOT__check__7__what[0U] = Vtb_ir_mux__ConstPool__CONST_h010fa969_0[0U];
    __Vtask_tb_ir_mux__DOT__check__7__what[1U] = Vtb_ir_mux__ConstPool__CONST_h010fa969_0[1U];
    __Vtask_tb_ir_mux__DOT__check__7__what[2U] = Vtb_ir_mux__ConstPool__CONST_h010fa969_0[2U];
    __Vtask_tb_ir_mux__DOT__check__7__what[3U] = Vtb_ir_mux__ConstPool__CONST_h010fa969_0[3U];
    __Vtask_tb_ir_mux__DOT__check__7__what[4U] = Vtb_ir_mux__ConstPool__CONST_h010fa969_0[4U];
    __Vtask_tb_ir_mux__DOT__check__7__what[5U] = Vtb_ir_mux__ConstPool__CONST_h010fa969_0[5U];
    __Vtask_tb_ir_mux__DOT__check__7__what[6U] = Vtb_ir_mux__ConstPool__CONST_h010fa969_0[6U];
    __Vtask_tb_ir_mux__DOT__check__7__what[7U] = Vtb_ir_mux__ConstPool__CONST_h010fa969_0[7U];
    __Vtask_tb_ir_mux__DOT__check__7__what[8U] = Vtb_ir_mux__ConstPool__CONST_h010fa969_0[8U];
    __Vtask_tb_ir_mux__DOT__check__7__what[9U] = Vtb_ir_mux__ConstPool__CONST_h010fa969_0[9U];
    __Vtask_tb_ir_mux__DOT__check__7__expected = 0xbadf00dU;
    __Vtask_tb_ir_mux__DOT__check__7__got = vlSelfRef.tb_ir_mux__DOT__mo;
    if (VL_UNLIKELY((__Vtask_tb_ir_mux__DOT__check__7__got 
                     != __Vtask_tb_ir_mux__DOT__check__7__expected))) {
        VL_WRITEF_NX("FAIL: %0s -> got 0x%x, expected 0x%x\n",0,
                     320,__Vtask_tb_ir_mux__DOT__check__7__what.data(),
                     32,__Vtask_tb_ir_mux__DOT__check__7__got,
                     32,__Vtask_tb_ir_mux__DOT__check__7__expected);
        vlSelfRef.tb_ir_mux__DOT__errors = ((IData)(1U) 
                                            + vlSelfRef.tb_ir_mux__DOT__errors);
    }
    if ((0U == vlSelfRef.tb_ir_mux__DOT__errors)) {
        VL_WRITEF_NX("tb_ir_mux: ALL TESTS PASSED\n",0);
    } else {
        VL_WRITEF_NX("tb_ir_mux: %0d TEST(S) FAILED\n",0,
                     32,vlSelfRef.tb_ir_mux__DOT__errors);
    }
    VL_FINISH_MT("testbench/tb_ir_mux.v", 82, "");
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_ir_mux___024root___dump_triggers__act(Vtb_ir_mux___024root* vlSelf);
#endif  // VL_DEBUG

void Vtb_ir_mux___024root___eval_triggers__act(Vtb_ir_mux___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_ir_mux__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_ir_mux___024root___eval_triggers__act\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VactTriggered.set(0U, ((IData)(vlSelfRef.tb_ir_mux__DOT__clk) 
                                       & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__tb_ir_mux__DOT__clk__0))));
    vlSelfRef.__VactTriggered.set(1U, ((~ (IData)(vlSelfRef.tb_ir_mux__DOT__clk)) 
                                       & (IData)(vlSelfRef.__Vtrigprevexpr___TOP__tb_ir_mux__DOT__clk__0)));
    vlSelfRef.__VactTriggered.set(2U, vlSelfRef.__VdlySched.awaitingCurrentTime());
    vlSelfRef.__Vtrigprevexpr___TOP__tb_ir_mux__DOT__clk__0 
        = vlSelfRef.tb_ir_mux__DOT__clk;
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vtb_ir_mux___024root___dump_triggers__act(vlSelf);
    }
#endif
}
