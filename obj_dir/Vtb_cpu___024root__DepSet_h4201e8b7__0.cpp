// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_cpu.h for the primary calling header

#include "Vtb_cpu__pch.h"
#include "Vtb_cpu___024root.h"

VL_INLINE_OPT VlCoroutine Vtb_cpu___024root____Vdpiexp_tb_cpu__DOT__dut__DOT__cpu_set_gpr_TOP____Vfork_1__2(Vtb_cpu___024root* vlSelf, IData/*31:0*/ __Vintraval_he40d3f1f__0, CData/*4:0*/ __Vintraidx_h58ee0f31__0) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_cpu__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_cpu___024root____Vdpiexp_tb_cpu__DOT__dut__DOT__cpu_set_gpr_TOP____Vfork_1__2\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Body
    co_await vlSelfRef.__VtrigSched_hd49e81db__0.trigger(0U, 
                                                         nullptr, 
                                                         "@([event] __VnbaEvent)", 
                                                         "verilog/cpu.sv", 
                                                         197);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_cpu__DOT__dut__DOT__rf_inst__DOT__reg_array_r[__Vintraidx_h58ee0f31__0] 
        = __Vintraval_he40d3f1f__0;
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
}

VL_ATTR_COLD void Vtb_cpu___024root___eval_initial__TOP(Vtb_cpu___024root* vlSelf);
VlCoroutine Vtb_cpu___024root___eval_initial__TOP__Vtiming__0(Vtb_cpu___024root* vlSelf);
VlCoroutine Vtb_cpu___024root___eval_initial__TOP__Vtiming__1(Vtb_cpu___024root* vlSelf);

void Vtb_cpu___024root___eval_initial(Vtb_cpu___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_cpu__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_cpu___024root___eval_initial\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Vtb_cpu___024root___eval_initial__TOP(vlSelf);
    Vtb_cpu___024root___eval_initial__TOP__Vtiming__0(vlSelf);
    Vtb_cpu___024root___eval_initial__TOP__Vtiming__1(vlSelf);
    vlSelfRef.__Vtrigprevexpr___TOP__tb_cpu__DOT__clk__0 
        = vlSelfRef.tb_cpu__DOT__clk;
    vlSelfRef.__Vtrigprevexpr___TOP__tb_cpu__DOT__rst_n__0 
        = vlSelfRef.tb_cpu__DOT__rst_n;
}

VL_INLINE_OPT VlCoroutine Vtb_cpu___024root___eval_initial__TOP__Vtiming__1(Vtb_cpu___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_cpu__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_cpu___024root___eval_initial__TOP__Vtiming__1\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Body
    while (1U) {
        co_await vlSelfRef.__VdlySched.delay(0x1388ULL, 
                                             nullptr, 
                                             "testbench/tb_cpu.v", 
                                             36);
        vlSelfRef.tb_cpu__DOT__clk = (1U & (~ (IData)(vlSelfRef.tb_cpu__DOT__clk)));
    }
}

void Vtb_cpu___024root___ico_sequent__TOP__0(Vtb_cpu___024root* vlSelf);

void Vtb_cpu___024root___eval_ico(Vtb_cpu___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_cpu__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_cpu___024root___eval_ico\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((2ULL & vlSelfRef.__VicoTriggered.word(0U))) {
        Vtb_cpu___024root___ico_sequent__TOP__0(vlSelf);
        vlSelfRef.__Vm_traceActivity[3U] = 1U;
    }
}

extern const VlUnpacked<CData/*0:0*/, 256> Vtb_cpu__ConstPool__TABLE_h43b57156_0;

VL_INLINE_OPT void Vtb_cpu___024root___ico_sequent__TOP__0(Vtb_cpu___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_cpu__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_cpu___024root___ico_sequent__TOP__0\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*7:0*/ __Vtableidx1;
    __Vtableidx1 = 0;
    // Body
    vlSelfRef.tb_cpu__DOT__dut__DOT__ra_w = ((0U == 
                                              (0x1fU 
                                               & (vlSelfRef.tb_cpu__DOT__dut__DOT__instruction_w 
                                                  >> 0xfU)))
                                              ? 0U : 
                                             vlSelfRef.tb_cpu__DOT__dut__DOT__rf_inst__DOT__reg_array_r
                                             [(0x1fU 
                                               & (vlSelfRef.tb_cpu__DOT__dut__DOT__instruction_w 
                                                  >> 0xfU))]);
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

void Vtb_cpu___024root___eval_triggers__ico(Vtb_cpu___024root* vlSelf);

bool Vtb_cpu___024root___eval_phase__ico(Vtb_cpu___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_cpu__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_cpu___024root___eval_phase__ico\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ __VicoExecute;
    // Body
    Vtb_cpu___024root___eval_triggers__ico(vlSelf);
    __VicoExecute = vlSelfRef.__VicoTriggered.any();
    if (__VicoExecute) {
        Vtb_cpu___024root___eval_ico(vlSelf);
    }
    return (__VicoExecute);
}

void Vtb_cpu___024root___eval_act(Vtb_cpu___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_cpu__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_cpu___024root___eval_act\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
}

void Vtb_cpu___024root___nba_sequent__TOP__0(Vtb_cpu___024root* vlSelf);
void Vtb_cpu___024root___nba_sequent__TOP__1(Vtb_cpu___024root* vlSelf);
void Vtb_cpu___024root___nba_comb__TOP__0(Vtb_cpu___024root* vlSelf);
void Vtb_cpu___024root___nba_sequent__TOP__2(Vtb_cpu___024root* vlSelf);
void Vtb_cpu___024root___nba_comb__TOP__1(Vtb_cpu___024root* vlSelf);

void Vtb_cpu___024root___eval_nba(Vtb_cpu___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_cpu__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_cpu___024root___eval_nba\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((2ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        Vtb_cpu___024root___nba_sequent__TOP__0(vlSelf);
        vlSelfRef.__Vm_traceActivity[4U] = 1U;
    }
    if ((4ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        Vtb_cpu___024root___nba_sequent__TOP__1(vlSelf);
    }
    if ((3ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        Vtb_cpu___024root___nba_comb__TOP__0(vlSelf);
        vlSelfRef.__Vm_traceActivity[5U] = 1U;
    }
    if ((2ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        Vtb_cpu___024root___nba_sequent__TOP__2(vlSelf);
    }
    if ((3ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        Vtb_cpu___024root___nba_comb__TOP__1(vlSelf);
    }
}

VL_INLINE_OPT void Vtb_cpu___024root___nba_sequent__TOP__0(Vtb_cpu___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_cpu__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_cpu___024root___nba_sequent__TOP__0\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Init
    IData/*31:0*/ __VdlyVal__tb_cpu__DOT__mem__v0;
    __VdlyVal__tb_cpu__DOT__mem__v0 = 0;
    SData/*10:0*/ __VdlyDim0__tb_cpu__DOT__mem__v0;
    __VdlyDim0__tb_cpu__DOT__mem__v0 = 0;
    IData/*31:0*/ __VdlyVal__tb_cpu__DOT__dut__DOT__rf_inst__DOT__reg_array_r__v0;
    __VdlyVal__tb_cpu__DOT__dut__DOT__rf_inst__DOT__reg_array_r__v0 = 0;
    CData/*4:0*/ __VdlyDim0__tb_cpu__DOT__dut__DOT__rf_inst__DOT__reg_array_r__v0;
    __VdlyDim0__tb_cpu__DOT__dut__DOT__rf_inst__DOT__reg_array_r__v0 = 0;
    CData/*0:0*/ __VdlySet__tb_cpu__DOT__mem__v0;
    __VdlySet__tb_cpu__DOT__mem__v0 = 0;
    CData/*0:0*/ __VdlySet__tb_cpu__DOT__dut__DOT__rf_inst__DOT__reg_array_r__v0;
    __VdlySet__tb_cpu__DOT__dut__DOT__rf_inst__DOT__reg_array_r__v0 = 0;
    // Body
    __VdlySet__tb_cpu__DOT__mem__v0 = 0U;
    vlSelfRef.__Vdly__tb_cpu__DOT__dut__DOT__pc_inst__DOT__pc_reg 
        = vlSelfRef.tb_cpu__DOT__dut__DOT__pc_inst__DOT__pc_reg;
    __VdlySet__tb_cpu__DOT__dut__DOT__rf_inst__DOT__reg_array_r__v0 = 0U;
    if (vlSelfRef.tb_cpu__DOT__we) {
        if (VL_LIKELY((0x40000U == (vlSelfRef.tb_cpu__DOT__addr 
                                    >> 0xdU)))) {
            __VdlyVal__tb_cpu__DOT__mem__v0 = vlSelfRef.tb_cpu__DOT__wdata;
            __VdlyDim0__tb_cpu__DOT__mem__v0 = (0x7ffU 
                                                & (vlSelfRef.tb_cpu__DOT__addr 
                                                   >> 2U));
            __VdlySet__tb_cpu__DOT__mem__v0 = 1U;
        } else {
            VL_WRITEF_NX("WARNING: store outside RAM, addr = 0x%x\n",0,
                         32,vlSelfRef.tb_cpu__DOT__addr);
        }
    }
    if (vlSelfRef.tb_cpu__DOT__rst_n) {
        if (((IData)(vlSelfRef.tb_cpu__DOT__dut__DOT__pc_en_w) 
             & (IData)(vlSelfRef.tb_cpu__DOT__dut__DOT__pc_sel_alu_w))) {
            vlSelfRef.__Vdly__tb_cpu__DOT__dut__DOT__pc_inst__DOT__pc_reg 
                = (0xfffffffcU & vlSelfRef.tb_cpu__DOT__dut__DOT__alu_inst__DOT__result_mux__DOT__res);
        } else {
            if ((((IData)(vlSelfRef.tb_cpu__DOT__dut__DOT__pc_en_w) 
                  & (IData)(vlSelfRef.tb_cpu__DOT__dut__DOT__pc_sel_pc_base_w)) 
                 & (IData)(vlSelfRef.tb_cpu__DOT__dut__DOT__pc_add_imm_w))) {
                vlSelfRef.__Vdly__tb_cpu__DOT__dut__DOT__pc_inst__DOT__pc_reg 
                    = ((vlSelfRef.tb_cpu__DOT__dut__DOT__pc_inst__DOT__pc_reg 
                        - (IData)(4U)) + vlSelfRef.tb_cpu__DOT__dut__DOT__imm_w);
            }
            if ((((IData)(vlSelfRef.tb_cpu__DOT__dut__DOT__pc_en_w) 
                  & (~ (IData)(vlSelfRef.tb_cpu__DOT__dut__DOT__pc_sel_pc_base_w))) 
                 & (~ (IData)(vlSelfRef.tb_cpu__DOT__dut__DOT__pc_add_imm_w)))) {
                vlSelfRef.__Vdly__tb_cpu__DOT__dut__DOT__pc_inst__DOT__pc_reg 
                    = ((IData)(4U) + vlSelfRef.tb_cpu__DOT__dut__DOT__pc_inst__DOT__pc_reg);
            }
        }
        vlSelfRef.tb_cpu__DOT__dut__DOT__controller_inst__DOT__next_state 
            = (((((((((0U == (IData)(vlSelfRef.tb_cpu__DOT__dut__DOT__controller_inst__DOT__state)) 
                      | (1U == (IData)(vlSelfRef.tb_cpu__DOT__dut__DOT__controller_inst__DOT__state))) 
                     | (2U == (IData)(vlSelfRef.tb_cpu__DOT__dut__DOT__controller_inst__DOT__state))) 
                    | (7U == (IData)(vlSelfRef.tb_cpu__DOT__dut__DOT__controller_inst__DOT__state))) 
                   | (0xbU == (IData)(vlSelfRef.tb_cpu__DOT__dut__DOT__controller_inst__DOT__state))) 
                  | (0xcU == (IData)(vlSelfRef.tb_cpu__DOT__dut__DOT__controller_inst__DOT__state))) 
                 | (5U == (IData)(vlSelfRef.tb_cpu__DOT__dut__DOT__controller_inst__DOT__state))) 
                | (8U == (IData)(vlSelfRef.tb_cpu__DOT__dut__DOT__controller_inst__DOT__state)))
                ? ((0U == (IData)(vlSelfRef.tb_cpu__DOT__dut__DOT__controller_inst__DOT__state))
                    ? 1U : ((1U == (IData)(vlSelfRef.tb_cpu__DOT__dut__DOT__controller_inst__DOT__state))
                             ? 2U : ((2U == (IData)(vlSelfRef.tb_cpu__DOT__dut__DOT__controller_inst__DOT__state))
                                      ? ((0x40U & vlSelfRef.tb_cpu__DOT__dut__DOT__instruction_w)
                                          ? ((0x20U 
                                              & vlSelfRef.tb_cpu__DOT__dut__DOT__instruction_w)
                                              ? ((0x10U 
                                                  & vlSelfRef.tb_cpu__DOT__dut__DOT__instruction_w)
                                                  ? 
                                                 ((8U 
                                                   & vlSelfRef.tb_cpu__DOT__dut__DOT__instruction_w)
                                                   ? 0U
                                                   : 
                                                  ((4U 
                                                    & vlSelfRef.tb_cpu__DOT__dut__DOT__instruction_w)
                                                    ? 0U
                                                    : 
                                                   ((2U 
                                                     & vlSelfRef.tb_cpu__DOT__dut__DOT__instruction_w)
                                                     ? 
                                                    ((1U 
                                                      & vlSelfRef.tb_cpu__DOT__dut__DOT__instruction_w)
                                                      ? 7U
                                                      : 0U)
                                                     : 0U)))
                                                  : 
                                                 ((8U 
                                                   & vlSelfRef.tb_cpu__DOT__dut__DOT__instruction_w)
                                                   ? 
                                                  ((4U 
                                                    & vlSelfRef.tb_cpu__DOT__dut__DOT__instruction_w)
                                                    ? 
                                                   ((2U 
                                                     & vlSelfRef.tb_cpu__DOT__dut__DOT__instruction_w)
                                                     ? 
                                                    ((1U 
                                                      & vlSelfRef.tb_cpu__DOT__dut__DOT__instruction_w)
                                                      ? 9U
                                                      : 0U)
                                                     : 0U)
                                                    : 0U)
                                                   : 
                                                  ((4U 
                                                    & vlSelfRef.tb_cpu__DOT__dut__DOT__instruction_w)
                                                    ? 
                                                   ((2U 
                                                     & vlSelfRef.tb_cpu__DOT__dut__DOT__instruction_w)
                                                     ? 
                                                    ((1U 
                                                      & vlSelfRef.tb_cpu__DOT__dut__DOT__instruction_w)
                                                      ? 0xaU
                                                      : 0U)
                                                     : 0U)
                                                    : 
                                                   ((2U 
                                                     & vlSelfRef.tb_cpu__DOT__dut__DOT__instruction_w)
                                                     ? 
                                                    ((1U 
                                                      & vlSelfRef.tb_cpu__DOT__dut__DOT__instruction_w)
                                                      ? 8U
                                                      : 0U)
                                                     : 0U))))
                                              : 0U)
                                          : ((0x20U 
                                              & vlSelfRef.tb_cpu__DOT__dut__DOT__instruction_w)
                                              ? ((0x10U 
                                                  & vlSelfRef.tb_cpu__DOT__dut__DOT__instruction_w)
                                                  ? 
                                                 ((8U 
                                                   & vlSelfRef.tb_cpu__DOT__dut__DOT__instruction_w)
                                                   ? 0U
                                                   : 
                                                  ((4U 
                                                    & vlSelfRef.tb_cpu__DOT__dut__DOT__instruction_w)
                                                    ? 
                                                   ((2U 
                                                     & vlSelfRef.tb_cpu__DOT__dut__DOT__instruction_w)
                                                     ? 
                                                    ((1U 
                                                      & vlSelfRef.tb_cpu__DOT__dut__DOT__instruction_w)
                                                      ? 3U
                                                      : 0U)
                                                     : 0U)
                                                    : 
                                                   ((2U 
                                                     & vlSelfRef.tb_cpu__DOT__dut__DOT__instruction_w)
                                                     ? 
                                                    ((1U 
                                                      & vlSelfRef.tb_cpu__DOT__dut__DOT__instruction_w)
                                                      ? 4U
                                                      : 0U)
                                                     : 0U)))
                                                  : 
                                                 ((8U 
                                                   & vlSelfRef.tb_cpu__DOT__dut__DOT__instruction_w)
                                                   ? 0U
                                                   : 
                                                  ((4U 
                                                    & vlSelfRef.tb_cpu__DOT__dut__DOT__instruction_w)
                                                    ? 0U
                                                    : 
                                                   ((2U 
                                                     & vlSelfRef.tb_cpu__DOT__dut__DOT__instruction_w)
                                                     ? 
                                                    ((1U 
                                                      & vlSelfRef.tb_cpu__DOT__dut__DOT__instruction_w)
                                                      ? 5U
                                                      : 0U)
                                                     : 0U))))
                                              : ((0x10U 
                                                  & vlSelfRef.tb_cpu__DOT__dut__DOT__instruction_w)
                                                  ? 
                                                 ((8U 
                                                   & vlSelfRef.tb_cpu__DOT__dut__DOT__instruction_w)
                                                   ? 0U
                                                   : 
                                                  ((4U 
                                                    & vlSelfRef.tb_cpu__DOT__dut__DOT__instruction_w)
                                                    ? 0U
                                                    : 
                                                   ((2U 
                                                     & vlSelfRef.tb_cpu__DOT__dut__DOT__instruction_w)
                                                     ? 
                                                    ((1U 
                                                      & vlSelfRef.tb_cpu__DOT__dut__DOT__instruction_w)
                                                      ? 6U
                                                      : 0U)
                                                     : 0U)))
                                                  : 
                                                 ((8U 
                                                   & vlSelfRef.tb_cpu__DOT__dut__DOT__instruction_w)
                                                   ? 0U
                                                   : 
                                                  ((4U 
                                                    & vlSelfRef.tb_cpu__DOT__dut__DOT__instruction_w)
                                                    ? 0U
                                                    : 
                                                   ((2U 
                                                     & vlSelfRef.tb_cpu__DOT__dut__DOT__instruction_w)
                                                     ? 
                                                    ((1U 
                                                      & vlSelfRef.tb_cpu__DOT__dut__DOT__instruction_w)
                                                      ? 0xbU
                                                      : 0U)
                                                     : 0U))))))
                                      : ((7U == (IData)(vlSelfRef.tb_cpu__DOT__dut__DOT__controller_inst__DOT__state))
                                          ? 7U : ((0xbU 
                                                   == (IData)(vlSelfRef.tb_cpu__DOT__dut__DOT__controller_inst__DOT__state))
                                                   ? 0xcU
                                                   : 0U)))))
                : ((9U == (IData)(vlSelfRef.tb_cpu__DOT__dut__DOT__controller_inst__DOT__state))
                    ? 0U : ((0xaU == (IData)(vlSelfRef.tb_cpu__DOT__dut__DOT__controller_inst__DOT__state))
                             ? 0U : ((4U == (IData)(vlSelfRef.tb_cpu__DOT__dut__DOT__controller_inst__DOT__state))
                                      ? 1U : ((6U == (IData)(vlSelfRef.tb_cpu__DOT__dut__DOT__controller_inst__DOT__state))
                                               ? 1U
                                               : ((3U 
                                                   == (IData)(vlSelfRef.tb_cpu__DOT__dut__DOT__controller_inst__DOT__state))
                                                   ? 1U
                                                   : 0U))))));
    } else {
        vlSelfRef.__Vdly__tb_cpu__DOT__dut__DOT__pc_inst__DOT__pc_reg = 0x80000000U;
        vlSelfRef.tb_cpu__DOT__dut__DOT__controller_inst__DOT__next_state = 0U;
    }
    if (((IData)(vlSelfRef.tb_cpu__DOT__dut__DOT__rf_we_w) 
         & (0U != (0x1fU & (vlSelfRef.tb_cpu__DOT__dut__DOT__instruction_w 
                            >> 7U))))) {
        __VdlyVal__tb_cpu__DOT__dut__DOT__rf_inst__DOT__reg_array_r__v0 
            = (((IData)(vlSelfRef.tb_cpu__DOT__dut__DOT__sel_mem_w) 
                | (IData)(vlSelfRef.tb_cpu__DOT__dut__DOT__sel_pc_w))
                ? ((IData)(vlSelfRef.tb_cpu__DOT__dut__DOT__sel_mem_w)
                    ? vlSelfRef.tb_cpu__DOT__rdata : vlSelfRef.tb_cpu__DOT__dut__DOT__pc_inst__DOT__pc_reg)
                : ((IData)(vlSelfRef.tb_cpu__DOT__dut__DOT__sel_imm_w)
                    ? vlSelfRef.tb_cpu__DOT__dut__DOT__imm_w
                    : vlSelfRef.tb_cpu__DOT__dut__DOT__alu_inst__DOT__result_mux__DOT__res));
        __VdlyDim0__tb_cpu__DOT__dut__DOT__rf_inst__DOT__reg_array_r__v0 
            = (0x1fU & (vlSelfRef.tb_cpu__DOT__dut__DOT__instruction_w 
                        >> 7U));
        __VdlySet__tb_cpu__DOT__dut__DOT__rf_inst__DOT__reg_array_r__v0 = 1U;
    }
    if (__VdlySet__tb_cpu__DOT__dut__DOT__rf_inst__DOT__reg_array_r__v0) {
        vlSelfRef.tb_cpu__DOT__dut__DOT__rf_inst__DOT__reg_array_r[__VdlyDim0__tb_cpu__DOT__dut__DOT__rf_inst__DOT__reg_array_r__v0] 
            = __VdlyVal__tb_cpu__DOT__dut__DOT__rf_inst__DOT__reg_array_r__v0;
    }
    vlSelfRef.tb_cpu__DOT__we = 0U;
    vlSelfRef.tb_cpu__DOT__dut__DOT__sel_imm_w = 0U;
    vlSelfRef.tb_cpu__DOT__dut__DOT__sel_pc_w = 0U;
    vlSelfRef.tb_cpu__DOT__dut__DOT__sel_mem_w = 0U;
    vlSelfRef.tb_cpu__DOT__dut__DOT__rf_we_w = 0U;
    vlSelfRef.tb_cpu__DOT__dut__DOT__pc_sel_pc_base_w = 0U;
    vlSelfRef.tb_cpu__DOT__dut__DOT__pc_sel_alu_w = 0U;
    vlSelfRef.tb_cpu__DOT__dut__DOT__pc_add_imm_w = 0U;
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
    vlSelfRef.tb_cpu__DOT__dut__DOT__sel_b_w = 0U;
    if (vlSelfRef.tb_cpu__DOT__dut__DOT__ir_en_w) {
        vlSelfRef.tb_cpu__DOT__dut__DOT__instruction_w 
            = vlSelfRef.tb_cpu__DOT__rdata;
    }
    vlSelfRef.tb_cpu__DOT__dut__DOT__ir_en_w = 0U;
    vlSelfRef.tb_cpu__DOT__rdata = ((0x40000U == (vlSelfRef.tb_cpu__DOT__addr 
                                                  >> 0xdU))
                                     ? vlSelfRef.tb_cpu__DOT__mem
                                    [(0x7ffU & (vlSelfRef.tb_cpu__DOT__addr 
                                                >> 2U))]
                                     : 0xdeadbeefU);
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
                vlSelfRef.tb_cpu__DOT__dut__DOT__cont_pc_en_w = 1U;
                vlSelfRef.tb_cpu__DOT__dut__DOT__ir_en_w = 1U;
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
    if (__VdlySet__tb_cpu__DOT__mem__v0) {
        vlSelfRef.tb_cpu__DOT__mem[__VdlyDim0__tb_cpu__DOT__mem__v0] 
            = __VdlyVal__tb_cpu__DOT__mem__v0;
    }
}

VL_INLINE_OPT void Vtb_cpu___024root___nba_sequent__TOP__1(Vtb_cpu___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_cpu__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_cpu___024root___nba_sequent__TOP__1\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if (vlSelfRef.tb_cpu__DOT__rst_n) {
        if (vlSelfRef.tb_cpu__DOT__dut__DOT__pc_en_w) {
            vlSelfRef.tb_cpu__DOT__dut__DOT__prev_pc_r 
                = vlSelfRef.tb_cpu__DOT__dut__DOT__pc_inst__DOT__pc_reg;
        }
    } else {
        vlSelfRef.tb_cpu__DOT__dut__DOT__prev_pc_r = 0x80000000U;
    }
}

VL_INLINE_OPT void Vtb_cpu___024root___nba_comb__TOP__0(Vtb_cpu___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_cpu__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_cpu___024root___nba_comb__TOP__0\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*7:0*/ __Vtableidx1;
    __Vtableidx1 = 0;
    // Body
    vlSelfRef.tb_cpu__DOT__dut__DOT__ra_w = ((0U == 
                                              (0x1fU 
                                               & (vlSelfRef.tb_cpu__DOT__dut__DOT__instruction_w 
                                                  >> 0xfU)))
                                              ? 0U : 
                                             vlSelfRef.tb_cpu__DOT__dut__DOT__rf_inst__DOT__reg_array_r
                                             [(0x1fU 
                                               & (vlSelfRef.tb_cpu__DOT__dut__DOT__instruction_w 
                                                  >> 0xfU))]);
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
    vlSelfRef.tb_cpu__DOT__dut__DOT__pc_en_w = (((IData)(vlSelfRef.tb_cpu__DOT__dut__DOT__branch_op_w) 
                                                 & vlSelfRef.tb_cpu__DOT__dut__DOT__alu_inst__DOT__result_mux__DOT__res) 
                                                | (IData)(vlSelfRef.tb_cpu__DOT__dut__DOT__cont_pc_en_w));
}

VL_INLINE_OPT void Vtb_cpu___024root___nba_sequent__TOP__2(Vtb_cpu___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_cpu__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_cpu___024root___nba_sequent__TOP__2\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.tb_cpu__DOT__dut__DOT__pc_inst__DOT__pc_reg 
        = vlSelfRef.__Vdly__tb_cpu__DOT__dut__DOT__pc_inst__DOT__pc_reg;
}

VL_INLINE_OPT void Vtb_cpu___024root___nba_comb__TOP__1(Vtb_cpu___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_cpu__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_cpu___024root___nba_comb__TOP__1\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.tb_cpu__DOT__addr = ((IData)(vlSelfRef.tb_cpu__DOT__dut__DOT__sel_addr_w)
                                    ? vlSelfRef.tb_cpu__DOT__dut__DOT__alu_inst__DOT__result_mux__DOT__res
                                    : vlSelfRef.tb_cpu__DOT__dut__DOT__pc_inst__DOT__pc_reg);
}

void Vtb_cpu___024root___timing_resume(Vtb_cpu___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_cpu__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_cpu___024root___timing_resume\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((8ULL & vlSelfRef.__VactTriggered.word(0U))) {
        vlSelfRef.__VtrigSched_hd49e81db__0.resume(
                                                   "@([event] __VnbaEvent)");
    }
    if ((2ULL & vlSelfRef.__VactTriggered.word(0U))) {
        vlSelfRef.__VtrigSched_h605b101f__0.resume(
                                                   "@(posedge tb_cpu.clk)");
    }
    if ((0x10ULL & vlSelfRef.__VactTriggered.word(0U))) {
        vlSelfRef.__VtrigSched_h605b0ee0__0.resume(
                                                   "@(negedge tb_cpu.clk)");
    }
    if ((0x20ULL & vlSelfRef.__VactTriggered.word(0U))) {
        vlSelfRef.__VdlySched.resume();
    }
}

void Vtb_cpu___024root___timing_commit(Vtb_cpu___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_cpu__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_cpu___024root___timing_commit\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((! (8ULL & vlSelfRef.__VactTriggered.word(0U)))) {
        vlSelfRef.__VtrigSched_hd49e81db__0.commit(
                                                   "@([event] __VnbaEvent)");
    }
    if ((! (2ULL & vlSelfRef.__VactTriggered.word(0U)))) {
        vlSelfRef.__VtrigSched_h605b101f__0.commit(
                                                   "@(posedge tb_cpu.clk)");
    }
    if ((! (0x10ULL & vlSelfRef.__VactTriggered.word(0U)))) {
        vlSelfRef.__VtrigSched_h605b0ee0__0.commit(
                                                   "@(negedge tb_cpu.clk)");
    }
}

void Vtb_cpu___024root___eval_triggers__act(Vtb_cpu___024root* vlSelf);

bool Vtb_cpu___024root___eval_phase__act(Vtb_cpu___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_cpu__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_cpu___024root___eval_phase__act\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Init
    VlTriggerVec<6> __VpreTriggered;
    CData/*0:0*/ __VactExecute;
    // Body
    Vtb_cpu___024root___eval_triggers__act(vlSelf);
    Vtb_cpu___024root___timing_commit(vlSelf);
    __VactExecute = vlSelfRef.__VactTriggered.any();
    if (__VactExecute) {
        __VpreTriggered.andNot(vlSelfRef.__VactTriggered, vlSelfRef.__VnbaTriggered);
        vlSelfRef.__VnbaTriggered.thisOr(vlSelfRef.__VactTriggered);
        Vtb_cpu___024root___timing_resume(vlSelf);
        Vtb_cpu___024root___eval_act(vlSelf);
    }
    return (__VactExecute);
}

bool Vtb_cpu___024root___eval_phase__nba(Vtb_cpu___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_cpu__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_cpu___024root___eval_phase__nba\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ __VnbaExecute;
    // Body
    __VnbaExecute = vlSelfRef.__VnbaTriggered.any();
    if (__VnbaExecute) {
        Vtb_cpu___024root___eval_nba(vlSelf);
        vlSelfRef.__VnbaTriggered.clear();
    }
    if (vlSelfRef.__VnbaEventTrigger) {
        __VnbaExecute = 1U;
        vlSelfRef.__VnbaEventTrigger = 0U;
        vlSelfRef.__VnbaEvent.fire();
    }
    return (__VnbaExecute);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_cpu___024root___dump_triggers__ico(Vtb_cpu___024root* vlSelf);
#endif  // VL_DEBUG
#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_cpu___024root___dump_triggers__nba(Vtb_cpu___024root* vlSelf);
#endif  // VL_DEBUG
#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_cpu___024root___dump_triggers__act(Vtb_cpu___024root* vlSelf);
#endif  // VL_DEBUG

void Vtb_cpu___024root___eval(Vtb_cpu___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_cpu__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_cpu___024root___eval\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Init
    IData/*31:0*/ __VicoIterCount;
    CData/*0:0*/ __VicoContinue;
    IData/*31:0*/ __VnbaIterCount;
    CData/*0:0*/ __VnbaContinue;
    // Body
    __VicoIterCount = 0U;
    vlSelfRef.__VicoFirstIteration = 1U;
    __VicoContinue = 1U;
    while (__VicoContinue) {
        if (VL_UNLIKELY((0x64U < __VicoIterCount))) {
#ifdef VL_DEBUG
            Vtb_cpu___024root___dump_triggers__ico(vlSelf);
#endif
            VL_FATAL_MT("testbench/tb_cpu.v", 19, "", "Input combinational region did not converge.");
        }
        __VicoIterCount = ((IData)(1U) + __VicoIterCount);
        __VicoContinue = 0U;
        if (Vtb_cpu___024root___eval_phase__ico(vlSelf)) {
            __VicoContinue = 1U;
        }
        vlSelfRef.__VicoFirstIteration = 0U;
    }
    __VnbaIterCount = 0U;
    __VnbaContinue = 1U;
    while (__VnbaContinue) {
        if (VL_UNLIKELY((0x64U < __VnbaIterCount))) {
#ifdef VL_DEBUG
            Vtb_cpu___024root___dump_triggers__nba(vlSelf);
#endif
            VL_FATAL_MT("testbench/tb_cpu.v", 19, "", "NBA region did not converge.");
        }
        __VnbaIterCount = ((IData)(1U) + __VnbaIterCount);
        __VnbaContinue = 0U;
        vlSelfRef.__VactIterCount = 0U;
        vlSelfRef.__VactContinue = 1U;
        while (vlSelfRef.__VactContinue) {
            if (VL_UNLIKELY((0x64U < vlSelfRef.__VactIterCount))) {
#ifdef VL_DEBUG
                Vtb_cpu___024root___dump_triggers__act(vlSelf);
#endif
                VL_FATAL_MT("testbench/tb_cpu.v", 19, "", "Active region did not converge.");
            }
            vlSelfRef.__VactIterCount = ((IData)(1U) 
                                         + vlSelfRef.__VactIterCount);
            vlSelfRef.__VactContinue = 0U;
            if (Vtb_cpu___024root___eval_phase__act(vlSelf)) {
                vlSelfRef.__VactContinue = 1U;
            }
        }
        if (Vtb_cpu___024root___eval_phase__nba(vlSelf)) {
            __VnbaContinue = 1U;
        }
    }
}

#ifdef VL_DEBUG
void Vtb_cpu___024root___eval_debug_assertions(Vtb_cpu___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_cpu__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_cpu___024root___eval_debug_assertions\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
}
#endif  // VL_DEBUG
