// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_cpu.h for the primary calling header

#include "Vtb_cpu__pch.h"
#include "Vtb_cpu__Syms.h"
#include "Vtb_cpu___024root.h"

void Vtb_cpu___024root____Vdpiexp_tb_cpu__DOT__dut__DOT__cpu_get_pc_TOP(Vtb_cpu__Syms* __restrict vlSymsp, IData/*31:0*/ &cpu_get_pc__Vfuncrtn) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_cpu___024root____Vdpiexp_tb_cpu__DOT__dut__DOT__cpu_get_pc_TOP\n"); );
    // Init
    // Body
    cpu_get_pc__Vfuncrtn = vlSymsp->TOP.tb_cpu__DOT__dut__DOT__prev_pc_r;
}

void Vtb_cpu___024root____Vdpiexp_tb_cpu__DOT__dut__DOT__cpu_get_gpr_TOP(Vtb_cpu__Syms* __restrict vlSymsp, IData/*31:0*/ idx, IData/*31:0*/ &cpu_get_gpr__Vfuncrtn) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_cpu___024root____Vdpiexp_tb_cpu__DOT__dut__DOT__cpu_get_gpr_TOP\n"); );
    // Init
    // Body
    cpu_get_gpr__Vfuncrtn = vlSymsp->TOP.tb_cpu__DOT__dut__DOT__rf_inst__DOT__reg_array_r
        [(0x1fU & idx)];
}

VlCoroutine Vtb_cpu___024root____Vdpiexp_tb_cpu__DOT__dut__DOT__cpu_set_gpr_TOP____Vfork_1__2(Vtb_cpu___024root* vlSelf, IData/*31:0*/ __Vintraval_he40d3f1f__0, CData/*4:0*/ __Vintraidx_h58ee0f31__0);

void Vtb_cpu___024root____Vdpiexp_tb_cpu__DOT__dut__DOT__cpu_set_gpr_TOP(Vtb_cpu__Syms* __restrict vlSymsp, IData/*31:0*/ idx, IData/*31:0*/ val) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_cpu___024root____Vdpiexp_tb_cpu__DOT__dut__DOT__cpu_set_gpr_TOP\n"); );
    // Init
    // Body
    vlSymsp->TOP.__Vdpi_export_trigger = 1U;
    if (((0U < idx) & (0x20U > idx))) {
        vlSymsp->TOP.__VnbaEventTrigger = 1U;
        CData/*4:0*/ __Vintraidx_h58ee0f31__0;
        __Vintraidx_h58ee0f31__0 = 0;
        IData/*31:0*/ __Vintraval_he40d3f1f__0;
        __Vintraval_he40d3f1f__0 = 0;
        __Vintraidx_h58ee0f31__0 = (0x1fU & idx);
        __Vintraval_he40d3f1f__0 = val;
        Vtb_cpu___024root____Vdpiexp_tb_cpu__DOT__dut__DOT__cpu_set_gpr_TOP____Vfork_1__2((&vlSymsp->TOP), __Vintraval_he40d3f1f__0, (IData)(__Vintraidx_h58ee0f31__0));
        vlSymsp->TOP.__Vm_traceActivity[1U] = 1U;
    }
}

VL_INLINE_OPT VlCoroutine Vtb_cpu___024root___eval_initial__TOP__Vtiming__0(Vtb_cpu___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_cpu__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_cpu___024root___eval_initial__TOP__Vtiming__0\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Init
    IData/*31:0*/ tb_cpu__DOT____Vrepeat1;
    tb_cpu__DOT____Vrepeat1 = 0;
    IData/*31:0*/ __Vtask_tb_cpu__DOT__check_reg__0__idx;
    __Vtask_tb_cpu__DOT__check_reg__0__idx = 0;
    IData/*31:0*/ __Vtask_tb_cpu__DOT__check_reg__0__expected;
    __Vtask_tb_cpu__DOT__check_reg__0__expected = 0;
    IData/*31:0*/ __Vtask_tb_cpu__DOT__check_reg__1__idx;
    __Vtask_tb_cpu__DOT__check_reg__1__idx = 0;
    IData/*31:0*/ __Vtask_tb_cpu__DOT__check_reg__1__expected;
    __Vtask_tb_cpu__DOT__check_reg__1__expected = 0;
    IData/*31:0*/ __Vtask_tb_cpu__DOT__check_reg__2__idx;
    __Vtask_tb_cpu__DOT__check_reg__2__idx = 0;
    IData/*31:0*/ __Vtask_tb_cpu__DOT__check_reg__2__expected;
    __Vtask_tb_cpu__DOT__check_reg__2__expected = 0;
    IData/*31:0*/ __Vtask_tb_cpu__DOT__check_reg__3__idx;
    __Vtask_tb_cpu__DOT__check_reg__3__idx = 0;
    IData/*31:0*/ __Vtask_tb_cpu__DOT__check_reg__3__expected;
    __Vtask_tb_cpu__DOT__check_reg__3__expected = 0;
    IData/*31:0*/ __Vtask_tb_cpu__DOT__check_reg__4__idx;
    __Vtask_tb_cpu__DOT__check_reg__4__idx = 0;
    IData/*31:0*/ __Vtask_tb_cpu__DOT__check_reg__4__expected;
    __Vtask_tb_cpu__DOT__check_reg__4__expected = 0;
    IData/*31:0*/ __Vtask_tb_cpu__DOT__check_reg__5__idx;
    __Vtask_tb_cpu__DOT__check_reg__5__idx = 0;
    IData/*31:0*/ __Vtask_tb_cpu__DOT__check_reg__5__expected;
    __Vtask_tb_cpu__DOT__check_reg__5__expected = 0;
    IData/*31:0*/ __Vtask_tb_cpu__DOT__check_reg__6__idx;
    __Vtask_tb_cpu__DOT__check_reg__6__idx = 0;
    IData/*31:0*/ __Vtask_tb_cpu__DOT__check_reg__6__expected;
    __Vtask_tb_cpu__DOT__check_reg__6__expected = 0;
    IData/*31:0*/ __Vtask_tb_cpu__DOT__check_reg__7__idx;
    __Vtask_tb_cpu__DOT__check_reg__7__idx = 0;
    IData/*31:0*/ __Vtask_tb_cpu__DOT__check_reg__7__expected;
    __Vtask_tb_cpu__DOT__check_reg__7__expected = 0;
    IData/*31:0*/ __Vtask_tb_cpu__DOT__check_reg__8__idx;
    __Vtask_tb_cpu__DOT__check_reg__8__idx = 0;
    IData/*31:0*/ __Vtask_tb_cpu__DOT__check_reg__8__expected;
    __Vtask_tb_cpu__DOT__check_reg__8__expected = 0;
    IData/*31:0*/ __Vtask_tb_cpu__DOT__check_reg__9__idx;
    __Vtask_tb_cpu__DOT__check_reg__9__idx = 0;
    IData/*31:0*/ __Vtask_tb_cpu__DOT__check_reg__9__expected;
    __Vtask_tb_cpu__DOT__check_reg__9__expected = 0;
    IData/*31:0*/ __Vtask_tb_cpu__DOT__check_reg__10__idx;
    __Vtask_tb_cpu__DOT__check_reg__10__idx = 0;
    IData/*31:0*/ __Vtask_tb_cpu__DOT__check_reg__10__expected;
    __Vtask_tb_cpu__DOT__check_reg__10__expected = 0;
    IData/*31:0*/ __Vtask_tb_cpu__DOT__check_reg__11__idx;
    __Vtask_tb_cpu__DOT__check_reg__11__idx = 0;
    IData/*31:0*/ __Vtask_tb_cpu__DOT__check_reg__11__expected;
    __Vtask_tb_cpu__DOT__check_reg__11__expected = 0;
    IData/*31:0*/ __Vtask_tb_cpu__DOT__check_reg__12__idx;
    __Vtask_tb_cpu__DOT__check_reg__12__idx = 0;
    IData/*31:0*/ __Vtask_tb_cpu__DOT__check_reg__12__expected;
    __Vtask_tb_cpu__DOT__check_reg__12__expected = 0;
    IData/*31:0*/ __Vtask_tb_cpu__DOT__check_reg__13__idx;
    __Vtask_tb_cpu__DOT__check_reg__13__idx = 0;
    IData/*31:0*/ __Vtask_tb_cpu__DOT__check_reg__13__expected;
    __Vtask_tb_cpu__DOT__check_reg__13__expected = 0;
    IData/*31:0*/ __Vtask_tb_cpu__DOT__check_reg__14__idx;
    __Vtask_tb_cpu__DOT__check_reg__14__idx = 0;
    IData/*31:0*/ __Vtask_tb_cpu__DOT__check_reg__14__expected;
    __Vtask_tb_cpu__DOT__check_reg__14__expected = 0;
    IData/*31:0*/ __Vtask_tb_cpu__DOT__check_reg__15__idx;
    __Vtask_tb_cpu__DOT__check_reg__15__idx = 0;
    IData/*31:0*/ __Vtask_tb_cpu__DOT__check_reg__15__expected;
    __Vtask_tb_cpu__DOT__check_reg__15__expected = 0;
    IData/*31:0*/ __Vtask_tb_cpu__DOT__check_reg__16__idx;
    __Vtask_tb_cpu__DOT__check_reg__16__idx = 0;
    IData/*31:0*/ __Vtask_tb_cpu__DOT__check_reg__16__expected;
    __Vtask_tb_cpu__DOT__check_reg__16__expected = 0;
    IData/*31:0*/ __Vtask_tb_cpu__DOT__check_reg__17__idx;
    __Vtask_tb_cpu__DOT__check_reg__17__idx = 0;
    IData/*31:0*/ __Vtask_tb_cpu__DOT__check_reg__17__expected;
    __Vtask_tb_cpu__DOT__check_reg__17__expected = 0;
    IData/*31:0*/ __Vtask_tb_cpu__DOT__check_reg__18__idx;
    __Vtask_tb_cpu__DOT__check_reg__18__idx = 0;
    IData/*31:0*/ __Vtask_tb_cpu__DOT__check_reg__18__expected;
    __Vtask_tb_cpu__DOT__check_reg__18__expected = 0;
    IData/*31:0*/ __Vtask_tb_cpu__DOT__check_reg__19__idx;
    __Vtask_tb_cpu__DOT__check_reg__19__idx = 0;
    IData/*31:0*/ __Vtask_tb_cpu__DOT__check_reg__19__expected;
    __Vtask_tb_cpu__DOT__check_reg__19__expected = 0;
    IData/*31:0*/ __Vtask_tb_cpu__DOT__check_reg__20__idx;
    __Vtask_tb_cpu__DOT__check_reg__20__idx = 0;
    IData/*31:0*/ __Vtask_tb_cpu__DOT__check_reg__20__expected;
    __Vtask_tb_cpu__DOT__check_reg__20__expected = 0;
    IData/*31:0*/ __Vtask_tb_cpu__DOT__check_reg__21__idx;
    __Vtask_tb_cpu__DOT__check_reg__21__idx = 0;
    IData/*31:0*/ __Vtask_tb_cpu__DOT__check_reg__21__expected;
    __Vtask_tb_cpu__DOT__check_reg__21__expected = 0;
    IData/*31:0*/ __Vtask_tb_cpu__DOT__check_reg__22__idx;
    __Vtask_tb_cpu__DOT__check_reg__22__idx = 0;
    IData/*31:0*/ __Vtask_tb_cpu__DOT__check_reg__22__expected;
    __Vtask_tb_cpu__DOT__check_reg__22__expected = 0;
    IData/*31:0*/ __Vtask_tb_cpu__DOT__check_reg__23__idx;
    __Vtask_tb_cpu__DOT__check_reg__23__idx = 0;
    IData/*31:0*/ __Vtask_tb_cpu__DOT__check_reg__23__expected;
    __Vtask_tb_cpu__DOT__check_reg__23__expected = 0;
    IData/*31:0*/ __Vtask_tb_cpu__DOT__check_reg__24__idx;
    __Vtask_tb_cpu__DOT__check_reg__24__idx = 0;
    IData/*31:0*/ __Vtask_tb_cpu__DOT__check_reg__24__expected;
    __Vtask_tb_cpu__DOT__check_reg__24__expected = 0;
    IData/*31:0*/ __Vtask_tb_cpu__DOT__check_reg__25__idx;
    __Vtask_tb_cpu__DOT__check_reg__25__idx = 0;
    IData/*31:0*/ __Vtask_tb_cpu__DOT__check_reg__25__expected;
    __Vtask_tb_cpu__DOT__check_reg__25__expected = 0;
    IData/*31:0*/ __Vtask_tb_cpu__DOT__check_reg__26__idx;
    __Vtask_tb_cpu__DOT__check_reg__26__idx = 0;
    IData/*31:0*/ __Vtask_tb_cpu__DOT__check_reg__26__expected;
    __Vtask_tb_cpu__DOT__check_reg__26__expected = 0;
    IData/*31:0*/ __Vtask_tb_cpu__DOT__check_reg__27__idx;
    __Vtask_tb_cpu__DOT__check_reg__27__idx = 0;
    IData/*31:0*/ __Vtask_tb_cpu__DOT__check_reg__27__expected;
    __Vtask_tb_cpu__DOT__check_reg__27__expected = 0;
    IData/*31:0*/ __Vtask_tb_cpu__DOT__check_reg__28__idx;
    __Vtask_tb_cpu__DOT__check_reg__28__idx = 0;
    IData/*31:0*/ __Vtask_tb_cpu__DOT__check_reg__28__expected;
    __Vtask_tb_cpu__DOT__check_reg__28__expected = 0;
    IData/*31:0*/ __Vtask_tb_cpu__DOT__check_reg__29__idx;
    __Vtask_tb_cpu__DOT__check_reg__29__idx = 0;
    IData/*31:0*/ __Vtask_tb_cpu__DOT__check_reg__29__expected;
    __Vtask_tb_cpu__DOT__check_reg__29__expected = 0;
    IData/*31:0*/ __Vtask_tb_cpu__DOT__check_mem__30__address;
    __Vtask_tb_cpu__DOT__check_mem__30__address = 0;
    IData/*31:0*/ __Vtask_tb_cpu__DOT__check_mem__30__expected;
    __Vtask_tb_cpu__DOT__check_mem__30__expected = 0;
    IData/*31:0*/ __Vtask_tb_cpu__DOT__check_mem__31__address;
    __Vtask_tb_cpu__DOT__check_mem__31__address = 0;
    IData/*31:0*/ __Vtask_tb_cpu__DOT__check_mem__31__expected;
    __Vtask_tb_cpu__DOT__check_mem__31__expected = 0;
    VlWide<4>/*127:0*/ __Vtemp_1;
    // Body
    __Vtemp_1[0U] = 0x2e766364U;
    __Vtemp_1[1U] = 0x5f637075U;
    __Vtemp_1[2U] = 0x702f7462U;
    __Vtemp_1[3U] = 0x64756dU;
    vlSymsp->_vm_contextp__->dumpfile(VL_CVT_PACK_STR_NW(4, __Vtemp_1));
    vlSymsp->_traceDumpOpen();
    vlSelfRef.tb_cpu__DOT__errors = 0U;
    vlSelfRef.tb_cpu__DOT__i = 0U;
    while (VL_GTS_III(32, 0x800U, vlSelfRef.tb_cpu__DOT__i)) {
        vlSelfRef.tb_cpu__DOT__mem[(0x7ffU & vlSelfRef.tb_cpu__DOT__i)] = 0U;
        vlSelfRef.tb_cpu__DOT__i = ((IData)(1U) + vlSelfRef.tb_cpu__DOT__i);
    }
    vlSelfRef.tb_cpu__DOT__mem[0U] = 0xc13U;
    vlSelfRef.tb_cpu__DOT__mem[1U] = 0xc93U;
    vlSelfRef.tb_cpu__DOT__mem[2U] = 0x123450b7U;
    vlSelfRef.tb_cpu__DOT__mem[3U] = 0x67808093U;
    vlSelfRef.tb_cpu__DOT__mem[4U] = 0xfff00113U;
    vlSelfRef.tb_cpu__DOT__mem[5U] = 0x500193U;
    vlSelfRef.tb_cpu__DOT__mem[6U] = 0x308233U;
    vlSelfRef.tb_cpu__DOT__mem[7U] = 0x401182b3U;
    vlSelfRef.tb_cpu__DOT__mem[8U] = 0x20f333U;
    vlSelfRef.tb_cpu__DOT__mem[9U] = 0x30e3b3U;
    vlSelfRef.tb_cpu__DOT__mem[0xaU] = 0x20c433U;
    vlSelfRef.tb_cpu__DOT__mem[0xbU] = 0x3194b3U;
    vlSelfRef.tb_cpu__DOT__mem[0xcU] = 0x315533U;
    vlSelfRef.tb_cpu__DOT__mem[0xdU] = 0x403155b3U;
    vlSelfRef.tb_cpu__DOT__mem[0xeU] = 0x312633U;
    vlSelfRef.tb_cpu__DOT__mem[0xfU] = 0x3136b3U;
    vlSelfRef.tb_cpu__DOT__mem[0x10U] = 0x12713U;
    vlSelfRef.tb_cpu__DOT__mem[0x11U] = 0x61b793U;
    vlSelfRef.tb_cpu__DOT__mem[0x12U] = 0xfff1c813U;
    vlSelfRef.tb_cpu__DOT__mem[0x13U] = 0xff0f893U;
    vlSelfRef.tb_cpu__DOT__mem[0x14U] = 0x419913U;
    vlSelfRef.tb_cpu__DOT__mem[0x15U] = 0x4042d993U;
    vlSelfRef.tb_cpu__DOT__mem[0x16U] = 0x42da13U;
    vlSelfRef.tb_cpu__DOT__mem[0x17U] = 0x80001ab7U;
    vlSelfRef.tb_cpu__DOT__mem[0x18U] = 0x1aa023U;
    vlSelfRef.tb_cpu__DOT__mem[0x19U] = 0x5aa223U;
    vlSelfRef.tb_cpu__DOT__mem[0x1aU] = 0xaab03U;
    vlSelfRef.tb_cpu__DOT__mem[0x1bU] = 0x4aab83U;
    vlSelfRef.tb_cpu__DOT__mem[0x1cU] = 0x100013U;
    vlSelfRef.tb_cpu__DOT__mem[0x1dU] = 0x318463U;
    vlSelfRef.tb_cpu__DOT__mem[0x1eU] = 0x1c0c13U;
    vlSelfRef.tb_cpu__DOT__mem[0x1fU] = 0x319463U;
    vlSelfRef.tb_cpu__DOT__mem[0x20U] = 0x1c8c93U;
    vlSelfRef.tb_cpu__DOT__mem[0x21U] = 0x314463U;
    vlSelfRef.tb_cpu__DOT__mem[0x22U] = 0x2c0c13U;
    vlSelfRef.tb_cpu__DOT__mem[0x23U] = 0x316463U;
    vlSelfRef.tb_cpu__DOT__mem[0x24U] = 0x2c8c93U;
    vlSelfRef.tb_cpu__DOT__mem[0x25U] = 0x21d463U;
    vlSelfRef.tb_cpu__DOT__mem[0x26U] = 0x4c0c13U;
    vlSelfRef.tb_cpu__DOT__mem[0x27U] = 0x21f463U;
    vlSelfRef.tb_cpu__DOT__mem[0x28U] = 0x4c8c93U;
    vlSelfRef.tb_cpu__DOT__mem[0x29U] = 0xd13U;
    vlSelfRef.tb_cpu__DOT__mem[0x2aU] = 0x1d0d13U;
    vlSelfRef.tb_cpu__DOT__mem[0x2bU] = 0xfe3d4ee3U;
    vlSelfRef.tb_cpu__DOT__mem[0x2cU] = 0x800defU;
    vlSelfRef.tb_cpu__DOT__mem[0x2dU] = 0x8c0c13U;
    vlSelfRef.tb_cpu__DOT__mem[0x2eU] = 0x80000e37U;
    vlSelfRef.tb_cpu__DOT__mem[0x2fU] = 0xc9e0ee7U;
    vlSelfRef.tb_cpu__DOT__mem[0x30U] = 0x10c0c13U;
    vlSelfRef.tb_cpu__DOT__mem[0x31U] = 0x20c0c13U;
    vlSelfRef.tb_cpu__DOT__mem[0x32U] = 0x2a00f13U;
    vlSelfRef.tb_cpu__DOT__mem[0x33U] = 0x100073U;
    vlSelfRef.tb_cpu__DOT__rst_n = 0U;
    co_await vlSelfRef.__VtrigSched_h605b101f__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_cpu.clk)", 
                                                         "testbench/tb_cpu.v", 
                                                         145);
    co_await vlSelfRef.__VtrigSched_h605b101f__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_cpu.clk)", 
                                                         "testbench/tb_cpu.v", 
                                                         145);
    co_await vlSelfRef.__VtrigSched_h605b101f__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_cpu.clk)", 
                                                         "testbench/tb_cpu.v", 
                                                         145);
    co_await vlSelfRef.__VtrigSched_h605b0ee0__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge tb_cpu.clk)", 
                                                         "testbench/tb_cpu.v", 
                                                         146);
    vlSelfRef.tb_cpu__DOT__rst_n = 1U;
    tb_cpu__DOT____Vrepeat1 = 0x3e8U;
    while (VL_LTS_III(32, 0U, tb_cpu__DOT____Vrepeat1)) {
        co_await vlSelfRef.__VtrigSched_h605b101f__0.trigger(0U, 
                                                             nullptr, 
                                                             "@(posedge tb_cpu.clk)", 
                                                             "testbench/tb_cpu.v", 
                                                             150);
        tb_cpu__DOT____Vrepeat1 = (tb_cpu__DOT____Vrepeat1 
                                   - (IData)(1U));
    }
    vlSelfRef.tb_cpu__DOT__pc_at_end = vlSelfRef.tb_cpu__DOT__dut__DOT__pc_inst__DOT__pc_reg;
    co_await vlSelfRef.__VtrigSched_h605b101f__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_cpu.clk)", 
                                                         "testbench/tb_cpu.v", 
                                                         155);
    co_await vlSelfRef.__VtrigSched_h605b101f__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_cpu.clk)", 
                                                         "testbench/tb_cpu.v", 
                                                         155);
    co_await vlSelfRef.__VtrigSched_h605b101f__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_cpu.clk)", 
                                                         "testbench/tb_cpu.v", 
                                                         155);
    co_await vlSelfRef.__VtrigSched_h605b101f__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_cpu.clk)", 
                                                         "testbench/tb_cpu.v", 
                                                         155);
    co_await vlSelfRef.__VtrigSched_h605b101f__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_cpu.clk)", 
                                                         "testbench/tb_cpu.v", 
                                                         155);
    co_await vlSelfRef.__VtrigSched_h605b101f__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_cpu.clk)", 
                                                         "testbench/tb_cpu.v", 
                                                         155);
    co_await vlSelfRef.__VtrigSched_h605b101f__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_cpu.clk)", 
                                                         "testbench/tb_cpu.v", 
                                                         155);
    co_await vlSelfRef.__VtrigSched_h605b101f__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_cpu.clk)", 
                                                         "testbench/tb_cpu.v", 
                                                         155);
    co_await vlSelfRef.__VtrigSched_h605b101f__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_cpu.clk)", 
                                                         "testbench/tb_cpu.v", 
                                                         155);
    co_await vlSelfRef.__VtrigSched_h605b101f__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_cpu.clk)", 
                                                         "testbench/tb_cpu.v", 
                                                         155);
    co_await vlSelfRef.__VtrigSched_h605b101f__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_cpu.clk)", 
                                                         "testbench/tb_cpu.v", 
                                                         155);
    co_await vlSelfRef.__VtrigSched_h605b101f__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_cpu.clk)", 
                                                         "testbench/tb_cpu.v", 
                                                         155);
    co_await vlSelfRef.__VtrigSched_h605b101f__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_cpu.clk)", 
                                                         "testbench/tb_cpu.v", 
                                                         155);
    co_await vlSelfRef.__VtrigSched_h605b101f__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_cpu.clk)", 
                                                         "testbench/tb_cpu.v", 
                                                         155);
    co_await vlSelfRef.__VtrigSched_h605b101f__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_cpu.clk)", 
                                                         "testbench/tb_cpu.v", 
                                                         155);
    co_await vlSelfRef.__VtrigSched_h605b101f__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_cpu.clk)", 
                                                         "testbench/tb_cpu.v", 
                                                         155);
    co_await vlSelfRef.__VtrigSched_h605b101f__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_cpu.clk)", 
                                                         "testbench/tb_cpu.v", 
                                                         155);
    co_await vlSelfRef.__VtrigSched_h605b101f__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_cpu.clk)", 
                                                         "testbench/tb_cpu.v", 
                                                         155);
    co_await vlSelfRef.__VtrigSched_h605b101f__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_cpu.clk)", 
                                                         "testbench/tb_cpu.v", 
                                                         155);
    co_await vlSelfRef.__VtrigSched_h605b101f__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_cpu.clk)", 
                                                         "testbench/tb_cpu.v", 
                                                         155);
    if (VL_UNLIKELY((vlSelfRef.tb_cpu__DOT__dut__DOT__pc_inst__DOT__pc_reg 
                     != vlSelfRef.tb_cpu__DOT__pc_at_end))) {
        vlSelfRef.tb_cpu__DOT__errors = ((IData)(1U) 
                                         + vlSelfRef.tb_cpu__DOT__errors);
        VL_WRITEF_NX("FAIL: PC still moving after ebreak (0x%x -> 0x%x)\n",0,
                     32,vlSelfRef.tb_cpu__DOT__pc_at_end,
                     32,vlSelfRef.tb_cpu__DOT__dut__DOT__pc_inst__DOT__pc_reg);
    }
    if (VL_UNLIKELY((0x800000d0U != vlSelfRef.tb_cpu__DOT__pc_at_end))) {
        vlSelfRef.tb_cpu__DOT__errors = ((IData)(1U) 
                                         + vlSelfRef.tb_cpu__DOT__errors);
        VL_WRITEF_NX("FAIL: CPU stopped with PC = 0x%x, expected 0x800000D0 (ebreak + 4)\n",0,
                     32,vlSelfRef.tb_cpu__DOT__pc_at_end);
    }
    __Vtask_tb_cpu__DOT__check_reg__0__expected = 0x12345678U;
    __Vtask_tb_cpu__DOT__check_reg__0__idx = 1U;
    if (VL_UNLIKELY((vlSelfRef.tb_cpu__DOT__dut__DOT__rf_inst__DOT__reg_array_r
                     [(0x1fU & __Vtask_tb_cpu__DOT__check_reg__0__idx)] 
                     != __Vtask_tb_cpu__DOT__check_reg__0__expected))) {
        vlSelfRef.tb_cpu__DOT__errors = ((IData)(1U) 
                                         + vlSelfRef.tb_cpu__DOT__errors);
        VL_WRITEF_NX("FAIL: x%0d = 0x%x, expected 0x%x\n",0,
                     32,__Vtask_tb_cpu__DOT__check_reg__0__idx,
                     32,vlSelfRef.tb_cpu__DOT__dut__DOT__rf_inst__DOT__reg_array_r
                     [(0x1fU & __Vtask_tb_cpu__DOT__check_reg__0__idx)],
                     32,__Vtask_tb_cpu__DOT__check_reg__0__expected);
    }
    __Vtask_tb_cpu__DOT__check_reg__1__expected = 0xffffffffU;
    __Vtask_tb_cpu__DOT__check_reg__1__idx = 2U;
    if (VL_UNLIKELY((vlSelfRef.tb_cpu__DOT__dut__DOT__rf_inst__DOT__reg_array_r
                     [(0x1fU & __Vtask_tb_cpu__DOT__check_reg__1__idx)] 
                     != __Vtask_tb_cpu__DOT__check_reg__1__expected))) {
        vlSelfRef.tb_cpu__DOT__errors = ((IData)(1U) 
                                         + vlSelfRef.tb_cpu__DOT__errors);
        VL_WRITEF_NX("FAIL: x%0d = 0x%x, expected 0x%x\n",0,
                     32,__Vtask_tb_cpu__DOT__check_reg__1__idx,
                     32,vlSelfRef.tb_cpu__DOT__dut__DOT__rf_inst__DOT__reg_array_r
                     [(0x1fU & __Vtask_tb_cpu__DOT__check_reg__1__idx)],
                     32,__Vtask_tb_cpu__DOT__check_reg__1__expected);
    }
    __Vtask_tb_cpu__DOT__check_reg__2__expected = 5U;
    __Vtask_tb_cpu__DOT__check_reg__2__idx = 3U;
    if (VL_UNLIKELY((vlSelfRef.tb_cpu__DOT__dut__DOT__rf_inst__DOT__reg_array_r
                     [(0x1fU & __Vtask_tb_cpu__DOT__check_reg__2__idx)] 
                     != __Vtask_tb_cpu__DOT__check_reg__2__expected))) {
        vlSelfRef.tb_cpu__DOT__errors = ((IData)(1U) 
                                         + vlSelfRef.tb_cpu__DOT__errors);
        VL_WRITEF_NX("FAIL: x%0d = 0x%x, expected 0x%x\n",0,
                     32,__Vtask_tb_cpu__DOT__check_reg__2__idx,
                     32,vlSelfRef.tb_cpu__DOT__dut__DOT__rf_inst__DOT__reg_array_r
                     [(0x1fU & __Vtask_tb_cpu__DOT__check_reg__2__idx)],
                     32,__Vtask_tb_cpu__DOT__check_reg__2__expected);
    }
    __Vtask_tb_cpu__DOT__check_reg__3__expected = 0x1234567dU;
    __Vtask_tb_cpu__DOT__check_reg__3__idx = 4U;
    if (VL_UNLIKELY((vlSelfRef.tb_cpu__DOT__dut__DOT__rf_inst__DOT__reg_array_r
                     [(0x1fU & __Vtask_tb_cpu__DOT__check_reg__3__idx)] 
                     != __Vtask_tb_cpu__DOT__check_reg__3__expected))) {
        vlSelfRef.tb_cpu__DOT__errors = ((IData)(1U) 
                                         + vlSelfRef.tb_cpu__DOT__errors);
        VL_WRITEF_NX("FAIL: x%0d = 0x%x, expected 0x%x\n",0,
                     32,__Vtask_tb_cpu__DOT__check_reg__3__idx,
                     32,vlSelfRef.tb_cpu__DOT__dut__DOT__rf_inst__DOT__reg_array_r
                     [(0x1fU & __Vtask_tb_cpu__DOT__check_reg__3__idx)],
                     32,__Vtask_tb_cpu__DOT__check_reg__3__expected);
    }
    __Vtask_tb_cpu__DOT__check_reg__4__expected = 0xedcba98dU;
    __Vtask_tb_cpu__DOT__check_reg__4__idx = 5U;
    if (VL_UNLIKELY((vlSelfRef.tb_cpu__DOT__dut__DOT__rf_inst__DOT__reg_array_r
                     [(0x1fU & __Vtask_tb_cpu__DOT__check_reg__4__idx)] 
                     != __Vtask_tb_cpu__DOT__check_reg__4__expected))) {
        vlSelfRef.tb_cpu__DOT__errors = ((IData)(1U) 
                                         + vlSelfRef.tb_cpu__DOT__errors);
        VL_WRITEF_NX("FAIL: x%0d = 0x%x, expected 0x%x\n",0,
                     32,__Vtask_tb_cpu__DOT__check_reg__4__idx,
                     32,vlSelfRef.tb_cpu__DOT__dut__DOT__rf_inst__DOT__reg_array_r
                     [(0x1fU & __Vtask_tb_cpu__DOT__check_reg__4__idx)],
                     32,__Vtask_tb_cpu__DOT__check_reg__4__expected);
    }
    __Vtask_tb_cpu__DOT__check_reg__5__expected = 0x12345678U;
    __Vtask_tb_cpu__DOT__check_reg__5__idx = 6U;
    if (VL_UNLIKELY((vlSelfRef.tb_cpu__DOT__dut__DOT__rf_inst__DOT__reg_array_r
                     [(0x1fU & __Vtask_tb_cpu__DOT__check_reg__5__idx)] 
                     != __Vtask_tb_cpu__DOT__check_reg__5__expected))) {
        vlSelfRef.tb_cpu__DOT__errors = ((IData)(1U) 
                                         + vlSelfRef.tb_cpu__DOT__errors);
        VL_WRITEF_NX("FAIL: x%0d = 0x%x, expected 0x%x\n",0,
                     32,__Vtask_tb_cpu__DOT__check_reg__5__idx,
                     32,vlSelfRef.tb_cpu__DOT__dut__DOT__rf_inst__DOT__reg_array_r
                     [(0x1fU & __Vtask_tb_cpu__DOT__check_reg__5__idx)],
                     32,__Vtask_tb_cpu__DOT__check_reg__5__expected);
    }
    __Vtask_tb_cpu__DOT__check_reg__6__expected = 0x1234567dU;
    __Vtask_tb_cpu__DOT__check_reg__6__idx = 7U;
    if (VL_UNLIKELY((vlSelfRef.tb_cpu__DOT__dut__DOT__rf_inst__DOT__reg_array_r
                     [(0x1fU & __Vtask_tb_cpu__DOT__check_reg__6__idx)] 
                     != __Vtask_tb_cpu__DOT__check_reg__6__expected))) {
        vlSelfRef.tb_cpu__DOT__errors = ((IData)(1U) 
                                         + vlSelfRef.tb_cpu__DOT__errors);
        VL_WRITEF_NX("FAIL: x%0d = 0x%x, expected 0x%x\n",0,
                     32,__Vtask_tb_cpu__DOT__check_reg__6__idx,
                     32,vlSelfRef.tb_cpu__DOT__dut__DOT__rf_inst__DOT__reg_array_r
                     [(0x1fU & __Vtask_tb_cpu__DOT__check_reg__6__idx)],
                     32,__Vtask_tb_cpu__DOT__check_reg__6__expected);
    }
    __Vtask_tb_cpu__DOT__check_reg__7__expected = 0xedcba987U;
    __Vtask_tb_cpu__DOT__check_reg__7__idx = 8U;
    if (VL_UNLIKELY((vlSelfRef.tb_cpu__DOT__dut__DOT__rf_inst__DOT__reg_array_r
                     [(0x1fU & __Vtask_tb_cpu__DOT__check_reg__7__idx)] 
                     != __Vtask_tb_cpu__DOT__check_reg__7__expected))) {
        vlSelfRef.tb_cpu__DOT__errors = ((IData)(1U) 
                                         + vlSelfRef.tb_cpu__DOT__errors);
        VL_WRITEF_NX("FAIL: x%0d = 0x%x, expected 0x%x\n",0,
                     32,__Vtask_tb_cpu__DOT__check_reg__7__idx,
                     32,vlSelfRef.tb_cpu__DOT__dut__DOT__rf_inst__DOT__reg_array_r
                     [(0x1fU & __Vtask_tb_cpu__DOT__check_reg__7__idx)],
                     32,__Vtask_tb_cpu__DOT__check_reg__7__expected);
    }
    __Vtask_tb_cpu__DOT__check_reg__8__expected = 0xa0U;
    __Vtask_tb_cpu__DOT__check_reg__8__idx = 9U;
    if (VL_UNLIKELY((vlSelfRef.tb_cpu__DOT__dut__DOT__rf_inst__DOT__reg_array_r
                     [(0x1fU & __Vtask_tb_cpu__DOT__check_reg__8__idx)] 
                     != __Vtask_tb_cpu__DOT__check_reg__8__expected))) {
        vlSelfRef.tb_cpu__DOT__errors = ((IData)(1U) 
                                         + vlSelfRef.tb_cpu__DOT__errors);
        VL_WRITEF_NX("FAIL: x%0d = 0x%x, expected 0x%x\n",0,
                     32,__Vtask_tb_cpu__DOT__check_reg__8__idx,
                     32,vlSelfRef.tb_cpu__DOT__dut__DOT__rf_inst__DOT__reg_array_r
                     [(0x1fU & __Vtask_tb_cpu__DOT__check_reg__8__idx)],
                     32,__Vtask_tb_cpu__DOT__check_reg__8__expected);
    }
    __Vtask_tb_cpu__DOT__check_reg__9__expected = 0x7ffffffU;
    __Vtask_tb_cpu__DOT__check_reg__9__idx = 0xaU;
    if (VL_UNLIKELY((vlSelfRef.tb_cpu__DOT__dut__DOT__rf_inst__DOT__reg_array_r
                     [(0x1fU & __Vtask_tb_cpu__DOT__check_reg__9__idx)] 
                     != __Vtask_tb_cpu__DOT__check_reg__9__expected))) {
        vlSelfRef.tb_cpu__DOT__errors = ((IData)(1U) 
                                         + vlSelfRef.tb_cpu__DOT__errors);
        VL_WRITEF_NX("FAIL: x%0d = 0x%x, expected 0x%x\n",0,
                     32,__Vtask_tb_cpu__DOT__check_reg__9__idx,
                     32,vlSelfRef.tb_cpu__DOT__dut__DOT__rf_inst__DOT__reg_array_r
                     [(0x1fU & __Vtask_tb_cpu__DOT__check_reg__9__idx)],
                     32,__Vtask_tb_cpu__DOT__check_reg__9__expected);
    }
    __Vtask_tb_cpu__DOT__check_reg__10__expected = 0xffffffffU;
    __Vtask_tb_cpu__DOT__check_reg__10__idx = 0xbU;
    if (VL_UNLIKELY((vlSelfRef.tb_cpu__DOT__dut__DOT__rf_inst__DOT__reg_array_r
                     [(0x1fU & __Vtask_tb_cpu__DOT__check_reg__10__idx)] 
                     != __Vtask_tb_cpu__DOT__check_reg__10__expected))) {
        vlSelfRef.tb_cpu__DOT__errors = ((IData)(1U) 
                                         + vlSelfRef.tb_cpu__DOT__errors);
        VL_WRITEF_NX("FAIL: x%0d = 0x%x, expected 0x%x\n",0,
                     32,__Vtask_tb_cpu__DOT__check_reg__10__idx,
                     32,vlSelfRef.tb_cpu__DOT__dut__DOT__rf_inst__DOT__reg_array_r
                     [(0x1fU & __Vtask_tb_cpu__DOT__check_reg__10__idx)],
                     32,__Vtask_tb_cpu__DOT__check_reg__10__expected);
    }
    __Vtask_tb_cpu__DOT__check_reg__11__expected = 1U;
    __Vtask_tb_cpu__DOT__check_reg__11__idx = 0xcU;
    if (VL_UNLIKELY((vlSelfRef.tb_cpu__DOT__dut__DOT__rf_inst__DOT__reg_array_r
                     [(0x1fU & __Vtask_tb_cpu__DOT__check_reg__11__idx)] 
                     != __Vtask_tb_cpu__DOT__check_reg__11__expected))) {
        vlSelfRef.tb_cpu__DOT__errors = ((IData)(1U) 
                                         + vlSelfRef.tb_cpu__DOT__errors);
        VL_WRITEF_NX("FAIL: x%0d = 0x%x, expected 0x%x\n",0,
                     32,__Vtask_tb_cpu__DOT__check_reg__11__idx,
                     32,vlSelfRef.tb_cpu__DOT__dut__DOT__rf_inst__DOT__reg_array_r
                     [(0x1fU & __Vtask_tb_cpu__DOT__check_reg__11__idx)],
                     32,__Vtask_tb_cpu__DOT__check_reg__11__expected);
    }
    __Vtask_tb_cpu__DOT__check_reg__12__expected = 0U;
    __Vtask_tb_cpu__DOT__check_reg__12__idx = 0xdU;
    if (VL_UNLIKELY((vlSelfRef.tb_cpu__DOT__dut__DOT__rf_inst__DOT__reg_array_r
                     [(0x1fU & __Vtask_tb_cpu__DOT__check_reg__12__idx)] 
                     != __Vtask_tb_cpu__DOT__check_reg__12__expected))) {
        vlSelfRef.tb_cpu__DOT__errors = ((IData)(1U) 
                                         + vlSelfRef.tb_cpu__DOT__errors);
        VL_WRITEF_NX("FAIL: x%0d = 0x%x, expected 0x%x\n",0,
                     32,__Vtask_tb_cpu__DOT__check_reg__12__idx,
                     32,vlSelfRef.tb_cpu__DOT__dut__DOT__rf_inst__DOT__reg_array_r
                     [(0x1fU & __Vtask_tb_cpu__DOT__check_reg__12__idx)],
                     32,__Vtask_tb_cpu__DOT__check_reg__12__expected);
    }
    __Vtask_tb_cpu__DOT__check_reg__13__expected = 1U;
    __Vtask_tb_cpu__DOT__check_reg__13__idx = 0xeU;
    if (VL_UNLIKELY((vlSelfRef.tb_cpu__DOT__dut__DOT__rf_inst__DOT__reg_array_r
                     [(0x1fU & __Vtask_tb_cpu__DOT__check_reg__13__idx)] 
                     != __Vtask_tb_cpu__DOT__check_reg__13__expected))) {
        vlSelfRef.tb_cpu__DOT__errors = ((IData)(1U) 
                                         + vlSelfRef.tb_cpu__DOT__errors);
        VL_WRITEF_NX("FAIL: x%0d = 0x%x, expected 0x%x\n",0,
                     32,__Vtask_tb_cpu__DOT__check_reg__13__idx,
                     32,vlSelfRef.tb_cpu__DOT__dut__DOT__rf_inst__DOT__reg_array_r
                     [(0x1fU & __Vtask_tb_cpu__DOT__check_reg__13__idx)],
                     32,__Vtask_tb_cpu__DOT__check_reg__13__expected);
    }
    __Vtask_tb_cpu__DOT__check_reg__14__expected = 1U;
    __Vtask_tb_cpu__DOT__check_reg__14__idx = 0xfU;
    if (VL_UNLIKELY((vlSelfRef.tb_cpu__DOT__dut__DOT__rf_inst__DOT__reg_array_r
                     [(0x1fU & __Vtask_tb_cpu__DOT__check_reg__14__idx)] 
                     != __Vtask_tb_cpu__DOT__check_reg__14__expected))) {
        vlSelfRef.tb_cpu__DOT__errors = ((IData)(1U) 
                                         + vlSelfRef.tb_cpu__DOT__errors);
        VL_WRITEF_NX("FAIL: x%0d = 0x%x, expected 0x%x\n",0,
                     32,__Vtask_tb_cpu__DOT__check_reg__14__idx,
                     32,vlSelfRef.tb_cpu__DOT__dut__DOT__rf_inst__DOT__reg_array_r
                     [(0x1fU & __Vtask_tb_cpu__DOT__check_reg__14__idx)],
                     32,__Vtask_tb_cpu__DOT__check_reg__14__expected);
    }
    __Vtask_tb_cpu__DOT__check_reg__15__expected = 0xfffffffaU;
    __Vtask_tb_cpu__DOT__check_reg__15__idx = 0x10U;
    if (VL_UNLIKELY((vlSelfRef.tb_cpu__DOT__dut__DOT__rf_inst__DOT__reg_array_r
                     [(0x1fU & __Vtask_tb_cpu__DOT__check_reg__15__idx)] 
                     != __Vtask_tb_cpu__DOT__check_reg__15__expected))) {
        vlSelfRef.tb_cpu__DOT__errors = ((IData)(1U) 
                                         + vlSelfRef.tb_cpu__DOT__errors);
        VL_WRITEF_NX("FAIL: x%0d = 0x%x, expected 0x%x\n",0,
                     32,__Vtask_tb_cpu__DOT__check_reg__15__idx,
                     32,vlSelfRef.tb_cpu__DOT__dut__DOT__rf_inst__DOT__reg_array_r
                     [(0x1fU & __Vtask_tb_cpu__DOT__check_reg__15__idx)],
                     32,__Vtask_tb_cpu__DOT__check_reg__15__expected);
    }
    __Vtask_tb_cpu__DOT__check_reg__16__expected = 0x78U;
    __Vtask_tb_cpu__DOT__check_reg__16__idx = 0x11U;
    if (VL_UNLIKELY((vlSelfRef.tb_cpu__DOT__dut__DOT__rf_inst__DOT__reg_array_r
                     [(0x1fU & __Vtask_tb_cpu__DOT__check_reg__16__idx)] 
                     != __Vtask_tb_cpu__DOT__check_reg__16__expected))) {
        vlSelfRef.tb_cpu__DOT__errors = ((IData)(1U) 
                                         + vlSelfRef.tb_cpu__DOT__errors);
        VL_WRITEF_NX("FAIL: x%0d = 0x%x, expected 0x%x\n",0,
                     32,__Vtask_tb_cpu__DOT__check_reg__16__idx,
                     32,vlSelfRef.tb_cpu__DOT__dut__DOT__rf_inst__DOT__reg_array_r
                     [(0x1fU & __Vtask_tb_cpu__DOT__check_reg__16__idx)],
                     32,__Vtask_tb_cpu__DOT__check_reg__16__expected);
    }
    __Vtask_tb_cpu__DOT__check_reg__17__expected = 0x50U;
    __Vtask_tb_cpu__DOT__check_reg__17__idx = 0x12U;
    if (VL_UNLIKELY((vlSelfRef.tb_cpu__DOT__dut__DOT__rf_inst__DOT__reg_array_r
                     [(0x1fU & __Vtask_tb_cpu__DOT__check_reg__17__idx)] 
                     != __Vtask_tb_cpu__DOT__check_reg__17__expected))) {
        vlSelfRef.tb_cpu__DOT__errors = ((IData)(1U) 
                                         + vlSelfRef.tb_cpu__DOT__errors);
        VL_WRITEF_NX("FAIL: x%0d = 0x%x, expected 0x%x\n",0,
                     32,__Vtask_tb_cpu__DOT__check_reg__17__idx,
                     32,vlSelfRef.tb_cpu__DOT__dut__DOT__rf_inst__DOT__reg_array_r
                     [(0x1fU & __Vtask_tb_cpu__DOT__check_reg__17__idx)],
                     32,__Vtask_tb_cpu__DOT__check_reg__17__expected);
    }
    __Vtask_tb_cpu__DOT__check_reg__18__expected = 0xfedcba98U;
    __Vtask_tb_cpu__DOT__check_reg__18__idx = 0x13U;
    if (VL_UNLIKELY((vlSelfRef.tb_cpu__DOT__dut__DOT__rf_inst__DOT__reg_array_r
                     [(0x1fU & __Vtask_tb_cpu__DOT__check_reg__18__idx)] 
                     != __Vtask_tb_cpu__DOT__check_reg__18__expected))) {
        vlSelfRef.tb_cpu__DOT__errors = ((IData)(1U) 
                                         + vlSelfRef.tb_cpu__DOT__errors);
        VL_WRITEF_NX("FAIL: x%0d = 0x%x, expected 0x%x\n",0,
                     32,__Vtask_tb_cpu__DOT__check_reg__18__idx,
                     32,vlSelfRef.tb_cpu__DOT__dut__DOT__rf_inst__DOT__reg_array_r
                     [(0x1fU & __Vtask_tb_cpu__DOT__check_reg__18__idx)],
                     32,__Vtask_tb_cpu__DOT__check_reg__18__expected);
    }
    __Vtask_tb_cpu__DOT__check_reg__19__expected = 0xedcba98U;
    __Vtask_tb_cpu__DOT__check_reg__19__idx = 0x14U;
    if (VL_UNLIKELY((vlSelfRef.tb_cpu__DOT__dut__DOT__rf_inst__DOT__reg_array_r
                     [(0x1fU & __Vtask_tb_cpu__DOT__check_reg__19__idx)] 
                     != __Vtask_tb_cpu__DOT__check_reg__19__expected))) {
        vlSelfRef.tb_cpu__DOT__errors = ((IData)(1U) 
                                         + vlSelfRef.tb_cpu__DOT__errors);
        VL_WRITEF_NX("FAIL: x%0d = 0x%x, expected 0x%x\n",0,
                     32,__Vtask_tb_cpu__DOT__check_reg__19__idx,
                     32,vlSelfRef.tb_cpu__DOT__dut__DOT__rf_inst__DOT__reg_array_r
                     [(0x1fU & __Vtask_tb_cpu__DOT__check_reg__19__idx)],
                     32,__Vtask_tb_cpu__DOT__check_reg__19__expected);
    }
    __Vtask_tb_cpu__DOT__check_reg__20__expected = 0x80001000U;
    __Vtask_tb_cpu__DOT__check_reg__20__idx = 0x15U;
    if (VL_UNLIKELY((vlSelfRef.tb_cpu__DOT__dut__DOT__rf_inst__DOT__reg_array_r
                     [(0x1fU & __Vtask_tb_cpu__DOT__check_reg__20__idx)] 
                     != __Vtask_tb_cpu__DOT__check_reg__20__expected))) {
        vlSelfRef.tb_cpu__DOT__errors = ((IData)(1U) 
                                         + vlSelfRef.tb_cpu__DOT__errors);
        VL_WRITEF_NX("FAIL: x%0d = 0x%x, expected 0x%x\n",0,
                     32,__Vtask_tb_cpu__DOT__check_reg__20__idx,
                     32,vlSelfRef.tb_cpu__DOT__dut__DOT__rf_inst__DOT__reg_array_r
                     [(0x1fU & __Vtask_tb_cpu__DOT__check_reg__20__idx)],
                     32,__Vtask_tb_cpu__DOT__check_reg__20__expected);
    }
    __Vtask_tb_cpu__DOT__check_reg__21__expected = 0x12345678U;
    __Vtask_tb_cpu__DOT__check_reg__21__idx = 0x16U;
    if (VL_UNLIKELY((vlSelfRef.tb_cpu__DOT__dut__DOT__rf_inst__DOT__reg_array_r
                     [(0x1fU & __Vtask_tb_cpu__DOT__check_reg__21__idx)] 
                     != __Vtask_tb_cpu__DOT__check_reg__21__expected))) {
        vlSelfRef.tb_cpu__DOT__errors = ((IData)(1U) 
                                         + vlSelfRef.tb_cpu__DOT__errors);
        VL_WRITEF_NX("FAIL: x%0d = 0x%x, expected 0x%x\n",0,
                     32,__Vtask_tb_cpu__DOT__check_reg__21__idx,
                     32,vlSelfRef.tb_cpu__DOT__dut__DOT__rf_inst__DOT__reg_array_r
                     [(0x1fU & __Vtask_tb_cpu__DOT__check_reg__21__idx)],
                     32,__Vtask_tb_cpu__DOT__check_reg__21__expected);
    }
    __Vtask_tb_cpu__DOT__check_reg__22__expected = 0xedcba98dU;
    __Vtask_tb_cpu__DOT__check_reg__22__idx = 0x17U;
    if (VL_UNLIKELY((vlSelfRef.tb_cpu__DOT__dut__DOT__rf_inst__DOT__reg_array_r
                     [(0x1fU & __Vtask_tb_cpu__DOT__check_reg__22__idx)] 
                     != __Vtask_tb_cpu__DOT__check_reg__22__expected))) {
        vlSelfRef.tb_cpu__DOT__errors = ((IData)(1U) 
                                         + vlSelfRef.tb_cpu__DOT__errors);
        VL_WRITEF_NX("FAIL: x%0d = 0x%x, expected 0x%x\n",0,
                     32,__Vtask_tb_cpu__DOT__check_reg__22__idx,
                     32,vlSelfRef.tb_cpu__DOT__dut__DOT__rf_inst__DOT__reg_array_r
                     [(0x1fU & __Vtask_tb_cpu__DOT__check_reg__22__idx)],
                     32,__Vtask_tb_cpu__DOT__check_reg__22__expected);
    }
    __Vtask_tb_cpu__DOT__check_reg__23__expected = 0U;
    __Vtask_tb_cpu__DOT__check_reg__23__idx = 0x18U;
    if (VL_UNLIKELY((vlSelfRef.tb_cpu__DOT__dut__DOT__rf_inst__DOT__reg_array_r
                     [(0x1fU & __Vtask_tb_cpu__DOT__check_reg__23__idx)] 
                     != __Vtask_tb_cpu__DOT__check_reg__23__expected))) {
        vlSelfRef.tb_cpu__DOT__errors = ((IData)(1U) 
                                         + vlSelfRef.tb_cpu__DOT__errors);
        VL_WRITEF_NX("FAIL: x%0d = 0x%x, expected 0x%x\n",0,
                     32,__Vtask_tb_cpu__DOT__check_reg__23__idx,
                     32,vlSelfRef.tb_cpu__DOT__dut__DOT__rf_inst__DOT__reg_array_r
                     [(0x1fU & __Vtask_tb_cpu__DOT__check_reg__23__idx)],
                     32,__Vtask_tb_cpu__DOT__check_reg__23__expected);
    }
    __Vtask_tb_cpu__DOT__check_reg__24__expected = 7U;
    __Vtask_tb_cpu__DOT__check_reg__24__idx = 0x19U;
    if (VL_UNLIKELY((vlSelfRef.tb_cpu__DOT__dut__DOT__rf_inst__DOT__reg_array_r
                     [(0x1fU & __Vtask_tb_cpu__DOT__check_reg__24__idx)] 
                     != __Vtask_tb_cpu__DOT__check_reg__24__expected))) {
        vlSelfRef.tb_cpu__DOT__errors = ((IData)(1U) 
                                         + vlSelfRef.tb_cpu__DOT__errors);
        VL_WRITEF_NX("FAIL: x%0d = 0x%x, expected 0x%x\n",0,
                     32,__Vtask_tb_cpu__DOT__check_reg__24__idx,
                     32,vlSelfRef.tb_cpu__DOT__dut__DOT__rf_inst__DOT__reg_array_r
                     [(0x1fU & __Vtask_tb_cpu__DOT__check_reg__24__idx)],
                     32,__Vtask_tb_cpu__DOT__check_reg__24__expected);
    }
    __Vtask_tb_cpu__DOT__check_reg__25__expected = 5U;
    __Vtask_tb_cpu__DOT__check_reg__25__idx = 0x1aU;
    if (VL_UNLIKELY((vlSelfRef.tb_cpu__DOT__dut__DOT__rf_inst__DOT__reg_array_r
                     [(0x1fU & __Vtask_tb_cpu__DOT__check_reg__25__idx)] 
                     != __Vtask_tb_cpu__DOT__check_reg__25__expected))) {
        vlSelfRef.tb_cpu__DOT__errors = ((IData)(1U) 
                                         + vlSelfRef.tb_cpu__DOT__errors);
        VL_WRITEF_NX("FAIL: x%0d = 0x%x, expected 0x%x\n",0,
                     32,__Vtask_tb_cpu__DOT__check_reg__25__idx,
                     32,vlSelfRef.tb_cpu__DOT__dut__DOT__rf_inst__DOT__reg_array_r
                     [(0x1fU & __Vtask_tb_cpu__DOT__check_reg__25__idx)],
                     32,__Vtask_tb_cpu__DOT__check_reg__25__expected);
    }
    __Vtask_tb_cpu__DOT__check_reg__26__expected = 0x800000b4U;
    __Vtask_tb_cpu__DOT__check_reg__26__idx = 0x1bU;
    if (VL_UNLIKELY((vlSelfRef.tb_cpu__DOT__dut__DOT__rf_inst__DOT__reg_array_r
                     [(0x1fU & __Vtask_tb_cpu__DOT__check_reg__26__idx)] 
                     != __Vtask_tb_cpu__DOT__check_reg__26__expected))) {
        vlSelfRef.tb_cpu__DOT__errors = ((IData)(1U) 
                                         + vlSelfRef.tb_cpu__DOT__errors);
        VL_WRITEF_NX("FAIL: x%0d = 0x%x, expected 0x%x\n",0,
                     32,__Vtask_tb_cpu__DOT__check_reg__26__idx,
                     32,vlSelfRef.tb_cpu__DOT__dut__DOT__rf_inst__DOT__reg_array_r
                     [(0x1fU & __Vtask_tb_cpu__DOT__check_reg__26__idx)],
                     32,__Vtask_tb_cpu__DOT__check_reg__26__expected);
    }
    __Vtask_tb_cpu__DOT__check_reg__27__expected = 0x80000000U;
    __Vtask_tb_cpu__DOT__check_reg__27__idx = 0x1cU;
    if (VL_UNLIKELY((vlSelfRef.tb_cpu__DOT__dut__DOT__rf_inst__DOT__reg_array_r
                     [(0x1fU & __Vtask_tb_cpu__DOT__check_reg__27__idx)] 
                     != __Vtask_tb_cpu__DOT__check_reg__27__expected))) {
        vlSelfRef.tb_cpu__DOT__errors = ((IData)(1U) 
                                         + vlSelfRef.tb_cpu__DOT__errors);
        VL_WRITEF_NX("FAIL: x%0d = 0x%x, expected 0x%x\n",0,
                     32,__Vtask_tb_cpu__DOT__check_reg__27__idx,
                     32,vlSelfRef.tb_cpu__DOT__dut__DOT__rf_inst__DOT__reg_array_r
                     [(0x1fU & __Vtask_tb_cpu__DOT__check_reg__27__idx)],
                     32,__Vtask_tb_cpu__DOT__check_reg__27__expected);
    }
    __Vtask_tb_cpu__DOT__check_reg__28__expected = 0x800000c0U;
    __Vtask_tb_cpu__DOT__check_reg__28__idx = 0x1dU;
    if (VL_UNLIKELY((vlSelfRef.tb_cpu__DOT__dut__DOT__rf_inst__DOT__reg_array_r
                     [(0x1fU & __Vtask_tb_cpu__DOT__check_reg__28__idx)] 
                     != __Vtask_tb_cpu__DOT__check_reg__28__expected))) {
        vlSelfRef.tb_cpu__DOT__errors = ((IData)(1U) 
                                         + vlSelfRef.tb_cpu__DOT__errors);
        VL_WRITEF_NX("FAIL: x%0d = 0x%x, expected 0x%x\n",0,
                     32,__Vtask_tb_cpu__DOT__check_reg__28__idx,
                     32,vlSelfRef.tb_cpu__DOT__dut__DOT__rf_inst__DOT__reg_array_r
                     [(0x1fU & __Vtask_tb_cpu__DOT__check_reg__28__idx)],
                     32,__Vtask_tb_cpu__DOT__check_reg__28__expected);
    }
    __Vtask_tb_cpu__DOT__check_reg__29__expected = 0x2aU;
    __Vtask_tb_cpu__DOT__check_reg__29__idx = 0x1eU;
    if (VL_UNLIKELY((vlSelfRef.tb_cpu__DOT__dut__DOT__rf_inst__DOT__reg_array_r
                     [(0x1fU & __Vtask_tb_cpu__DOT__check_reg__29__idx)] 
                     != __Vtask_tb_cpu__DOT__check_reg__29__expected))) {
        vlSelfRef.tb_cpu__DOT__errors = ((IData)(1U) 
                                         + vlSelfRef.tb_cpu__DOT__errors);
        VL_WRITEF_NX("FAIL: x%0d = 0x%x, expected 0x%x\n",0,
                     32,__Vtask_tb_cpu__DOT__check_reg__29__idx,
                     32,vlSelfRef.tb_cpu__DOT__dut__DOT__rf_inst__DOT__reg_array_r
                     [(0x1fU & __Vtask_tb_cpu__DOT__check_reg__29__idx)],
                     32,__Vtask_tb_cpu__DOT__check_reg__29__expected);
    }
    __Vtask_tb_cpu__DOT__check_mem__30__expected = 0x12345678U;
    __Vtask_tb_cpu__DOT__check_mem__30__address = 0x80001000U;
    if (VL_UNLIKELY((vlSelfRef.tb_cpu__DOT__mem[(0x7ffU 
                                                 & (__Vtask_tb_cpu__DOT__check_mem__30__address 
                                                    >> 2U))] 
                     != __Vtask_tb_cpu__DOT__check_mem__30__expected))) {
        vlSelfRef.tb_cpu__DOT__errors = ((IData)(1U) 
                                         + vlSelfRef.tb_cpu__DOT__errors);
        VL_WRITEF_NX("FAIL: mem[0x%x] = 0x%x, expected 0x%x\n",0,
                     32,__Vtask_tb_cpu__DOT__check_mem__30__address,
                     32,vlSelfRef.tb_cpu__DOT__mem[
                     (0x7ffU & (__Vtask_tb_cpu__DOT__check_mem__30__address 
                                >> 2U))],32,__Vtask_tb_cpu__DOT__check_mem__30__expected);
    }
    __Vtask_tb_cpu__DOT__check_mem__31__expected = 0xedcba98dU;
    __Vtask_tb_cpu__DOT__check_mem__31__address = 0x80001004U;
    if (VL_UNLIKELY((vlSelfRef.tb_cpu__DOT__mem[(0x7ffU 
                                                 & (__Vtask_tb_cpu__DOT__check_mem__31__address 
                                                    >> 2U))] 
                     != __Vtask_tb_cpu__DOT__check_mem__31__expected))) {
        vlSelfRef.tb_cpu__DOT__errors = ((IData)(1U) 
                                         + vlSelfRef.tb_cpu__DOT__errors);
        VL_WRITEF_NX("FAIL: mem[0x%x] = 0x%x, expected 0x%x\n",0,
                     32,__Vtask_tb_cpu__DOT__check_mem__31__address,
                     32,vlSelfRef.tb_cpu__DOT__mem[
                     (0x7ffU & (__Vtask_tb_cpu__DOT__check_mem__31__address 
                                >> 2U))],32,__Vtask_tb_cpu__DOT__check_mem__31__expected);
    }
    if ((0U == vlSelfRef.tb_cpu__DOT__errors)) {
        VL_WRITEF_NX("tb_cpu: ALL TESTS PASSED\n",0);
    } else {
        VL_WRITEF_NX("tb_cpu: %0d CHECK(S) FAILED\n",0,
                     32,vlSelfRef.tb_cpu__DOT__errors);
    }
    VL_FINISH_MT("testbench/tb_cpu.v", 205, "");
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_cpu___024root___dump_triggers__ico(Vtb_cpu___024root* vlSelf);
#endif  // VL_DEBUG

void Vtb_cpu___024root___eval_triggers__ico(Vtb_cpu___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_cpu__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_cpu___024root___eval_triggers__ico\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VicoTriggered.set(0U, (IData)(vlSelfRef.__VicoFirstIteration));
    vlSelfRef.__VicoTriggered.set(1U, (IData)(vlSelfRef.__Vdpi_export_trigger));
    vlSelfRef.__Vdpi_export_trigger = 0U;
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vtb_cpu___024root___dump_triggers__ico(vlSelf);
    }
#endif
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_cpu___024root___dump_triggers__act(Vtb_cpu___024root* vlSelf);
#endif  // VL_DEBUG

void Vtb_cpu___024root___eval_triggers__act(Vtb_cpu___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_cpu__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_cpu___024root___eval_triggers__act\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VactTriggered.set(0U, (IData)(vlSelfRef.__Vdpi_export_trigger));
    vlSelfRef.__Vdpi_export_trigger = 0U;
    vlSelfRef.__VactTriggered.set(1U, ((IData)(vlSelfRef.tb_cpu__DOT__clk) 
                                       & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__tb_cpu__DOT__clk__0))));
    vlSelfRef.__VactTriggered.set(2U, (((IData)(vlSelfRef.tb_cpu__DOT__clk) 
                                        & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__tb_cpu__DOT__clk__0))) 
                                       | ((~ (IData)(vlSelfRef.tb_cpu__DOT__rst_n)) 
                                          & (IData)(vlSelfRef.__Vtrigprevexpr___TOP__tb_cpu__DOT__rst_n__0))));
    vlSelfRef.__VactTriggered.set(3U, vlSelfRef.__VnbaEvent.isFired());
    vlSelfRef.__VactTriggered.set(4U, ((~ (IData)(vlSelfRef.tb_cpu__DOT__clk)) 
                                       & (IData)(vlSelfRef.__Vtrigprevexpr___TOP__tb_cpu__DOT__clk__0)));
    vlSelfRef.__VactTriggered.set(5U, vlSelfRef.__VdlySched.awaitingCurrentTime());
    vlSelfRef.__Vtrigprevexpr___TOP__tb_cpu__DOT__clk__0 
        = vlSelfRef.tb_cpu__DOT__clk;
    vlSelfRef.__Vtrigprevexpr___TOP__tb_cpu__DOT__rst_n__0 
        = vlSelfRef.tb_cpu__DOT__rst_n;
    if (vlSelfRef.__VnbaEvent.isFired()) {
        vlSelfRef.__VnbaEvent.clearFired();
        vlSymsp->enqueueTriggeredEventForClearing(vlSelfRef.__VnbaEvent);
    }
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vtb_cpu___024root___dump_triggers__act(vlSelf);
    }
#endif
}
