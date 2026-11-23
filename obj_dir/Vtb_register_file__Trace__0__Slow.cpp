// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals
#include "verilated_vcd_c.h"
#include "Vtb_register_file__Syms.h"


VL_ATTR_COLD void Vtb_register_file___024root__trace_init_sub__TOP__0(Vtb_register_file___024root* vlSelf, VerilatedVcd* tracep) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_register_file__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_register_file___024root__trace_init_sub__TOP__0\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->pushPrefix("tb_register_file", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+40,0,"clk",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+1,0,"aa",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+2,0,"ab",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+3,0,"aw",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBit(c+4,0,"wren",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+5,0,"wrdata",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+41,0,"a",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+42,0,"b",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+6,0,"errors",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->declBus(c+7,0,"i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->pushPrefix("uut", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+40,0,"clk_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+1,0,"aa_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+2,0,"ab_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+3,0,"aw_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBit(c+4,0,"wren_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+5,0,"wrdata_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+41,0,"a_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+42,0,"b_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->pushPrefix("reg_array_r", VerilatedTracePrefixType::ARRAY_UNPACKED);
    for (int i = 0; i < 32; ++i) {
        tracep->declBus(c+8+i*1,0,"",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, true,(i+0), 31,0);
    }
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->popPrefix();
}

VL_ATTR_COLD void Vtb_register_file___024root__trace_init_top(Vtb_register_file___024root* vlSelf, VerilatedVcd* tracep) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_register_file__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_register_file___024root__trace_init_top\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Vtb_register_file___024root__trace_init_sub__TOP__0(vlSelf, tracep);
}

VL_ATTR_COLD void Vtb_register_file___024root__trace_const_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
VL_ATTR_COLD void Vtb_register_file___024root__trace_full_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
void Vtb_register_file___024root__trace_chg_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
void Vtb_register_file___024root__trace_cleanup(void* voidSelf, VerilatedVcd* /*unused*/);

VL_ATTR_COLD void Vtb_register_file___024root__trace_register(Vtb_register_file___024root* vlSelf, VerilatedVcd* tracep) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_register_file__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_register_file___024root__trace_register\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Body
    tracep->addConstCb(&Vtb_register_file___024root__trace_const_0, 0U, vlSelf);
    tracep->addFullCb(&Vtb_register_file___024root__trace_full_0, 0U, vlSelf);
    tracep->addChgCb(&Vtb_register_file___024root__trace_chg_0, 0U, vlSelf);
    tracep->addCleanupCb(&Vtb_register_file___024root__trace_cleanup, vlSelf);
}

VL_ATTR_COLD void Vtb_register_file___024root__trace_const_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_register_file___024root__trace_const_0\n"); );
    // Init
    Vtb_register_file___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtb_register_file___024root*>(voidSelf);
    Vtb_register_file__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
}

VL_ATTR_COLD void Vtb_register_file___024root__trace_full_0_sub_0(Vtb_register_file___024root* vlSelf, VerilatedVcd::Buffer* bufp);

VL_ATTR_COLD void Vtb_register_file___024root__trace_full_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_register_file___024root__trace_full_0\n"); );
    // Init
    Vtb_register_file___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtb_register_file___024root*>(voidSelf);
    Vtb_register_file__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    // Body
    Vtb_register_file___024root__trace_full_0_sub_0((&vlSymsp->TOP), bufp);
}

VL_ATTR_COLD void Vtb_register_file___024root__trace_full_0_sub_0(Vtb_register_file___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_register_file__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_register_file___024root__trace_full_0_sub_0\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Init
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode);
    // Body
    bufp->fullCData(oldp+1,(vlSelfRef.tb_register_file__DOT__aa),5);
    bufp->fullCData(oldp+2,(vlSelfRef.tb_register_file__DOT__ab),5);
    bufp->fullCData(oldp+3,(vlSelfRef.tb_register_file__DOT__aw),5);
    bufp->fullBit(oldp+4,(vlSelfRef.tb_register_file__DOT__wren));
    bufp->fullIData(oldp+5,(vlSelfRef.tb_register_file__DOT__wrdata),32);
    bufp->fullIData(oldp+6,(vlSelfRef.tb_register_file__DOT__errors),32);
    bufp->fullIData(oldp+7,(vlSelfRef.tb_register_file__DOT__i),32);
    bufp->fullIData(oldp+8,(vlSelfRef.tb_register_file__DOT__uut__DOT__reg_array_r[0]),32);
    bufp->fullIData(oldp+9,(vlSelfRef.tb_register_file__DOT__uut__DOT__reg_array_r[1]),32);
    bufp->fullIData(oldp+10,(vlSelfRef.tb_register_file__DOT__uut__DOT__reg_array_r[2]),32);
    bufp->fullIData(oldp+11,(vlSelfRef.tb_register_file__DOT__uut__DOT__reg_array_r[3]),32);
    bufp->fullIData(oldp+12,(vlSelfRef.tb_register_file__DOT__uut__DOT__reg_array_r[4]),32);
    bufp->fullIData(oldp+13,(vlSelfRef.tb_register_file__DOT__uut__DOT__reg_array_r[5]),32);
    bufp->fullIData(oldp+14,(vlSelfRef.tb_register_file__DOT__uut__DOT__reg_array_r[6]),32);
    bufp->fullIData(oldp+15,(vlSelfRef.tb_register_file__DOT__uut__DOT__reg_array_r[7]),32);
    bufp->fullIData(oldp+16,(vlSelfRef.tb_register_file__DOT__uut__DOT__reg_array_r[8]),32);
    bufp->fullIData(oldp+17,(vlSelfRef.tb_register_file__DOT__uut__DOT__reg_array_r[9]),32);
    bufp->fullIData(oldp+18,(vlSelfRef.tb_register_file__DOT__uut__DOT__reg_array_r[10]),32);
    bufp->fullIData(oldp+19,(vlSelfRef.tb_register_file__DOT__uut__DOT__reg_array_r[11]),32);
    bufp->fullIData(oldp+20,(vlSelfRef.tb_register_file__DOT__uut__DOT__reg_array_r[12]),32);
    bufp->fullIData(oldp+21,(vlSelfRef.tb_register_file__DOT__uut__DOT__reg_array_r[13]),32);
    bufp->fullIData(oldp+22,(vlSelfRef.tb_register_file__DOT__uut__DOT__reg_array_r[14]),32);
    bufp->fullIData(oldp+23,(vlSelfRef.tb_register_file__DOT__uut__DOT__reg_array_r[15]),32);
    bufp->fullIData(oldp+24,(vlSelfRef.tb_register_file__DOT__uut__DOT__reg_array_r[16]),32);
    bufp->fullIData(oldp+25,(vlSelfRef.tb_register_file__DOT__uut__DOT__reg_array_r[17]),32);
    bufp->fullIData(oldp+26,(vlSelfRef.tb_register_file__DOT__uut__DOT__reg_array_r[18]),32);
    bufp->fullIData(oldp+27,(vlSelfRef.tb_register_file__DOT__uut__DOT__reg_array_r[19]),32);
    bufp->fullIData(oldp+28,(vlSelfRef.tb_register_file__DOT__uut__DOT__reg_array_r[20]),32);
    bufp->fullIData(oldp+29,(vlSelfRef.tb_register_file__DOT__uut__DOT__reg_array_r[21]),32);
    bufp->fullIData(oldp+30,(vlSelfRef.tb_register_file__DOT__uut__DOT__reg_array_r[22]),32);
    bufp->fullIData(oldp+31,(vlSelfRef.tb_register_file__DOT__uut__DOT__reg_array_r[23]),32);
    bufp->fullIData(oldp+32,(vlSelfRef.tb_register_file__DOT__uut__DOT__reg_array_r[24]),32);
    bufp->fullIData(oldp+33,(vlSelfRef.tb_register_file__DOT__uut__DOT__reg_array_r[25]),32);
    bufp->fullIData(oldp+34,(vlSelfRef.tb_register_file__DOT__uut__DOT__reg_array_r[26]),32);
    bufp->fullIData(oldp+35,(vlSelfRef.tb_register_file__DOT__uut__DOT__reg_array_r[27]),32);
    bufp->fullIData(oldp+36,(vlSelfRef.tb_register_file__DOT__uut__DOT__reg_array_r[28]),32);
    bufp->fullIData(oldp+37,(vlSelfRef.tb_register_file__DOT__uut__DOT__reg_array_r[29]),32);
    bufp->fullIData(oldp+38,(vlSelfRef.tb_register_file__DOT__uut__DOT__reg_array_r[30]),32);
    bufp->fullIData(oldp+39,(vlSelfRef.tb_register_file__DOT__uut__DOT__reg_array_r[31]),32);
    bufp->fullBit(oldp+40,(vlSelfRef.tb_register_file__DOT__clk));
    bufp->fullIData(oldp+41,(((0U == (IData)(vlSelfRef.tb_register_file__DOT__aa))
                               ? 0U : vlSelfRef.tb_register_file__DOT__uut__DOT__reg_array_r
                              [vlSelfRef.tb_register_file__DOT__aa])),32);
    bufp->fullIData(oldp+42,(((0U == (IData)(vlSelfRef.tb_register_file__DOT__ab))
                               ? 0U : vlSelfRef.tb_register_file__DOT__uut__DOT__reg_array_r
                              [vlSelfRef.tb_register_file__DOT__ab])),32);
}
