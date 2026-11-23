// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vtb_register_file.h for the primary calling header

#ifndef VERILATED_VTB_REGISTER_FILE___024ROOT_H_
#define VERILATED_VTB_REGISTER_FILE___024ROOT_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"


class Vtb_register_file__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vtb_register_file___024root final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    CData/*0:0*/ tb_register_file__DOT__clk;
    CData/*4:0*/ tb_register_file__DOT__aa;
    CData/*4:0*/ tb_register_file__DOT__ab;
    CData/*4:0*/ tb_register_file__DOT__aw;
    CData/*0:0*/ tb_register_file__DOT__wren;
    CData/*0:0*/ __VstlFirstIteration;
    CData/*0:0*/ __Vtrigprevexpr___TOP__tb_register_file__DOT__clk__0;
    CData/*0:0*/ __VactContinue;
    IData/*31:0*/ tb_register_file__DOT__wrdata;
    IData/*31:0*/ tb_register_file__DOT__a;
    IData/*31:0*/ tb_register_file__DOT__b;
    IData/*31:0*/ tb_register_file__DOT__errors;
    IData/*31:0*/ tb_register_file__DOT__i;
    IData/*31:0*/ __VactIterCount;
    VlUnpacked<IData/*31:0*/, 32> tb_register_file__DOT__uut__DOT__reg_array_r;
    VlUnpacked<CData/*0:0*/, 4> __Vm_traceActivity;
    VlDelayScheduler __VdlySched;
    VlTriggerScheduler __VtrigSched_h95e05513__0;
    VlTriggerScheduler __VtrigSched_h95e05454__0;
    VlTriggerVec<1> __VstlTriggered;
    VlTriggerVec<3> __VactTriggered;
    VlTriggerVec<3> __VnbaTriggered;

    // INTERNAL VARIABLES
    Vtb_register_file__Syms* const vlSymsp;

    // CONSTRUCTORS
    Vtb_register_file___024root(Vtb_register_file__Syms* symsp, const char* v__name);
    ~Vtb_register_file___024root();
    VL_UNCOPYABLE(Vtb_register_file___024root);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
