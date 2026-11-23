// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vtb_pc.h for the primary calling header

#ifndef VERILATED_VTB_PC___024ROOT_H_
#define VERILATED_VTB_PC___024ROOT_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"


class Vtb_pc__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vtb_pc___024root final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    CData/*0:0*/ tb_pc__DOT__clk;
    CData/*0:0*/ tb_pc__DOT__rst_n;
    CData/*0:0*/ tb_pc__DOT__en;
    CData/*0:0*/ tb_pc__DOT__sel_alu;
    CData/*0:0*/ tb_pc__DOT__sel_pc_base;
    CData/*0:0*/ tb_pc__DOT__add_imm;
    CData/*0:0*/ __Vtrigprevexpr___TOP__tb_pc__DOT__clk__0;
    CData/*0:0*/ __VactContinue;
    IData/*31:0*/ tb_pc__DOT__imm;
    IData/*31:0*/ tb_pc__DOT__alu;
    IData/*31:0*/ tb_pc__DOT__errors;
    IData/*31:0*/ tb_pc__DOT__uut__DOT__pc_reg;
    IData/*31:0*/ __VactIterCount;
    VlUnpacked<CData/*0:0*/, 3> __Vm_traceActivity;
    VlDelayScheduler __VdlySched;
    VlTriggerScheduler __VtrigSched_hab14e85d__0;
    VlTriggerScheduler __VtrigSched_hab14e89e__0;
    VlTriggerVec<3> __VactTriggered;
    VlTriggerVec<3> __VnbaTriggered;

    // INTERNAL VARIABLES
    Vtb_pc__Syms* const vlSymsp;

    // CONSTRUCTORS
    Vtb_pc___024root(Vtb_pc__Syms* symsp, const char* v__name);
    ~Vtb_pc___024root();
    VL_UNCOPYABLE(Vtb_pc___024root);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
