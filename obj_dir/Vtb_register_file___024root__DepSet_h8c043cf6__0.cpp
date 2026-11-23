// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_register_file.h for the primary calling header

#include "Vtb_register_file__pch.h"
#include "Vtb_register_file__Syms.h"
#include "Vtb_register_file___024root.h"

extern const VlWide<10>/*319:0*/ Vtb_register_file__ConstPool__CONST_h165c057f_0;
extern const VlWide<10>/*319:0*/ Vtb_register_file__ConstPool__CONST_h933b918b_0;
extern const VlWide<10>/*319:0*/ Vtb_register_file__ConstPool__CONST_h69a8e9c2_0;
extern const VlWide<10>/*319:0*/ Vtb_register_file__ConstPool__CONST_h68f310d4_0;
extern const VlWide<10>/*319:0*/ Vtb_register_file__ConstPool__CONST_h3beff88f_0;
extern const VlWide<10>/*319:0*/ Vtb_register_file__ConstPool__CONST_hfeef17b2_0;
extern const VlWide<10>/*319:0*/ Vtb_register_file__ConstPool__CONST_h1c7d6741_0;
extern const VlWide<10>/*319:0*/ Vtb_register_file__ConstPool__CONST_hee195c17_0;
extern const VlWide<10>/*319:0*/ Vtb_register_file__ConstPool__CONST_h4637a7c1_0;

VL_INLINE_OPT VlCoroutine Vtb_register_file___024root___eval_initial__TOP__Vtiming__0(Vtb_register_file___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_register_file__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_register_file___024root___eval_initial__TOP__Vtiming__0\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*4:0*/ __Vtask_tb_register_file__DOT__write_reg__0__addr;
    __Vtask_tb_register_file__DOT__write_reg__0__addr = 0;
    IData/*31:0*/ __Vtask_tb_register_file__DOT__write_reg__0__data;
    __Vtask_tb_register_file__DOT__write_reg__0__data = 0;
    IData/*31:0*/ __Vtask_tb_register_file__DOT__check__1__got;
    __Vtask_tb_register_file__DOT__check__1__got = 0;
    IData/*31:0*/ __Vtask_tb_register_file__DOT__check__1__expected;
    __Vtask_tb_register_file__DOT__check__1__expected = 0;
    VlWide<10>/*319:0*/ __Vtask_tb_register_file__DOT__check__1__what;
    VL_ZERO_W(320, __Vtask_tb_register_file__DOT__check__1__what);
    IData/*31:0*/ __Vtask_tb_register_file__DOT__check__2__got;
    __Vtask_tb_register_file__DOT__check__2__got = 0;
    IData/*31:0*/ __Vtask_tb_register_file__DOT__check__2__expected;
    __Vtask_tb_register_file__DOT__check__2__expected = 0;
    VlWide<10>/*319:0*/ __Vtask_tb_register_file__DOT__check__2__what;
    VL_ZERO_W(320, __Vtask_tb_register_file__DOT__check__2__what);
    CData/*4:0*/ __Vtask_tb_register_file__DOT__write_reg__3__addr;
    __Vtask_tb_register_file__DOT__write_reg__3__addr = 0;
    IData/*31:0*/ __Vtask_tb_register_file__DOT__write_reg__3__data;
    __Vtask_tb_register_file__DOT__write_reg__3__data = 0;
    IData/*31:0*/ __Vtask_tb_register_file__DOT__check__4__got;
    __Vtask_tb_register_file__DOT__check__4__got = 0;
    IData/*31:0*/ __Vtask_tb_register_file__DOT__check__4__expected;
    __Vtask_tb_register_file__DOT__check__4__expected = 0;
    VlWide<10>/*319:0*/ __Vtask_tb_register_file__DOT__check__4__what;
    VL_ZERO_W(320, __Vtask_tb_register_file__DOT__check__4__what);
    IData/*31:0*/ __Vtask_tb_register_file__DOT__check__5__got;
    __Vtask_tb_register_file__DOT__check__5__got = 0;
    IData/*31:0*/ __Vtask_tb_register_file__DOT__check__5__expected;
    __Vtask_tb_register_file__DOT__check__5__expected = 0;
    VlWide<10>/*319:0*/ __Vtask_tb_register_file__DOT__check__5__what;
    VL_ZERO_W(320, __Vtask_tb_register_file__DOT__check__5__what);
    IData/*31:0*/ __Vtask_tb_register_file__DOT__check__6__got;
    __Vtask_tb_register_file__DOT__check__6__got = 0;
    IData/*31:0*/ __Vtask_tb_register_file__DOT__check__6__expected;
    __Vtask_tb_register_file__DOT__check__6__expected = 0;
    VlWide<10>/*319:0*/ __Vtask_tb_register_file__DOT__check__6__what;
    VL_ZERO_W(320, __Vtask_tb_register_file__DOT__check__6__what);
    IData/*31:0*/ __Vtask_tb_register_file__DOT__check__7__got;
    __Vtask_tb_register_file__DOT__check__7__got = 0;
    IData/*31:0*/ __Vtask_tb_register_file__DOT__check__7__expected;
    __Vtask_tb_register_file__DOT__check__7__expected = 0;
    VlWide<10>/*319:0*/ __Vtask_tb_register_file__DOT__check__7__what;
    VL_ZERO_W(320, __Vtask_tb_register_file__DOT__check__7__what);
    IData/*31:0*/ __Vtask_tb_register_file__DOT__check__8__got;
    __Vtask_tb_register_file__DOT__check__8__got = 0;
    IData/*31:0*/ __Vtask_tb_register_file__DOT__check__8__expected;
    __Vtask_tb_register_file__DOT__check__8__expected = 0;
    VlWide<10>/*319:0*/ __Vtask_tb_register_file__DOT__check__8__what;
    VL_ZERO_W(320, __Vtask_tb_register_file__DOT__check__8__what);
    IData/*31:0*/ __Vtask_tb_register_file__DOT__check__9__got;
    __Vtask_tb_register_file__DOT__check__9__got = 0;
    IData/*31:0*/ __Vtask_tb_register_file__DOT__check__9__expected;
    __Vtask_tb_register_file__DOT__check__9__expected = 0;
    VlWide<10>/*319:0*/ __Vtask_tb_register_file__DOT__check__9__what;
    VL_ZERO_W(320, __Vtask_tb_register_file__DOT__check__9__what);
    IData/*31:0*/ __Vtask_tb_register_file__DOT__check__10__got;
    __Vtask_tb_register_file__DOT__check__10__got = 0;
    IData/*31:0*/ __Vtask_tb_register_file__DOT__check__10__expected;
    __Vtask_tb_register_file__DOT__check__10__expected = 0;
    VlWide<10>/*319:0*/ __Vtask_tb_register_file__DOT__check__10__what;
    VL_ZERO_W(320, __Vtask_tb_register_file__DOT__check__10__what);
    VlWide<7>/*223:0*/ __Vtemp_1;
    // Body
    __Vtemp_1[0U] = 0x2e766364U;
    __Vtemp_1[1U] = 0x66696c65U;
    __Vtemp_1[2U] = 0x7465725fU;
    __Vtemp_1[3U] = 0x65676973U;
    __Vtemp_1[4U] = 0x74625f72U;
    __Vtemp_1[5U] = 0x756d702fU;
    __Vtemp_1[6U] = 0x64U;
    vlSymsp->_vm_contextp__->dumpfile(VL_CVT_PACK_STR_NW(7, __Vtemp_1));
    vlSymsp->_traceDumpOpen();
    vlSelfRef.tb_register_file__DOT__errors = 0U;
    vlSelfRef.tb_register_file__DOT__aa = 0U;
    vlSelfRef.tb_register_file__DOT__ab = 0U;
    vlSelfRef.tb_register_file__DOT__aw = 0U;
    vlSelfRef.tb_register_file__DOT__wren = 0U;
    vlSelfRef.tb_register_file__DOT__wrdata = 0U;
    co_await vlSelfRef.__VtrigSched_h95e05513__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge tb_register_file.clk)", 
                                                         "testbench/tb_register_file.v", 
                                                         74);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_register_file__DOT__write_reg__0__data = 0xa5a50001U;
    __Vtask_tb_register_file__DOT__write_reg__0__addr = 1U;
    vlSelfRef.tb_register_file__DOT__aw = __Vtask_tb_register_file__DOT__write_reg__0__addr;
    vlSelfRef.tb_register_file__DOT__wrdata = __Vtask_tb_register_file__DOT__write_reg__0__data;
    vlSelfRef.tb_register_file__DOT__wren = 1U;
    co_await vlSelfRef.__VtrigSched_h95e05454__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_register_file.clk)", 
                                                         "testbench/tb_register_file.v", 
                                                         63);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x3e8ULL, 
                                         nullptr, "testbench/tb_register_file.v", 
                                         63);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_register_file__DOT__wren = 0U;
    vlSelfRef.tb_register_file__DOT__i = 2U;
    __Vtask_tb_register_file__DOT__write_reg__0__data = 0xa5a50002U;
    __Vtask_tb_register_file__DOT__write_reg__0__addr = 2U;
    vlSelfRef.tb_register_file__DOT__aw = __Vtask_tb_register_file__DOT__write_reg__0__addr;
    vlSelfRef.tb_register_file__DOT__wrdata = __Vtask_tb_register_file__DOT__write_reg__0__data;
    vlSelfRef.tb_register_file__DOT__wren = 1U;
    co_await vlSelfRef.__VtrigSched_h95e05454__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_register_file.clk)", 
                                                         "testbench/tb_register_file.v", 
                                                         63);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x3e8ULL, 
                                         nullptr, "testbench/tb_register_file.v", 
                                         63);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_register_file__DOT__wren = 0U;
    vlSelfRef.tb_register_file__DOT__i = 3U;
    __Vtask_tb_register_file__DOT__write_reg__0__data = 0xa5a50003U;
    __Vtask_tb_register_file__DOT__write_reg__0__addr = 3U;
    vlSelfRef.tb_register_file__DOT__aw = __Vtask_tb_register_file__DOT__write_reg__0__addr;
    vlSelfRef.tb_register_file__DOT__wrdata = __Vtask_tb_register_file__DOT__write_reg__0__data;
    vlSelfRef.tb_register_file__DOT__wren = 1U;
    co_await vlSelfRef.__VtrigSched_h95e05454__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_register_file.clk)", 
                                                         "testbench/tb_register_file.v", 
                                                         63);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x3e8ULL, 
                                         nullptr, "testbench/tb_register_file.v", 
                                         63);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_register_file__DOT__wren = 0U;
    vlSelfRef.tb_register_file__DOT__i = 4U;
    __Vtask_tb_register_file__DOT__write_reg__0__data = 0xa5a50004U;
    __Vtask_tb_register_file__DOT__write_reg__0__addr = 4U;
    vlSelfRef.tb_register_file__DOT__aw = __Vtask_tb_register_file__DOT__write_reg__0__addr;
    vlSelfRef.tb_register_file__DOT__wrdata = __Vtask_tb_register_file__DOT__write_reg__0__data;
    vlSelfRef.tb_register_file__DOT__wren = 1U;
    co_await vlSelfRef.__VtrigSched_h95e05454__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_register_file.clk)", 
                                                         "testbench/tb_register_file.v", 
                                                         63);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x3e8ULL, 
                                         nullptr, "testbench/tb_register_file.v", 
                                         63);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_register_file__DOT__wren = 0U;
    vlSelfRef.tb_register_file__DOT__i = 5U;
    __Vtask_tb_register_file__DOT__write_reg__0__data = 0xa5a50005U;
    __Vtask_tb_register_file__DOT__write_reg__0__addr = 5U;
    vlSelfRef.tb_register_file__DOT__aw = __Vtask_tb_register_file__DOT__write_reg__0__addr;
    vlSelfRef.tb_register_file__DOT__wrdata = __Vtask_tb_register_file__DOT__write_reg__0__data;
    vlSelfRef.tb_register_file__DOT__wren = 1U;
    co_await vlSelfRef.__VtrigSched_h95e05454__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_register_file.clk)", 
                                                         "testbench/tb_register_file.v", 
                                                         63);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x3e8ULL, 
                                         nullptr, "testbench/tb_register_file.v", 
                                         63);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_register_file__DOT__wren = 0U;
    vlSelfRef.tb_register_file__DOT__i = 6U;
    __Vtask_tb_register_file__DOT__write_reg__0__data = 0xa5a50006U;
    __Vtask_tb_register_file__DOT__write_reg__0__addr = 6U;
    vlSelfRef.tb_register_file__DOT__aw = __Vtask_tb_register_file__DOT__write_reg__0__addr;
    vlSelfRef.tb_register_file__DOT__wrdata = __Vtask_tb_register_file__DOT__write_reg__0__data;
    vlSelfRef.tb_register_file__DOT__wren = 1U;
    co_await vlSelfRef.__VtrigSched_h95e05454__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_register_file.clk)", 
                                                         "testbench/tb_register_file.v", 
                                                         63);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x3e8ULL, 
                                         nullptr, "testbench/tb_register_file.v", 
                                         63);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_register_file__DOT__wren = 0U;
    vlSelfRef.tb_register_file__DOT__i = 7U;
    __Vtask_tb_register_file__DOT__write_reg__0__data = 0xa5a50007U;
    __Vtask_tb_register_file__DOT__write_reg__0__addr = 7U;
    vlSelfRef.tb_register_file__DOT__aw = __Vtask_tb_register_file__DOT__write_reg__0__addr;
    vlSelfRef.tb_register_file__DOT__wrdata = __Vtask_tb_register_file__DOT__write_reg__0__data;
    vlSelfRef.tb_register_file__DOT__wren = 1U;
    co_await vlSelfRef.__VtrigSched_h95e05454__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_register_file.clk)", 
                                                         "testbench/tb_register_file.v", 
                                                         63);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x3e8ULL, 
                                         nullptr, "testbench/tb_register_file.v", 
                                         63);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_register_file__DOT__wren = 0U;
    vlSelfRef.tb_register_file__DOT__i = 8U;
    __Vtask_tb_register_file__DOT__write_reg__0__data = 0xa5a50008U;
    __Vtask_tb_register_file__DOT__write_reg__0__addr = 8U;
    vlSelfRef.tb_register_file__DOT__aw = __Vtask_tb_register_file__DOT__write_reg__0__addr;
    vlSelfRef.tb_register_file__DOT__wrdata = __Vtask_tb_register_file__DOT__write_reg__0__data;
    vlSelfRef.tb_register_file__DOT__wren = 1U;
    co_await vlSelfRef.__VtrigSched_h95e05454__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_register_file.clk)", 
                                                         "testbench/tb_register_file.v", 
                                                         63);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x3e8ULL, 
                                         nullptr, "testbench/tb_register_file.v", 
                                         63);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_register_file__DOT__wren = 0U;
    vlSelfRef.tb_register_file__DOT__i = 9U;
    __Vtask_tb_register_file__DOT__write_reg__0__data = 0xa5a50009U;
    __Vtask_tb_register_file__DOT__write_reg__0__addr = 9U;
    vlSelfRef.tb_register_file__DOT__aw = __Vtask_tb_register_file__DOT__write_reg__0__addr;
    vlSelfRef.tb_register_file__DOT__wrdata = __Vtask_tb_register_file__DOT__write_reg__0__data;
    vlSelfRef.tb_register_file__DOT__wren = 1U;
    co_await vlSelfRef.__VtrigSched_h95e05454__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_register_file.clk)", 
                                                         "testbench/tb_register_file.v", 
                                                         63);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x3e8ULL, 
                                         nullptr, "testbench/tb_register_file.v", 
                                         63);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_register_file__DOT__wren = 0U;
    vlSelfRef.tb_register_file__DOT__i = 0xaU;
    __Vtask_tb_register_file__DOT__write_reg__0__data = 0xa5a5000aU;
    __Vtask_tb_register_file__DOT__write_reg__0__addr = 0xaU;
    vlSelfRef.tb_register_file__DOT__aw = __Vtask_tb_register_file__DOT__write_reg__0__addr;
    vlSelfRef.tb_register_file__DOT__wrdata = __Vtask_tb_register_file__DOT__write_reg__0__data;
    vlSelfRef.tb_register_file__DOT__wren = 1U;
    co_await vlSelfRef.__VtrigSched_h95e05454__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_register_file.clk)", 
                                                         "testbench/tb_register_file.v", 
                                                         63);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x3e8ULL, 
                                         nullptr, "testbench/tb_register_file.v", 
                                         63);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_register_file__DOT__wren = 0U;
    vlSelfRef.tb_register_file__DOT__i = 0xbU;
    __Vtask_tb_register_file__DOT__write_reg__0__data = 0xa5a5000bU;
    __Vtask_tb_register_file__DOT__write_reg__0__addr = 0xbU;
    vlSelfRef.tb_register_file__DOT__aw = __Vtask_tb_register_file__DOT__write_reg__0__addr;
    vlSelfRef.tb_register_file__DOT__wrdata = __Vtask_tb_register_file__DOT__write_reg__0__data;
    vlSelfRef.tb_register_file__DOT__wren = 1U;
    co_await vlSelfRef.__VtrigSched_h95e05454__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_register_file.clk)", 
                                                         "testbench/tb_register_file.v", 
                                                         63);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x3e8ULL, 
                                         nullptr, "testbench/tb_register_file.v", 
                                         63);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_register_file__DOT__wren = 0U;
    vlSelfRef.tb_register_file__DOT__i = 0xcU;
    __Vtask_tb_register_file__DOT__write_reg__0__data = 0xa5a5000cU;
    __Vtask_tb_register_file__DOT__write_reg__0__addr = 0xcU;
    vlSelfRef.tb_register_file__DOT__aw = __Vtask_tb_register_file__DOT__write_reg__0__addr;
    vlSelfRef.tb_register_file__DOT__wrdata = __Vtask_tb_register_file__DOT__write_reg__0__data;
    vlSelfRef.tb_register_file__DOT__wren = 1U;
    co_await vlSelfRef.__VtrigSched_h95e05454__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_register_file.clk)", 
                                                         "testbench/tb_register_file.v", 
                                                         63);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x3e8ULL, 
                                         nullptr, "testbench/tb_register_file.v", 
                                         63);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_register_file__DOT__wren = 0U;
    vlSelfRef.tb_register_file__DOT__i = 0xdU;
    __Vtask_tb_register_file__DOT__write_reg__0__data = 0xa5a5000dU;
    __Vtask_tb_register_file__DOT__write_reg__0__addr = 0xdU;
    vlSelfRef.tb_register_file__DOT__aw = __Vtask_tb_register_file__DOT__write_reg__0__addr;
    vlSelfRef.tb_register_file__DOT__wrdata = __Vtask_tb_register_file__DOT__write_reg__0__data;
    vlSelfRef.tb_register_file__DOT__wren = 1U;
    co_await vlSelfRef.__VtrigSched_h95e05454__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_register_file.clk)", 
                                                         "testbench/tb_register_file.v", 
                                                         63);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x3e8ULL, 
                                         nullptr, "testbench/tb_register_file.v", 
                                         63);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_register_file__DOT__wren = 0U;
    vlSelfRef.tb_register_file__DOT__i = 0xeU;
    __Vtask_tb_register_file__DOT__write_reg__0__data = 0xa5a5000eU;
    __Vtask_tb_register_file__DOT__write_reg__0__addr = 0xeU;
    vlSelfRef.tb_register_file__DOT__aw = __Vtask_tb_register_file__DOT__write_reg__0__addr;
    vlSelfRef.tb_register_file__DOT__wrdata = __Vtask_tb_register_file__DOT__write_reg__0__data;
    vlSelfRef.tb_register_file__DOT__wren = 1U;
    co_await vlSelfRef.__VtrigSched_h95e05454__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_register_file.clk)", 
                                                         "testbench/tb_register_file.v", 
                                                         63);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x3e8ULL, 
                                         nullptr, "testbench/tb_register_file.v", 
                                         63);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_register_file__DOT__wren = 0U;
    vlSelfRef.tb_register_file__DOT__i = 0xfU;
    __Vtask_tb_register_file__DOT__write_reg__0__data = 0xa5a5000fU;
    __Vtask_tb_register_file__DOT__write_reg__0__addr = 0xfU;
    vlSelfRef.tb_register_file__DOT__aw = __Vtask_tb_register_file__DOT__write_reg__0__addr;
    vlSelfRef.tb_register_file__DOT__wrdata = __Vtask_tb_register_file__DOT__write_reg__0__data;
    vlSelfRef.tb_register_file__DOT__wren = 1U;
    co_await vlSelfRef.__VtrigSched_h95e05454__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_register_file.clk)", 
                                                         "testbench/tb_register_file.v", 
                                                         63);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x3e8ULL, 
                                         nullptr, "testbench/tb_register_file.v", 
                                         63);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_register_file__DOT__wren = 0U;
    vlSelfRef.tb_register_file__DOT__i = 0x10U;
    __Vtask_tb_register_file__DOT__write_reg__0__data = 0xa5a50010U;
    __Vtask_tb_register_file__DOT__write_reg__0__addr = 0x10U;
    vlSelfRef.tb_register_file__DOT__aw = __Vtask_tb_register_file__DOT__write_reg__0__addr;
    vlSelfRef.tb_register_file__DOT__wrdata = __Vtask_tb_register_file__DOT__write_reg__0__data;
    vlSelfRef.tb_register_file__DOT__wren = 1U;
    co_await vlSelfRef.__VtrigSched_h95e05454__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_register_file.clk)", 
                                                         "testbench/tb_register_file.v", 
                                                         63);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x3e8ULL, 
                                         nullptr, "testbench/tb_register_file.v", 
                                         63);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_register_file__DOT__wren = 0U;
    vlSelfRef.tb_register_file__DOT__i = 0x11U;
    __Vtask_tb_register_file__DOT__write_reg__0__data = 0xa5a50011U;
    __Vtask_tb_register_file__DOT__write_reg__0__addr = 0x11U;
    vlSelfRef.tb_register_file__DOT__aw = __Vtask_tb_register_file__DOT__write_reg__0__addr;
    vlSelfRef.tb_register_file__DOT__wrdata = __Vtask_tb_register_file__DOT__write_reg__0__data;
    vlSelfRef.tb_register_file__DOT__wren = 1U;
    co_await vlSelfRef.__VtrigSched_h95e05454__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_register_file.clk)", 
                                                         "testbench/tb_register_file.v", 
                                                         63);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x3e8ULL, 
                                         nullptr, "testbench/tb_register_file.v", 
                                         63);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_register_file__DOT__wren = 0U;
    vlSelfRef.tb_register_file__DOT__i = 0x12U;
    __Vtask_tb_register_file__DOT__write_reg__0__data = 0xa5a50012U;
    __Vtask_tb_register_file__DOT__write_reg__0__addr = 0x12U;
    vlSelfRef.tb_register_file__DOT__aw = __Vtask_tb_register_file__DOT__write_reg__0__addr;
    vlSelfRef.tb_register_file__DOT__wrdata = __Vtask_tb_register_file__DOT__write_reg__0__data;
    vlSelfRef.tb_register_file__DOT__wren = 1U;
    co_await vlSelfRef.__VtrigSched_h95e05454__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_register_file.clk)", 
                                                         "testbench/tb_register_file.v", 
                                                         63);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x3e8ULL, 
                                         nullptr, "testbench/tb_register_file.v", 
                                         63);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_register_file__DOT__wren = 0U;
    vlSelfRef.tb_register_file__DOT__i = 0x13U;
    __Vtask_tb_register_file__DOT__write_reg__0__data = 0xa5a50013U;
    __Vtask_tb_register_file__DOT__write_reg__0__addr = 0x13U;
    vlSelfRef.tb_register_file__DOT__aw = __Vtask_tb_register_file__DOT__write_reg__0__addr;
    vlSelfRef.tb_register_file__DOT__wrdata = __Vtask_tb_register_file__DOT__write_reg__0__data;
    vlSelfRef.tb_register_file__DOT__wren = 1U;
    co_await vlSelfRef.__VtrigSched_h95e05454__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_register_file.clk)", 
                                                         "testbench/tb_register_file.v", 
                                                         63);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x3e8ULL, 
                                         nullptr, "testbench/tb_register_file.v", 
                                         63);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_register_file__DOT__wren = 0U;
    vlSelfRef.tb_register_file__DOT__i = 0x14U;
    __Vtask_tb_register_file__DOT__write_reg__0__data = 0xa5a50014U;
    __Vtask_tb_register_file__DOT__write_reg__0__addr = 0x14U;
    vlSelfRef.tb_register_file__DOT__aw = __Vtask_tb_register_file__DOT__write_reg__0__addr;
    vlSelfRef.tb_register_file__DOT__wrdata = __Vtask_tb_register_file__DOT__write_reg__0__data;
    vlSelfRef.tb_register_file__DOT__wren = 1U;
    co_await vlSelfRef.__VtrigSched_h95e05454__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_register_file.clk)", 
                                                         "testbench/tb_register_file.v", 
                                                         63);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x3e8ULL, 
                                         nullptr, "testbench/tb_register_file.v", 
                                         63);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_register_file__DOT__wren = 0U;
    vlSelfRef.tb_register_file__DOT__i = 0x15U;
    __Vtask_tb_register_file__DOT__write_reg__0__data = 0xa5a50015U;
    __Vtask_tb_register_file__DOT__write_reg__0__addr = 0x15U;
    vlSelfRef.tb_register_file__DOT__aw = __Vtask_tb_register_file__DOT__write_reg__0__addr;
    vlSelfRef.tb_register_file__DOT__wrdata = __Vtask_tb_register_file__DOT__write_reg__0__data;
    vlSelfRef.tb_register_file__DOT__wren = 1U;
    co_await vlSelfRef.__VtrigSched_h95e05454__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_register_file.clk)", 
                                                         "testbench/tb_register_file.v", 
                                                         63);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x3e8ULL, 
                                         nullptr, "testbench/tb_register_file.v", 
                                         63);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_register_file__DOT__wren = 0U;
    vlSelfRef.tb_register_file__DOT__i = 0x16U;
    __Vtask_tb_register_file__DOT__write_reg__0__data = 0xa5a50016U;
    __Vtask_tb_register_file__DOT__write_reg__0__addr = 0x16U;
    vlSelfRef.tb_register_file__DOT__aw = __Vtask_tb_register_file__DOT__write_reg__0__addr;
    vlSelfRef.tb_register_file__DOT__wrdata = __Vtask_tb_register_file__DOT__write_reg__0__data;
    vlSelfRef.tb_register_file__DOT__wren = 1U;
    co_await vlSelfRef.__VtrigSched_h95e05454__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_register_file.clk)", 
                                                         "testbench/tb_register_file.v", 
                                                         63);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x3e8ULL, 
                                         nullptr, "testbench/tb_register_file.v", 
                                         63);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_register_file__DOT__wren = 0U;
    vlSelfRef.tb_register_file__DOT__i = 0x17U;
    __Vtask_tb_register_file__DOT__write_reg__0__data = 0xa5a50017U;
    __Vtask_tb_register_file__DOT__write_reg__0__addr = 0x17U;
    vlSelfRef.tb_register_file__DOT__aw = __Vtask_tb_register_file__DOT__write_reg__0__addr;
    vlSelfRef.tb_register_file__DOT__wrdata = __Vtask_tb_register_file__DOT__write_reg__0__data;
    vlSelfRef.tb_register_file__DOT__wren = 1U;
    co_await vlSelfRef.__VtrigSched_h95e05454__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_register_file.clk)", 
                                                         "testbench/tb_register_file.v", 
                                                         63);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x3e8ULL, 
                                         nullptr, "testbench/tb_register_file.v", 
                                         63);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_register_file__DOT__wren = 0U;
    vlSelfRef.tb_register_file__DOT__i = 0x18U;
    __Vtask_tb_register_file__DOT__write_reg__0__data = 0xa5a50018U;
    __Vtask_tb_register_file__DOT__write_reg__0__addr = 0x18U;
    vlSelfRef.tb_register_file__DOT__aw = __Vtask_tb_register_file__DOT__write_reg__0__addr;
    vlSelfRef.tb_register_file__DOT__wrdata = __Vtask_tb_register_file__DOT__write_reg__0__data;
    vlSelfRef.tb_register_file__DOT__wren = 1U;
    co_await vlSelfRef.__VtrigSched_h95e05454__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_register_file.clk)", 
                                                         "testbench/tb_register_file.v", 
                                                         63);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x3e8ULL, 
                                         nullptr, "testbench/tb_register_file.v", 
                                         63);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_register_file__DOT__wren = 0U;
    vlSelfRef.tb_register_file__DOT__i = 0x19U;
    __Vtask_tb_register_file__DOT__write_reg__0__data = 0xa5a50019U;
    __Vtask_tb_register_file__DOT__write_reg__0__addr = 0x19U;
    vlSelfRef.tb_register_file__DOT__aw = __Vtask_tb_register_file__DOT__write_reg__0__addr;
    vlSelfRef.tb_register_file__DOT__wrdata = __Vtask_tb_register_file__DOT__write_reg__0__data;
    vlSelfRef.tb_register_file__DOT__wren = 1U;
    co_await vlSelfRef.__VtrigSched_h95e05454__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_register_file.clk)", 
                                                         "testbench/tb_register_file.v", 
                                                         63);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x3e8ULL, 
                                         nullptr, "testbench/tb_register_file.v", 
                                         63);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_register_file__DOT__wren = 0U;
    vlSelfRef.tb_register_file__DOT__i = 0x1aU;
    __Vtask_tb_register_file__DOT__write_reg__0__data = 0xa5a5001aU;
    __Vtask_tb_register_file__DOT__write_reg__0__addr = 0x1aU;
    vlSelfRef.tb_register_file__DOT__aw = __Vtask_tb_register_file__DOT__write_reg__0__addr;
    vlSelfRef.tb_register_file__DOT__wrdata = __Vtask_tb_register_file__DOT__write_reg__0__data;
    vlSelfRef.tb_register_file__DOT__wren = 1U;
    co_await vlSelfRef.__VtrigSched_h95e05454__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_register_file.clk)", 
                                                         "testbench/tb_register_file.v", 
                                                         63);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x3e8ULL, 
                                         nullptr, "testbench/tb_register_file.v", 
                                         63);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_register_file__DOT__wren = 0U;
    vlSelfRef.tb_register_file__DOT__i = 0x1bU;
    __Vtask_tb_register_file__DOT__write_reg__0__data = 0xa5a5001bU;
    __Vtask_tb_register_file__DOT__write_reg__0__addr = 0x1bU;
    vlSelfRef.tb_register_file__DOT__aw = __Vtask_tb_register_file__DOT__write_reg__0__addr;
    vlSelfRef.tb_register_file__DOT__wrdata = __Vtask_tb_register_file__DOT__write_reg__0__data;
    vlSelfRef.tb_register_file__DOT__wren = 1U;
    co_await vlSelfRef.__VtrigSched_h95e05454__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_register_file.clk)", 
                                                         "testbench/tb_register_file.v", 
                                                         63);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x3e8ULL, 
                                         nullptr, "testbench/tb_register_file.v", 
                                         63);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_register_file__DOT__wren = 0U;
    vlSelfRef.tb_register_file__DOT__i = 0x1cU;
    __Vtask_tb_register_file__DOT__write_reg__0__data = 0xa5a5001cU;
    __Vtask_tb_register_file__DOT__write_reg__0__addr = 0x1cU;
    vlSelfRef.tb_register_file__DOT__aw = __Vtask_tb_register_file__DOT__write_reg__0__addr;
    vlSelfRef.tb_register_file__DOT__wrdata = __Vtask_tb_register_file__DOT__write_reg__0__data;
    vlSelfRef.tb_register_file__DOT__wren = 1U;
    co_await vlSelfRef.__VtrigSched_h95e05454__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_register_file.clk)", 
                                                         "testbench/tb_register_file.v", 
                                                         63);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x3e8ULL, 
                                         nullptr, "testbench/tb_register_file.v", 
                                         63);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_register_file__DOT__wren = 0U;
    vlSelfRef.tb_register_file__DOT__i = 0x1dU;
    __Vtask_tb_register_file__DOT__write_reg__0__data = 0xa5a5001dU;
    __Vtask_tb_register_file__DOT__write_reg__0__addr = 0x1dU;
    vlSelfRef.tb_register_file__DOT__aw = __Vtask_tb_register_file__DOT__write_reg__0__addr;
    vlSelfRef.tb_register_file__DOT__wrdata = __Vtask_tb_register_file__DOT__write_reg__0__data;
    vlSelfRef.tb_register_file__DOT__wren = 1U;
    co_await vlSelfRef.__VtrigSched_h95e05454__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_register_file.clk)", 
                                                         "testbench/tb_register_file.v", 
                                                         63);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x3e8ULL, 
                                         nullptr, "testbench/tb_register_file.v", 
                                         63);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_register_file__DOT__wren = 0U;
    vlSelfRef.tb_register_file__DOT__i = 0x1eU;
    __Vtask_tb_register_file__DOT__write_reg__0__data = 0xa5a5001eU;
    __Vtask_tb_register_file__DOT__write_reg__0__addr = 0x1eU;
    vlSelfRef.tb_register_file__DOT__aw = __Vtask_tb_register_file__DOT__write_reg__0__addr;
    vlSelfRef.tb_register_file__DOT__wrdata = __Vtask_tb_register_file__DOT__write_reg__0__data;
    vlSelfRef.tb_register_file__DOT__wren = 1U;
    co_await vlSelfRef.__VtrigSched_h95e05454__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_register_file.clk)", 
                                                         "testbench/tb_register_file.v", 
                                                         63);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x3e8ULL, 
                                         nullptr, "testbench/tb_register_file.v", 
                                         63);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_register_file__DOT__wren = 0U;
    vlSelfRef.tb_register_file__DOT__i = 0x1fU;
    __Vtask_tb_register_file__DOT__write_reg__0__data = 0xa5a5001fU;
    __Vtask_tb_register_file__DOT__write_reg__0__addr = 0x1fU;
    vlSelfRef.tb_register_file__DOT__aw = __Vtask_tb_register_file__DOT__write_reg__0__addr;
    vlSelfRef.tb_register_file__DOT__wrdata = __Vtask_tb_register_file__DOT__write_reg__0__data;
    vlSelfRef.tb_register_file__DOT__wren = 1U;
    co_await vlSelfRef.__VtrigSched_h95e05454__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_register_file.clk)", 
                                                         "testbench/tb_register_file.v", 
                                                         63);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x3e8ULL, 
                                         nullptr, "testbench/tb_register_file.v", 
                                         63);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_register_file__DOT__wren = 0U;
    vlSelfRef.tb_register_file__DOT__i = 0x20U;
    vlSelfRef.tb_register_file__DOT__aa = 1U;
    vlSelfRef.tb_register_file__DOT__ab = 0x1fU;
    co_await vlSelfRef.__VdlySched.delay(0x3e8ULL, 
                                         nullptr, "testbench/tb_register_file.v", 
                                         81);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_register_file__DOT__check__1__what[0U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[0U];
    __Vtask_tb_register_file__DOT__check__1__what[1U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[1U];
    __Vtask_tb_register_file__DOT__check__1__what[2U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[2U];
    __Vtask_tb_register_file__DOT__check__1__what[3U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[3U];
    __Vtask_tb_register_file__DOT__check__1__what[4U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[4U];
    __Vtask_tb_register_file__DOT__check__1__what[5U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[5U];
    __Vtask_tb_register_file__DOT__check__1__what[6U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[6U];
    __Vtask_tb_register_file__DOT__check__1__what[7U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[7U];
    __Vtask_tb_register_file__DOT__check__1__what[8U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[8U];
    __Vtask_tb_register_file__DOT__check__1__what[9U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[9U];
    __Vtask_tb_register_file__DOT__check__1__expected = 0xa5a50001U;
    __Vtask_tb_register_file__DOT__check__1__got = vlSelfRef.tb_register_file__DOT__a;
    if (VL_UNLIKELY((__Vtask_tb_register_file__DOT__check__1__got 
                     != __Vtask_tb_register_file__DOT__check__1__expected))) {
        VL_WRITEF_NX("FAIL: %0s -> got 0x%x, expected 0x%x (t=%0t)\n",0,
                     320,__Vtask_tb_register_file__DOT__check__1__what.data(),
                     32,__Vtask_tb_register_file__DOT__check__1__got,
                     32,__Vtask_tb_register_file__DOT__check__1__expected,
                     64,VL_TIME_UNITED_Q(1000),-9);
        vlSelfRef.tb_register_file__DOT__errors = ((IData)(1U) 
                                                   + vlSelfRef.tb_register_file__DOT__errors);
    }
    __Vtask_tb_register_file__DOT__check__2__what[0U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[0U];
    __Vtask_tb_register_file__DOT__check__2__what[1U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[1U];
    __Vtask_tb_register_file__DOT__check__2__what[2U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[2U];
    __Vtask_tb_register_file__DOT__check__2__what[3U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[3U];
    __Vtask_tb_register_file__DOT__check__2__what[4U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[4U];
    __Vtask_tb_register_file__DOT__check__2__what[5U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[5U];
    __Vtask_tb_register_file__DOT__check__2__what[6U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[6U];
    __Vtask_tb_register_file__DOT__check__2__what[7U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[7U];
    __Vtask_tb_register_file__DOT__check__2__what[8U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[8U];
    __Vtask_tb_register_file__DOT__check__2__what[9U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[9U];
    __Vtask_tb_register_file__DOT__check__2__expected = 0xa5a5001fU;
    __Vtask_tb_register_file__DOT__check__2__got = vlSelfRef.tb_register_file__DOT__b;
    if (VL_UNLIKELY((__Vtask_tb_register_file__DOT__check__2__got 
                     != __Vtask_tb_register_file__DOT__check__2__expected))) {
        VL_WRITEF_NX("FAIL: %0s -> got 0x%x, expected 0x%x (t=%0t)\n",0,
                     320,__Vtask_tb_register_file__DOT__check__2__what.data(),
                     32,__Vtask_tb_register_file__DOT__check__2__got,
                     32,__Vtask_tb_register_file__DOT__check__2__expected,
                     64,VL_TIME_UNITED_Q(1000),-9);
        vlSelfRef.tb_register_file__DOT__errors = ((IData)(1U) 
                                                   + vlSelfRef.tb_register_file__DOT__errors);
    }
    vlSelfRef.tb_register_file__DOT__i = 2U;
    vlSelfRef.tb_register_file__DOT__aa = 2U;
    vlSelfRef.tb_register_file__DOT__ab = 0x1eU;
    co_await vlSelfRef.__VdlySched.delay(0x3e8ULL, 
                                         nullptr, "testbench/tb_register_file.v", 
                                         81);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_register_file__DOT__check__1__what[0U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[0U];
    __Vtask_tb_register_file__DOT__check__1__what[1U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[1U];
    __Vtask_tb_register_file__DOT__check__1__what[2U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[2U];
    __Vtask_tb_register_file__DOT__check__1__what[3U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[3U];
    __Vtask_tb_register_file__DOT__check__1__what[4U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[4U];
    __Vtask_tb_register_file__DOT__check__1__what[5U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[5U];
    __Vtask_tb_register_file__DOT__check__1__what[6U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[6U];
    __Vtask_tb_register_file__DOT__check__1__what[7U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[7U];
    __Vtask_tb_register_file__DOT__check__1__what[8U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[8U];
    __Vtask_tb_register_file__DOT__check__1__what[9U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[9U];
    __Vtask_tb_register_file__DOT__check__1__expected = 0xa5a50002U;
    __Vtask_tb_register_file__DOT__check__1__got = vlSelfRef.tb_register_file__DOT__a;
    if (VL_UNLIKELY((__Vtask_tb_register_file__DOT__check__1__got 
                     != __Vtask_tb_register_file__DOT__check__1__expected))) {
        VL_WRITEF_NX("FAIL: %0s -> got 0x%x, expected 0x%x (t=%0t)\n",0,
                     320,__Vtask_tb_register_file__DOT__check__1__what.data(),
                     32,__Vtask_tb_register_file__DOT__check__1__got,
                     32,__Vtask_tb_register_file__DOT__check__1__expected,
                     64,VL_TIME_UNITED_Q(1000),-9);
        vlSelfRef.tb_register_file__DOT__errors = ((IData)(1U) 
                                                   + vlSelfRef.tb_register_file__DOT__errors);
    }
    __Vtask_tb_register_file__DOT__check__2__what[0U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[0U];
    __Vtask_tb_register_file__DOT__check__2__what[1U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[1U];
    __Vtask_tb_register_file__DOT__check__2__what[2U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[2U];
    __Vtask_tb_register_file__DOT__check__2__what[3U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[3U];
    __Vtask_tb_register_file__DOT__check__2__what[4U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[4U];
    __Vtask_tb_register_file__DOT__check__2__what[5U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[5U];
    __Vtask_tb_register_file__DOT__check__2__what[6U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[6U];
    __Vtask_tb_register_file__DOT__check__2__what[7U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[7U];
    __Vtask_tb_register_file__DOT__check__2__what[8U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[8U];
    __Vtask_tb_register_file__DOT__check__2__what[9U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[9U];
    __Vtask_tb_register_file__DOT__check__2__expected = 0xa5a5001eU;
    __Vtask_tb_register_file__DOT__check__2__got = vlSelfRef.tb_register_file__DOT__b;
    if (VL_UNLIKELY((__Vtask_tb_register_file__DOT__check__2__got 
                     != __Vtask_tb_register_file__DOT__check__2__expected))) {
        VL_WRITEF_NX("FAIL: %0s -> got 0x%x, expected 0x%x (t=%0t)\n",0,
                     320,__Vtask_tb_register_file__DOT__check__2__what.data(),
                     32,__Vtask_tb_register_file__DOT__check__2__got,
                     32,__Vtask_tb_register_file__DOT__check__2__expected,
                     64,VL_TIME_UNITED_Q(1000),-9);
        vlSelfRef.tb_register_file__DOT__errors = ((IData)(1U) 
                                                   + vlSelfRef.tb_register_file__DOT__errors);
    }
    vlSelfRef.tb_register_file__DOT__i = 3U;
    vlSelfRef.tb_register_file__DOT__aa = 3U;
    vlSelfRef.tb_register_file__DOT__ab = 0x1dU;
    co_await vlSelfRef.__VdlySched.delay(0x3e8ULL, 
                                         nullptr, "testbench/tb_register_file.v", 
                                         81);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_register_file__DOT__check__1__what[0U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[0U];
    __Vtask_tb_register_file__DOT__check__1__what[1U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[1U];
    __Vtask_tb_register_file__DOT__check__1__what[2U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[2U];
    __Vtask_tb_register_file__DOT__check__1__what[3U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[3U];
    __Vtask_tb_register_file__DOT__check__1__what[4U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[4U];
    __Vtask_tb_register_file__DOT__check__1__what[5U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[5U];
    __Vtask_tb_register_file__DOT__check__1__what[6U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[6U];
    __Vtask_tb_register_file__DOT__check__1__what[7U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[7U];
    __Vtask_tb_register_file__DOT__check__1__what[8U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[8U];
    __Vtask_tb_register_file__DOT__check__1__what[9U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[9U];
    __Vtask_tb_register_file__DOT__check__1__expected = 0xa5a50003U;
    __Vtask_tb_register_file__DOT__check__1__got = vlSelfRef.tb_register_file__DOT__a;
    if (VL_UNLIKELY((__Vtask_tb_register_file__DOT__check__1__got 
                     != __Vtask_tb_register_file__DOT__check__1__expected))) {
        VL_WRITEF_NX("FAIL: %0s -> got 0x%x, expected 0x%x (t=%0t)\n",0,
                     320,__Vtask_tb_register_file__DOT__check__1__what.data(),
                     32,__Vtask_tb_register_file__DOT__check__1__got,
                     32,__Vtask_tb_register_file__DOT__check__1__expected,
                     64,VL_TIME_UNITED_Q(1000),-9);
        vlSelfRef.tb_register_file__DOT__errors = ((IData)(1U) 
                                                   + vlSelfRef.tb_register_file__DOT__errors);
    }
    __Vtask_tb_register_file__DOT__check__2__what[0U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[0U];
    __Vtask_tb_register_file__DOT__check__2__what[1U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[1U];
    __Vtask_tb_register_file__DOT__check__2__what[2U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[2U];
    __Vtask_tb_register_file__DOT__check__2__what[3U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[3U];
    __Vtask_tb_register_file__DOT__check__2__what[4U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[4U];
    __Vtask_tb_register_file__DOT__check__2__what[5U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[5U];
    __Vtask_tb_register_file__DOT__check__2__what[6U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[6U];
    __Vtask_tb_register_file__DOT__check__2__what[7U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[7U];
    __Vtask_tb_register_file__DOT__check__2__what[8U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[8U];
    __Vtask_tb_register_file__DOT__check__2__what[9U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[9U];
    __Vtask_tb_register_file__DOT__check__2__expected = 0xa5a5001dU;
    __Vtask_tb_register_file__DOT__check__2__got = vlSelfRef.tb_register_file__DOT__b;
    if (VL_UNLIKELY((__Vtask_tb_register_file__DOT__check__2__got 
                     != __Vtask_tb_register_file__DOT__check__2__expected))) {
        VL_WRITEF_NX("FAIL: %0s -> got 0x%x, expected 0x%x (t=%0t)\n",0,
                     320,__Vtask_tb_register_file__DOT__check__2__what.data(),
                     32,__Vtask_tb_register_file__DOT__check__2__got,
                     32,__Vtask_tb_register_file__DOT__check__2__expected,
                     64,VL_TIME_UNITED_Q(1000),-9);
        vlSelfRef.tb_register_file__DOT__errors = ((IData)(1U) 
                                                   + vlSelfRef.tb_register_file__DOT__errors);
    }
    vlSelfRef.tb_register_file__DOT__i = 4U;
    vlSelfRef.tb_register_file__DOT__aa = 4U;
    vlSelfRef.tb_register_file__DOT__ab = 0x1cU;
    co_await vlSelfRef.__VdlySched.delay(0x3e8ULL, 
                                         nullptr, "testbench/tb_register_file.v", 
                                         81);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_register_file__DOT__check__1__what[0U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[0U];
    __Vtask_tb_register_file__DOT__check__1__what[1U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[1U];
    __Vtask_tb_register_file__DOT__check__1__what[2U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[2U];
    __Vtask_tb_register_file__DOT__check__1__what[3U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[3U];
    __Vtask_tb_register_file__DOT__check__1__what[4U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[4U];
    __Vtask_tb_register_file__DOT__check__1__what[5U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[5U];
    __Vtask_tb_register_file__DOT__check__1__what[6U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[6U];
    __Vtask_tb_register_file__DOT__check__1__what[7U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[7U];
    __Vtask_tb_register_file__DOT__check__1__what[8U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[8U];
    __Vtask_tb_register_file__DOT__check__1__what[9U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[9U];
    __Vtask_tb_register_file__DOT__check__1__expected = 0xa5a50004U;
    __Vtask_tb_register_file__DOT__check__1__got = vlSelfRef.tb_register_file__DOT__a;
    if (VL_UNLIKELY((__Vtask_tb_register_file__DOT__check__1__got 
                     != __Vtask_tb_register_file__DOT__check__1__expected))) {
        VL_WRITEF_NX("FAIL: %0s -> got 0x%x, expected 0x%x (t=%0t)\n",0,
                     320,__Vtask_tb_register_file__DOT__check__1__what.data(),
                     32,__Vtask_tb_register_file__DOT__check__1__got,
                     32,__Vtask_tb_register_file__DOT__check__1__expected,
                     64,VL_TIME_UNITED_Q(1000),-9);
        vlSelfRef.tb_register_file__DOT__errors = ((IData)(1U) 
                                                   + vlSelfRef.tb_register_file__DOT__errors);
    }
    __Vtask_tb_register_file__DOT__check__2__what[0U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[0U];
    __Vtask_tb_register_file__DOT__check__2__what[1U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[1U];
    __Vtask_tb_register_file__DOT__check__2__what[2U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[2U];
    __Vtask_tb_register_file__DOT__check__2__what[3U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[3U];
    __Vtask_tb_register_file__DOT__check__2__what[4U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[4U];
    __Vtask_tb_register_file__DOT__check__2__what[5U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[5U];
    __Vtask_tb_register_file__DOT__check__2__what[6U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[6U];
    __Vtask_tb_register_file__DOT__check__2__what[7U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[7U];
    __Vtask_tb_register_file__DOT__check__2__what[8U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[8U];
    __Vtask_tb_register_file__DOT__check__2__what[9U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[9U];
    __Vtask_tb_register_file__DOT__check__2__expected = 0xa5a5001cU;
    __Vtask_tb_register_file__DOT__check__2__got = vlSelfRef.tb_register_file__DOT__b;
    if (VL_UNLIKELY((__Vtask_tb_register_file__DOT__check__2__got 
                     != __Vtask_tb_register_file__DOT__check__2__expected))) {
        VL_WRITEF_NX("FAIL: %0s -> got 0x%x, expected 0x%x (t=%0t)\n",0,
                     320,__Vtask_tb_register_file__DOT__check__2__what.data(),
                     32,__Vtask_tb_register_file__DOT__check__2__got,
                     32,__Vtask_tb_register_file__DOT__check__2__expected,
                     64,VL_TIME_UNITED_Q(1000),-9);
        vlSelfRef.tb_register_file__DOT__errors = ((IData)(1U) 
                                                   + vlSelfRef.tb_register_file__DOT__errors);
    }
    vlSelfRef.tb_register_file__DOT__i = 5U;
    vlSelfRef.tb_register_file__DOT__aa = 5U;
    vlSelfRef.tb_register_file__DOT__ab = 0x1bU;
    co_await vlSelfRef.__VdlySched.delay(0x3e8ULL, 
                                         nullptr, "testbench/tb_register_file.v", 
                                         81);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_register_file__DOT__check__1__what[0U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[0U];
    __Vtask_tb_register_file__DOT__check__1__what[1U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[1U];
    __Vtask_tb_register_file__DOT__check__1__what[2U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[2U];
    __Vtask_tb_register_file__DOT__check__1__what[3U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[3U];
    __Vtask_tb_register_file__DOT__check__1__what[4U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[4U];
    __Vtask_tb_register_file__DOT__check__1__what[5U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[5U];
    __Vtask_tb_register_file__DOT__check__1__what[6U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[6U];
    __Vtask_tb_register_file__DOT__check__1__what[7U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[7U];
    __Vtask_tb_register_file__DOT__check__1__what[8U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[8U];
    __Vtask_tb_register_file__DOT__check__1__what[9U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[9U];
    __Vtask_tb_register_file__DOT__check__1__expected = 0xa5a50005U;
    __Vtask_tb_register_file__DOT__check__1__got = vlSelfRef.tb_register_file__DOT__a;
    if (VL_UNLIKELY((__Vtask_tb_register_file__DOT__check__1__got 
                     != __Vtask_tb_register_file__DOT__check__1__expected))) {
        VL_WRITEF_NX("FAIL: %0s -> got 0x%x, expected 0x%x (t=%0t)\n",0,
                     320,__Vtask_tb_register_file__DOT__check__1__what.data(),
                     32,__Vtask_tb_register_file__DOT__check__1__got,
                     32,__Vtask_tb_register_file__DOT__check__1__expected,
                     64,VL_TIME_UNITED_Q(1000),-9);
        vlSelfRef.tb_register_file__DOT__errors = ((IData)(1U) 
                                                   + vlSelfRef.tb_register_file__DOT__errors);
    }
    __Vtask_tb_register_file__DOT__check__2__what[0U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[0U];
    __Vtask_tb_register_file__DOT__check__2__what[1U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[1U];
    __Vtask_tb_register_file__DOT__check__2__what[2U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[2U];
    __Vtask_tb_register_file__DOT__check__2__what[3U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[3U];
    __Vtask_tb_register_file__DOT__check__2__what[4U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[4U];
    __Vtask_tb_register_file__DOT__check__2__what[5U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[5U];
    __Vtask_tb_register_file__DOT__check__2__what[6U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[6U];
    __Vtask_tb_register_file__DOT__check__2__what[7U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[7U];
    __Vtask_tb_register_file__DOT__check__2__what[8U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[8U];
    __Vtask_tb_register_file__DOT__check__2__what[9U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[9U];
    __Vtask_tb_register_file__DOT__check__2__expected = 0xa5a5001bU;
    __Vtask_tb_register_file__DOT__check__2__got = vlSelfRef.tb_register_file__DOT__b;
    if (VL_UNLIKELY((__Vtask_tb_register_file__DOT__check__2__got 
                     != __Vtask_tb_register_file__DOT__check__2__expected))) {
        VL_WRITEF_NX("FAIL: %0s -> got 0x%x, expected 0x%x (t=%0t)\n",0,
                     320,__Vtask_tb_register_file__DOT__check__2__what.data(),
                     32,__Vtask_tb_register_file__DOT__check__2__got,
                     32,__Vtask_tb_register_file__DOT__check__2__expected,
                     64,VL_TIME_UNITED_Q(1000),-9);
        vlSelfRef.tb_register_file__DOT__errors = ((IData)(1U) 
                                                   + vlSelfRef.tb_register_file__DOT__errors);
    }
    vlSelfRef.tb_register_file__DOT__i = 6U;
    vlSelfRef.tb_register_file__DOT__aa = 6U;
    vlSelfRef.tb_register_file__DOT__ab = 0x1aU;
    co_await vlSelfRef.__VdlySched.delay(0x3e8ULL, 
                                         nullptr, "testbench/tb_register_file.v", 
                                         81);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_register_file__DOT__check__1__what[0U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[0U];
    __Vtask_tb_register_file__DOT__check__1__what[1U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[1U];
    __Vtask_tb_register_file__DOT__check__1__what[2U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[2U];
    __Vtask_tb_register_file__DOT__check__1__what[3U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[3U];
    __Vtask_tb_register_file__DOT__check__1__what[4U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[4U];
    __Vtask_tb_register_file__DOT__check__1__what[5U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[5U];
    __Vtask_tb_register_file__DOT__check__1__what[6U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[6U];
    __Vtask_tb_register_file__DOT__check__1__what[7U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[7U];
    __Vtask_tb_register_file__DOT__check__1__what[8U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[8U];
    __Vtask_tb_register_file__DOT__check__1__what[9U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[9U];
    __Vtask_tb_register_file__DOT__check__1__expected = 0xa5a50006U;
    __Vtask_tb_register_file__DOT__check__1__got = vlSelfRef.tb_register_file__DOT__a;
    if (VL_UNLIKELY((__Vtask_tb_register_file__DOT__check__1__got 
                     != __Vtask_tb_register_file__DOT__check__1__expected))) {
        VL_WRITEF_NX("FAIL: %0s -> got 0x%x, expected 0x%x (t=%0t)\n",0,
                     320,__Vtask_tb_register_file__DOT__check__1__what.data(),
                     32,__Vtask_tb_register_file__DOT__check__1__got,
                     32,__Vtask_tb_register_file__DOT__check__1__expected,
                     64,VL_TIME_UNITED_Q(1000),-9);
        vlSelfRef.tb_register_file__DOT__errors = ((IData)(1U) 
                                                   + vlSelfRef.tb_register_file__DOT__errors);
    }
    __Vtask_tb_register_file__DOT__check__2__what[0U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[0U];
    __Vtask_tb_register_file__DOT__check__2__what[1U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[1U];
    __Vtask_tb_register_file__DOT__check__2__what[2U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[2U];
    __Vtask_tb_register_file__DOT__check__2__what[3U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[3U];
    __Vtask_tb_register_file__DOT__check__2__what[4U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[4U];
    __Vtask_tb_register_file__DOT__check__2__what[5U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[5U];
    __Vtask_tb_register_file__DOT__check__2__what[6U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[6U];
    __Vtask_tb_register_file__DOT__check__2__what[7U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[7U];
    __Vtask_tb_register_file__DOT__check__2__what[8U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[8U];
    __Vtask_tb_register_file__DOT__check__2__what[9U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[9U];
    __Vtask_tb_register_file__DOT__check__2__expected = 0xa5a5001aU;
    __Vtask_tb_register_file__DOT__check__2__got = vlSelfRef.tb_register_file__DOT__b;
    if (VL_UNLIKELY((__Vtask_tb_register_file__DOT__check__2__got 
                     != __Vtask_tb_register_file__DOT__check__2__expected))) {
        VL_WRITEF_NX("FAIL: %0s -> got 0x%x, expected 0x%x (t=%0t)\n",0,
                     320,__Vtask_tb_register_file__DOT__check__2__what.data(),
                     32,__Vtask_tb_register_file__DOT__check__2__got,
                     32,__Vtask_tb_register_file__DOT__check__2__expected,
                     64,VL_TIME_UNITED_Q(1000),-9);
        vlSelfRef.tb_register_file__DOT__errors = ((IData)(1U) 
                                                   + vlSelfRef.tb_register_file__DOT__errors);
    }
    vlSelfRef.tb_register_file__DOT__i = 7U;
    vlSelfRef.tb_register_file__DOT__aa = 7U;
    vlSelfRef.tb_register_file__DOT__ab = 0x19U;
    co_await vlSelfRef.__VdlySched.delay(0x3e8ULL, 
                                         nullptr, "testbench/tb_register_file.v", 
                                         81);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_register_file__DOT__check__1__what[0U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[0U];
    __Vtask_tb_register_file__DOT__check__1__what[1U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[1U];
    __Vtask_tb_register_file__DOT__check__1__what[2U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[2U];
    __Vtask_tb_register_file__DOT__check__1__what[3U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[3U];
    __Vtask_tb_register_file__DOT__check__1__what[4U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[4U];
    __Vtask_tb_register_file__DOT__check__1__what[5U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[5U];
    __Vtask_tb_register_file__DOT__check__1__what[6U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[6U];
    __Vtask_tb_register_file__DOT__check__1__what[7U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[7U];
    __Vtask_tb_register_file__DOT__check__1__what[8U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[8U];
    __Vtask_tb_register_file__DOT__check__1__what[9U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[9U];
    __Vtask_tb_register_file__DOT__check__1__expected = 0xa5a50007U;
    __Vtask_tb_register_file__DOT__check__1__got = vlSelfRef.tb_register_file__DOT__a;
    if (VL_UNLIKELY((__Vtask_tb_register_file__DOT__check__1__got 
                     != __Vtask_tb_register_file__DOT__check__1__expected))) {
        VL_WRITEF_NX("FAIL: %0s -> got 0x%x, expected 0x%x (t=%0t)\n",0,
                     320,__Vtask_tb_register_file__DOT__check__1__what.data(),
                     32,__Vtask_tb_register_file__DOT__check__1__got,
                     32,__Vtask_tb_register_file__DOT__check__1__expected,
                     64,VL_TIME_UNITED_Q(1000),-9);
        vlSelfRef.tb_register_file__DOT__errors = ((IData)(1U) 
                                                   + vlSelfRef.tb_register_file__DOT__errors);
    }
    __Vtask_tb_register_file__DOT__check__2__what[0U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[0U];
    __Vtask_tb_register_file__DOT__check__2__what[1U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[1U];
    __Vtask_tb_register_file__DOT__check__2__what[2U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[2U];
    __Vtask_tb_register_file__DOT__check__2__what[3U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[3U];
    __Vtask_tb_register_file__DOT__check__2__what[4U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[4U];
    __Vtask_tb_register_file__DOT__check__2__what[5U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[5U];
    __Vtask_tb_register_file__DOT__check__2__what[6U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[6U];
    __Vtask_tb_register_file__DOT__check__2__what[7U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[7U];
    __Vtask_tb_register_file__DOT__check__2__what[8U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[8U];
    __Vtask_tb_register_file__DOT__check__2__what[9U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[9U];
    __Vtask_tb_register_file__DOT__check__2__expected = 0xa5a50019U;
    __Vtask_tb_register_file__DOT__check__2__got = vlSelfRef.tb_register_file__DOT__b;
    if (VL_UNLIKELY((__Vtask_tb_register_file__DOT__check__2__got 
                     != __Vtask_tb_register_file__DOT__check__2__expected))) {
        VL_WRITEF_NX("FAIL: %0s -> got 0x%x, expected 0x%x (t=%0t)\n",0,
                     320,__Vtask_tb_register_file__DOT__check__2__what.data(),
                     32,__Vtask_tb_register_file__DOT__check__2__got,
                     32,__Vtask_tb_register_file__DOT__check__2__expected,
                     64,VL_TIME_UNITED_Q(1000),-9);
        vlSelfRef.tb_register_file__DOT__errors = ((IData)(1U) 
                                                   + vlSelfRef.tb_register_file__DOT__errors);
    }
    vlSelfRef.tb_register_file__DOT__i = 8U;
    vlSelfRef.tb_register_file__DOT__aa = 8U;
    vlSelfRef.tb_register_file__DOT__ab = 0x18U;
    co_await vlSelfRef.__VdlySched.delay(0x3e8ULL, 
                                         nullptr, "testbench/tb_register_file.v", 
                                         81);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_register_file__DOT__check__1__what[0U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[0U];
    __Vtask_tb_register_file__DOT__check__1__what[1U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[1U];
    __Vtask_tb_register_file__DOT__check__1__what[2U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[2U];
    __Vtask_tb_register_file__DOT__check__1__what[3U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[3U];
    __Vtask_tb_register_file__DOT__check__1__what[4U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[4U];
    __Vtask_tb_register_file__DOT__check__1__what[5U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[5U];
    __Vtask_tb_register_file__DOT__check__1__what[6U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[6U];
    __Vtask_tb_register_file__DOT__check__1__what[7U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[7U];
    __Vtask_tb_register_file__DOT__check__1__what[8U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[8U];
    __Vtask_tb_register_file__DOT__check__1__what[9U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[9U];
    __Vtask_tb_register_file__DOT__check__1__expected = 0xa5a50008U;
    __Vtask_tb_register_file__DOT__check__1__got = vlSelfRef.tb_register_file__DOT__a;
    if (VL_UNLIKELY((__Vtask_tb_register_file__DOT__check__1__got 
                     != __Vtask_tb_register_file__DOT__check__1__expected))) {
        VL_WRITEF_NX("FAIL: %0s -> got 0x%x, expected 0x%x (t=%0t)\n",0,
                     320,__Vtask_tb_register_file__DOT__check__1__what.data(),
                     32,__Vtask_tb_register_file__DOT__check__1__got,
                     32,__Vtask_tb_register_file__DOT__check__1__expected,
                     64,VL_TIME_UNITED_Q(1000),-9);
        vlSelfRef.tb_register_file__DOT__errors = ((IData)(1U) 
                                                   + vlSelfRef.tb_register_file__DOT__errors);
    }
    __Vtask_tb_register_file__DOT__check__2__what[0U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[0U];
    __Vtask_tb_register_file__DOT__check__2__what[1U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[1U];
    __Vtask_tb_register_file__DOT__check__2__what[2U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[2U];
    __Vtask_tb_register_file__DOT__check__2__what[3U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[3U];
    __Vtask_tb_register_file__DOT__check__2__what[4U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[4U];
    __Vtask_tb_register_file__DOT__check__2__what[5U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[5U];
    __Vtask_tb_register_file__DOT__check__2__what[6U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[6U];
    __Vtask_tb_register_file__DOT__check__2__what[7U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[7U];
    __Vtask_tb_register_file__DOT__check__2__what[8U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[8U];
    __Vtask_tb_register_file__DOT__check__2__what[9U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[9U];
    __Vtask_tb_register_file__DOT__check__2__expected = 0xa5a50018U;
    __Vtask_tb_register_file__DOT__check__2__got = vlSelfRef.tb_register_file__DOT__b;
    if (VL_UNLIKELY((__Vtask_tb_register_file__DOT__check__2__got 
                     != __Vtask_tb_register_file__DOT__check__2__expected))) {
        VL_WRITEF_NX("FAIL: %0s -> got 0x%x, expected 0x%x (t=%0t)\n",0,
                     320,__Vtask_tb_register_file__DOT__check__2__what.data(),
                     32,__Vtask_tb_register_file__DOT__check__2__got,
                     32,__Vtask_tb_register_file__DOT__check__2__expected,
                     64,VL_TIME_UNITED_Q(1000),-9);
        vlSelfRef.tb_register_file__DOT__errors = ((IData)(1U) 
                                                   + vlSelfRef.tb_register_file__DOT__errors);
    }
    vlSelfRef.tb_register_file__DOT__i = 9U;
    vlSelfRef.tb_register_file__DOT__aa = 9U;
    vlSelfRef.tb_register_file__DOT__ab = 0x17U;
    co_await vlSelfRef.__VdlySched.delay(0x3e8ULL, 
                                         nullptr, "testbench/tb_register_file.v", 
                                         81);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_register_file__DOT__check__1__what[0U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[0U];
    __Vtask_tb_register_file__DOT__check__1__what[1U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[1U];
    __Vtask_tb_register_file__DOT__check__1__what[2U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[2U];
    __Vtask_tb_register_file__DOT__check__1__what[3U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[3U];
    __Vtask_tb_register_file__DOT__check__1__what[4U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[4U];
    __Vtask_tb_register_file__DOT__check__1__what[5U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[5U];
    __Vtask_tb_register_file__DOT__check__1__what[6U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[6U];
    __Vtask_tb_register_file__DOT__check__1__what[7U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[7U];
    __Vtask_tb_register_file__DOT__check__1__what[8U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[8U];
    __Vtask_tb_register_file__DOT__check__1__what[9U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[9U];
    __Vtask_tb_register_file__DOT__check__1__expected = 0xa5a50009U;
    __Vtask_tb_register_file__DOT__check__1__got = vlSelfRef.tb_register_file__DOT__a;
    if (VL_UNLIKELY((__Vtask_tb_register_file__DOT__check__1__got 
                     != __Vtask_tb_register_file__DOT__check__1__expected))) {
        VL_WRITEF_NX("FAIL: %0s -> got 0x%x, expected 0x%x (t=%0t)\n",0,
                     320,__Vtask_tb_register_file__DOT__check__1__what.data(),
                     32,__Vtask_tb_register_file__DOT__check__1__got,
                     32,__Vtask_tb_register_file__DOT__check__1__expected,
                     64,VL_TIME_UNITED_Q(1000),-9);
        vlSelfRef.tb_register_file__DOT__errors = ((IData)(1U) 
                                                   + vlSelfRef.tb_register_file__DOT__errors);
    }
    __Vtask_tb_register_file__DOT__check__2__what[0U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[0U];
    __Vtask_tb_register_file__DOT__check__2__what[1U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[1U];
    __Vtask_tb_register_file__DOT__check__2__what[2U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[2U];
    __Vtask_tb_register_file__DOT__check__2__what[3U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[3U];
    __Vtask_tb_register_file__DOT__check__2__what[4U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[4U];
    __Vtask_tb_register_file__DOT__check__2__what[5U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[5U];
    __Vtask_tb_register_file__DOT__check__2__what[6U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[6U];
    __Vtask_tb_register_file__DOT__check__2__what[7U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[7U];
    __Vtask_tb_register_file__DOT__check__2__what[8U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[8U];
    __Vtask_tb_register_file__DOT__check__2__what[9U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[9U];
    __Vtask_tb_register_file__DOT__check__2__expected = 0xa5a50017U;
    __Vtask_tb_register_file__DOT__check__2__got = vlSelfRef.tb_register_file__DOT__b;
    if (VL_UNLIKELY((__Vtask_tb_register_file__DOT__check__2__got 
                     != __Vtask_tb_register_file__DOT__check__2__expected))) {
        VL_WRITEF_NX("FAIL: %0s -> got 0x%x, expected 0x%x (t=%0t)\n",0,
                     320,__Vtask_tb_register_file__DOT__check__2__what.data(),
                     32,__Vtask_tb_register_file__DOT__check__2__got,
                     32,__Vtask_tb_register_file__DOT__check__2__expected,
                     64,VL_TIME_UNITED_Q(1000),-9);
        vlSelfRef.tb_register_file__DOT__errors = ((IData)(1U) 
                                                   + vlSelfRef.tb_register_file__DOT__errors);
    }
    vlSelfRef.tb_register_file__DOT__i = 0xaU;
    vlSelfRef.tb_register_file__DOT__aa = 0xaU;
    vlSelfRef.tb_register_file__DOT__ab = 0x16U;
    co_await vlSelfRef.__VdlySched.delay(0x3e8ULL, 
                                         nullptr, "testbench/tb_register_file.v", 
                                         81);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_register_file__DOT__check__1__what[0U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[0U];
    __Vtask_tb_register_file__DOT__check__1__what[1U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[1U];
    __Vtask_tb_register_file__DOT__check__1__what[2U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[2U];
    __Vtask_tb_register_file__DOT__check__1__what[3U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[3U];
    __Vtask_tb_register_file__DOT__check__1__what[4U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[4U];
    __Vtask_tb_register_file__DOT__check__1__what[5U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[5U];
    __Vtask_tb_register_file__DOT__check__1__what[6U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[6U];
    __Vtask_tb_register_file__DOT__check__1__what[7U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[7U];
    __Vtask_tb_register_file__DOT__check__1__what[8U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[8U];
    __Vtask_tb_register_file__DOT__check__1__what[9U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[9U];
    __Vtask_tb_register_file__DOT__check__1__expected = 0xa5a5000aU;
    __Vtask_tb_register_file__DOT__check__1__got = vlSelfRef.tb_register_file__DOT__a;
    if (VL_UNLIKELY((__Vtask_tb_register_file__DOT__check__1__got 
                     != __Vtask_tb_register_file__DOT__check__1__expected))) {
        VL_WRITEF_NX("FAIL: %0s -> got 0x%x, expected 0x%x (t=%0t)\n",0,
                     320,__Vtask_tb_register_file__DOT__check__1__what.data(),
                     32,__Vtask_tb_register_file__DOT__check__1__got,
                     32,__Vtask_tb_register_file__DOT__check__1__expected,
                     64,VL_TIME_UNITED_Q(1000),-9);
        vlSelfRef.tb_register_file__DOT__errors = ((IData)(1U) 
                                                   + vlSelfRef.tb_register_file__DOT__errors);
    }
    __Vtask_tb_register_file__DOT__check__2__what[0U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[0U];
    __Vtask_tb_register_file__DOT__check__2__what[1U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[1U];
    __Vtask_tb_register_file__DOT__check__2__what[2U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[2U];
    __Vtask_tb_register_file__DOT__check__2__what[3U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[3U];
    __Vtask_tb_register_file__DOT__check__2__what[4U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[4U];
    __Vtask_tb_register_file__DOT__check__2__what[5U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[5U];
    __Vtask_tb_register_file__DOT__check__2__what[6U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[6U];
    __Vtask_tb_register_file__DOT__check__2__what[7U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[7U];
    __Vtask_tb_register_file__DOT__check__2__what[8U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[8U];
    __Vtask_tb_register_file__DOT__check__2__what[9U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[9U];
    __Vtask_tb_register_file__DOT__check__2__expected = 0xa5a50016U;
    __Vtask_tb_register_file__DOT__check__2__got = vlSelfRef.tb_register_file__DOT__b;
    if (VL_UNLIKELY((__Vtask_tb_register_file__DOT__check__2__got 
                     != __Vtask_tb_register_file__DOT__check__2__expected))) {
        VL_WRITEF_NX("FAIL: %0s -> got 0x%x, expected 0x%x (t=%0t)\n",0,
                     320,__Vtask_tb_register_file__DOT__check__2__what.data(),
                     32,__Vtask_tb_register_file__DOT__check__2__got,
                     32,__Vtask_tb_register_file__DOT__check__2__expected,
                     64,VL_TIME_UNITED_Q(1000),-9);
        vlSelfRef.tb_register_file__DOT__errors = ((IData)(1U) 
                                                   + vlSelfRef.tb_register_file__DOT__errors);
    }
    vlSelfRef.tb_register_file__DOT__i = 0xbU;
    vlSelfRef.tb_register_file__DOT__aa = 0xbU;
    vlSelfRef.tb_register_file__DOT__ab = 0x15U;
    co_await vlSelfRef.__VdlySched.delay(0x3e8ULL, 
                                         nullptr, "testbench/tb_register_file.v", 
                                         81);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_register_file__DOT__check__1__what[0U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[0U];
    __Vtask_tb_register_file__DOT__check__1__what[1U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[1U];
    __Vtask_tb_register_file__DOT__check__1__what[2U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[2U];
    __Vtask_tb_register_file__DOT__check__1__what[3U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[3U];
    __Vtask_tb_register_file__DOT__check__1__what[4U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[4U];
    __Vtask_tb_register_file__DOT__check__1__what[5U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[5U];
    __Vtask_tb_register_file__DOT__check__1__what[6U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[6U];
    __Vtask_tb_register_file__DOT__check__1__what[7U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[7U];
    __Vtask_tb_register_file__DOT__check__1__what[8U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[8U];
    __Vtask_tb_register_file__DOT__check__1__what[9U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[9U];
    __Vtask_tb_register_file__DOT__check__1__expected = 0xa5a5000bU;
    __Vtask_tb_register_file__DOT__check__1__got = vlSelfRef.tb_register_file__DOT__a;
    if (VL_UNLIKELY((__Vtask_tb_register_file__DOT__check__1__got 
                     != __Vtask_tb_register_file__DOT__check__1__expected))) {
        VL_WRITEF_NX("FAIL: %0s -> got 0x%x, expected 0x%x (t=%0t)\n",0,
                     320,__Vtask_tb_register_file__DOT__check__1__what.data(),
                     32,__Vtask_tb_register_file__DOT__check__1__got,
                     32,__Vtask_tb_register_file__DOT__check__1__expected,
                     64,VL_TIME_UNITED_Q(1000),-9);
        vlSelfRef.tb_register_file__DOT__errors = ((IData)(1U) 
                                                   + vlSelfRef.tb_register_file__DOT__errors);
    }
    __Vtask_tb_register_file__DOT__check__2__what[0U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[0U];
    __Vtask_tb_register_file__DOT__check__2__what[1U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[1U];
    __Vtask_tb_register_file__DOT__check__2__what[2U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[2U];
    __Vtask_tb_register_file__DOT__check__2__what[3U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[3U];
    __Vtask_tb_register_file__DOT__check__2__what[4U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[4U];
    __Vtask_tb_register_file__DOT__check__2__what[5U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[5U];
    __Vtask_tb_register_file__DOT__check__2__what[6U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[6U];
    __Vtask_tb_register_file__DOT__check__2__what[7U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[7U];
    __Vtask_tb_register_file__DOT__check__2__what[8U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[8U];
    __Vtask_tb_register_file__DOT__check__2__what[9U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[9U];
    __Vtask_tb_register_file__DOT__check__2__expected = 0xa5a50015U;
    __Vtask_tb_register_file__DOT__check__2__got = vlSelfRef.tb_register_file__DOT__b;
    if (VL_UNLIKELY((__Vtask_tb_register_file__DOT__check__2__got 
                     != __Vtask_tb_register_file__DOT__check__2__expected))) {
        VL_WRITEF_NX("FAIL: %0s -> got 0x%x, expected 0x%x (t=%0t)\n",0,
                     320,__Vtask_tb_register_file__DOT__check__2__what.data(),
                     32,__Vtask_tb_register_file__DOT__check__2__got,
                     32,__Vtask_tb_register_file__DOT__check__2__expected,
                     64,VL_TIME_UNITED_Q(1000),-9);
        vlSelfRef.tb_register_file__DOT__errors = ((IData)(1U) 
                                                   + vlSelfRef.tb_register_file__DOT__errors);
    }
    vlSelfRef.tb_register_file__DOT__i = 0xcU;
    vlSelfRef.tb_register_file__DOT__aa = 0xcU;
    vlSelfRef.tb_register_file__DOT__ab = 0x14U;
    co_await vlSelfRef.__VdlySched.delay(0x3e8ULL, 
                                         nullptr, "testbench/tb_register_file.v", 
                                         81);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_register_file__DOT__check__1__what[0U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[0U];
    __Vtask_tb_register_file__DOT__check__1__what[1U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[1U];
    __Vtask_tb_register_file__DOT__check__1__what[2U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[2U];
    __Vtask_tb_register_file__DOT__check__1__what[3U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[3U];
    __Vtask_tb_register_file__DOT__check__1__what[4U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[4U];
    __Vtask_tb_register_file__DOT__check__1__what[5U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[5U];
    __Vtask_tb_register_file__DOT__check__1__what[6U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[6U];
    __Vtask_tb_register_file__DOT__check__1__what[7U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[7U];
    __Vtask_tb_register_file__DOT__check__1__what[8U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[8U];
    __Vtask_tb_register_file__DOT__check__1__what[9U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[9U];
    __Vtask_tb_register_file__DOT__check__1__expected = 0xa5a5000cU;
    __Vtask_tb_register_file__DOT__check__1__got = vlSelfRef.tb_register_file__DOT__a;
    if (VL_UNLIKELY((__Vtask_tb_register_file__DOT__check__1__got 
                     != __Vtask_tb_register_file__DOT__check__1__expected))) {
        VL_WRITEF_NX("FAIL: %0s -> got 0x%x, expected 0x%x (t=%0t)\n",0,
                     320,__Vtask_tb_register_file__DOT__check__1__what.data(),
                     32,__Vtask_tb_register_file__DOT__check__1__got,
                     32,__Vtask_tb_register_file__DOT__check__1__expected,
                     64,VL_TIME_UNITED_Q(1000),-9);
        vlSelfRef.tb_register_file__DOT__errors = ((IData)(1U) 
                                                   + vlSelfRef.tb_register_file__DOT__errors);
    }
    __Vtask_tb_register_file__DOT__check__2__what[0U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[0U];
    __Vtask_tb_register_file__DOT__check__2__what[1U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[1U];
    __Vtask_tb_register_file__DOT__check__2__what[2U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[2U];
    __Vtask_tb_register_file__DOT__check__2__what[3U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[3U];
    __Vtask_tb_register_file__DOT__check__2__what[4U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[4U];
    __Vtask_tb_register_file__DOT__check__2__what[5U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[5U];
    __Vtask_tb_register_file__DOT__check__2__what[6U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[6U];
    __Vtask_tb_register_file__DOT__check__2__what[7U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[7U];
    __Vtask_tb_register_file__DOT__check__2__what[8U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[8U];
    __Vtask_tb_register_file__DOT__check__2__what[9U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[9U];
    __Vtask_tb_register_file__DOT__check__2__expected = 0xa5a50014U;
    __Vtask_tb_register_file__DOT__check__2__got = vlSelfRef.tb_register_file__DOT__b;
    if (VL_UNLIKELY((__Vtask_tb_register_file__DOT__check__2__got 
                     != __Vtask_tb_register_file__DOT__check__2__expected))) {
        VL_WRITEF_NX("FAIL: %0s -> got 0x%x, expected 0x%x (t=%0t)\n",0,
                     320,__Vtask_tb_register_file__DOT__check__2__what.data(),
                     32,__Vtask_tb_register_file__DOT__check__2__got,
                     32,__Vtask_tb_register_file__DOT__check__2__expected,
                     64,VL_TIME_UNITED_Q(1000),-9);
        vlSelfRef.tb_register_file__DOT__errors = ((IData)(1U) 
                                                   + vlSelfRef.tb_register_file__DOT__errors);
    }
    vlSelfRef.tb_register_file__DOT__i = 0xdU;
    vlSelfRef.tb_register_file__DOT__aa = 0xdU;
    vlSelfRef.tb_register_file__DOT__ab = 0x13U;
    co_await vlSelfRef.__VdlySched.delay(0x3e8ULL, 
                                         nullptr, "testbench/tb_register_file.v", 
                                         81);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_register_file__DOT__check__1__what[0U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[0U];
    __Vtask_tb_register_file__DOT__check__1__what[1U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[1U];
    __Vtask_tb_register_file__DOT__check__1__what[2U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[2U];
    __Vtask_tb_register_file__DOT__check__1__what[3U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[3U];
    __Vtask_tb_register_file__DOT__check__1__what[4U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[4U];
    __Vtask_tb_register_file__DOT__check__1__what[5U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[5U];
    __Vtask_tb_register_file__DOT__check__1__what[6U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[6U];
    __Vtask_tb_register_file__DOT__check__1__what[7U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[7U];
    __Vtask_tb_register_file__DOT__check__1__what[8U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[8U];
    __Vtask_tb_register_file__DOT__check__1__what[9U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[9U];
    __Vtask_tb_register_file__DOT__check__1__expected = 0xa5a5000dU;
    __Vtask_tb_register_file__DOT__check__1__got = vlSelfRef.tb_register_file__DOT__a;
    if (VL_UNLIKELY((__Vtask_tb_register_file__DOT__check__1__got 
                     != __Vtask_tb_register_file__DOT__check__1__expected))) {
        VL_WRITEF_NX("FAIL: %0s -> got 0x%x, expected 0x%x (t=%0t)\n",0,
                     320,__Vtask_tb_register_file__DOT__check__1__what.data(),
                     32,__Vtask_tb_register_file__DOT__check__1__got,
                     32,__Vtask_tb_register_file__DOT__check__1__expected,
                     64,VL_TIME_UNITED_Q(1000),-9);
        vlSelfRef.tb_register_file__DOT__errors = ((IData)(1U) 
                                                   + vlSelfRef.tb_register_file__DOT__errors);
    }
    __Vtask_tb_register_file__DOT__check__2__what[0U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[0U];
    __Vtask_tb_register_file__DOT__check__2__what[1U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[1U];
    __Vtask_tb_register_file__DOT__check__2__what[2U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[2U];
    __Vtask_tb_register_file__DOT__check__2__what[3U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[3U];
    __Vtask_tb_register_file__DOT__check__2__what[4U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[4U];
    __Vtask_tb_register_file__DOT__check__2__what[5U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[5U];
    __Vtask_tb_register_file__DOT__check__2__what[6U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[6U];
    __Vtask_tb_register_file__DOT__check__2__what[7U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[7U];
    __Vtask_tb_register_file__DOT__check__2__what[8U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[8U];
    __Vtask_tb_register_file__DOT__check__2__what[9U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[9U];
    __Vtask_tb_register_file__DOT__check__2__expected = 0xa5a50013U;
    __Vtask_tb_register_file__DOT__check__2__got = vlSelfRef.tb_register_file__DOT__b;
    if (VL_UNLIKELY((__Vtask_tb_register_file__DOT__check__2__got 
                     != __Vtask_tb_register_file__DOT__check__2__expected))) {
        VL_WRITEF_NX("FAIL: %0s -> got 0x%x, expected 0x%x (t=%0t)\n",0,
                     320,__Vtask_tb_register_file__DOT__check__2__what.data(),
                     32,__Vtask_tb_register_file__DOT__check__2__got,
                     32,__Vtask_tb_register_file__DOT__check__2__expected,
                     64,VL_TIME_UNITED_Q(1000),-9);
        vlSelfRef.tb_register_file__DOT__errors = ((IData)(1U) 
                                                   + vlSelfRef.tb_register_file__DOT__errors);
    }
    vlSelfRef.tb_register_file__DOT__i = 0xeU;
    vlSelfRef.tb_register_file__DOT__aa = 0xeU;
    vlSelfRef.tb_register_file__DOT__ab = 0x12U;
    co_await vlSelfRef.__VdlySched.delay(0x3e8ULL, 
                                         nullptr, "testbench/tb_register_file.v", 
                                         81);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_register_file__DOT__check__1__what[0U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[0U];
    __Vtask_tb_register_file__DOT__check__1__what[1U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[1U];
    __Vtask_tb_register_file__DOT__check__1__what[2U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[2U];
    __Vtask_tb_register_file__DOT__check__1__what[3U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[3U];
    __Vtask_tb_register_file__DOT__check__1__what[4U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[4U];
    __Vtask_tb_register_file__DOT__check__1__what[5U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[5U];
    __Vtask_tb_register_file__DOT__check__1__what[6U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[6U];
    __Vtask_tb_register_file__DOT__check__1__what[7U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[7U];
    __Vtask_tb_register_file__DOT__check__1__what[8U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[8U];
    __Vtask_tb_register_file__DOT__check__1__what[9U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[9U];
    __Vtask_tb_register_file__DOT__check__1__expected = 0xa5a5000eU;
    __Vtask_tb_register_file__DOT__check__1__got = vlSelfRef.tb_register_file__DOT__a;
    if (VL_UNLIKELY((__Vtask_tb_register_file__DOT__check__1__got 
                     != __Vtask_tb_register_file__DOT__check__1__expected))) {
        VL_WRITEF_NX("FAIL: %0s -> got 0x%x, expected 0x%x (t=%0t)\n",0,
                     320,__Vtask_tb_register_file__DOT__check__1__what.data(),
                     32,__Vtask_tb_register_file__DOT__check__1__got,
                     32,__Vtask_tb_register_file__DOT__check__1__expected,
                     64,VL_TIME_UNITED_Q(1000),-9);
        vlSelfRef.tb_register_file__DOT__errors = ((IData)(1U) 
                                                   + vlSelfRef.tb_register_file__DOT__errors);
    }
    __Vtask_tb_register_file__DOT__check__2__what[0U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[0U];
    __Vtask_tb_register_file__DOT__check__2__what[1U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[1U];
    __Vtask_tb_register_file__DOT__check__2__what[2U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[2U];
    __Vtask_tb_register_file__DOT__check__2__what[3U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[3U];
    __Vtask_tb_register_file__DOT__check__2__what[4U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[4U];
    __Vtask_tb_register_file__DOT__check__2__what[5U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[5U];
    __Vtask_tb_register_file__DOT__check__2__what[6U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[6U];
    __Vtask_tb_register_file__DOT__check__2__what[7U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[7U];
    __Vtask_tb_register_file__DOT__check__2__what[8U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[8U];
    __Vtask_tb_register_file__DOT__check__2__what[9U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[9U];
    __Vtask_tb_register_file__DOT__check__2__expected = 0xa5a50012U;
    __Vtask_tb_register_file__DOT__check__2__got = vlSelfRef.tb_register_file__DOT__b;
    if (VL_UNLIKELY((__Vtask_tb_register_file__DOT__check__2__got 
                     != __Vtask_tb_register_file__DOT__check__2__expected))) {
        VL_WRITEF_NX("FAIL: %0s -> got 0x%x, expected 0x%x (t=%0t)\n",0,
                     320,__Vtask_tb_register_file__DOT__check__2__what.data(),
                     32,__Vtask_tb_register_file__DOT__check__2__got,
                     32,__Vtask_tb_register_file__DOT__check__2__expected,
                     64,VL_TIME_UNITED_Q(1000),-9);
        vlSelfRef.tb_register_file__DOT__errors = ((IData)(1U) 
                                                   + vlSelfRef.tb_register_file__DOT__errors);
    }
    vlSelfRef.tb_register_file__DOT__i = 0xfU;
    vlSelfRef.tb_register_file__DOT__aa = 0xfU;
    vlSelfRef.tb_register_file__DOT__ab = 0x11U;
    co_await vlSelfRef.__VdlySched.delay(0x3e8ULL, 
                                         nullptr, "testbench/tb_register_file.v", 
                                         81);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_register_file__DOT__check__1__what[0U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[0U];
    __Vtask_tb_register_file__DOT__check__1__what[1U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[1U];
    __Vtask_tb_register_file__DOT__check__1__what[2U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[2U];
    __Vtask_tb_register_file__DOT__check__1__what[3U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[3U];
    __Vtask_tb_register_file__DOT__check__1__what[4U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[4U];
    __Vtask_tb_register_file__DOT__check__1__what[5U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[5U];
    __Vtask_tb_register_file__DOT__check__1__what[6U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[6U];
    __Vtask_tb_register_file__DOT__check__1__what[7U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[7U];
    __Vtask_tb_register_file__DOT__check__1__what[8U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[8U];
    __Vtask_tb_register_file__DOT__check__1__what[9U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[9U];
    __Vtask_tb_register_file__DOT__check__1__expected = 0xa5a5000fU;
    __Vtask_tb_register_file__DOT__check__1__got = vlSelfRef.tb_register_file__DOT__a;
    if (VL_UNLIKELY((__Vtask_tb_register_file__DOT__check__1__got 
                     != __Vtask_tb_register_file__DOT__check__1__expected))) {
        VL_WRITEF_NX("FAIL: %0s -> got 0x%x, expected 0x%x (t=%0t)\n",0,
                     320,__Vtask_tb_register_file__DOT__check__1__what.data(),
                     32,__Vtask_tb_register_file__DOT__check__1__got,
                     32,__Vtask_tb_register_file__DOT__check__1__expected,
                     64,VL_TIME_UNITED_Q(1000),-9);
        vlSelfRef.tb_register_file__DOT__errors = ((IData)(1U) 
                                                   + vlSelfRef.tb_register_file__DOT__errors);
    }
    __Vtask_tb_register_file__DOT__check__2__what[0U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[0U];
    __Vtask_tb_register_file__DOT__check__2__what[1U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[1U];
    __Vtask_tb_register_file__DOT__check__2__what[2U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[2U];
    __Vtask_tb_register_file__DOT__check__2__what[3U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[3U];
    __Vtask_tb_register_file__DOT__check__2__what[4U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[4U];
    __Vtask_tb_register_file__DOT__check__2__what[5U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[5U];
    __Vtask_tb_register_file__DOT__check__2__what[6U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[6U];
    __Vtask_tb_register_file__DOT__check__2__what[7U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[7U];
    __Vtask_tb_register_file__DOT__check__2__what[8U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[8U];
    __Vtask_tb_register_file__DOT__check__2__what[9U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[9U];
    __Vtask_tb_register_file__DOT__check__2__expected = 0xa5a50011U;
    __Vtask_tb_register_file__DOT__check__2__got = vlSelfRef.tb_register_file__DOT__b;
    if (VL_UNLIKELY((__Vtask_tb_register_file__DOT__check__2__got 
                     != __Vtask_tb_register_file__DOT__check__2__expected))) {
        VL_WRITEF_NX("FAIL: %0s -> got 0x%x, expected 0x%x (t=%0t)\n",0,
                     320,__Vtask_tb_register_file__DOT__check__2__what.data(),
                     32,__Vtask_tb_register_file__DOT__check__2__got,
                     32,__Vtask_tb_register_file__DOT__check__2__expected,
                     64,VL_TIME_UNITED_Q(1000),-9);
        vlSelfRef.tb_register_file__DOT__errors = ((IData)(1U) 
                                                   + vlSelfRef.tb_register_file__DOT__errors);
    }
    vlSelfRef.tb_register_file__DOT__i = 0x10U;
    vlSelfRef.tb_register_file__DOT__aa = 0x10U;
    vlSelfRef.tb_register_file__DOT__ab = 0x10U;
    co_await vlSelfRef.__VdlySched.delay(0x3e8ULL, 
                                         nullptr, "testbench/tb_register_file.v", 
                                         81);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_register_file__DOT__check__1__what[0U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[0U];
    __Vtask_tb_register_file__DOT__check__1__what[1U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[1U];
    __Vtask_tb_register_file__DOT__check__1__what[2U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[2U];
    __Vtask_tb_register_file__DOT__check__1__what[3U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[3U];
    __Vtask_tb_register_file__DOT__check__1__what[4U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[4U];
    __Vtask_tb_register_file__DOT__check__1__what[5U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[5U];
    __Vtask_tb_register_file__DOT__check__1__what[6U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[6U];
    __Vtask_tb_register_file__DOT__check__1__what[7U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[7U];
    __Vtask_tb_register_file__DOT__check__1__what[8U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[8U];
    __Vtask_tb_register_file__DOT__check__1__what[9U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[9U];
    __Vtask_tb_register_file__DOT__check__1__expected = 0xa5a50010U;
    __Vtask_tb_register_file__DOT__check__1__got = vlSelfRef.tb_register_file__DOT__a;
    if (VL_UNLIKELY((__Vtask_tb_register_file__DOT__check__1__got 
                     != __Vtask_tb_register_file__DOT__check__1__expected))) {
        VL_WRITEF_NX("FAIL: %0s -> got 0x%x, expected 0x%x (t=%0t)\n",0,
                     320,__Vtask_tb_register_file__DOT__check__1__what.data(),
                     32,__Vtask_tb_register_file__DOT__check__1__got,
                     32,__Vtask_tb_register_file__DOT__check__1__expected,
                     64,VL_TIME_UNITED_Q(1000),-9);
        vlSelfRef.tb_register_file__DOT__errors = ((IData)(1U) 
                                                   + vlSelfRef.tb_register_file__DOT__errors);
    }
    __Vtask_tb_register_file__DOT__check__2__what[0U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[0U];
    __Vtask_tb_register_file__DOT__check__2__what[1U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[1U];
    __Vtask_tb_register_file__DOT__check__2__what[2U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[2U];
    __Vtask_tb_register_file__DOT__check__2__what[3U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[3U];
    __Vtask_tb_register_file__DOT__check__2__what[4U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[4U];
    __Vtask_tb_register_file__DOT__check__2__what[5U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[5U];
    __Vtask_tb_register_file__DOT__check__2__what[6U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[6U];
    __Vtask_tb_register_file__DOT__check__2__what[7U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[7U];
    __Vtask_tb_register_file__DOT__check__2__what[8U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[8U];
    __Vtask_tb_register_file__DOT__check__2__what[9U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[9U];
    __Vtask_tb_register_file__DOT__check__2__expected = 0xa5a50010U;
    __Vtask_tb_register_file__DOT__check__2__got = vlSelfRef.tb_register_file__DOT__b;
    if (VL_UNLIKELY((__Vtask_tb_register_file__DOT__check__2__got 
                     != __Vtask_tb_register_file__DOT__check__2__expected))) {
        VL_WRITEF_NX("FAIL: %0s -> got 0x%x, expected 0x%x (t=%0t)\n",0,
                     320,__Vtask_tb_register_file__DOT__check__2__what.data(),
                     32,__Vtask_tb_register_file__DOT__check__2__got,
                     32,__Vtask_tb_register_file__DOT__check__2__expected,
                     64,VL_TIME_UNITED_Q(1000),-9);
        vlSelfRef.tb_register_file__DOT__errors = ((IData)(1U) 
                                                   + vlSelfRef.tb_register_file__DOT__errors);
    }
    vlSelfRef.tb_register_file__DOT__i = 0x11U;
    vlSelfRef.tb_register_file__DOT__aa = 0x11U;
    vlSelfRef.tb_register_file__DOT__ab = 0xfU;
    co_await vlSelfRef.__VdlySched.delay(0x3e8ULL, 
                                         nullptr, "testbench/tb_register_file.v", 
                                         81);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_register_file__DOT__check__1__what[0U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[0U];
    __Vtask_tb_register_file__DOT__check__1__what[1U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[1U];
    __Vtask_tb_register_file__DOT__check__1__what[2U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[2U];
    __Vtask_tb_register_file__DOT__check__1__what[3U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[3U];
    __Vtask_tb_register_file__DOT__check__1__what[4U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[4U];
    __Vtask_tb_register_file__DOT__check__1__what[5U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[5U];
    __Vtask_tb_register_file__DOT__check__1__what[6U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[6U];
    __Vtask_tb_register_file__DOT__check__1__what[7U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[7U];
    __Vtask_tb_register_file__DOT__check__1__what[8U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[8U];
    __Vtask_tb_register_file__DOT__check__1__what[9U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[9U];
    __Vtask_tb_register_file__DOT__check__1__expected = 0xa5a50011U;
    __Vtask_tb_register_file__DOT__check__1__got = vlSelfRef.tb_register_file__DOT__a;
    if (VL_UNLIKELY((__Vtask_tb_register_file__DOT__check__1__got 
                     != __Vtask_tb_register_file__DOT__check__1__expected))) {
        VL_WRITEF_NX("FAIL: %0s -> got 0x%x, expected 0x%x (t=%0t)\n",0,
                     320,__Vtask_tb_register_file__DOT__check__1__what.data(),
                     32,__Vtask_tb_register_file__DOT__check__1__got,
                     32,__Vtask_tb_register_file__DOT__check__1__expected,
                     64,VL_TIME_UNITED_Q(1000),-9);
        vlSelfRef.tb_register_file__DOT__errors = ((IData)(1U) 
                                                   + vlSelfRef.tb_register_file__DOT__errors);
    }
    __Vtask_tb_register_file__DOT__check__2__what[0U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[0U];
    __Vtask_tb_register_file__DOT__check__2__what[1U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[1U];
    __Vtask_tb_register_file__DOT__check__2__what[2U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[2U];
    __Vtask_tb_register_file__DOT__check__2__what[3U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[3U];
    __Vtask_tb_register_file__DOT__check__2__what[4U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[4U];
    __Vtask_tb_register_file__DOT__check__2__what[5U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[5U];
    __Vtask_tb_register_file__DOT__check__2__what[6U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[6U];
    __Vtask_tb_register_file__DOT__check__2__what[7U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[7U];
    __Vtask_tb_register_file__DOT__check__2__what[8U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[8U];
    __Vtask_tb_register_file__DOT__check__2__what[9U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[9U];
    __Vtask_tb_register_file__DOT__check__2__expected = 0xa5a5000fU;
    __Vtask_tb_register_file__DOT__check__2__got = vlSelfRef.tb_register_file__DOT__b;
    if (VL_UNLIKELY((__Vtask_tb_register_file__DOT__check__2__got 
                     != __Vtask_tb_register_file__DOT__check__2__expected))) {
        VL_WRITEF_NX("FAIL: %0s -> got 0x%x, expected 0x%x (t=%0t)\n",0,
                     320,__Vtask_tb_register_file__DOT__check__2__what.data(),
                     32,__Vtask_tb_register_file__DOT__check__2__got,
                     32,__Vtask_tb_register_file__DOT__check__2__expected,
                     64,VL_TIME_UNITED_Q(1000),-9);
        vlSelfRef.tb_register_file__DOT__errors = ((IData)(1U) 
                                                   + vlSelfRef.tb_register_file__DOT__errors);
    }
    vlSelfRef.tb_register_file__DOT__i = 0x12U;
    vlSelfRef.tb_register_file__DOT__aa = 0x12U;
    vlSelfRef.tb_register_file__DOT__ab = 0xeU;
    co_await vlSelfRef.__VdlySched.delay(0x3e8ULL, 
                                         nullptr, "testbench/tb_register_file.v", 
                                         81);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_register_file__DOT__check__1__what[0U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[0U];
    __Vtask_tb_register_file__DOT__check__1__what[1U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[1U];
    __Vtask_tb_register_file__DOT__check__1__what[2U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[2U];
    __Vtask_tb_register_file__DOT__check__1__what[3U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[3U];
    __Vtask_tb_register_file__DOT__check__1__what[4U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[4U];
    __Vtask_tb_register_file__DOT__check__1__what[5U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[5U];
    __Vtask_tb_register_file__DOT__check__1__what[6U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[6U];
    __Vtask_tb_register_file__DOT__check__1__what[7U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[7U];
    __Vtask_tb_register_file__DOT__check__1__what[8U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[8U];
    __Vtask_tb_register_file__DOT__check__1__what[9U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[9U];
    __Vtask_tb_register_file__DOT__check__1__expected = 0xa5a50012U;
    __Vtask_tb_register_file__DOT__check__1__got = vlSelfRef.tb_register_file__DOT__a;
    if (VL_UNLIKELY((__Vtask_tb_register_file__DOT__check__1__got 
                     != __Vtask_tb_register_file__DOT__check__1__expected))) {
        VL_WRITEF_NX("FAIL: %0s -> got 0x%x, expected 0x%x (t=%0t)\n",0,
                     320,__Vtask_tb_register_file__DOT__check__1__what.data(),
                     32,__Vtask_tb_register_file__DOT__check__1__got,
                     32,__Vtask_tb_register_file__DOT__check__1__expected,
                     64,VL_TIME_UNITED_Q(1000),-9);
        vlSelfRef.tb_register_file__DOT__errors = ((IData)(1U) 
                                                   + vlSelfRef.tb_register_file__DOT__errors);
    }
    __Vtask_tb_register_file__DOT__check__2__what[0U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[0U];
    __Vtask_tb_register_file__DOT__check__2__what[1U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[1U];
    __Vtask_tb_register_file__DOT__check__2__what[2U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[2U];
    __Vtask_tb_register_file__DOT__check__2__what[3U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[3U];
    __Vtask_tb_register_file__DOT__check__2__what[4U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[4U];
    __Vtask_tb_register_file__DOT__check__2__what[5U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[5U];
    __Vtask_tb_register_file__DOT__check__2__what[6U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[6U];
    __Vtask_tb_register_file__DOT__check__2__what[7U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[7U];
    __Vtask_tb_register_file__DOT__check__2__what[8U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[8U];
    __Vtask_tb_register_file__DOT__check__2__what[9U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[9U];
    __Vtask_tb_register_file__DOT__check__2__expected = 0xa5a5000eU;
    __Vtask_tb_register_file__DOT__check__2__got = vlSelfRef.tb_register_file__DOT__b;
    if (VL_UNLIKELY((__Vtask_tb_register_file__DOT__check__2__got 
                     != __Vtask_tb_register_file__DOT__check__2__expected))) {
        VL_WRITEF_NX("FAIL: %0s -> got 0x%x, expected 0x%x (t=%0t)\n",0,
                     320,__Vtask_tb_register_file__DOT__check__2__what.data(),
                     32,__Vtask_tb_register_file__DOT__check__2__got,
                     32,__Vtask_tb_register_file__DOT__check__2__expected,
                     64,VL_TIME_UNITED_Q(1000),-9);
        vlSelfRef.tb_register_file__DOT__errors = ((IData)(1U) 
                                                   + vlSelfRef.tb_register_file__DOT__errors);
    }
    vlSelfRef.tb_register_file__DOT__i = 0x13U;
    vlSelfRef.tb_register_file__DOT__aa = 0x13U;
    vlSelfRef.tb_register_file__DOT__ab = 0xdU;
    co_await vlSelfRef.__VdlySched.delay(0x3e8ULL, 
                                         nullptr, "testbench/tb_register_file.v", 
                                         81);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_register_file__DOT__check__1__what[0U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[0U];
    __Vtask_tb_register_file__DOT__check__1__what[1U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[1U];
    __Vtask_tb_register_file__DOT__check__1__what[2U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[2U];
    __Vtask_tb_register_file__DOT__check__1__what[3U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[3U];
    __Vtask_tb_register_file__DOT__check__1__what[4U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[4U];
    __Vtask_tb_register_file__DOT__check__1__what[5U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[5U];
    __Vtask_tb_register_file__DOT__check__1__what[6U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[6U];
    __Vtask_tb_register_file__DOT__check__1__what[7U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[7U];
    __Vtask_tb_register_file__DOT__check__1__what[8U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[8U];
    __Vtask_tb_register_file__DOT__check__1__what[9U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[9U];
    __Vtask_tb_register_file__DOT__check__1__expected = 0xa5a50013U;
    __Vtask_tb_register_file__DOT__check__1__got = vlSelfRef.tb_register_file__DOT__a;
    if (VL_UNLIKELY((__Vtask_tb_register_file__DOT__check__1__got 
                     != __Vtask_tb_register_file__DOT__check__1__expected))) {
        VL_WRITEF_NX("FAIL: %0s -> got 0x%x, expected 0x%x (t=%0t)\n",0,
                     320,__Vtask_tb_register_file__DOT__check__1__what.data(),
                     32,__Vtask_tb_register_file__DOT__check__1__got,
                     32,__Vtask_tb_register_file__DOT__check__1__expected,
                     64,VL_TIME_UNITED_Q(1000),-9);
        vlSelfRef.tb_register_file__DOT__errors = ((IData)(1U) 
                                                   + vlSelfRef.tb_register_file__DOT__errors);
    }
    __Vtask_tb_register_file__DOT__check__2__what[0U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[0U];
    __Vtask_tb_register_file__DOT__check__2__what[1U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[1U];
    __Vtask_tb_register_file__DOT__check__2__what[2U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[2U];
    __Vtask_tb_register_file__DOT__check__2__what[3U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[3U];
    __Vtask_tb_register_file__DOT__check__2__what[4U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[4U];
    __Vtask_tb_register_file__DOT__check__2__what[5U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[5U];
    __Vtask_tb_register_file__DOT__check__2__what[6U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[6U];
    __Vtask_tb_register_file__DOT__check__2__what[7U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[7U];
    __Vtask_tb_register_file__DOT__check__2__what[8U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[8U];
    __Vtask_tb_register_file__DOT__check__2__what[9U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[9U];
    __Vtask_tb_register_file__DOT__check__2__expected = 0xa5a5000dU;
    __Vtask_tb_register_file__DOT__check__2__got = vlSelfRef.tb_register_file__DOT__b;
    if (VL_UNLIKELY((__Vtask_tb_register_file__DOT__check__2__got 
                     != __Vtask_tb_register_file__DOT__check__2__expected))) {
        VL_WRITEF_NX("FAIL: %0s -> got 0x%x, expected 0x%x (t=%0t)\n",0,
                     320,__Vtask_tb_register_file__DOT__check__2__what.data(),
                     32,__Vtask_tb_register_file__DOT__check__2__got,
                     32,__Vtask_tb_register_file__DOT__check__2__expected,
                     64,VL_TIME_UNITED_Q(1000),-9);
        vlSelfRef.tb_register_file__DOT__errors = ((IData)(1U) 
                                                   + vlSelfRef.tb_register_file__DOT__errors);
    }
    vlSelfRef.tb_register_file__DOT__i = 0x14U;
    vlSelfRef.tb_register_file__DOT__aa = 0x14U;
    vlSelfRef.tb_register_file__DOT__ab = 0xcU;
    co_await vlSelfRef.__VdlySched.delay(0x3e8ULL, 
                                         nullptr, "testbench/tb_register_file.v", 
                                         81);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_register_file__DOT__check__1__what[0U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[0U];
    __Vtask_tb_register_file__DOT__check__1__what[1U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[1U];
    __Vtask_tb_register_file__DOT__check__1__what[2U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[2U];
    __Vtask_tb_register_file__DOT__check__1__what[3U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[3U];
    __Vtask_tb_register_file__DOT__check__1__what[4U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[4U];
    __Vtask_tb_register_file__DOT__check__1__what[5U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[5U];
    __Vtask_tb_register_file__DOT__check__1__what[6U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[6U];
    __Vtask_tb_register_file__DOT__check__1__what[7U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[7U];
    __Vtask_tb_register_file__DOT__check__1__what[8U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[8U];
    __Vtask_tb_register_file__DOT__check__1__what[9U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[9U];
    __Vtask_tb_register_file__DOT__check__1__expected = 0xa5a50014U;
    __Vtask_tb_register_file__DOT__check__1__got = vlSelfRef.tb_register_file__DOT__a;
    if (VL_UNLIKELY((__Vtask_tb_register_file__DOT__check__1__got 
                     != __Vtask_tb_register_file__DOT__check__1__expected))) {
        VL_WRITEF_NX("FAIL: %0s -> got 0x%x, expected 0x%x (t=%0t)\n",0,
                     320,__Vtask_tb_register_file__DOT__check__1__what.data(),
                     32,__Vtask_tb_register_file__DOT__check__1__got,
                     32,__Vtask_tb_register_file__DOT__check__1__expected,
                     64,VL_TIME_UNITED_Q(1000),-9);
        vlSelfRef.tb_register_file__DOT__errors = ((IData)(1U) 
                                                   + vlSelfRef.tb_register_file__DOT__errors);
    }
    __Vtask_tb_register_file__DOT__check__2__what[0U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[0U];
    __Vtask_tb_register_file__DOT__check__2__what[1U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[1U];
    __Vtask_tb_register_file__DOT__check__2__what[2U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[2U];
    __Vtask_tb_register_file__DOT__check__2__what[3U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[3U];
    __Vtask_tb_register_file__DOT__check__2__what[4U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[4U];
    __Vtask_tb_register_file__DOT__check__2__what[5U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[5U];
    __Vtask_tb_register_file__DOT__check__2__what[6U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[6U];
    __Vtask_tb_register_file__DOT__check__2__what[7U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[7U];
    __Vtask_tb_register_file__DOT__check__2__what[8U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[8U];
    __Vtask_tb_register_file__DOT__check__2__what[9U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[9U];
    __Vtask_tb_register_file__DOT__check__2__expected = 0xa5a5000cU;
    __Vtask_tb_register_file__DOT__check__2__got = vlSelfRef.tb_register_file__DOT__b;
    if (VL_UNLIKELY((__Vtask_tb_register_file__DOT__check__2__got 
                     != __Vtask_tb_register_file__DOT__check__2__expected))) {
        VL_WRITEF_NX("FAIL: %0s -> got 0x%x, expected 0x%x (t=%0t)\n",0,
                     320,__Vtask_tb_register_file__DOT__check__2__what.data(),
                     32,__Vtask_tb_register_file__DOT__check__2__got,
                     32,__Vtask_tb_register_file__DOT__check__2__expected,
                     64,VL_TIME_UNITED_Q(1000),-9);
        vlSelfRef.tb_register_file__DOT__errors = ((IData)(1U) 
                                                   + vlSelfRef.tb_register_file__DOT__errors);
    }
    vlSelfRef.tb_register_file__DOT__i = 0x15U;
    vlSelfRef.tb_register_file__DOT__aa = 0x15U;
    vlSelfRef.tb_register_file__DOT__ab = 0xbU;
    co_await vlSelfRef.__VdlySched.delay(0x3e8ULL, 
                                         nullptr, "testbench/tb_register_file.v", 
                                         81);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_register_file__DOT__check__1__what[0U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[0U];
    __Vtask_tb_register_file__DOT__check__1__what[1U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[1U];
    __Vtask_tb_register_file__DOT__check__1__what[2U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[2U];
    __Vtask_tb_register_file__DOT__check__1__what[3U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[3U];
    __Vtask_tb_register_file__DOT__check__1__what[4U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[4U];
    __Vtask_tb_register_file__DOT__check__1__what[5U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[5U];
    __Vtask_tb_register_file__DOT__check__1__what[6U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[6U];
    __Vtask_tb_register_file__DOT__check__1__what[7U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[7U];
    __Vtask_tb_register_file__DOT__check__1__what[8U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[8U];
    __Vtask_tb_register_file__DOT__check__1__what[9U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[9U];
    __Vtask_tb_register_file__DOT__check__1__expected = 0xa5a50015U;
    __Vtask_tb_register_file__DOT__check__1__got = vlSelfRef.tb_register_file__DOT__a;
    if (VL_UNLIKELY((__Vtask_tb_register_file__DOT__check__1__got 
                     != __Vtask_tb_register_file__DOT__check__1__expected))) {
        VL_WRITEF_NX("FAIL: %0s -> got 0x%x, expected 0x%x (t=%0t)\n",0,
                     320,__Vtask_tb_register_file__DOT__check__1__what.data(),
                     32,__Vtask_tb_register_file__DOT__check__1__got,
                     32,__Vtask_tb_register_file__DOT__check__1__expected,
                     64,VL_TIME_UNITED_Q(1000),-9);
        vlSelfRef.tb_register_file__DOT__errors = ((IData)(1U) 
                                                   + vlSelfRef.tb_register_file__DOT__errors);
    }
    __Vtask_tb_register_file__DOT__check__2__what[0U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[0U];
    __Vtask_tb_register_file__DOT__check__2__what[1U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[1U];
    __Vtask_tb_register_file__DOT__check__2__what[2U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[2U];
    __Vtask_tb_register_file__DOT__check__2__what[3U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[3U];
    __Vtask_tb_register_file__DOT__check__2__what[4U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[4U];
    __Vtask_tb_register_file__DOT__check__2__what[5U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[5U];
    __Vtask_tb_register_file__DOT__check__2__what[6U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[6U];
    __Vtask_tb_register_file__DOT__check__2__what[7U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[7U];
    __Vtask_tb_register_file__DOT__check__2__what[8U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[8U];
    __Vtask_tb_register_file__DOT__check__2__what[9U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[9U];
    __Vtask_tb_register_file__DOT__check__2__expected = 0xa5a5000bU;
    __Vtask_tb_register_file__DOT__check__2__got = vlSelfRef.tb_register_file__DOT__b;
    if (VL_UNLIKELY((__Vtask_tb_register_file__DOT__check__2__got 
                     != __Vtask_tb_register_file__DOT__check__2__expected))) {
        VL_WRITEF_NX("FAIL: %0s -> got 0x%x, expected 0x%x (t=%0t)\n",0,
                     320,__Vtask_tb_register_file__DOT__check__2__what.data(),
                     32,__Vtask_tb_register_file__DOT__check__2__got,
                     32,__Vtask_tb_register_file__DOT__check__2__expected,
                     64,VL_TIME_UNITED_Q(1000),-9);
        vlSelfRef.tb_register_file__DOT__errors = ((IData)(1U) 
                                                   + vlSelfRef.tb_register_file__DOT__errors);
    }
    vlSelfRef.tb_register_file__DOT__i = 0x16U;
    vlSelfRef.tb_register_file__DOT__aa = 0x16U;
    vlSelfRef.tb_register_file__DOT__ab = 0xaU;
    co_await vlSelfRef.__VdlySched.delay(0x3e8ULL, 
                                         nullptr, "testbench/tb_register_file.v", 
                                         81);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_register_file__DOT__check__1__what[0U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[0U];
    __Vtask_tb_register_file__DOT__check__1__what[1U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[1U];
    __Vtask_tb_register_file__DOT__check__1__what[2U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[2U];
    __Vtask_tb_register_file__DOT__check__1__what[3U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[3U];
    __Vtask_tb_register_file__DOT__check__1__what[4U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[4U];
    __Vtask_tb_register_file__DOT__check__1__what[5U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[5U];
    __Vtask_tb_register_file__DOT__check__1__what[6U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[6U];
    __Vtask_tb_register_file__DOT__check__1__what[7U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[7U];
    __Vtask_tb_register_file__DOT__check__1__what[8U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[8U];
    __Vtask_tb_register_file__DOT__check__1__what[9U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[9U];
    __Vtask_tb_register_file__DOT__check__1__expected = 0xa5a50016U;
    __Vtask_tb_register_file__DOT__check__1__got = vlSelfRef.tb_register_file__DOT__a;
    if (VL_UNLIKELY((__Vtask_tb_register_file__DOT__check__1__got 
                     != __Vtask_tb_register_file__DOT__check__1__expected))) {
        VL_WRITEF_NX("FAIL: %0s -> got 0x%x, expected 0x%x (t=%0t)\n",0,
                     320,__Vtask_tb_register_file__DOT__check__1__what.data(),
                     32,__Vtask_tb_register_file__DOT__check__1__got,
                     32,__Vtask_tb_register_file__DOT__check__1__expected,
                     64,VL_TIME_UNITED_Q(1000),-9);
        vlSelfRef.tb_register_file__DOT__errors = ((IData)(1U) 
                                                   + vlSelfRef.tb_register_file__DOT__errors);
    }
    __Vtask_tb_register_file__DOT__check__2__what[0U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[0U];
    __Vtask_tb_register_file__DOT__check__2__what[1U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[1U];
    __Vtask_tb_register_file__DOT__check__2__what[2U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[2U];
    __Vtask_tb_register_file__DOT__check__2__what[3U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[3U];
    __Vtask_tb_register_file__DOT__check__2__what[4U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[4U];
    __Vtask_tb_register_file__DOT__check__2__what[5U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[5U];
    __Vtask_tb_register_file__DOT__check__2__what[6U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[6U];
    __Vtask_tb_register_file__DOT__check__2__what[7U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[7U];
    __Vtask_tb_register_file__DOT__check__2__what[8U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[8U];
    __Vtask_tb_register_file__DOT__check__2__what[9U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[9U];
    __Vtask_tb_register_file__DOT__check__2__expected = 0xa5a5000aU;
    __Vtask_tb_register_file__DOT__check__2__got = vlSelfRef.tb_register_file__DOT__b;
    if (VL_UNLIKELY((__Vtask_tb_register_file__DOT__check__2__got 
                     != __Vtask_tb_register_file__DOT__check__2__expected))) {
        VL_WRITEF_NX("FAIL: %0s -> got 0x%x, expected 0x%x (t=%0t)\n",0,
                     320,__Vtask_tb_register_file__DOT__check__2__what.data(),
                     32,__Vtask_tb_register_file__DOT__check__2__got,
                     32,__Vtask_tb_register_file__DOT__check__2__expected,
                     64,VL_TIME_UNITED_Q(1000),-9);
        vlSelfRef.tb_register_file__DOT__errors = ((IData)(1U) 
                                                   + vlSelfRef.tb_register_file__DOT__errors);
    }
    vlSelfRef.tb_register_file__DOT__i = 0x17U;
    vlSelfRef.tb_register_file__DOT__aa = 0x17U;
    vlSelfRef.tb_register_file__DOT__ab = 9U;
    co_await vlSelfRef.__VdlySched.delay(0x3e8ULL, 
                                         nullptr, "testbench/tb_register_file.v", 
                                         81);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_register_file__DOT__check__1__what[0U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[0U];
    __Vtask_tb_register_file__DOT__check__1__what[1U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[1U];
    __Vtask_tb_register_file__DOT__check__1__what[2U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[2U];
    __Vtask_tb_register_file__DOT__check__1__what[3U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[3U];
    __Vtask_tb_register_file__DOT__check__1__what[4U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[4U];
    __Vtask_tb_register_file__DOT__check__1__what[5U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[5U];
    __Vtask_tb_register_file__DOT__check__1__what[6U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[6U];
    __Vtask_tb_register_file__DOT__check__1__what[7U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[7U];
    __Vtask_tb_register_file__DOT__check__1__what[8U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[8U];
    __Vtask_tb_register_file__DOT__check__1__what[9U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[9U];
    __Vtask_tb_register_file__DOT__check__1__expected = 0xa5a50017U;
    __Vtask_tb_register_file__DOT__check__1__got = vlSelfRef.tb_register_file__DOT__a;
    if (VL_UNLIKELY((__Vtask_tb_register_file__DOT__check__1__got 
                     != __Vtask_tb_register_file__DOT__check__1__expected))) {
        VL_WRITEF_NX("FAIL: %0s -> got 0x%x, expected 0x%x (t=%0t)\n",0,
                     320,__Vtask_tb_register_file__DOT__check__1__what.data(),
                     32,__Vtask_tb_register_file__DOT__check__1__got,
                     32,__Vtask_tb_register_file__DOT__check__1__expected,
                     64,VL_TIME_UNITED_Q(1000),-9);
        vlSelfRef.tb_register_file__DOT__errors = ((IData)(1U) 
                                                   + vlSelfRef.tb_register_file__DOT__errors);
    }
    __Vtask_tb_register_file__DOT__check__2__what[0U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[0U];
    __Vtask_tb_register_file__DOT__check__2__what[1U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[1U];
    __Vtask_tb_register_file__DOT__check__2__what[2U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[2U];
    __Vtask_tb_register_file__DOT__check__2__what[3U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[3U];
    __Vtask_tb_register_file__DOT__check__2__what[4U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[4U];
    __Vtask_tb_register_file__DOT__check__2__what[5U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[5U];
    __Vtask_tb_register_file__DOT__check__2__what[6U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[6U];
    __Vtask_tb_register_file__DOT__check__2__what[7U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[7U];
    __Vtask_tb_register_file__DOT__check__2__what[8U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[8U];
    __Vtask_tb_register_file__DOT__check__2__what[9U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[9U];
    __Vtask_tb_register_file__DOT__check__2__expected = 0xa5a50009U;
    __Vtask_tb_register_file__DOT__check__2__got = vlSelfRef.tb_register_file__DOT__b;
    if (VL_UNLIKELY((__Vtask_tb_register_file__DOT__check__2__got 
                     != __Vtask_tb_register_file__DOT__check__2__expected))) {
        VL_WRITEF_NX("FAIL: %0s -> got 0x%x, expected 0x%x (t=%0t)\n",0,
                     320,__Vtask_tb_register_file__DOT__check__2__what.data(),
                     32,__Vtask_tb_register_file__DOT__check__2__got,
                     32,__Vtask_tb_register_file__DOT__check__2__expected,
                     64,VL_TIME_UNITED_Q(1000),-9);
        vlSelfRef.tb_register_file__DOT__errors = ((IData)(1U) 
                                                   + vlSelfRef.tb_register_file__DOT__errors);
    }
    vlSelfRef.tb_register_file__DOT__i = 0x18U;
    vlSelfRef.tb_register_file__DOT__aa = 0x18U;
    vlSelfRef.tb_register_file__DOT__ab = 8U;
    co_await vlSelfRef.__VdlySched.delay(0x3e8ULL, 
                                         nullptr, "testbench/tb_register_file.v", 
                                         81);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_register_file__DOT__check__1__what[0U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[0U];
    __Vtask_tb_register_file__DOT__check__1__what[1U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[1U];
    __Vtask_tb_register_file__DOT__check__1__what[2U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[2U];
    __Vtask_tb_register_file__DOT__check__1__what[3U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[3U];
    __Vtask_tb_register_file__DOT__check__1__what[4U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[4U];
    __Vtask_tb_register_file__DOT__check__1__what[5U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[5U];
    __Vtask_tb_register_file__DOT__check__1__what[6U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[6U];
    __Vtask_tb_register_file__DOT__check__1__what[7U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[7U];
    __Vtask_tb_register_file__DOT__check__1__what[8U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[8U];
    __Vtask_tb_register_file__DOT__check__1__what[9U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[9U];
    __Vtask_tb_register_file__DOT__check__1__expected = 0xa5a50018U;
    __Vtask_tb_register_file__DOT__check__1__got = vlSelfRef.tb_register_file__DOT__a;
    if (VL_UNLIKELY((__Vtask_tb_register_file__DOT__check__1__got 
                     != __Vtask_tb_register_file__DOT__check__1__expected))) {
        VL_WRITEF_NX("FAIL: %0s -> got 0x%x, expected 0x%x (t=%0t)\n",0,
                     320,__Vtask_tb_register_file__DOT__check__1__what.data(),
                     32,__Vtask_tb_register_file__DOT__check__1__got,
                     32,__Vtask_tb_register_file__DOT__check__1__expected,
                     64,VL_TIME_UNITED_Q(1000),-9);
        vlSelfRef.tb_register_file__DOT__errors = ((IData)(1U) 
                                                   + vlSelfRef.tb_register_file__DOT__errors);
    }
    __Vtask_tb_register_file__DOT__check__2__what[0U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[0U];
    __Vtask_tb_register_file__DOT__check__2__what[1U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[1U];
    __Vtask_tb_register_file__DOT__check__2__what[2U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[2U];
    __Vtask_tb_register_file__DOT__check__2__what[3U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[3U];
    __Vtask_tb_register_file__DOT__check__2__what[4U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[4U];
    __Vtask_tb_register_file__DOT__check__2__what[5U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[5U];
    __Vtask_tb_register_file__DOT__check__2__what[6U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[6U];
    __Vtask_tb_register_file__DOT__check__2__what[7U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[7U];
    __Vtask_tb_register_file__DOT__check__2__what[8U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[8U];
    __Vtask_tb_register_file__DOT__check__2__what[9U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[9U];
    __Vtask_tb_register_file__DOT__check__2__expected = 0xa5a50008U;
    __Vtask_tb_register_file__DOT__check__2__got = vlSelfRef.tb_register_file__DOT__b;
    if (VL_UNLIKELY((__Vtask_tb_register_file__DOT__check__2__got 
                     != __Vtask_tb_register_file__DOT__check__2__expected))) {
        VL_WRITEF_NX("FAIL: %0s -> got 0x%x, expected 0x%x (t=%0t)\n",0,
                     320,__Vtask_tb_register_file__DOT__check__2__what.data(),
                     32,__Vtask_tb_register_file__DOT__check__2__got,
                     32,__Vtask_tb_register_file__DOT__check__2__expected,
                     64,VL_TIME_UNITED_Q(1000),-9);
        vlSelfRef.tb_register_file__DOT__errors = ((IData)(1U) 
                                                   + vlSelfRef.tb_register_file__DOT__errors);
    }
    vlSelfRef.tb_register_file__DOT__i = 0x19U;
    vlSelfRef.tb_register_file__DOT__aa = 0x19U;
    vlSelfRef.tb_register_file__DOT__ab = 7U;
    co_await vlSelfRef.__VdlySched.delay(0x3e8ULL, 
                                         nullptr, "testbench/tb_register_file.v", 
                                         81);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_register_file__DOT__check__1__what[0U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[0U];
    __Vtask_tb_register_file__DOT__check__1__what[1U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[1U];
    __Vtask_tb_register_file__DOT__check__1__what[2U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[2U];
    __Vtask_tb_register_file__DOT__check__1__what[3U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[3U];
    __Vtask_tb_register_file__DOT__check__1__what[4U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[4U];
    __Vtask_tb_register_file__DOT__check__1__what[5U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[5U];
    __Vtask_tb_register_file__DOT__check__1__what[6U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[6U];
    __Vtask_tb_register_file__DOT__check__1__what[7U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[7U];
    __Vtask_tb_register_file__DOT__check__1__what[8U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[8U];
    __Vtask_tb_register_file__DOT__check__1__what[9U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[9U];
    __Vtask_tb_register_file__DOT__check__1__expected = 0xa5a50019U;
    __Vtask_tb_register_file__DOT__check__1__got = vlSelfRef.tb_register_file__DOT__a;
    if (VL_UNLIKELY((__Vtask_tb_register_file__DOT__check__1__got 
                     != __Vtask_tb_register_file__DOT__check__1__expected))) {
        VL_WRITEF_NX("FAIL: %0s -> got 0x%x, expected 0x%x (t=%0t)\n",0,
                     320,__Vtask_tb_register_file__DOT__check__1__what.data(),
                     32,__Vtask_tb_register_file__DOT__check__1__got,
                     32,__Vtask_tb_register_file__DOT__check__1__expected,
                     64,VL_TIME_UNITED_Q(1000),-9);
        vlSelfRef.tb_register_file__DOT__errors = ((IData)(1U) 
                                                   + vlSelfRef.tb_register_file__DOT__errors);
    }
    __Vtask_tb_register_file__DOT__check__2__what[0U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[0U];
    __Vtask_tb_register_file__DOT__check__2__what[1U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[1U];
    __Vtask_tb_register_file__DOT__check__2__what[2U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[2U];
    __Vtask_tb_register_file__DOT__check__2__what[3U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[3U];
    __Vtask_tb_register_file__DOT__check__2__what[4U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[4U];
    __Vtask_tb_register_file__DOT__check__2__what[5U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[5U];
    __Vtask_tb_register_file__DOT__check__2__what[6U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[6U];
    __Vtask_tb_register_file__DOT__check__2__what[7U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[7U];
    __Vtask_tb_register_file__DOT__check__2__what[8U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[8U];
    __Vtask_tb_register_file__DOT__check__2__what[9U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[9U];
    __Vtask_tb_register_file__DOT__check__2__expected = 0xa5a50007U;
    __Vtask_tb_register_file__DOT__check__2__got = vlSelfRef.tb_register_file__DOT__b;
    if (VL_UNLIKELY((__Vtask_tb_register_file__DOT__check__2__got 
                     != __Vtask_tb_register_file__DOT__check__2__expected))) {
        VL_WRITEF_NX("FAIL: %0s -> got 0x%x, expected 0x%x (t=%0t)\n",0,
                     320,__Vtask_tb_register_file__DOT__check__2__what.data(),
                     32,__Vtask_tb_register_file__DOT__check__2__got,
                     32,__Vtask_tb_register_file__DOT__check__2__expected,
                     64,VL_TIME_UNITED_Q(1000),-9);
        vlSelfRef.tb_register_file__DOT__errors = ((IData)(1U) 
                                                   + vlSelfRef.tb_register_file__DOT__errors);
    }
    vlSelfRef.tb_register_file__DOT__i = 0x1aU;
    vlSelfRef.tb_register_file__DOT__aa = 0x1aU;
    vlSelfRef.tb_register_file__DOT__ab = 6U;
    co_await vlSelfRef.__VdlySched.delay(0x3e8ULL, 
                                         nullptr, "testbench/tb_register_file.v", 
                                         81);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_register_file__DOT__check__1__what[0U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[0U];
    __Vtask_tb_register_file__DOT__check__1__what[1U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[1U];
    __Vtask_tb_register_file__DOT__check__1__what[2U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[2U];
    __Vtask_tb_register_file__DOT__check__1__what[3U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[3U];
    __Vtask_tb_register_file__DOT__check__1__what[4U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[4U];
    __Vtask_tb_register_file__DOT__check__1__what[5U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[5U];
    __Vtask_tb_register_file__DOT__check__1__what[6U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[6U];
    __Vtask_tb_register_file__DOT__check__1__what[7U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[7U];
    __Vtask_tb_register_file__DOT__check__1__what[8U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[8U];
    __Vtask_tb_register_file__DOT__check__1__what[9U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[9U];
    __Vtask_tb_register_file__DOT__check__1__expected = 0xa5a5001aU;
    __Vtask_tb_register_file__DOT__check__1__got = vlSelfRef.tb_register_file__DOT__a;
    if (VL_UNLIKELY((__Vtask_tb_register_file__DOT__check__1__got 
                     != __Vtask_tb_register_file__DOT__check__1__expected))) {
        VL_WRITEF_NX("FAIL: %0s -> got 0x%x, expected 0x%x (t=%0t)\n",0,
                     320,__Vtask_tb_register_file__DOT__check__1__what.data(),
                     32,__Vtask_tb_register_file__DOT__check__1__got,
                     32,__Vtask_tb_register_file__DOT__check__1__expected,
                     64,VL_TIME_UNITED_Q(1000),-9);
        vlSelfRef.tb_register_file__DOT__errors = ((IData)(1U) 
                                                   + vlSelfRef.tb_register_file__DOT__errors);
    }
    __Vtask_tb_register_file__DOT__check__2__what[0U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[0U];
    __Vtask_tb_register_file__DOT__check__2__what[1U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[1U];
    __Vtask_tb_register_file__DOT__check__2__what[2U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[2U];
    __Vtask_tb_register_file__DOT__check__2__what[3U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[3U];
    __Vtask_tb_register_file__DOT__check__2__what[4U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[4U];
    __Vtask_tb_register_file__DOT__check__2__what[5U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[5U];
    __Vtask_tb_register_file__DOT__check__2__what[6U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[6U];
    __Vtask_tb_register_file__DOT__check__2__what[7U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[7U];
    __Vtask_tb_register_file__DOT__check__2__what[8U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[8U];
    __Vtask_tb_register_file__DOT__check__2__what[9U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[9U];
    __Vtask_tb_register_file__DOT__check__2__expected = 0xa5a50006U;
    __Vtask_tb_register_file__DOT__check__2__got = vlSelfRef.tb_register_file__DOT__b;
    if (VL_UNLIKELY((__Vtask_tb_register_file__DOT__check__2__got 
                     != __Vtask_tb_register_file__DOT__check__2__expected))) {
        VL_WRITEF_NX("FAIL: %0s -> got 0x%x, expected 0x%x (t=%0t)\n",0,
                     320,__Vtask_tb_register_file__DOT__check__2__what.data(),
                     32,__Vtask_tb_register_file__DOT__check__2__got,
                     32,__Vtask_tb_register_file__DOT__check__2__expected,
                     64,VL_TIME_UNITED_Q(1000),-9);
        vlSelfRef.tb_register_file__DOT__errors = ((IData)(1U) 
                                                   + vlSelfRef.tb_register_file__DOT__errors);
    }
    vlSelfRef.tb_register_file__DOT__i = 0x1bU;
    vlSelfRef.tb_register_file__DOT__aa = 0x1bU;
    vlSelfRef.tb_register_file__DOT__ab = 5U;
    co_await vlSelfRef.__VdlySched.delay(0x3e8ULL, 
                                         nullptr, "testbench/tb_register_file.v", 
                                         81);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_register_file__DOT__check__1__what[0U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[0U];
    __Vtask_tb_register_file__DOT__check__1__what[1U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[1U];
    __Vtask_tb_register_file__DOT__check__1__what[2U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[2U];
    __Vtask_tb_register_file__DOT__check__1__what[3U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[3U];
    __Vtask_tb_register_file__DOT__check__1__what[4U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[4U];
    __Vtask_tb_register_file__DOT__check__1__what[5U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[5U];
    __Vtask_tb_register_file__DOT__check__1__what[6U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[6U];
    __Vtask_tb_register_file__DOT__check__1__what[7U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[7U];
    __Vtask_tb_register_file__DOT__check__1__what[8U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[8U];
    __Vtask_tb_register_file__DOT__check__1__what[9U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[9U];
    __Vtask_tb_register_file__DOT__check__1__expected = 0xa5a5001bU;
    __Vtask_tb_register_file__DOT__check__1__got = vlSelfRef.tb_register_file__DOT__a;
    if (VL_UNLIKELY((__Vtask_tb_register_file__DOT__check__1__got 
                     != __Vtask_tb_register_file__DOT__check__1__expected))) {
        VL_WRITEF_NX("FAIL: %0s -> got 0x%x, expected 0x%x (t=%0t)\n",0,
                     320,__Vtask_tb_register_file__DOT__check__1__what.data(),
                     32,__Vtask_tb_register_file__DOT__check__1__got,
                     32,__Vtask_tb_register_file__DOT__check__1__expected,
                     64,VL_TIME_UNITED_Q(1000),-9);
        vlSelfRef.tb_register_file__DOT__errors = ((IData)(1U) 
                                                   + vlSelfRef.tb_register_file__DOT__errors);
    }
    __Vtask_tb_register_file__DOT__check__2__what[0U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[0U];
    __Vtask_tb_register_file__DOT__check__2__what[1U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[1U];
    __Vtask_tb_register_file__DOT__check__2__what[2U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[2U];
    __Vtask_tb_register_file__DOT__check__2__what[3U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[3U];
    __Vtask_tb_register_file__DOT__check__2__what[4U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[4U];
    __Vtask_tb_register_file__DOT__check__2__what[5U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[5U];
    __Vtask_tb_register_file__DOT__check__2__what[6U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[6U];
    __Vtask_tb_register_file__DOT__check__2__what[7U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[7U];
    __Vtask_tb_register_file__DOT__check__2__what[8U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[8U];
    __Vtask_tb_register_file__DOT__check__2__what[9U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[9U];
    __Vtask_tb_register_file__DOT__check__2__expected = 0xa5a50005U;
    __Vtask_tb_register_file__DOT__check__2__got = vlSelfRef.tb_register_file__DOT__b;
    if (VL_UNLIKELY((__Vtask_tb_register_file__DOT__check__2__got 
                     != __Vtask_tb_register_file__DOT__check__2__expected))) {
        VL_WRITEF_NX("FAIL: %0s -> got 0x%x, expected 0x%x (t=%0t)\n",0,
                     320,__Vtask_tb_register_file__DOT__check__2__what.data(),
                     32,__Vtask_tb_register_file__DOT__check__2__got,
                     32,__Vtask_tb_register_file__DOT__check__2__expected,
                     64,VL_TIME_UNITED_Q(1000),-9);
        vlSelfRef.tb_register_file__DOT__errors = ((IData)(1U) 
                                                   + vlSelfRef.tb_register_file__DOT__errors);
    }
    vlSelfRef.tb_register_file__DOT__i = 0x1cU;
    vlSelfRef.tb_register_file__DOT__aa = 0x1cU;
    vlSelfRef.tb_register_file__DOT__ab = 4U;
    co_await vlSelfRef.__VdlySched.delay(0x3e8ULL, 
                                         nullptr, "testbench/tb_register_file.v", 
                                         81);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_register_file__DOT__check__1__what[0U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[0U];
    __Vtask_tb_register_file__DOT__check__1__what[1U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[1U];
    __Vtask_tb_register_file__DOT__check__1__what[2U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[2U];
    __Vtask_tb_register_file__DOT__check__1__what[3U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[3U];
    __Vtask_tb_register_file__DOT__check__1__what[4U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[4U];
    __Vtask_tb_register_file__DOT__check__1__what[5U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[5U];
    __Vtask_tb_register_file__DOT__check__1__what[6U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[6U];
    __Vtask_tb_register_file__DOT__check__1__what[7U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[7U];
    __Vtask_tb_register_file__DOT__check__1__what[8U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[8U];
    __Vtask_tb_register_file__DOT__check__1__what[9U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[9U];
    __Vtask_tb_register_file__DOT__check__1__expected = 0xa5a5001cU;
    __Vtask_tb_register_file__DOT__check__1__got = vlSelfRef.tb_register_file__DOT__a;
    if (VL_UNLIKELY((__Vtask_tb_register_file__DOT__check__1__got 
                     != __Vtask_tb_register_file__DOT__check__1__expected))) {
        VL_WRITEF_NX("FAIL: %0s -> got 0x%x, expected 0x%x (t=%0t)\n",0,
                     320,__Vtask_tb_register_file__DOT__check__1__what.data(),
                     32,__Vtask_tb_register_file__DOT__check__1__got,
                     32,__Vtask_tb_register_file__DOT__check__1__expected,
                     64,VL_TIME_UNITED_Q(1000),-9);
        vlSelfRef.tb_register_file__DOT__errors = ((IData)(1U) 
                                                   + vlSelfRef.tb_register_file__DOT__errors);
    }
    __Vtask_tb_register_file__DOT__check__2__what[0U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[0U];
    __Vtask_tb_register_file__DOT__check__2__what[1U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[1U];
    __Vtask_tb_register_file__DOT__check__2__what[2U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[2U];
    __Vtask_tb_register_file__DOT__check__2__what[3U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[3U];
    __Vtask_tb_register_file__DOT__check__2__what[4U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[4U];
    __Vtask_tb_register_file__DOT__check__2__what[5U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[5U];
    __Vtask_tb_register_file__DOT__check__2__what[6U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[6U];
    __Vtask_tb_register_file__DOT__check__2__what[7U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[7U];
    __Vtask_tb_register_file__DOT__check__2__what[8U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[8U];
    __Vtask_tb_register_file__DOT__check__2__what[9U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[9U];
    __Vtask_tb_register_file__DOT__check__2__expected = 0xa5a50004U;
    __Vtask_tb_register_file__DOT__check__2__got = vlSelfRef.tb_register_file__DOT__b;
    if (VL_UNLIKELY((__Vtask_tb_register_file__DOT__check__2__got 
                     != __Vtask_tb_register_file__DOT__check__2__expected))) {
        VL_WRITEF_NX("FAIL: %0s -> got 0x%x, expected 0x%x (t=%0t)\n",0,
                     320,__Vtask_tb_register_file__DOT__check__2__what.data(),
                     32,__Vtask_tb_register_file__DOT__check__2__got,
                     32,__Vtask_tb_register_file__DOT__check__2__expected,
                     64,VL_TIME_UNITED_Q(1000),-9);
        vlSelfRef.tb_register_file__DOT__errors = ((IData)(1U) 
                                                   + vlSelfRef.tb_register_file__DOT__errors);
    }
    vlSelfRef.tb_register_file__DOT__i = 0x1dU;
    vlSelfRef.tb_register_file__DOT__aa = 0x1dU;
    vlSelfRef.tb_register_file__DOT__ab = 3U;
    co_await vlSelfRef.__VdlySched.delay(0x3e8ULL, 
                                         nullptr, "testbench/tb_register_file.v", 
                                         81);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_register_file__DOT__check__1__what[0U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[0U];
    __Vtask_tb_register_file__DOT__check__1__what[1U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[1U];
    __Vtask_tb_register_file__DOT__check__1__what[2U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[2U];
    __Vtask_tb_register_file__DOT__check__1__what[3U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[3U];
    __Vtask_tb_register_file__DOT__check__1__what[4U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[4U];
    __Vtask_tb_register_file__DOT__check__1__what[5U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[5U];
    __Vtask_tb_register_file__DOT__check__1__what[6U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[6U];
    __Vtask_tb_register_file__DOT__check__1__what[7U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[7U];
    __Vtask_tb_register_file__DOT__check__1__what[8U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[8U];
    __Vtask_tb_register_file__DOT__check__1__what[9U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[9U];
    __Vtask_tb_register_file__DOT__check__1__expected = 0xa5a5001dU;
    __Vtask_tb_register_file__DOT__check__1__got = vlSelfRef.tb_register_file__DOT__a;
    if (VL_UNLIKELY((__Vtask_tb_register_file__DOT__check__1__got 
                     != __Vtask_tb_register_file__DOT__check__1__expected))) {
        VL_WRITEF_NX("FAIL: %0s -> got 0x%x, expected 0x%x (t=%0t)\n",0,
                     320,__Vtask_tb_register_file__DOT__check__1__what.data(),
                     32,__Vtask_tb_register_file__DOT__check__1__got,
                     32,__Vtask_tb_register_file__DOT__check__1__expected,
                     64,VL_TIME_UNITED_Q(1000),-9);
        vlSelfRef.tb_register_file__DOT__errors = ((IData)(1U) 
                                                   + vlSelfRef.tb_register_file__DOT__errors);
    }
    __Vtask_tb_register_file__DOT__check__2__what[0U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[0U];
    __Vtask_tb_register_file__DOT__check__2__what[1U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[1U];
    __Vtask_tb_register_file__DOT__check__2__what[2U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[2U];
    __Vtask_tb_register_file__DOT__check__2__what[3U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[3U];
    __Vtask_tb_register_file__DOT__check__2__what[4U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[4U];
    __Vtask_tb_register_file__DOT__check__2__what[5U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[5U];
    __Vtask_tb_register_file__DOT__check__2__what[6U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[6U];
    __Vtask_tb_register_file__DOT__check__2__what[7U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[7U];
    __Vtask_tb_register_file__DOT__check__2__what[8U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[8U];
    __Vtask_tb_register_file__DOT__check__2__what[9U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[9U];
    __Vtask_tb_register_file__DOT__check__2__expected = 0xa5a50003U;
    __Vtask_tb_register_file__DOT__check__2__got = vlSelfRef.tb_register_file__DOT__b;
    if (VL_UNLIKELY((__Vtask_tb_register_file__DOT__check__2__got 
                     != __Vtask_tb_register_file__DOT__check__2__expected))) {
        VL_WRITEF_NX("FAIL: %0s -> got 0x%x, expected 0x%x (t=%0t)\n",0,
                     320,__Vtask_tb_register_file__DOT__check__2__what.data(),
                     32,__Vtask_tb_register_file__DOT__check__2__got,
                     32,__Vtask_tb_register_file__DOT__check__2__expected,
                     64,VL_TIME_UNITED_Q(1000),-9);
        vlSelfRef.tb_register_file__DOT__errors = ((IData)(1U) 
                                                   + vlSelfRef.tb_register_file__DOT__errors);
    }
    vlSelfRef.tb_register_file__DOT__i = 0x1eU;
    vlSelfRef.tb_register_file__DOT__aa = 0x1eU;
    vlSelfRef.tb_register_file__DOT__ab = 2U;
    co_await vlSelfRef.__VdlySched.delay(0x3e8ULL, 
                                         nullptr, "testbench/tb_register_file.v", 
                                         81);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_register_file__DOT__check__1__what[0U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[0U];
    __Vtask_tb_register_file__DOT__check__1__what[1U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[1U];
    __Vtask_tb_register_file__DOT__check__1__what[2U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[2U];
    __Vtask_tb_register_file__DOT__check__1__what[3U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[3U];
    __Vtask_tb_register_file__DOT__check__1__what[4U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[4U];
    __Vtask_tb_register_file__DOT__check__1__what[5U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[5U];
    __Vtask_tb_register_file__DOT__check__1__what[6U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[6U];
    __Vtask_tb_register_file__DOT__check__1__what[7U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[7U];
    __Vtask_tb_register_file__DOT__check__1__what[8U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[8U];
    __Vtask_tb_register_file__DOT__check__1__what[9U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[9U];
    __Vtask_tb_register_file__DOT__check__1__expected = 0xa5a5001eU;
    __Vtask_tb_register_file__DOT__check__1__got = vlSelfRef.tb_register_file__DOT__a;
    if (VL_UNLIKELY((__Vtask_tb_register_file__DOT__check__1__got 
                     != __Vtask_tb_register_file__DOT__check__1__expected))) {
        VL_WRITEF_NX("FAIL: %0s -> got 0x%x, expected 0x%x (t=%0t)\n",0,
                     320,__Vtask_tb_register_file__DOT__check__1__what.data(),
                     32,__Vtask_tb_register_file__DOT__check__1__got,
                     32,__Vtask_tb_register_file__DOT__check__1__expected,
                     64,VL_TIME_UNITED_Q(1000),-9);
        vlSelfRef.tb_register_file__DOT__errors = ((IData)(1U) 
                                                   + vlSelfRef.tb_register_file__DOT__errors);
    }
    __Vtask_tb_register_file__DOT__check__2__what[0U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[0U];
    __Vtask_tb_register_file__DOT__check__2__what[1U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[1U];
    __Vtask_tb_register_file__DOT__check__2__what[2U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[2U];
    __Vtask_tb_register_file__DOT__check__2__what[3U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[3U];
    __Vtask_tb_register_file__DOT__check__2__what[4U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[4U];
    __Vtask_tb_register_file__DOT__check__2__what[5U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[5U];
    __Vtask_tb_register_file__DOT__check__2__what[6U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[6U];
    __Vtask_tb_register_file__DOT__check__2__what[7U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[7U];
    __Vtask_tb_register_file__DOT__check__2__what[8U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[8U];
    __Vtask_tb_register_file__DOT__check__2__what[9U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[9U];
    __Vtask_tb_register_file__DOT__check__2__expected = 0xa5a50002U;
    __Vtask_tb_register_file__DOT__check__2__got = vlSelfRef.tb_register_file__DOT__b;
    if (VL_UNLIKELY((__Vtask_tb_register_file__DOT__check__2__got 
                     != __Vtask_tb_register_file__DOT__check__2__expected))) {
        VL_WRITEF_NX("FAIL: %0s -> got 0x%x, expected 0x%x (t=%0t)\n",0,
                     320,__Vtask_tb_register_file__DOT__check__2__what.data(),
                     32,__Vtask_tb_register_file__DOT__check__2__got,
                     32,__Vtask_tb_register_file__DOT__check__2__expected,
                     64,VL_TIME_UNITED_Q(1000),-9);
        vlSelfRef.tb_register_file__DOT__errors = ((IData)(1U) 
                                                   + vlSelfRef.tb_register_file__DOT__errors);
    }
    vlSelfRef.tb_register_file__DOT__i = 0x1fU;
    vlSelfRef.tb_register_file__DOT__aa = 0x1fU;
    vlSelfRef.tb_register_file__DOT__ab = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x3e8ULL, 
                                         nullptr, "testbench/tb_register_file.v", 
                                         81);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_register_file__DOT__check__1__what[0U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[0U];
    __Vtask_tb_register_file__DOT__check__1__what[1U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[1U];
    __Vtask_tb_register_file__DOT__check__1__what[2U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[2U];
    __Vtask_tb_register_file__DOT__check__1__what[3U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[3U];
    __Vtask_tb_register_file__DOT__check__1__what[4U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[4U];
    __Vtask_tb_register_file__DOT__check__1__what[5U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[5U];
    __Vtask_tb_register_file__DOT__check__1__what[6U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[6U];
    __Vtask_tb_register_file__DOT__check__1__what[7U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[7U];
    __Vtask_tb_register_file__DOT__check__1__what[8U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[8U];
    __Vtask_tb_register_file__DOT__check__1__what[9U] 
        = Vtb_register_file__ConstPool__CONST_h165c057f_0[9U];
    __Vtask_tb_register_file__DOT__check__1__expected = 0xa5a5001fU;
    __Vtask_tb_register_file__DOT__check__1__got = vlSelfRef.tb_register_file__DOT__a;
    if (VL_UNLIKELY((__Vtask_tb_register_file__DOT__check__1__got 
                     != __Vtask_tb_register_file__DOT__check__1__expected))) {
        VL_WRITEF_NX("FAIL: %0s -> got 0x%x, expected 0x%x (t=%0t)\n",0,
                     320,__Vtask_tb_register_file__DOT__check__1__what.data(),
                     32,__Vtask_tb_register_file__DOT__check__1__got,
                     32,__Vtask_tb_register_file__DOT__check__1__expected,
                     64,VL_TIME_UNITED_Q(1000),-9);
        vlSelfRef.tb_register_file__DOT__errors = ((IData)(1U) 
                                                   + vlSelfRef.tb_register_file__DOT__errors);
    }
    __Vtask_tb_register_file__DOT__check__2__what[0U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[0U];
    __Vtask_tb_register_file__DOT__check__2__what[1U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[1U];
    __Vtask_tb_register_file__DOT__check__2__what[2U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[2U];
    __Vtask_tb_register_file__DOT__check__2__what[3U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[3U];
    __Vtask_tb_register_file__DOT__check__2__what[4U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[4U];
    __Vtask_tb_register_file__DOT__check__2__what[5U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[5U];
    __Vtask_tb_register_file__DOT__check__2__what[6U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[6U];
    __Vtask_tb_register_file__DOT__check__2__what[7U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[7U];
    __Vtask_tb_register_file__DOT__check__2__what[8U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[8U];
    __Vtask_tb_register_file__DOT__check__2__what[9U] 
        = Vtb_register_file__ConstPool__CONST_h933b918b_0[9U];
    __Vtask_tb_register_file__DOT__check__2__expected = 0xa5a50001U;
    __Vtask_tb_register_file__DOT__check__2__got = vlSelfRef.tb_register_file__DOT__b;
    if (VL_UNLIKELY((__Vtask_tb_register_file__DOT__check__2__got 
                     != __Vtask_tb_register_file__DOT__check__2__expected))) {
        VL_WRITEF_NX("FAIL: %0s -> got 0x%x, expected 0x%x (t=%0t)\n",0,
                     320,__Vtask_tb_register_file__DOT__check__2__what.data(),
                     32,__Vtask_tb_register_file__DOT__check__2__got,
                     32,__Vtask_tb_register_file__DOT__check__2__expected,
                     64,VL_TIME_UNITED_Q(1000),-9);
        vlSelfRef.tb_register_file__DOT__errors = ((IData)(1U) 
                                                   + vlSelfRef.tb_register_file__DOT__errors);
    }
    vlSelfRef.tb_register_file__DOT__i = 0x20U;
    __Vtask_tb_register_file__DOT__write_reg__3__data = 0xffffffffU;
    __Vtask_tb_register_file__DOT__write_reg__3__addr = 0U;
    vlSelfRef.tb_register_file__DOT__aw = __Vtask_tb_register_file__DOT__write_reg__3__addr;
    vlSelfRef.tb_register_file__DOT__wrdata = __Vtask_tb_register_file__DOT__write_reg__3__data;
    vlSelfRef.tb_register_file__DOT__wren = 1U;
    co_await vlSelfRef.__VtrigSched_h95e05454__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_register_file.clk)", 
                                                         "testbench/tb_register_file.v", 
                                                         63);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x3e8ULL, 
                                         nullptr, "testbench/tb_register_file.v", 
                                         63);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_register_file__DOT__wren = 0U;
    vlSelfRef.tb_register_file__DOT__aa = 0U;
    vlSelfRef.tb_register_file__DOT__ab = 0U;
    co_await vlSelfRef.__VdlySched.delay(0x3e8ULL, 
                                         nullptr, "testbench/tb_register_file.v", 
                                         88);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_register_file__DOT__check__4__what[0U] 
        = Vtb_register_file__ConstPool__CONST_h69a8e9c2_0[0U];
    __Vtask_tb_register_file__DOT__check__4__what[1U] 
        = Vtb_register_file__ConstPool__CONST_h69a8e9c2_0[1U];
    __Vtask_tb_register_file__DOT__check__4__what[2U] 
        = Vtb_register_file__ConstPool__CONST_h69a8e9c2_0[2U];
    __Vtask_tb_register_file__DOT__check__4__what[3U] 
        = Vtb_register_file__ConstPool__CONST_h69a8e9c2_0[3U];
    __Vtask_tb_register_file__DOT__check__4__what[4U] 
        = Vtb_register_file__ConstPool__CONST_h69a8e9c2_0[4U];
    __Vtask_tb_register_file__DOT__check__4__what[5U] 
        = Vtb_register_file__ConstPool__CONST_h69a8e9c2_0[5U];
    __Vtask_tb_register_file__DOT__check__4__what[6U] 
        = Vtb_register_file__ConstPool__CONST_h69a8e9c2_0[6U];
    __Vtask_tb_register_file__DOT__check__4__what[7U] 
        = Vtb_register_file__ConstPool__CONST_h69a8e9c2_0[7U];
    __Vtask_tb_register_file__DOT__check__4__what[8U] 
        = Vtb_register_file__ConstPool__CONST_h69a8e9c2_0[8U];
    __Vtask_tb_register_file__DOT__check__4__what[9U] 
        = Vtb_register_file__ConstPool__CONST_h69a8e9c2_0[9U];
    __Vtask_tb_register_file__DOT__check__4__expected = 0U;
    __Vtask_tb_register_file__DOT__check__4__got = vlSelfRef.tb_register_file__DOT__a;
    if (VL_UNLIKELY((__Vtask_tb_register_file__DOT__check__4__got 
                     != __Vtask_tb_register_file__DOT__check__4__expected))) {
        VL_WRITEF_NX("FAIL: %0s -> got 0x%x, expected 0x%x (t=%0t)\n",0,
                     320,__Vtask_tb_register_file__DOT__check__4__what.data(),
                     32,__Vtask_tb_register_file__DOT__check__4__got,
                     32,__Vtask_tb_register_file__DOT__check__4__expected,
                     64,VL_TIME_UNITED_Q(1000),-9);
        vlSelfRef.tb_register_file__DOT__errors = ((IData)(1U) 
                                                   + vlSelfRef.tb_register_file__DOT__errors);
    }
    __Vtask_tb_register_file__DOT__check__5__what[0U] 
        = Vtb_register_file__ConstPool__CONST_h68f310d4_0[0U];
    __Vtask_tb_register_file__DOT__check__5__what[1U] 
        = Vtb_register_file__ConstPool__CONST_h68f310d4_0[1U];
    __Vtask_tb_register_file__DOT__check__5__what[2U] 
        = Vtb_register_file__ConstPool__CONST_h68f310d4_0[2U];
    __Vtask_tb_register_file__DOT__check__5__what[3U] 
        = Vtb_register_file__ConstPool__CONST_h68f310d4_0[3U];
    __Vtask_tb_register_file__DOT__check__5__what[4U] 
        = Vtb_register_file__ConstPool__CONST_h68f310d4_0[4U];
    __Vtask_tb_register_file__DOT__check__5__what[5U] 
        = Vtb_register_file__ConstPool__CONST_h68f310d4_0[5U];
    __Vtask_tb_register_file__DOT__check__5__what[6U] 
        = Vtb_register_file__ConstPool__CONST_h68f310d4_0[6U];
    __Vtask_tb_register_file__DOT__check__5__what[7U] 
        = Vtb_register_file__ConstPool__CONST_h68f310d4_0[7U];
    __Vtask_tb_register_file__DOT__check__5__what[8U] 
        = Vtb_register_file__ConstPool__CONST_h68f310d4_0[8U];
    __Vtask_tb_register_file__DOT__check__5__what[9U] 
        = Vtb_register_file__ConstPool__CONST_h68f310d4_0[9U];
    __Vtask_tb_register_file__DOT__check__5__expected = 0U;
    __Vtask_tb_register_file__DOT__check__5__got = vlSelfRef.tb_register_file__DOT__b;
    if (VL_UNLIKELY((__Vtask_tb_register_file__DOT__check__5__got 
                     != __Vtask_tb_register_file__DOT__check__5__expected))) {
        VL_WRITEF_NX("FAIL: %0s -> got 0x%x, expected 0x%x (t=%0t)\n",0,
                     320,__Vtask_tb_register_file__DOT__check__5__what.data(),
                     32,__Vtask_tb_register_file__DOT__check__5__got,
                     32,__Vtask_tb_register_file__DOT__check__5__expected,
                     64,VL_TIME_UNITED_Q(1000),-9);
        vlSelfRef.tb_register_file__DOT__errors = ((IData)(1U) 
                                                   + vlSelfRef.tb_register_file__DOT__errors);
    }
    vlSelfRef.tb_register_file__DOT__aw = 5U;
    vlSelfRef.tb_register_file__DOT__wrdata = 0xdeadbeefU;
    vlSelfRef.tb_register_file__DOT__wren = 0U;
    co_await vlSelfRef.__VtrigSched_h95e05454__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_register_file.clk)", 
                                                         "testbench/tb_register_file.v", 
                                                         94);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x3e8ULL, 
                                         nullptr, "testbench/tb_register_file.v", 
                                         94);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_register_file__DOT__aa = 5U;
    co_await vlSelfRef.__VdlySched.delay(0x3e8ULL, 
                                         nullptr, "testbench/tb_register_file.v", 
                                         95);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_register_file__DOT__check__6__what[0U] 
        = Vtb_register_file__ConstPool__CONST_h3beff88f_0[0U];
    __Vtask_tb_register_file__DOT__check__6__what[1U] 
        = Vtb_register_file__ConstPool__CONST_h3beff88f_0[1U];
    __Vtask_tb_register_file__DOT__check__6__what[2U] 
        = Vtb_register_file__ConstPool__CONST_h3beff88f_0[2U];
    __Vtask_tb_register_file__DOT__check__6__what[3U] 
        = Vtb_register_file__ConstPool__CONST_h3beff88f_0[3U];
    __Vtask_tb_register_file__DOT__check__6__what[4U] 
        = Vtb_register_file__ConstPool__CONST_h3beff88f_0[4U];
    __Vtask_tb_register_file__DOT__check__6__what[5U] 
        = Vtb_register_file__ConstPool__CONST_h3beff88f_0[5U];
    __Vtask_tb_register_file__DOT__check__6__what[6U] 
        = Vtb_register_file__ConstPool__CONST_h3beff88f_0[6U];
    __Vtask_tb_register_file__DOT__check__6__what[7U] 
        = Vtb_register_file__ConstPool__CONST_h3beff88f_0[7U];
    __Vtask_tb_register_file__DOT__check__6__what[8U] 
        = Vtb_register_file__ConstPool__CONST_h3beff88f_0[8U];
    __Vtask_tb_register_file__DOT__check__6__what[9U] 
        = Vtb_register_file__ConstPool__CONST_h3beff88f_0[9U];
    __Vtask_tb_register_file__DOT__check__6__expected = 0xa5a50005U;
    __Vtask_tb_register_file__DOT__check__6__got = vlSelfRef.tb_register_file__DOT__a;
    if (VL_UNLIKELY((__Vtask_tb_register_file__DOT__check__6__got 
                     != __Vtask_tb_register_file__DOT__check__6__expected))) {
        VL_WRITEF_NX("FAIL: %0s -> got 0x%x, expected 0x%x (t=%0t)\n",0,
                     320,__Vtask_tb_register_file__DOT__check__6__what.data(),
                     32,__Vtask_tb_register_file__DOT__check__6__got,
                     32,__Vtask_tb_register_file__DOT__check__6__expected,
                     64,VL_TIME_UNITED_Q(1000),-9);
        vlSelfRef.tb_register_file__DOT__errors = ((IData)(1U) 
                                                   + vlSelfRef.tb_register_file__DOT__errors);
    }
    co_await vlSelfRef.__VtrigSched_h95e05513__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge tb_register_file.clk)", 
                                                         "testbench/tb_register_file.v", 
                                                         99);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_register_file__DOT__aw = 7U;
    vlSelfRef.tb_register_file__DOT__wrdata = 0x12345678U;
    vlSelfRef.tb_register_file__DOT__wren = 1U;
    vlSelfRef.tb_register_file__DOT__aa = 7U;
    co_await vlSelfRef.__VdlySched.delay(0x3e8ULL, 
                                         nullptr, "testbench/tb_register_file.v", 
                                         101);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_register_file__DOT__check__7__what[0U] 
        = Vtb_register_file__ConstPool__CONST_hfeef17b2_0[0U];
    __Vtask_tb_register_file__DOT__check__7__what[1U] 
        = Vtb_register_file__ConstPool__CONST_hfeef17b2_0[1U];
    __Vtask_tb_register_file__DOT__check__7__what[2U] 
        = Vtb_register_file__ConstPool__CONST_hfeef17b2_0[2U];
    __Vtask_tb_register_file__DOT__check__7__what[3U] 
        = Vtb_register_file__ConstPool__CONST_hfeef17b2_0[3U];
    __Vtask_tb_register_file__DOT__check__7__what[4U] 
        = Vtb_register_file__ConstPool__CONST_hfeef17b2_0[4U];
    __Vtask_tb_register_file__DOT__check__7__what[5U] 
        = Vtb_register_file__ConstPool__CONST_hfeef17b2_0[5U];
    __Vtask_tb_register_file__DOT__check__7__what[6U] 
        = Vtb_register_file__ConstPool__CONST_hfeef17b2_0[6U];
    __Vtask_tb_register_file__DOT__check__7__what[7U] 
        = Vtb_register_file__ConstPool__CONST_hfeef17b2_0[7U];
    __Vtask_tb_register_file__DOT__check__7__what[8U] 
        = Vtb_register_file__ConstPool__CONST_hfeef17b2_0[8U];
    __Vtask_tb_register_file__DOT__check__7__what[9U] 
        = Vtb_register_file__ConstPool__CONST_hfeef17b2_0[9U];
    __Vtask_tb_register_file__DOT__check__7__expected = 0xa5a50007U;
    __Vtask_tb_register_file__DOT__check__7__got = vlSelfRef.tb_register_file__DOT__a;
    if (VL_UNLIKELY((__Vtask_tb_register_file__DOT__check__7__got 
                     != __Vtask_tb_register_file__DOT__check__7__expected))) {
        VL_WRITEF_NX("FAIL: %0s -> got 0x%x, expected 0x%x (t=%0t)\n",0,
                     320,__Vtask_tb_register_file__DOT__check__7__what.data(),
                     32,__Vtask_tb_register_file__DOT__check__7__got,
                     32,__Vtask_tb_register_file__DOT__check__7__expected,
                     64,VL_TIME_UNITED_Q(1000),-9);
        vlSelfRef.tb_register_file__DOT__errors = ((IData)(1U) 
                                                   + vlSelfRef.tb_register_file__DOT__errors);
    }
    co_await vlSelfRef.__VtrigSched_h95e05454__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_register_file.clk)", 
                                                         "testbench/tb_register_file.v", 
                                                         103);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x3e8ULL, 
                                         nullptr, "testbench/tb_register_file.v", 
                                         103);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_register_file__DOT__wren = 0U;
    __Vtask_tb_register_file__DOT__check__8__what[0U] 
        = Vtb_register_file__ConstPool__CONST_h1c7d6741_0[0U];
    __Vtask_tb_register_file__DOT__check__8__what[1U] 
        = Vtb_register_file__ConstPool__CONST_h1c7d6741_0[1U];
    __Vtask_tb_register_file__DOT__check__8__what[2U] 
        = Vtb_register_file__ConstPool__CONST_h1c7d6741_0[2U];
    __Vtask_tb_register_file__DOT__check__8__what[3U] 
        = Vtb_register_file__ConstPool__CONST_h1c7d6741_0[3U];
    __Vtask_tb_register_file__DOT__check__8__what[4U] 
        = Vtb_register_file__ConstPool__CONST_h1c7d6741_0[4U];
    __Vtask_tb_register_file__DOT__check__8__what[5U] 
        = Vtb_register_file__ConstPool__CONST_h1c7d6741_0[5U];
    __Vtask_tb_register_file__DOT__check__8__what[6U] 
        = Vtb_register_file__ConstPool__CONST_h1c7d6741_0[6U];
    __Vtask_tb_register_file__DOT__check__8__what[7U] 
        = Vtb_register_file__ConstPool__CONST_h1c7d6741_0[7U];
    __Vtask_tb_register_file__DOT__check__8__what[8U] 
        = Vtb_register_file__ConstPool__CONST_h1c7d6741_0[8U];
    __Vtask_tb_register_file__DOT__check__8__what[9U] 
        = Vtb_register_file__ConstPool__CONST_h1c7d6741_0[9U];
    __Vtask_tb_register_file__DOT__check__8__expected = 0x12345678U;
    __Vtask_tb_register_file__DOT__check__8__got = vlSelfRef.tb_register_file__DOT__a;
    if (VL_UNLIKELY((__Vtask_tb_register_file__DOT__check__8__got 
                     != __Vtask_tb_register_file__DOT__check__8__expected))) {
        VL_WRITEF_NX("FAIL: %0s -> got 0x%x, expected 0x%x (t=%0t)\n",0,
                     320,__Vtask_tb_register_file__DOT__check__8__what.data(),
                     32,__Vtask_tb_register_file__DOT__check__8__got,
                     32,__Vtask_tb_register_file__DOT__check__8__expected,
                     64,VL_TIME_UNITED_Q(1000),-9);
        vlSelfRef.tb_register_file__DOT__errors = ((IData)(1U) 
                                                   + vlSelfRef.tb_register_file__DOT__errors);
    }
    co_await vlSelfRef.__VtrigSched_h95e05513__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge tb_register_file.clk)", 
                                                         "testbench/tb_register_file.v", 
                                                         108);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_register_file__DOT__aa = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x3e8ULL, 
                                         nullptr, "testbench/tb_register_file.v", 
                                         109);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_register_file__DOT__check__9__what[0U] 
        = Vtb_register_file__ConstPool__CONST_hee195c17_0[0U];
    __Vtask_tb_register_file__DOT__check__9__what[1U] 
        = Vtb_register_file__ConstPool__CONST_hee195c17_0[1U];
    __Vtask_tb_register_file__DOT__check__9__what[2U] 
        = Vtb_register_file__ConstPool__CONST_hee195c17_0[2U];
    __Vtask_tb_register_file__DOT__check__9__what[3U] 
        = Vtb_register_file__ConstPool__CONST_hee195c17_0[3U];
    __Vtask_tb_register_file__DOT__check__9__what[4U] 
        = Vtb_register_file__ConstPool__CONST_hee195c17_0[4U];
    __Vtask_tb_register_file__DOT__check__9__what[5U] 
        = Vtb_register_file__ConstPool__CONST_hee195c17_0[5U];
    __Vtask_tb_register_file__DOT__check__9__what[6U] 
        = Vtb_register_file__ConstPool__CONST_hee195c17_0[6U];
    __Vtask_tb_register_file__DOT__check__9__what[7U] 
        = Vtb_register_file__ConstPool__CONST_hee195c17_0[7U];
    __Vtask_tb_register_file__DOT__check__9__what[8U] 
        = Vtb_register_file__ConstPool__CONST_hee195c17_0[8U];
    __Vtask_tb_register_file__DOT__check__9__what[9U] 
        = Vtb_register_file__ConstPool__CONST_hee195c17_0[9U];
    __Vtask_tb_register_file__DOT__check__9__expected = 0xa5a50001U;
    __Vtask_tb_register_file__DOT__check__9__got = vlSelfRef.tb_register_file__DOT__a;
    if (VL_UNLIKELY((__Vtask_tb_register_file__DOT__check__9__got 
                     != __Vtask_tb_register_file__DOT__check__9__expected))) {
        VL_WRITEF_NX("FAIL: %0s -> got 0x%x, expected 0x%x (t=%0t)\n",0,
                     320,__Vtask_tb_register_file__DOT__check__9__what.data(),
                     32,__Vtask_tb_register_file__DOT__check__9__got,
                     32,__Vtask_tb_register_file__DOT__check__9__expected,
                     64,VL_TIME_UNITED_Q(1000),-9);
        vlSelfRef.tb_register_file__DOT__errors = ((IData)(1U) 
                                                   + vlSelfRef.tb_register_file__DOT__errors);
    }
    vlSelfRef.tb_register_file__DOT__aa = 2U;
    co_await vlSelfRef.__VdlySched.delay(0x3e8ULL, 
                                         nullptr, "testbench/tb_register_file.v", 
                                         110);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_register_file__DOT__check__10__what[0U] 
        = Vtb_register_file__ConstPool__CONST_h4637a7c1_0[0U];
    __Vtask_tb_register_file__DOT__check__10__what[1U] 
        = Vtb_register_file__ConstPool__CONST_h4637a7c1_0[1U];
    __Vtask_tb_register_file__DOT__check__10__what[2U] 
        = Vtb_register_file__ConstPool__CONST_h4637a7c1_0[2U];
    __Vtask_tb_register_file__DOT__check__10__what[3U] 
        = Vtb_register_file__ConstPool__CONST_h4637a7c1_0[3U];
    __Vtask_tb_register_file__DOT__check__10__what[4U] 
        = Vtb_register_file__ConstPool__CONST_h4637a7c1_0[4U];
    __Vtask_tb_register_file__DOT__check__10__what[5U] 
        = Vtb_register_file__ConstPool__CONST_h4637a7c1_0[5U];
    __Vtask_tb_register_file__DOT__check__10__what[6U] 
        = Vtb_register_file__ConstPool__CONST_h4637a7c1_0[6U];
    __Vtask_tb_register_file__DOT__check__10__what[7U] 
        = Vtb_register_file__ConstPool__CONST_h4637a7c1_0[7U];
    __Vtask_tb_register_file__DOT__check__10__what[8U] 
        = Vtb_register_file__ConstPool__CONST_h4637a7c1_0[8U];
    __Vtask_tb_register_file__DOT__check__10__what[9U] 
        = Vtb_register_file__ConstPool__CONST_h4637a7c1_0[9U];
    __Vtask_tb_register_file__DOT__check__10__expected = 0xa5a50002U;
    __Vtask_tb_register_file__DOT__check__10__got = vlSelfRef.tb_register_file__DOT__a;
    if (VL_UNLIKELY((__Vtask_tb_register_file__DOT__check__10__got 
                     != __Vtask_tb_register_file__DOT__check__10__expected))) {
        VL_WRITEF_NX("FAIL: %0s -> got 0x%x, expected 0x%x (t=%0t)\n",0,
                     320,__Vtask_tb_register_file__DOT__check__10__what.data(),
                     32,__Vtask_tb_register_file__DOT__check__10__got,
                     32,__Vtask_tb_register_file__DOT__check__10__expected,
                     64,VL_TIME_UNITED_Q(1000),-9);
        vlSelfRef.tb_register_file__DOT__errors = ((IData)(1U) 
                                                   + vlSelfRef.tb_register_file__DOT__errors);
    }
    if ((0U == vlSelfRef.tb_register_file__DOT__errors)) {
        VL_WRITEF_NX("tb_register_file: ALL TESTS PASSED\n",0);
    } else {
        VL_WRITEF_NX("tb_register_file: %0d TEST(S) FAILED\n",0,
                     32,vlSelfRef.tb_register_file__DOT__errors);
    }
    VL_FINISH_MT("testbench/tb_register_file.v", 115, "");
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_register_file___024root___dump_triggers__act(Vtb_register_file___024root* vlSelf);
#endif  // VL_DEBUG

void Vtb_register_file___024root___eval_triggers__act(Vtb_register_file___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_register_file__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_register_file___024root___eval_triggers__act\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VactTriggered.set(0U, ((IData)(vlSelfRef.tb_register_file__DOT__clk) 
                                       & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__tb_register_file__DOT__clk__0))));
    vlSelfRef.__VactTriggered.set(1U, ((~ (IData)(vlSelfRef.tb_register_file__DOT__clk)) 
                                       & (IData)(vlSelfRef.__Vtrigprevexpr___TOP__tb_register_file__DOT__clk__0)));
    vlSelfRef.__VactTriggered.set(2U, vlSelfRef.__VdlySched.awaitingCurrentTime());
    vlSelfRef.__Vtrigprevexpr___TOP__tb_register_file__DOT__clk__0 
        = vlSelfRef.tb_register_file__DOT__clk;
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vtb_register_file___024root___dump_triggers__act(vlSelf);
    }
#endif
}
