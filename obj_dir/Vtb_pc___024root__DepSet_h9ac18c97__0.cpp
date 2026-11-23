// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_pc.h for the primary calling header

#include "Vtb_pc__pch.h"
#include "Vtb_pc__Syms.h"
#include "Vtb_pc___024root.h"

extern const VlWide<10>/*319:0*/ Vtb_pc__ConstPool__CONST_h63c30691_0;
extern const VlWide<10>/*319:0*/ Vtb_pc__ConstPool__CONST_h7129c3c6_0;
extern const VlWide<10>/*319:0*/ Vtb_pc__ConstPool__CONST_h0d3f1930_0;
extern const VlWide<10>/*319:0*/ Vtb_pc__ConstPool__CONST_h8a473923_0;
extern const VlWide<10>/*319:0*/ Vtb_pc__ConstPool__CONST_hef9ed91e_0;
extern const VlWide<10>/*319:0*/ Vtb_pc__ConstPool__CONST_h20c19d99_0;
extern const VlWide<10>/*319:0*/ Vtb_pc__ConstPool__CONST_h4fd5b7b9_0;
extern const VlWide<10>/*319:0*/ Vtb_pc__ConstPool__CONST_h86ec5283_0;
extern const VlWide<10>/*319:0*/ Vtb_pc__ConstPool__CONST_hd4dd43f1_0;
extern const VlWide<10>/*319:0*/ Vtb_pc__ConstPool__CONST_h622286c3_0;
extern const VlWide<10>/*319:0*/ Vtb_pc__ConstPool__CONST_h75fc33ca_0;
extern const VlWide<10>/*319:0*/ Vtb_pc__ConstPool__CONST_h83eefb42_0;
extern const VlWide<10>/*319:0*/ Vtb_pc__ConstPool__CONST_h4be06a77_0;

VL_INLINE_OPT VlCoroutine Vtb_pc___024root___eval_initial__TOP__Vtiming__0(Vtb_pc___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_pc__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_pc___024root___eval_initial__TOP__Vtiming__0\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ __Vtask_tb_pc__DOT__step__0__t_en;
    __Vtask_tb_pc__DOT__step__0__t_en = 0;
    CData/*0:0*/ __Vtask_tb_pc__DOT__step__0__t_sel_alu;
    __Vtask_tb_pc__DOT__step__0__t_sel_alu = 0;
    CData/*0:0*/ __Vtask_tb_pc__DOT__step__0__t_sel_pc_base;
    __Vtask_tb_pc__DOT__step__0__t_sel_pc_base = 0;
    CData/*0:0*/ __Vtask_tb_pc__DOT__step__0__t_add_imm;
    __Vtask_tb_pc__DOT__step__0__t_add_imm = 0;
    IData/*31:0*/ __Vtask_tb_pc__DOT__step__0__t_imm;
    __Vtask_tb_pc__DOT__step__0__t_imm = 0;
    IData/*31:0*/ __Vtask_tb_pc__DOT__step__0__t_alu;
    __Vtask_tb_pc__DOT__step__0__t_alu = 0;
    IData/*31:0*/ __Vtask_tb_pc__DOT__step__0__expected;
    __Vtask_tb_pc__DOT__step__0__expected = 0;
    VlWide<10>/*319:0*/ __Vtask_tb_pc__DOT__step__0__what;
    VL_ZERO_W(320, __Vtask_tb_pc__DOT__step__0__what);
    CData/*0:0*/ __Vtask_tb_pc__DOT__step__1__t_en;
    __Vtask_tb_pc__DOT__step__1__t_en = 0;
    CData/*0:0*/ __Vtask_tb_pc__DOT__step__1__t_sel_alu;
    __Vtask_tb_pc__DOT__step__1__t_sel_alu = 0;
    CData/*0:0*/ __Vtask_tb_pc__DOT__step__1__t_sel_pc_base;
    __Vtask_tb_pc__DOT__step__1__t_sel_pc_base = 0;
    CData/*0:0*/ __Vtask_tb_pc__DOT__step__1__t_add_imm;
    __Vtask_tb_pc__DOT__step__1__t_add_imm = 0;
    IData/*31:0*/ __Vtask_tb_pc__DOT__step__1__t_imm;
    __Vtask_tb_pc__DOT__step__1__t_imm = 0;
    IData/*31:0*/ __Vtask_tb_pc__DOT__step__1__t_alu;
    __Vtask_tb_pc__DOT__step__1__t_alu = 0;
    IData/*31:0*/ __Vtask_tb_pc__DOT__step__1__expected;
    __Vtask_tb_pc__DOT__step__1__expected = 0;
    VlWide<10>/*319:0*/ __Vtask_tb_pc__DOT__step__1__what;
    VL_ZERO_W(320, __Vtask_tb_pc__DOT__step__1__what);
    CData/*0:0*/ __Vtask_tb_pc__DOT__step__2__t_en;
    __Vtask_tb_pc__DOT__step__2__t_en = 0;
    CData/*0:0*/ __Vtask_tb_pc__DOT__step__2__t_sel_alu;
    __Vtask_tb_pc__DOT__step__2__t_sel_alu = 0;
    CData/*0:0*/ __Vtask_tb_pc__DOT__step__2__t_sel_pc_base;
    __Vtask_tb_pc__DOT__step__2__t_sel_pc_base = 0;
    CData/*0:0*/ __Vtask_tb_pc__DOT__step__2__t_add_imm;
    __Vtask_tb_pc__DOT__step__2__t_add_imm = 0;
    IData/*31:0*/ __Vtask_tb_pc__DOT__step__2__t_imm;
    __Vtask_tb_pc__DOT__step__2__t_imm = 0;
    IData/*31:0*/ __Vtask_tb_pc__DOT__step__2__t_alu;
    __Vtask_tb_pc__DOT__step__2__t_alu = 0;
    IData/*31:0*/ __Vtask_tb_pc__DOT__step__2__expected;
    __Vtask_tb_pc__DOT__step__2__expected = 0;
    VlWide<10>/*319:0*/ __Vtask_tb_pc__DOT__step__2__what;
    VL_ZERO_W(320, __Vtask_tb_pc__DOT__step__2__what);
    CData/*0:0*/ __Vtask_tb_pc__DOT__step__3__t_en;
    __Vtask_tb_pc__DOT__step__3__t_en = 0;
    CData/*0:0*/ __Vtask_tb_pc__DOT__step__3__t_sel_alu;
    __Vtask_tb_pc__DOT__step__3__t_sel_alu = 0;
    CData/*0:0*/ __Vtask_tb_pc__DOT__step__3__t_sel_pc_base;
    __Vtask_tb_pc__DOT__step__3__t_sel_pc_base = 0;
    CData/*0:0*/ __Vtask_tb_pc__DOT__step__3__t_add_imm;
    __Vtask_tb_pc__DOT__step__3__t_add_imm = 0;
    IData/*31:0*/ __Vtask_tb_pc__DOT__step__3__t_imm;
    __Vtask_tb_pc__DOT__step__3__t_imm = 0;
    IData/*31:0*/ __Vtask_tb_pc__DOT__step__3__t_alu;
    __Vtask_tb_pc__DOT__step__3__t_alu = 0;
    IData/*31:0*/ __Vtask_tb_pc__DOT__step__3__expected;
    __Vtask_tb_pc__DOT__step__3__expected = 0;
    VlWide<10>/*319:0*/ __Vtask_tb_pc__DOT__step__3__what;
    VL_ZERO_W(320, __Vtask_tb_pc__DOT__step__3__what);
    CData/*0:0*/ __Vtask_tb_pc__DOT__step__4__t_en;
    __Vtask_tb_pc__DOT__step__4__t_en = 0;
    CData/*0:0*/ __Vtask_tb_pc__DOT__step__4__t_sel_alu;
    __Vtask_tb_pc__DOT__step__4__t_sel_alu = 0;
    CData/*0:0*/ __Vtask_tb_pc__DOT__step__4__t_sel_pc_base;
    __Vtask_tb_pc__DOT__step__4__t_sel_pc_base = 0;
    CData/*0:0*/ __Vtask_tb_pc__DOT__step__4__t_add_imm;
    __Vtask_tb_pc__DOT__step__4__t_add_imm = 0;
    IData/*31:0*/ __Vtask_tb_pc__DOT__step__4__t_imm;
    __Vtask_tb_pc__DOT__step__4__t_imm = 0;
    IData/*31:0*/ __Vtask_tb_pc__DOT__step__4__t_alu;
    __Vtask_tb_pc__DOT__step__4__t_alu = 0;
    IData/*31:0*/ __Vtask_tb_pc__DOT__step__4__expected;
    __Vtask_tb_pc__DOT__step__4__expected = 0;
    VlWide<10>/*319:0*/ __Vtask_tb_pc__DOT__step__4__what;
    VL_ZERO_W(320, __Vtask_tb_pc__DOT__step__4__what);
    CData/*0:0*/ __Vtask_tb_pc__DOT__step__5__t_en;
    __Vtask_tb_pc__DOT__step__5__t_en = 0;
    CData/*0:0*/ __Vtask_tb_pc__DOT__step__5__t_sel_alu;
    __Vtask_tb_pc__DOT__step__5__t_sel_alu = 0;
    CData/*0:0*/ __Vtask_tb_pc__DOT__step__5__t_sel_pc_base;
    __Vtask_tb_pc__DOT__step__5__t_sel_pc_base = 0;
    CData/*0:0*/ __Vtask_tb_pc__DOT__step__5__t_add_imm;
    __Vtask_tb_pc__DOT__step__5__t_add_imm = 0;
    IData/*31:0*/ __Vtask_tb_pc__DOT__step__5__t_imm;
    __Vtask_tb_pc__DOT__step__5__t_imm = 0;
    IData/*31:0*/ __Vtask_tb_pc__DOT__step__5__t_alu;
    __Vtask_tb_pc__DOT__step__5__t_alu = 0;
    IData/*31:0*/ __Vtask_tb_pc__DOT__step__5__expected;
    __Vtask_tb_pc__DOT__step__5__expected = 0;
    VlWide<10>/*319:0*/ __Vtask_tb_pc__DOT__step__5__what;
    VL_ZERO_W(320, __Vtask_tb_pc__DOT__step__5__what);
    CData/*0:0*/ __Vtask_tb_pc__DOT__step__6__t_en;
    __Vtask_tb_pc__DOT__step__6__t_en = 0;
    CData/*0:0*/ __Vtask_tb_pc__DOT__step__6__t_sel_alu;
    __Vtask_tb_pc__DOT__step__6__t_sel_alu = 0;
    CData/*0:0*/ __Vtask_tb_pc__DOT__step__6__t_sel_pc_base;
    __Vtask_tb_pc__DOT__step__6__t_sel_pc_base = 0;
    CData/*0:0*/ __Vtask_tb_pc__DOT__step__6__t_add_imm;
    __Vtask_tb_pc__DOT__step__6__t_add_imm = 0;
    IData/*31:0*/ __Vtask_tb_pc__DOT__step__6__t_imm;
    __Vtask_tb_pc__DOT__step__6__t_imm = 0;
    IData/*31:0*/ __Vtask_tb_pc__DOT__step__6__t_alu;
    __Vtask_tb_pc__DOT__step__6__t_alu = 0;
    IData/*31:0*/ __Vtask_tb_pc__DOT__step__6__expected;
    __Vtask_tb_pc__DOT__step__6__expected = 0;
    VlWide<10>/*319:0*/ __Vtask_tb_pc__DOT__step__6__what;
    VL_ZERO_W(320, __Vtask_tb_pc__DOT__step__6__what);
    CData/*0:0*/ __Vtask_tb_pc__DOT__step__7__t_en;
    __Vtask_tb_pc__DOT__step__7__t_en = 0;
    CData/*0:0*/ __Vtask_tb_pc__DOT__step__7__t_sel_alu;
    __Vtask_tb_pc__DOT__step__7__t_sel_alu = 0;
    CData/*0:0*/ __Vtask_tb_pc__DOT__step__7__t_sel_pc_base;
    __Vtask_tb_pc__DOT__step__7__t_sel_pc_base = 0;
    CData/*0:0*/ __Vtask_tb_pc__DOT__step__7__t_add_imm;
    __Vtask_tb_pc__DOT__step__7__t_add_imm = 0;
    IData/*31:0*/ __Vtask_tb_pc__DOT__step__7__t_imm;
    __Vtask_tb_pc__DOT__step__7__t_imm = 0;
    IData/*31:0*/ __Vtask_tb_pc__DOT__step__7__t_alu;
    __Vtask_tb_pc__DOT__step__7__t_alu = 0;
    IData/*31:0*/ __Vtask_tb_pc__DOT__step__7__expected;
    __Vtask_tb_pc__DOT__step__7__expected = 0;
    VlWide<10>/*319:0*/ __Vtask_tb_pc__DOT__step__7__what;
    VL_ZERO_W(320, __Vtask_tb_pc__DOT__step__7__what);
    CData/*0:0*/ __Vtask_tb_pc__DOT__step__8__t_en;
    __Vtask_tb_pc__DOT__step__8__t_en = 0;
    CData/*0:0*/ __Vtask_tb_pc__DOT__step__8__t_sel_alu;
    __Vtask_tb_pc__DOT__step__8__t_sel_alu = 0;
    CData/*0:0*/ __Vtask_tb_pc__DOT__step__8__t_sel_pc_base;
    __Vtask_tb_pc__DOT__step__8__t_sel_pc_base = 0;
    CData/*0:0*/ __Vtask_tb_pc__DOT__step__8__t_add_imm;
    __Vtask_tb_pc__DOT__step__8__t_add_imm = 0;
    IData/*31:0*/ __Vtask_tb_pc__DOT__step__8__t_imm;
    __Vtask_tb_pc__DOT__step__8__t_imm = 0;
    IData/*31:0*/ __Vtask_tb_pc__DOT__step__8__t_alu;
    __Vtask_tb_pc__DOT__step__8__t_alu = 0;
    IData/*31:0*/ __Vtask_tb_pc__DOT__step__8__expected;
    __Vtask_tb_pc__DOT__step__8__expected = 0;
    VlWide<10>/*319:0*/ __Vtask_tb_pc__DOT__step__8__what;
    VL_ZERO_W(320, __Vtask_tb_pc__DOT__step__8__what);
    CData/*0:0*/ __Vtask_tb_pc__DOT__step__9__t_en;
    __Vtask_tb_pc__DOT__step__9__t_en = 0;
    CData/*0:0*/ __Vtask_tb_pc__DOT__step__9__t_sel_alu;
    __Vtask_tb_pc__DOT__step__9__t_sel_alu = 0;
    CData/*0:0*/ __Vtask_tb_pc__DOT__step__9__t_sel_pc_base;
    __Vtask_tb_pc__DOT__step__9__t_sel_pc_base = 0;
    CData/*0:0*/ __Vtask_tb_pc__DOT__step__9__t_add_imm;
    __Vtask_tb_pc__DOT__step__9__t_add_imm = 0;
    IData/*31:0*/ __Vtask_tb_pc__DOT__step__9__t_imm;
    __Vtask_tb_pc__DOT__step__9__t_imm = 0;
    IData/*31:0*/ __Vtask_tb_pc__DOT__step__9__t_alu;
    __Vtask_tb_pc__DOT__step__9__t_alu = 0;
    IData/*31:0*/ __Vtask_tb_pc__DOT__step__9__expected;
    __Vtask_tb_pc__DOT__step__9__expected = 0;
    VlWide<10>/*319:0*/ __Vtask_tb_pc__DOT__step__9__what;
    VL_ZERO_W(320, __Vtask_tb_pc__DOT__step__9__what);
    CData/*0:0*/ __Vtask_tb_pc__DOT__step__10__t_en;
    __Vtask_tb_pc__DOT__step__10__t_en = 0;
    CData/*0:0*/ __Vtask_tb_pc__DOT__step__10__t_sel_alu;
    __Vtask_tb_pc__DOT__step__10__t_sel_alu = 0;
    CData/*0:0*/ __Vtask_tb_pc__DOT__step__10__t_sel_pc_base;
    __Vtask_tb_pc__DOT__step__10__t_sel_pc_base = 0;
    CData/*0:0*/ __Vtask_tb_pc__DOT__step__10__t_add_imm;
    __Vtask_tb_pc__DOT__step__10__t_add_imm = 0;
    IData/*31:0*/ __Vtask_tb_pc__DOT__step__10__t_imm;
    __Vtask_tb_pc__DOT__step__10__t_imm = 0;
    IData/*31:0*/ __Vtask_tb_pc__DOT__step__10__t_alu;
    __Vtask_tb_pc__DOT__step__10__t_alu = 0;
    IData/*31:0*/ __Vtask_tb_pc__DOT__step__10__expected;
    __Vtask_tb_pc__DOT__step__10__expected = 0;
    VlWide<10>/*319:0*/ __Vtask_tb_pc__DOT__step__10__what;
    VL_ZERO_W(320, __Vtask_tb_pc__DOT__step__10__what);
    CData/*0:0*/ __Vtask_tb_pc__DOT__step__11__t_en;
    __Vtask_tb_pc__DOT__step__11__t_en = 0;
    CData/*0:0*/ __Vtask_tb_pc__DOT__step__11__t_sel_alu;
    __Vtask_tb_pc__DOT__step__11__t_sel_alu = 0;
    CData/*0:0*/ __Vtask_tb_pc__DOT__step__11__t_sel_pc_base;
    __Vtask_tb_pc__DOT__step__11__t_sel_pc_base = 0;
    CData/*0:0*/ __Vtask_tb_pc__DOT__step__11__t_add_imm;
    __Vtask_tb_pc__DOT__step__11__t_add_imm = 0;
    IData/*31:0*/ __Vtask_tb_pc__DOT__step__11__t_imm;
    __Vtask_tb_pc__DOT__step__11__t_imm = 0;
    IData/*31:0*/ __Vtask_tb_pc__DOT__step__11__t_alu;
    __Vtask_tb_pc__DOT__step__11__t_alu = 0;
    IData/*31:0*/ __Vtask_tb_pc__DOT__step__11__expected;
    __Vtask_tb_pc__DOT__step__11__expected = 0;
    VlWide<10>/*319:0*/ __Vtask_tb_pc__DOT__step__11__what;
    VL_ZERO_W(320, __Vtask_tb_pc__DOT__step__11__what);
    CData/*0:0*/ __Vtask_tb_pc__DOT__step__12__t_en;
    __Vtask_tb_pc__DOT__step__12__t_en = 0;
    CData/*0:0*/ __Vtask_tb_pc__DOT__step__12__t_sel_alu;
    __Vtask_tb_pc__DOT__step__12__t_sel_alu = 0;
    CData/*0:0*/ __Vtask_tb_pc__DOT__step__12__t_sel_pc_base;
    __Vtask_tb_pc__DOT__step__12__t_sel_pc_base = 0;
    CData/*0:0*/ __Vtask_tb_pc__DOT__step__12__t_add_imm;
    __Vtask_tb_pc__DOT__step__12__t_add_imm = 0;
    IData/*31:0*/ __Vtask_tb_pc__DOT__step__12__t_imm;
    __Vtask_tb_pc__DOT__step__12__t_imm = 0;
    IData/*31:0*/ __Vtask_tb_pc__DOT__step__12__t_alu;
    __Vtask_tb_pc__DOT__step__12__t_alu = 0;
    IData/*31:0*/ __Vtask_tb_pc__DOT__step__12__expected;
    __Vtask_tb_pc__DOT__step__12__expected = 0;
    VlWide<10>/*319:0*/ __Vtask_tb_pc__DOT__step__12__what;
    VL_ZERO_W(320, __Vtask_tb_pc__DOT__step__12__what);
    VlWide<4>/*127:0*/ __Vtemp_1;
    // Body
    __Vtemp_1[0U] = 0x2e766364U;
    __Vtemp_1[1U] = 0x625f7063U;
    __Vtemp_1[2U] = 0x6d702f74U;
    __Vtemp_1[3U] = 0x6475U;
    vlSymsp->_vm_contextp__->dumpfile(VL_CVT_PACK_STR_NW(4, __Vtemp_1));
    vlSymsp->_traceDumpOpen();
    vlSelfRef.tb_pc__DOT__errors = 0U;
    vlSelfRef.tb_pc__DOT__en = 0U;
    vlSelfRef.tb_pc__DOT__sel_alu = 0U;
    vlSelfRef.tb_pc__DOT__sel_pc_base = 0U;
    vlSelfRef.tb_pc__DOT__add_imm = 0U;
    vlSelfRef.tb_pc__DOT__imm = 0U;
    vlSelfRef.tb_pc__DOT__alu = 0U;
    vlSelfRef.tb_pc__DOT__rst_n = 0U;
    __Vtask_tb_pc__DOT__step__0__what[0U] = Vtb_pc__ConstPool__CONST_h63c30691_0[0U];
    __Vtask_tb_pc__DOT__step__0__what[1U] = Vtb_pc__ConstPool__CONST_h63c30691_0[1U];
    __Vtask_tb_pc__DOT__step__0__what[2U] = Vtb_pc__ConstPool__CONST_h63c30691_0[2U];
    __Vtask_tb_pc__DOT__step__0__what[3U] = Vtb_pc__ConstPool__CONST_h63c30691_0[3U];
    __Vtask_tb_pc__DOT__step__0__what[4U] = Vtb_pc__ConstPool__CONST_h63c30691_0[4U];
    __Vtask_tb_pc__DOT__step__0__what[5U] = Vtb_pc__ConstPool__CONST_h63c30691_0[5U];
    __Vtask_tb_pc__DOT__step__0__what[6U] = Vtb_pc__ConstPool__CONST_h63c30691_0[6U];
    __Vtask_tb_pc__DOT__step__0__what[7U] = Vtb_pc__ConstPool__CONST_h63c30691_0[7U];
    __Vtask_tb_pc__DOT__step__0__what[8U] = Vtb_pc__ConstPool__CONST_h63c30691_0[8U];
    __Vtask_tb_pc__DOT__step__0__what[9U] = Vtb_pc__ConstPool__CONST_h63c30691_0[9U];
    __Vtask_tb_pc__DOT__step__0__expected = 0x80000000U;
    __Vtask_tb_pc__DOT__step__0__t_alu = 0U;
    __Vtask_tb_pc__DOT__step__0__t_imm = 0U;
    __Vtask_tb_pc__DOT__step__0__t_add_imm = 0U;
    __Vtask_tb_pc__DOT__step__0__t_sel_pc_base = 0U;
    __Vtask_tb_pc__DOT__step__0__t_sel_alu = 0U;
    __Vtask_tb_pc__DOT__step__0__t_en = 0U;
    co_await vlSelfRef.__VtrigSched_hab14e85d__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge tb_pc.clk)", 
                                                         "testbench/tb_pc.v", 
                                                         47);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_pc__DOT__en = __Vtask_tb_pc__DOT__step__0__t_en;
    vlSelfRef.tb_pc__DOT__sel_alu = __Vtask_tb_pc__DOT__step__0__t_sel_alu;
    vlSelfRef.tb_pc__DOT__sel_pc_base = __Vtask_tb_pc__DOT__step__0__t_sel_pc_base;
    vlSelfRef.tb_pc__DOT__add_imm = __Vtask_tb_pc__DOT__step__0__t_add_imm;
    vlSelfRef.tb_pc__DOT__imm = __Vtask_tb_pc__DOT__step__0__t_imm;
    vlSelfRef.tb_pc__DOT__alu = __Vtask_tb_pc__DOT__step__0__t_alu;
    co_await vlSelfRef.__VtrigSched_hab14e89e__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_pc.clk)", 
                                                         "testbench/tb_pc.v", 
                                                         50);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x3e8ULL, 
                                         nullptr, "testbench/tb_pc.v", 
                                         50);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    if (VL_UNLIKELY((vlSelfRef.tb_pc__DOT__uut__DOT__pc_reg 
                     != __Vtask_tb_pc__DOT__step__0__expected))) {
        VL_WRITEF_NX("FAIL: %0s -> PC = 0x%x, expected 0x%x\n",0,
                     320,__Vtask_tb_pc__DOT__step__0__what.data(),
                     32,vlSelfRef.tb_pc__DOT__uut__DOT__pc_reg,
                     32,__Vtask_tb_pc__DOT__step__0__expected);
        vlSelfRef.tb_pc__DOT__errors = ((IData)(1U) 
                                        + vlSelfRef.tb_pc__DOT__errors);
    }
    __Vtask_tb_pc__DOT__step__1__what[0U] = Vtb_pc__ConstPool__CONST_h7129c3c6_0[0U];
    __Vtask_tb_pc__DOT__step__1__what[1U] = Vtb_pc__ConstPool__CONST_h7129c3c6_0[1U];
    __Vtask_tb_pc__DOT__step__1__what[2U] = Vtb_pc__ConstPool__CONST_h7129c3c6_0[2U];
    __Vtask_tb_pc__DOT__step__1__what[3U] = Vtb_pc__ConstPool__CONST_h7129c3c6_0[3U];
    __Vtask_tb_pc__DOT__step__1__what[4U] = Vtb_pc__ConstPool__CONST_h7129c3c6_0[4U];
    __Vtask_tb_pc__DOT__step__1__what[5U] = Vtb_pc__ConstPool__CONST_h7129c3c6_0[5U];
    __Vtask_tb_pc__DOT__step__1__what[6U] = Vtb_pc__ConstPool__CONST_h7129c3c6_0[6U];
    __Vtask_tb_pc__DOT__step__1__what[7U] = Vtb_pc__ConstPool__CONST_h7129c3c6_0[7U];
    __Vtask_tb_pc__DOT__step__1__what[8U] = Vtb_pc__ConstPool__CONST_h7129c3c6_0[8U];
    __Vtask_tb_pc__DOT__step__1__what[9U] = Vtb_pc__ConstPool__CONST_h7129c3c6_0[9U];
    __Vtask_tb_pc__DOT__step__1__expected = 0x80000000U;
    __Vtask_tb_pc__DOT__step__1__t_alu = 0U;
    __Vtask_tb_pc__DOT__step__1__t_imm = 0U;
    __Vtask_tb_pc__DOT__step__1__t_add_imm = 0U;
    __Vtask_tb_pc__DOT__step__1__t_sel_pc_base = 0U;
    __Vtask_tb_pc__DOT__step__1__t_sel_alu = 0U;
    __Vtask_tb_pc__DOT__step__1__t_en = 1U;
    co_await vlSelfRef.__VtrigSched_hab14e85d__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge tb_pc.clk)", 
                                                         "testbench/tb_pc.v", 
                                                         47);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_pc__DOT__en = __Vtask_tb_pc__DOT__step__1__t_en;
    vlSelfRef.tb_pc__DOT__sel_alu = __Vtask_tb_pc__DOT__step__1__t_sel_alu;
    vlSelfRef.tb_pc__DOT__sel_pc_base = __Vtask_tb_pc__DOT__step__1__t_sel_pc_base;
    vlSelfRef.tb_pc__DOT__add_imm = __Vtask_tb_pc__DOT__step__1__t_add_imm;
    vlSelfRef.tb_pc__DOT__imm = __Vtask_tb_pc__DOT__step__1__t_imm;
    vlSelfRef.tb_pc__DOT__alu = __Vtask_tb_pc__DOT__step__1__t_alu;
    co_await vlSelfRef.__VtrigSched_hab14e89e__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_pc.clk)", 
                                                         "testbench/tb_pc.v", 
                                                         50);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x3e8ULL, 
                                         nullptr, "testbench/tb_pc.v", 
                                         50);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    if (VL_UNLIKELY((vlSelfRef.tb_pc__DOT__uut__DOT__pc_reg 
                     != __Vtask_tb_pc__DOT__step__1__expected))) {
        VL_WRITEF_NX("FAIL: %0s -> PC = 0x%x, expected 0x%x\n",0,
                     320,__Vtask_tb_pc__DOT__step__1__what.data(),
                     32,vlSelfRef.tb_pc__DOT__uut__DOT__pc_reg,
                     32,__Vtask_tb_pc__DOT__step__1__expected);
        vlSelfRef.tb_pc__DOT__errors = ((IData)(1U) 
                                        + vlSelfRef.tb_pc__DOT__errors);
    }
    vlSelfRef.tb_pc__DOT__rst_n = 1U;
    __Vtask_tb_pc__DOT__step__2__what[0U] = Vtb_pc__ConstPool__CONST_h0d3f1930_0[0U];
    __Vtask_tb_pc__DOT__step__2__what[1U] = Vtb_pc__ConstPool__CONST_h0d3f1930_0[1U];
    __Vtask_tb_pc__DOT__step__2__what[2U] = Vtb_pc__ConstPool__CONST_h0d3f1930_0[2U];
    __Vtask_tb_pc__DOT__step__2__what[3U] = Vtb_pc__ConstPool__CONST_h0d3f1930_0[3U];
    __Vtask_tb_pc__DOT__step__2__what[4U] = Vtb_pc__ConstPool__CONST_h0d3f1930_0[4U];
    __Vtask_tb_pc__DOT__step__2__what[5U] = Vtb_pc__ConstPool__CONST_h0d3f1930_0[5U];
    __Vtask_tb_pc__DOT__step__2__what[6U] = Vtb_pc__ConstPool__CONST_h0d3f1930_0[6U];
    __Vtask_tb_pc__DOT__step__2__what[7U] = Vtb_pc__ConstPool__CONST_h0d3f1930_0[7U];
    __Vtask_tb_pc__DOT__step__2__what[8U] = Vtb_pc__ConstPool__CONST_h0d3f1930_0[8U];
    __Vtask_tb_pc__DOT__step__2__what[9U] = Vtb_pc__ConstPool__CONST_h0d3f1930_0[9U];
    __Vtask_tb_pc__DOT__step__2__expected = 0x80000000U;
    __Vtask_tb_pc__DOT__step__2__t_alu = 0U;
    __Vtask_tb_pc__DOT__step__2__t_imm = 0U;
    __Vtask_tb_pc__DOT__step__2__t_add_imm = 0U;
    __Vtask_tb_pc__DOT__step__2__t_sel_pc_base = 0U;
    __Vtask_tb_pc__DOT__step__2__t_sel_alu = 0U;
    __Vtask_tb_pc__DOT__step__2__t_en = 0U;
    co_await vlSelfRef.__VtrigSched_hab14e85d__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge tb_pc.clk)", 
                                                         "testbench/tb_pc.v", 
                                                         47);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_pc__DOT__en = __Vtask_tb_pc__DOT__step__2__t_en;
    vlSelfRef.tb_pc__DOT__sel_alu = __Vtask_tb_pc__DOT__step__2__t_sel_alu;
    vlSelfRef.tb_pc__DOT__sel_pc_base = __Vtask_tb_pc__DOT__step__2__t_sel_pc_base;
    vlSelfRef.tb_pc__DOT__add_imm = __Vtask_tb_pc__DOT__step__2__t_add_imm;
    vlSelfRef.tb_pc__DOT__imm = __Vtask_tb_pc__DOT__step__2__t_imm;
    vlSelfRef.tb_pc__DOT__alu = __Vtask_tb_pc__DOT__step__2__t_alu;
    co_await vlSelfRef.__VtrigSched_hab14e89e__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_pc.clk)", 
                                                         "testbench/tb_pc.v", 
                                                         50);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x3e8ULL, 
                                         nullptr, "testbench/tb_pc.v", 
                                         50);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    if (VL_UNLIKELY((vlSelfRef.tb_pc__DOT__uut__DOT__pc_reg 
                     != __Vtask_tb_pc__DOT__step__2__expected))) {
        VL_WRITEF_NX("FAIL: %0s -> PC = 0x%x, expected 0x%x\n",0,
                     320,__Vtask_tb_pc__DOT__step__2__what.data(),
                     32,vlSelfRef.tb_pc__DOT__uut__DOT__pc_reg,
                     32,__Vtask_tb_pc__DOT__step__2__expected);
        vlSelfRef.tb_pc__DOT__errors = ((IData)(1U) 
                                        + vlSelfRef.tb_pc__DOT__errors);
    }
    __Vtask_tb_pc__DOT__step__3__what[0U] = Vtb_pc__ConstPool__CONST_h8a473923_0[0U];
    __Vtask_tb_pc__DOT__step__3__what[1U] = Vtb_pc__ConstPool__CONST_h8a473923_0[1U];
    __Vtask_tb_pc__DOT__step__3__what[2U] = Vtb_pc__ConstPool__CONST_h8a473923_0[2U];
    __Vtask_tb_pc__DOT__step__3__what[3U] = Vtb_pc__ConstPool__CONST_h8a473923_0[3U];
    __Vtask_tb_pc__DOT__step__3__what[4U] = Vtb_pc__ConstPool__CONST_h8a473923_0[4U];
    __Vtask_tb_pc__DOT__step__3__what[5U] = Vtb_pc__ConstPool__CONST_h8a473923_0[5U];
    __Vtask_tb_pc__DOT__step__3__what[6U] = Vtb_pc__ConstPool__CONST_h8a473923_0[6U];
    __Vtask_tb_pc__DOT__step__3__what[7U] = Vtb_pc__ConstPool__CONST_h8a473923_0[7U];
    __Vtask_tb_pc__DOT__step__3__what[8U] = Vtb_pc__ConstPool__CONST_h8a473923_0[8U];
    __Vtask_tb_pc__DOT__step__3__what[9U] = Vtb_pc__ConstPool__CONST_h8a473923_0[9U];
    __Vtask_tb_pc__DOT__step__3__expected = 0x80000004U;
    __Vtask_tb_pc__DOT__step__3__t_alu = 0U;
    __Vtask_tb_pc__DOT__step__3__t_imm = 0U;
    __Vtask_tb_pc__DOT__step__3__t_add_imm = 0U;
    __Vtask_tb_pc__DOT__step__3__t_sel_pc_base = 0U;
    __Vtask_tb_pc__DOT__step__3__t_sel_alu = 0U;
    __Vtask_tb_pc__DOT__step__3__t_en = 1U;
    co_await vlSelfRef.__VtrigSched_hab14e85d__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge tb_pc.clk)", 
                                                         "testbench/tb_pc.v", 
                                                         47);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_pc__DOT__en = __Vtask_tb_pc__DOT__step__3__t_en;
    vlSelfRef.tb_pc__DOT__sel_alu = __Vtask_tb_pc__DOT__step__3__t_sel_alu;
    vlSelfRef.tb_pc__DOT__sel_pc_base = __Vtask_tb_pc__DOT__step__3__t_sel_pc_base;
    vlSelfRef.tb_pc__DOT__add_imm = __Vtask_tb_pc__DOT__step__3__t_add_imm;
    vlSelfRef.tb_pc__DOT__imm = __Vtask_tb_pc__DOT__step__3__t_imm;
    vlSelfRef.tb_pc__DOT__alu = __Vtask_tb_pc__DOT__step__3__t_alu;
    co_await vlSelfRef.__VtrigSched_hab14e89e__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_pc.clk)", 
                                                         "testbench/tb_pc.v", 
                                                         50);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x3e8ULL, 
                                         nullptr, "testbench/tb_pc.v", 
                                         50);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    if (VL_UNLIKELY((vlSelfRef.tb_pc__DOT__uut__DOT__pc_reg 
                     != __Vtask_tb_pc__DOT__step__3__expected))) {
        VL_WRITEF_NX("FAIL: %0s -> PC = 0x%x, expected 0x%x\n",0,
                     320,__Vtask_tb_pc__DOT__step__3__what.data(),
                     32,vlSelfRef.tb_pc__DOT__uut__DOT__pc_reg,
                     32,__Vtask_tb_pc__DOT__step__3__expected);
        vlSelfRef.tb_pc__DOT__errors = ((IData)(1U) 
                                        + vlSelfRef.tb_pc__DOT__errors);
    }
    __Vtask_tb_pc__DOT__step__4__what[0U] = Vtb_pc__ConstPool__CONST_hef9ed91e_0[0U];
    __Vtask_tb_pc__DOT__step__4__what[1U] = Vtb_pc__ConstPool__CONST_hef9ed91e_0[1U];
    __Vtask_tb_pc__DOT__step__4__what[2U] = Vtb_pc__ConstPool__CONST_hef9ed91e_0[2U];
    __Vtask_tb_pc__DOT__step__4__what[3U] = Vtb_pc__ConstPool__CONST_hef9ed91e_0[3U];
    __Vtask_tb_pc__DOT__step__4__what[4U] = Vtb_pc__ConstPool__CONST_hef9ed91e_0[4U];
    __Vtask_tb_pc__DOT__step__4__what[5U] = Vtb_pc__ConstPool__CONST_hef9ed91e_0[5U];
    __Vtask_tb_pc__DOT__step__4__what[6U] = Vtb_pc__ConstPool__CONST_hef9ed91e_0[6U];
    __Vtask_tb_pc__DOT__step__4__what[7U] = Vtb_pc__ConstPool__CONST_hef9ed91e_0[7U];
    __Vtask_tb_pc__DOT__step__4__what[8U] = Vtb_pc__ConstPool__CONST_hef9ed91e_0[8U];
    __Vtask_tb_pc__DOT__step__4__what[9U] = Vtb_pc__ConstPool__CONST_hef9ed91e_0[9U];
    __Vtask_tb_pc__DOT__step__4__expected = 0x80000008U;
    __Vtask_tb_pc__DOT__step__4__t_alu = 0U;
    __Vtask_tb_pc__DOT__step__4__t_imm = 0U;
    __Vtask_tb_pc__DOT__step__4__t_add_imm = 0U;
    __Vtask_tb_pc__DOT__step__4__t_sel_pc_base = 0U;
    __Vtask_tb_pc__DOT__step__4__t_sel_alu = 0U;
    __Vtask_tb_pc__DOT__step__4__t_en = 1U;
    co_await vlSelfRef.__VtrigSched_hab14e85d__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge tb_pc.clk)", 
                                                         "testbench/tb_pc.v", 
                                                         47);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_pc__DOT__en = __Vtask_tb_pc__DOT__step__4__t_en;
    vlSelfRef.tb_pc__DOT__sel_alu = __Vtask_tb_pc__DOT__step__4__t_sel_alu;
    vlSelfRef.tb_pc__DOT__sel_pc_base = __Vtask_tb_pc__DOT__step__4__t_sel_pc_base;
    vlSelfRef.tb_pc__DOT__add_imm = __Vtask_tb_pc__DOT__step__4__t_add_imm;
    vlSelfRef.tb_pc__DOT__imm = __Vtask_tb_pc__DOT__step__4__t_imm;
    vlSelfRef.tb_pc__DOT__alu = __Vtask_tb_pc__DOT__step__4__t_alu;
    co_await vlSelfRef.__VtrigSched_hab14e89e__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_pc.clk)", 
                                                         "testbench/tb_pc.v", 
                                                         50);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x3e8ULL, 
                                         nullptr, "testbench/tb_pc.v", 
                                         50);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    if (VL_UNLIKELY((vlSelfRef.tb_pc__DOT__uut__DOT__pc_reg 
                     != __Vtask_tb_pc__DOT__step__4__expected))) {
        VL_WRITEF_NX("FAIL: %0s -> PC = 0x%x, expected 0x%x\n",0,
                     320,__Vtask_tb_pc__DOT__step__4__what.data(),
                     32,vlSelfRef.tb_pc__DOT__uut__DOT__pc_reg,
                     32,__Vtask_tb_pc__DOT__step__4__expected);
        vlSelfRef.tb_pc__DOT__errors = ((IData)(1U) 
                                        + vlSelfRef.tb_pc__DOT__errors);
    }
    __Vtask_tb_pc__DOT__step__5__what[0U] = Vtb_pc__ConstPool__CONST_h20c19d99_0[0U];
    __Vtask_tb_pc__DOT__step__5__what[1U] = Vtb_pc__ConstPool__CONST_h20c19d99_0[1U];
    __Vtask_tb_pc__DOT__step__5__what[2U] = Vtb_pc__ConstPool__CONST_h20c19d99_0[2U];
    __Vtask_tb_pc__DOT__step__5__what[3U] = Vtb_pc__ConstPool__CONST_h20c19d99_0[3U];
    __Vtask_tb_pc__DOT__step__5__what[4U] = Vtb_pc__ConstPool__CONST_h20c19d99_0[4U];
    __Vtask_tb_pc__DOT__step__5__what[5U] = Vtb_pc__ConstPool__CONST_h20c19d99_0[5U];
    __Vtask_tb_pc__DOT__step__5__what[6U] = Vtb_pc__ConstPool__CONST_h20c19d99_0[6U];
    __Vtask_tb_pc__DOT__step__5__what[7U] = Vtb_pc__ConstPool__CONST_h20c19d99_0[7U];
    __Vtask_tb_pc__DOT__step__5__what[8U] = Vtb_pc__ConstPool__CONST_h20c19d99_0[8U];
    __Vtask_tb_pc__DOT__step__5__what[9U] = Vtb_pc__ConstPool__CONST_h20c19d99_0[9U];
    __Vtask_tb_pc__DOT__step__5__expected = 0x80000008U;
    __Vtask_tb_pc__DOT__step__5__t_alu = 0U;
    __Vtask_tb_pc__DOT__step__5__t_imm = 0U;
    __Vtask_tb_pc__DOT__step__5__t_add_imm = 0U;
    __Vtask_tb_pc__DOT__step__5__t_sel_pc_base = 0U;
    __Vtask_tb_pc__DOT__step__5__t_sel_alu = 0U;
    __Vtask_tb_pc__DOT__step__5__t_en = 0U;
    co_await vlSelfRef.__VtrigSched_hab14e85d__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge tb_pc.clk)", 
                                                         "testbench/tb_pc.v", 
                                                         47);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_pc__DOT__en = __Vtask_tb_pc__DOT__step__5__t_en;
    vlSelfRef.tb_pc__DOT__sel_alu = __Vtask_tb_pc__DOT__step__5__t_sel_alu;
    vlSelfRef.tb_pc__DOT__sel_pc_base = __Vtask_tb_pc__DOT__step__5__t_sel_pc_base;
    vlSelfRef.tb_pc__DOT__add_imm = __Vtask_tb_pc__DOT__step__5__t_add_imm;
    vlSelfRef.tb_pc__DOT__imm = __Vtask_tb_pc__DOT__step__5__t_imm;
    vlSelfRef.tb_pc__DOT__alu = __Vtask_tb_pc__DOT__step__5__t_alu;
    co_await vlSelfRef.__VtrigSched_hab14e89e__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_pc.clk)", 
                                                         "testbench/tb_pc.v", 
                                                         50);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x3e8ULL, 
                                         nullptr, "testbench/tb_pc.v", 
                                         50);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    if (VL_UNLIKELY((vlSelfRef.tb_pc__DOT__uut__DOT__pc_reg 
                     != __Vtask_tb_pc__DOT__step__5__expected))) {
        VL_WRITEF_NX("FAIL: %0s -> PC = 0x%x, expected 0x%x\n",0,
                     320,__Vtask_tb_pc__DOT__step__5__what.data(),
                     32,vlSelfRef.tb_pc__DOT__uut__DOT__pc_reg,
                     32,__Vtask_tb_pc__DOT__step__5__expected);
        vlSelfRef.tb_pc__DOT__errors = ((IData)(1U) 
                                        + vlSelfRef.tb_pc__DOT__errors);
    }
    __Vtask_tb_pc__DOT__step__6__what[0U] = Vtb_pc__ConstPool__CONST_h4fd5b7b9_0[0U];
    __Vtask_tb_pc__DOT__step__6__what[1U] = Vtb_pc__ConstPool__CONST_h4fd5b7b9_0[1U];
    __Vtask_tb_pc__DOT__step__6__what[2U] = Vtb_pc__ConstPool__CONST_h4fd5b7b9_0[2U];
    __Vtask_tb_pc__DOT__step__6__what[3U] = Vtb_pc__ConstPool__CONST_h4fd5b7b9_0[3U];
    __Vtask_tb_pc__DOT__step__6__what[4U] = Vtb_pc__ConstPool__CONST_h4fd5b7b9_0[4U];
    __Vtask_tb_pc__DOT__step__6__what[5U] = Vtb_pc__ConstPool__CONST_h4fd5b7b9_0[5U];
    __Vtask_tb_pc__DOT__step__6__what[6U] = Vtb_pc__ConstPool__CONST_h4fd5b7b9_0[6U];
    __Vtask_tb_pc__DOT__step__6__what[7U] = Vtb_pc__ConstPool__CONST_h4fd5b7b9_0[7U];
    __Vtask_tb_pc__DOT__step__6__what[8U] = Vtb_pc__ConstPool__CONST_h4fd5b7b9_0[8U];
    __Vtask_tb_pc__DOT__step__6__what[9U] = Vtb_pc__ConstPool__CONST_h4fd5b7b9_0[9U];
    __Vtask_tb_pc__DOT__step__6__expected = 0x80000024U;
    __Vtask_tb_pc__DOT__step__6__t_alu = 0U;
    __Vtask_tb_pc__DOT__step__6__t_imm = 0x20U;
    __Vtask_tb_pc__DOT__step__6__t_add_imm = 1U;
    __Vtask_tb_pc__DOT__step__6__t_sel_pc_base = 1U;
    __Vtask_tb_pc__DOT__step__6__t_sel_alu = 0U;
    __Vtask_tb_pc__DOT__step__6__t_en = 1U;
    co_await vlSelfRef.__VtrigSched_hab14e85d__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge tb_pc.clk)", 
                                                         "testbench/tb_pc.v", 
                                                         47);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_pc__DOT__en = __Vtask_tb_pc__DOT__step__6__t_en;
    vlSelfRef.tb_pc__DOT__sel_alu = __Vtask_tb_pc__DOT__step__6__t_sel_alu;
    vlSelfRef.tb_pc__DOT__sel_pc_base = __Vtask_tb_pc__DOT__step__6__t_sel_pc_base;
    vlSelfRef.tb_pc__DOT__add_imm = __Vtask_tb_pc__DOT__step__6__t_add_imm;
    vlSelfRef.tb_pc__DOT__imm = __Vtask_tb_pc__DOT__step__6__t_imm;
    vlSelfRef.tb_pc__DOT__alu = __Vtask_tb_pc__DOT__step__6__t_alu;
    co_await vlSelfRef.__VtrigSched_hab14e89e__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_pc.clk)", 
                                                         "testbench/tb_pc.v", 
                                                         50);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x3e8ULL, 
                                         nullptr, "testbench/tb_pc.v", 
                                         50);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    if (VL_UNLIKELY((vlSelfRef.tb_pc__DOT__uut__DOT__pc_reg 
                     != __Vtask_tb_pc__DOT__step__6__expected))) {
        VL_WRITEF_NX("FAIL: %0s -> PC = 0x%x, expected 0x%x\n",0,
                     320,__Vtask_tb_pc__DOT__step__6__what.data(),
                     32,vlSelfRef.tb_pc__DOT__uut__DOT__pc_reg,
                     32,__Vtask_tb_pc__DOT__step__6__expected);
        vlSelfRef.tb_pc__DOT__errors = ((IData)(1U) 
                                        + vlSelfRef.tb_pc__DOT__errors);
    }
    __Vtask_tb_pc__DOT__step__7__what[0U] = Vtb_pc__ConstPool__CONST_h86ec5283_0[0U];
    __Vtask_tb_pc__DOT__step__7__what[1U] = Vtb_pc__ConstPool__CONST_h86ec5283_0[1U];
    __Vtask_tb_pc__DOT__step__7__what[2U] = Vtb_pc__ConstPool__CONST_h86ec5283_0[2U];
    __Vtask_tb_pc__DOT__step__7__what[3U] = Vtb_pc__ConstPool__CONST_h86ec5283_0[3U];
    __Vtask_tb_pc__DOT__step__7__what[4U] = Vtb_pc__ConstPool__CONST_h86ec5283_0[4U];
    __Vtask_tb_pc__DOT__step__7__what[5U] = Vtb_pc__ConstPool__CONST_h86ec5283_0[5U];
    __Vtask_tb_pc__DOT__step__7__what[6U] = Vtb_pc__ConstPool__CONST_h86ec5283_0[6U];
    __Vtask_tb_pc__DOT__step__7__what[7U] = Vtb_pc__ConstPool__CONST_h86ec5283_0[7U];
    __Vtask_tb_pc__DOT__step__7__what[8U] = Vtb_pc__ConstPool__CONST_h86ec5283_0[8U];
    __Vtask_tb_pc__DOT__step__7__what[9U] = Vtb_pc__ConstPool__CONST_h86ec5283_0[9U];
    __Vtask_tb_pc__DOT__step__7__expected = 0x80000010U;
    __Vtask_tb_pc__DOT__step__7__t_alu = 0U;
    __Vtask_tb_pc__DOT__step__7__t_imm = 0xfffffff0U;
    __Vtask_tb_pc__DOT__step__7__t_add_imm = 1U;
    __Vtask_tb_pc__DOT__step__7__t_sel_pc_base = 1U;
    __Vtask_tb_pc__DOT__step__7__t_sel_alu = 0U;
    __Vtask_tb_pc__DOT__step__7__t_en = 1U;
    co_await vlSelfRef.__VtrigSched_hab14e85d__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge tb_pc.clk)", 
                                                         "testbench/tb_pc.v", 
                                                         47);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_pc__DOT__en = __Vtask_tb_pc__DOT__step__7__t_en;
    vlSelfRef.tb_pc__DOT__sel_alu = __Vtask_tb_pc__DOT__step__7__t_sel_alu;
    vlSelfRef.tb_pc__DOT__sel_pc_base = __Vtask_tb_pc__DOT__step__7__t_sel_pc_base;
    vlSelfRef.tb_pc__DOT__add_imm = __Vtask_tb_pc__DOT__step__7__t_add_imm;
    vlSelfRef.tb_pc__DOT__imm = __Vtask_tb_pc__DOT__step__7__t_imm;
    vlSelfRef.tb_pc__DOT__alu = __Vtask_tb_pc__DOT__step__7__t_alu;
    co_await vlSelfRef.__VtrigSched_hab14e89e__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_pc.clk)", 
                                                         "testbench/tb_pc.v", 
                                                         50);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x3e8ULL, 
                                         nullptr, "testbench/tb_pc.v", 
                                         50);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    if (VL_UNLIKELY((vlSelfRef.tb_pc__DOT__uut__DOT__pc_reg 
                     != __Vtask_tb_pc__DOT__step__7__expected))) {
        VL_WRITEF_NX("FAIL: %0s -> PC = 0x%x, expected 0x%x\n",0,
                     320,__Vtask_tb_pc__DOT__step__7__what.data(),
                     32,vlSelfRef.tb_pc__DOT__uut__DOT__pc_reg,
                     32,__Vtask_tb_pc__DOT__step__7__expected);
        vlSelfRef.tb_pc__DOT__errors = ((IData)(1U) 
                                        + vlSelfRef.tb_pc__DOT__errors);
    }
    __Vtask_tb_pc__DOT__step__8__what[0U] = Vtb_pc__ConstPool__CONST_hd4dd43f1_0[0U];
    __Vtask_tb_pc__DOT__step__8__what[1U] = Vtb_pc__ConstPool__CONST_hd4dd43f1_0[1U];
    __Vtask_tb_pc__DOT__step__8__what[2U] = Vtb_pc__ConstPool__CONST_hd4dd43f1_0[2U];
    __Vtask_tb_pc__DOT__step__8__what[3U] = Vtb_pc__ConstPool__CONST_hd4dd43f1_0[3U];
    __Vtask_tb_pc__DOT__step__8__what[4U] = Vtb_pc__ConstPool__CONST_hd4dd43f1_0[4U];
    __Vtask_tb_pc__DOT__step__8__what[5U] = Vtb_pc__ConstPool__CONST_hd4dd43f1_0[5U];
    __Vtask_tb_pc__DOT__step__8__what[6U] = Vtb_pc__ConstPool__CONST_hd4dd43f1_0[6U];
    __Vtask_tb_pc__DOT__step__8__what[7U] = Vtb_pc__ConstPool__CONST_hd4dd43f1_0[7U];
    __Vtask_tb_pc__DOT__step__8__what[8U] = Vtb_pc__ConstPool__CONST_hd4dd43f1_0[8U];
    __Vtask_tb_pc__DOT__step__8__what[9U] = Vtb_pc__ConstPool__CONST_hd4dd43f1_0[9U];
    __Vtask_tb_pc__DOT__step__8__expected = 0x80000010U;
    __Vtask_tb_pc__DOT__step__8__t_alu = 0U;
    __Vtask_tb_pc__DOT__step__8__t_imm = 0x100U;
    __Vtask_tb_pc__DOT__step__8__t_add_imm = 1U;
    __Vtask_tb_pc__DOT__step__8__t_sel_pc_base = 1U;
    __Vtask_tb_pc__DOT__step__8__t_sel_alu = 0U;
    __Vtask_tb_pc__DOT__step__8__t_en = 0U;
    co_await vlSelfRef.__VtrigSched_hab14e85d__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge tb_pc.clk)", 
                                                         "testbench/tb_pc.v", 
                                                         47);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_pc__DOT__en = __Vtask_tb_pc__DOT__step__8__t_en;
    vlSelfRef.tb_pc__DOT__sel_alu = __Vtask_tb_pc__DOT__step__8__t_sel_alu;
    vlSelfRef.tb_pc__DOT__sel_pc_base = __Vtask_tb_pc__DOT__step__8__t_sel_pc_base;
    vlSelfRef.tb_pc__DOT__add_imm = __Vtask_tb_pc__DOT__step__8__t_add_imm;
    vlSelfRef.tb_pc__DOT__imm = __Vtask_tb_pc__DOT__step__8__t_imm;
    vlSelfRef.tb_pc__DOT__alu = __Vtask_tb_pc__DOT__step__8__t_alu;
    co_await vlSelfRef.__VtrigSched_hab14e89e__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_pc.clk)", 
                                                         "testbench/tb_pc.v", 
                                                         50);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x3e8ULL, 
                                         nullptr, "testbench/tb_pc.v", 
                                         50);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    if (VL_UNLIKELY((vlSelfRef.tb_pc__DOT__uut__DOT__pc_reg 
                     != __Vtask_tb_pc__DOT__step__8__expected))) {
        VL_WRITEF_NX("FAIL: %0s -> PC = 0x%x, expected 0x%x\n",0,
                     320,__Vtask_tb_pc__DOT__step__8__what.data(),
                     32,vlSelfRef.tb_pc__DOT__uut__DOT__pc_reg,
                     32,__Vtask_tb_pc__DOT__step__8__expected);
        vlSelfRef.tb_pc__DOT__errors = ((IData)(1U) 
                                        + vlSelfRef.tb_pc__DOT__errors);
    }
    __Vtask_tb_pc__DOT__step__9__what[0U] = Vtb_pc__ConstPool__CONST_h622286c3_0[0U];
    __Vtask_tb_pc__DOT__step__9__what[1U] = Vtb_pc__ConstPool__CONST_h622286c3_0[1U];
    __Vtask_tb_pc__DOT__step__9__what[2U] = Vtb_pc__ConstPool__CONST_h622286c3_0[2U];
    __Vtask_tb_pc__DOT__step__9__what[3U] = Vtb_pc__ConstPool__CONST_h622286c3_0[3U];
    __Vtask_tb_pc__DOT__step__9__what[4U] = Vtb_pc__ConstPool__CONST_h622286c3_0[4U];
    __Vtask_tb_pc__DOT__step__9__what[5U] = Vtb_pc__ConstPool__CONST_h622286c3_0[5U];
    __Vtask_tb_pc__DOT__step__9__what[6U] = Vtb_pc__ConstPool__CONST_h622286c3_0[6U];
    __Vtask_tb_pc__DOT__step__9__what[7U] = Vtb_pc__ConstPool__CONST_h622286c3_0[7U];
    __Vtask_tb_pc__DOT__step__9__what[8U] = Vtb_pc__ConstPool__CONST_h622286c3_0[8U];
    __Vtask_tb_pc__DOT__step__9__what[9U] = Vtb_pc__ConstPool__CONST_h622286c3_0[9U];
    __Vtask_tb_pc__DOT__step__9__expected = 0x80000200U;
    __Vtask_tb_pc__DOT__step__9__t_alu = 0x80000203U;
    __Vtask_tb_pc__DOT__step__9__t_imm = 0U;
    __Vtask_tb_pc__DOT__step__9__t_add_imm = 0U;
    __Vtask_tb_pc__DOT__step__9__t_sel_pc_base = 0U;
    __Vtask_tb_pc__DOT__step__9__t_sel_alu = 1U;
    __Vtask_tb_pc__DOT__step__9__t_en = 1U;
    co_await vlSelfRef.__VtrigSched_hab14e85d__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge tb_pc.clk)", 
                                                         "testbench/tb_pc.v", 
                                                         47);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_pc__DOT__en = __Vtask_tb_pc__DOT__step__9__t_en;
    vlSelfRef.tb_pc__DOT__sel_alu = __Vtask_tb_pc__DOT__step__9__t_sel_alu;
    vlSelfRef.tb_pc__DOT__sel_pc_base = __Vtask_tb_pc__DOT__step__9__t_sel_pc_base;
    vlSelfRef.tb_pc__DOT__add_imm = __Vtask_tb_pc__DOT__step__9__t_add_imm;
    vlSelfRef.tb_pc__DOT__imm = __Vtask_tb_pc__DOT__step__9__t_imm;
    vlSelfRef.tb_pc__DOT__alu = __Vtask_tb_pc__DOT__step__9__t_alu;
    co_await vlSelfRef.__VtrigSched_hab14e89e__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_pc.clk)", 
                                                         "testbench/tb_pc.v", 
                                                         50);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x3e8ULL, 
                                         nullptr, "testbench/tb_pc.v", 
                                         50);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    if (VL_UNLIKELY((vlSelfRef.tb_pc__DOT__uut__DOT__pc_reg 
                     != __Vtask_tb_pc__DOT__step__9__expected))) {
        VL_WRITEF_NX("FAIL: %0s -> PC = 0x%x, expected 0x%x\n",0,
                     320,__Vtask_tb_pc__DOT__step__9__what.data(),
                     32,vlSelfRef.tb_pc__DOT__uut__DOT__pc_reg,
                     32,__Vtask_tb_pc__DOT__step__9__expected);
        vlSelfRef.tb_pc__DOT__errors = ((IData)(1U) 
                                        + vlSelfRef.tb_pc__DOT__errors);
    }
    __Vtask_tb_pc__DOT__step__10__what[0U] = Vtb_pc__ConstPool__CONST_h75fc33ca_0[0U];
    __Vtask_tb_pc__DOT__step__10__what[1U] = Vtb_pc__ConstPool__CONST_h75fc33ca_0[1U];
    __Vtask_tb_pc__DOT__step__10__what[2U] = Vtb_pc__ConstPool__CONST_h75fc33ca_0[2U];
    __Vtask_tb_pc__DOT__step__10__what[3U] = Vtb_pc__ConstPool__CONST_h75fc33ca_0[3U];
    __Vtask_tb_pc__DOT__step__10__what[4U] = Vtb_pc__ConstPool__CONST_h75fc33ca_0[4U];
    __Vtask_tb_pc__DOT__step__10__what[5U] = Vtb_pc__ConstPool__CONST_h75fc33ca_0[5U];
    __Vtask_tb_pc__DOT__step__10__what[6U] = Vtb_pc__ConstPool__CONST_h75fc33ca_0[6U];
    __Vtask_tb_pc__DOT__step__10__what[7U] = Vtb_pc__ConstPool__CONST_h75fc33ca_0[7U];
    __Vtask_tb_pc__DOT__step__10__what[8U] = Vtb_pc__ConstPool__CONST_h75fc33ca_0[8U];
    __Vtask_tb_pc__DOT__step__10__what[9U] = Vtb_pc__ConstPool__CONST_h75fc33ca_0[9U];
    __Vtask_tb_pc__DOT__step__10__expected = 0x80000400U;
    __Vtask_tb_pc__DOT__step__10__t_alu = 0x80000400U;
    __Vtask_tb_pc__DOT__step__10__t_imm = 0U;
    __Vtask_tb_pc__DOT__step__10__t_add_imm = 0U;
    __Vtask_tb_pc__DOT__step__10__t_sel_pc_base = 0U;
    __Vtask_tb_pc__DOT__step__10__t_sel_alu = 1U;
    __Vtask_tb_pc__DOT__step__10__t_en = 1U;
    co_await vlSelfRef.__VtrigSched_hab14e85d__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge tb_pc.clk)", 
                                                         "testbench/tb_pc.v", 
                                                         47);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_pc__DOT__en = __Vtask_tb_pc__DOT__step__10__t_en;
    vlSelfRef.tb_pc__DOT__sel_alu = __Vtask_tb_pc__DOT__step__10__t_sel_alu;
    vlSelfRef.tb_pc__DOT__sel_pc_base = __Vtask_tb_pc__DOT__step__10__t_sel_pc_base;
    vlSelfRef.tb_pc__DOT__add_imm = __Vtask_tb_pc__DOT__step__10__t_add_imm;
    vlSelfRef.tb_pc__DOT__imm = __Vtask_tb_pc__DOT__step__10__t_imm;
    vlSelfRef.tb_pc__DOT__alu = __Vtask_tb_pc__DOT__step__10__t_alu;
    co_await vlSelfRef.__VtrigSched_hab14e89e__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_pc.clk)", 
                                                         "testbench/tb_pc.v", 
                                                         50);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x3e8ULL, 
                                         nullptr, "testbench/tb_pc.v", 
                                         50);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    if (VL_UNLIKELY((vlSelfRef.tb_pc__DOT__uut__DOT__pc_reg 
                     != __Vtask_tb_pc__DOT__step__10__expected))) {
        VL_WRITEF_NX("FAIL: %0s -> PC = 0x%x, expected 0x%x\n",0,
                     320,__Vtask_tb_pc__DOT__step__10__what.data(),
                     32,vlSelfRef.tb_pc__DOT__uut__DOT__pc_reg,
                     32,__Vtask_tb_pc__DOT__step__10__expected);
        vlSelfRef.tb_pc__DOT__errors = ((IData)(1U) 
                                        + vlSelfRef.tb_pc__DOT__errors);
    }
    __Vtask_tb_pc__DOT__step__11__what[0U] = Vtb_pc__ConstPool__CONST_h83eefb42_0[0U];
    __Vtask_tb_pc__DOT__step__11__what[1U] = Vtb_pc__ConstPool__CONST_h83eefb42_0[1U];
    __Vtask_tb_pc__DOT__step__11__what[2U] = Vtb_pc__ConstPool__CONST_h83eefb42_0[2U];
    __Vtask_tb_pc__DOT__step__11__what[3U] = Vtb_pc__ConstPool__CONST_h83eefb42_0[3U];
    __Vtask_tb_pc__DOT__step__11__what[4U] = Vtb_pc__ConstPool__CONST_h83eefb42_0[4U];
    __Vtask_tb_pc__DOT__step__11__what[5U] = Vtb_pc__ConstPool__CONST_h83eefb42_0[5U];
    __Vtask_tb_pc__DOT__step__11__what[6U] = Vtb_pc__ConstPool__CONST_h83eefb42_0[6U];
    __Vtask_tb_pc__DOT__step__11__what[7U] = Vtb_pc__ConstPool__CONST_h83eefb42_0[7U];
    __Vtask_tb_pc__DOT__step__11__what[8U] = Vtb_pc__ConstPool__CONST_h83eefb42_0[8U];
    __Vtask_tb_pc__DOT__step__11__what[9U] = Vtb_pc__ConstPool__CONST_h83eefb42_0[9U];
    __Vtask_tb_pc__DOT__step__11__expected = 0x80000404U;
    __Vtask_tb_pc__DOT__step__11__t_alu = 0U;
    __Vtask_tb_pc__DOT__step__11__t_imm = 0U;
    __Vtask_tb_pc__DOT__step__11__t_add_imm = 0U;
    __Vtask_tb_pc__DOT__step__11__t_sel_pc_base = 0U;
    __Vtask_tb_pc__DOT__step__11__t_sel_alu = 0U;
    __Vtask_tb_pc__DOT__step__11__t_en = 1U;
    co_await vlSelfRef.__VtrigSched_hab14e85d__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge tb_pc.clk)", 
                                                         "testbench/tb_pc.v", 
                                                         47);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_pc__DOT__en = __Vtask_tb_pc__DOT__step__11__t_en;
    vlSelfRef.tb_pc__DOT__sel_alu = __Vtask_tb_pc__DOT__step__11__t_sel_alu;
    vlSelfRef.tb_pc__DOT__sel_pc_base = __Vtask_tb_pc__DOT__step__11__t_sel_pc_base;
    vlSelfRef.tb_pc__DOT__add_imm = __Vtask_tb_pc__DOT__step__11__t_add_imm;
    vlSelfRef.tb_pc__DOT__imm = __Vtask_tb_pc__DOT__step__11__t_imm;
    vlSelfRef.tb_pc__DOT__alu = __Vtask_tb_pc__DOT__step__11__t_alu;
    co_await vlSelfRef.__VtrigSched_hab14e89e__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_pc.clk)", 
                                                         "testbench/tb_pc.v", 
                                                         50);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x3e8ULL, 
                                         nullptr, "testbench/tb_pc.v", 
                                         50);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    if (VL_UNLIKELY((vlSelfRef.tb_pc__DOT__uut__DOT__pc_reg 
                     != __Vtask_tb_pc__DOT__step__11__expected))) {
        VL_WRITEF_NX("FAIL: %0s -> PC = 0x%x, expected 0x%x\n",0,
                     320,__Vtask_tb_pc__DOT__step__11__what.data(),
                     32,vlSelfRef.tb_pc__DOT__uut__DOT__pc_reg,
                     32,__Vtask_tb_pc__DOT__step__11__expected);
        vlSelfRef.tb_pc__DOT__errors = ((IData)(1U) 
                                        + vlSelfRef.tb_pc__DOT__errors);
    }
    vlSelfRef.tb_pc__DOT__rst_n = 0U;
    __Vtask_tb_pc__DOT__step__12__what[0U] = Vtb_pc__ConstPool__CONST_h4be06a77_0[0U];
    __Vtask_tb_pc__DOT__step__12__what[1U] = Vtb_pc__ConstPool__CONST_h4be06a77_0[1U];
    __Vtask_tb_pc__DOT__step__12__what[2U] = Vtb_pc__ConstPool__CONST_h4be06a77_0[2U];
    __Vtask_tb_pc__DOT__step__12__what[3U] = Vtb_pc__ConstPool__CONST_h4be06a77_0[3U];
    __Vtask_tb_pc__DOT__step__12__what[4U] = Vtb_pc__ConstPool__CONST_h4be06a77_0[4U];
    __Vtask_tb_pc__DOT__step__12__what[5U] = Vtb_pc__ConstPool__CONST_h4be06a77_0[5U];
    __Vtask_tb_pc__DOT__step__12__what[6U] = Vtb_pc__ConstPool__CONST_h4be06a77_0[6U];
    __Vtask_tb_pc__DOT__step__12__what[7U] = Vtb_pc__ConstPool__CONST_h4be06a77_0[7U];
    __Vtask_tb_pc__DOT__step__12__what[8U] = Vtb_pc__ConstPool__CONST_h4be06a77_0[8U];
    __Vtask_tb_pc__DOT__step__12__what[9U] = Vtb_pc__ConstPool__CONST_h4be06a77_0[9U];
    __Vtask_tb_pc__DOT__step__12__expected = 0x80000000U;
    __Vtask_tb_pc__DOT__step__12__t_alu = 0U;
    __Vtask_tb_pc__DOT__step__12__t_imm = 0U;
    __Vtask_tb_pc__DOT__step__12__t_add_imm = 0U;
    __Vtask_tb_pc__DOT__step__12__t_sel_pc_base = 0U;
    __Vtask_tb_pc__DOT__step__12__t_sel_alu = 0U;
    __Vtask_tb_pc__DOT__step__12__t_en = 1U;
    co_await vlSelfRef.__VtrigSched_hab14e85d__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge tb_pc.clk)", 
                                                         "testbench/tb_pc.v", 
                                                         47);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_pc__DOT__en = __Vtask_tb_pc__DOT__step__12__t_en;
    vlSelfRef.tb_pc__DOT__sel_alu = __Vtask_tb_pc__DOT__step__12__t_sel_alu;
    vlSelfRef.tb_pc__DOT__sel_pc_base = __Vtask_tb_pc__DOT__step__12__t_sel_pc_base;
    vlSelfRef.tb_pc__DOT__add_imm = __Vtask_tb_pc__DOT__step__12__t_add_imm;
    vlSelfRef.tb_pc__DOT__imm = __Vtask_tb_pc__DOT__step__12__t_imm;
    vlSelfRef.tb_pc__DOT__alu = __Vtask_tb_pc__DOT__step__12__t_alu;
    co_await vlSelfRef.__VtrigSched_hab14e89e__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_pc.clk)", 
                                                         "testbench/tb_pc.v", 
                                                         50);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x3e8ULL, 
                                         nullptr, "testbench/tb_pc.v", 
                                         50);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    if (VL_UNLIKELY((vlSelfRef.tb_pc__DOT__uut__DOT__pc_reg 
                     != __Vtask_tb_pc__DOT__step__12__expected))) {
        VL_WRITEF_NX("FAIL: %0s -> PC = 0x%x, expected 0x%x\n",0,
                     320,__Vtask_tb_pc__DOT__step__12__what.data(),
                     32,vlSelfRef.tb_pc__DOT__uut__DOT__pc_reg,
                     32,__Vtask_tb_pc__DOT__step__12__expected);
        vlSelfRef.tb_pc__DOT__errors = ((IData)(1U) 
                                        + vlSelfRef.tb_pc__DOT__errors);
    }
    vlSelfRef.tb_pc__DOT__rst_n = 1U;
    if ((0U == vlSelfRef.tb_pc__DOT__errors)) {
        VL_WRITEF_NX("tb_pc: ALL TESTS PASSED\n",0);
    } else {
        VL_WRITEF_NX("tb_pc: %0d TEST(S) FAILED\n",0,
                     32,vlSelfRef.tb_pc__DOT__errors);
    }
    VL_FINISH_MT("testbench/tb_pc.v", 98, "");
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_pc___024root___dump_triggers__act(Vtb_pc___024root* vlSelf);
#endif  // VL_DEBUG

void Vtb_pc___024root___eval_triggers__act(Vtb_pc___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_pc__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_pc___024root___eval_triggers__act\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VactTriggered.set(0U, ((IData)(vlSelfRef.tb_pc__DOT__clk) 
                                       & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__tb_pc__DOT__clk__0))));
    vlSelfRef.__VactTriggered.set(1U, ((~ (IData)(vlSelfRef.tb_pc__DOT__clk)) 
                                       & (IData)(vlSelfRef.__Vtrigprevexpr___TOP__tb_pc__DOT__clk__0)));
    vlSelfRef.__VactTriggered.set(2U, vlSelfRef.__VdlySched.awaitingCurrentTime());
    vlSelfRef.__Vtrigprevexpr___TOP__tb_pc__DOT__clk__0 
        = vlSelfRef.tb_pc__DOT__clk;
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vtb_pc___024root___dump_triggers__act(vlSelf);
    }
#endif
}
