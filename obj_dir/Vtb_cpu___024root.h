// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vtb_cpu.h for the primary calling header

#ifndef VERILATED_VTB_CPU___024ROOT_H_
#define VERILATED_VTB_CPU___024ROOT_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"


class Vtb_cpu__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vtb_cpu___024root final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    CData/*0:0*/ tb_cpu__DOT__clk;
    CData/*0:0*/ tb_cpu__DOT__rst_n;
    CData/*0:0*/ tb_cpu__DOT__we;
    CData/*0:0*/ tb_cpu__DOT__dut__DOT__branch_op_w;
    CData/*0:0*/ tb_cpu__DOT__dut__DOT__ir_en_w;
    CData/*0:0*/ tb_cpu__DOT__dut__DOT__pc_add_imm_w;
    CData/*0:0*/ tb_cpu__DOT__dut__DOT__cont_pc_en_w;
    CData/*0:0*/ tb_cpu__DOT__dut__DOT__pc_sel_alu_w;
    CData/*0:0*/ tb_cpu__DOT__dut__DOT__pc_sel_pc_base_w;
    CData/*0:0*/ tb_cpu__DOT__dut__DOT__rf_we_w;
    CData/*0:0*/ tb_cpu__DOT__dut__DOT__sel_addr_w;
    CData/*0:0*/ tb_cpu__DOT__dut__DOT__sel_b_w;
    CData/*0:0*/ tb_cpu__DOT__dut__DOT__sel_mem_w;
    CData/*0:0*/ tb_cpu__DOT__dut__DOT__sel_pc_w;
    CData/*0:0*/ tb_cpu__DOT__dut__DOT__sel_imm_w;
    CData/*0:0*/ tb_cpu__DOT__dut__DOT__pc_en_w;
    CData/*3:0*/ tb_cpu__DOT__dut__DOT__controller_inst__DOT__state;
    CData/*3:0*/ tb_cpu__DOT__dut__DOT__controller_inst__DOT__next_state;
    CData/*5:0*/ tb_cpu__DOT__dut__DOT__controller_inst__DOT__alu_op;
    CData/*0:0*/ tb_cpu__DOT__dut__DOT__alu_inst__DOT__comp_unit__DOT__res;
    CData/*0:0*/ __Vdpi_export_trigger;
    CData/*0:0*/ __VnbaEventTrigger;
    CData/*0:0*/ __VstlFirstIteration;
    CData/*0:0*/ __VicoFirstIteration;
    CData/*0:0*/ __Vtrigprevexpr___TOP__tb_cpu__DOT__clk__0;
    CData/*0:0*/ __Vtrigprevexpr___TOP__tb_cpu__DOT__rst_n__0;
    CData/*0:0*/ __VactContinue;
    IData/*31:0*/ tb_cpu__DOT__rdata;
    IData/*31:0*/ tb_cpu__DOT__addr;
    IData/*31:0*/ tb_cpu__DOT__wdata;
    IData/*31:0*/ tb_cpu__DOT__errors;
    IData/*31:0*/ tb_cpu__DOT__i;
    IData/*31:0*/ tb_cpu__DOT__pc_at_end;
    IData/*31:0*/ tb_cpu__DOT__dut__DOT__instruction_w;
    IData/*31:0*/ tb_cpu__DOT__dut__DOT__imm_w;
    IData/*31:0*/ tb_cpu__DOT__dut__DOT__ra_w;
    IData/*31:0*/ tb_cpu__DOT__dut__DOT__op_b_w;
    IData/*31:0*/ tb_cpu__DOT__dut__DOT__prev_pc_r;
    IData/*31:0*/ tb_cpu__DOT__dut__DOT__alu_inst__DOT__result_mux__DOT__res;
    IData/*31:0*/ tb_cpu__DOT__dut__DOT__pc_inst__DOT__pc_reg;
    IData/*31:0*/ __Vdly__tb_cpu__DOT__dut__DOT__pc_inst__DOT__pc_reg;
    IData/*31:0*/ __VactIterCount;
    QData/*32:0*/ tb_cpu__DOT__dut__DOT__alu_inst__DOT__add_sub_unit__DOT__sum;
    VlUnpacked<IData/*31:0*/, 2048> tb_cpu__DOT__mem;
    VlUnpacked<IData/*31:0*/, 32> tb_cpu__DOT__dut__DOT__rf_inst__DOT__reg_array_r;
    VlUnpacked<CData/*0:0*/, 6> __Vm_traceActivity;
    VlEvent __VnbaEvent;
    VlTriggerScheduler __VtrigSched_hd49e81db__0;
    VlDelayScheduler __VdlySched;
    VlTriggerScheduler __VtrigSched_h605b101f__0;
    VlTriggerScheduler __VtrigSched_h605b0ee0__0;
    VlTriggerVec<1> __VstlTriggered;
    VlTriggerVec<2> __VicoTriggered;
    VlTriggerVec<6> __VactTriggered;
    VlTriggerVec<6> __VnbaTriggered;

    // INTERNAL VARIABLES
    Vtb_cpu__Syms* const vlSymsp;

    // CONSTRUCTORS
    Vtb_cpu___024root(Vtb_cpu__Syms* symsp, const char* v__name);
    ~Vtb_cpu___024root();
    VL_UNCOPYABLE(Vtb_cpu___024root);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
