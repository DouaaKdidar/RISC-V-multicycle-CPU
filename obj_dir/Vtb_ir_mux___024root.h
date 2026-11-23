// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vtb_ir_mux.h for the primary calling header

#ifndef VERILATED_VTB_IR_MUX___024ROOT_H_
#define VERILATED_VTB_IR_MUX___024ROOT_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"


class Vtb_ir_mux__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vtb_ir_mux___024root final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    CData/*0:0*/ tb_ir_mux__DOT__clk;
    CData/*0:0*/ tb_ir_mux__DOT__en;
    CData/*0:0*/ tb_ir_mux__DOT__msel;
    CData/*0:0*/ __VstlFirstIteration;
    CData/*0:0*/ __Vtrigprevexpr___TOP__tb_ir_mux__DOT__clk__0;
    CData/*0:0*/ __VactContinue;
    IData/*31:0*/ tb_ir_mux__DOT__errors;
    IData/*31:0*/ tb_ir_mux__DOT__d;
    IData/*31:0*/ tb_ir_mux__DOT__q;
    IData/*31:0*/ tb_ir_mux__DOT__ma;
    IData/*31:0*/ tb_ir_mux__DOT__mb;
    IData/*31:0*/ tb_ir_mux__DOT__mo;
    IData/*31:0*/ __VactIterCount;
    VlUnpacked<CData/*0:0*/, 3> __Vm_traceActivity;
    VlDelayScheduler __VdlySched;
    VlTriggerScheduler __VtrigSched_haa60bfe1__0;
    VlTriggerScheduler __VtrigSched_haa60c022__0;
    VlTriggerVec<1> __VstlTriggered;
    VlTriggerVec<3> __VactTriggered;
    VlTriggerVec<3> __VnbaTriggered;

    // INTERNAL VARIABLES
    Vtb_ir_mux__Syms* const vlSymsp;

    // CONSTRUCTORS
    Vtb_ir_mux___024root(Vtb_ir_mux__Syms* symsp, const char* v__name);
    ~Vtb_ir_mux___024root();
    VL_UNCOPYABLE(Vtb_ir_mux___024root);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
