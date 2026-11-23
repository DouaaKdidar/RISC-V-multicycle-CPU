// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vtb_controller.h for the primary calling header

#ifndef VERILATED_VTB_CONTROLLER___024ROOT_H_
#define VERILATED_VTB_CONTROLLER___024ROOT_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"


class Vtb_controller__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vtb_controller___024root final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    // Anonymous structures to workaround compiler member-count bugs
    struct {
        CData/*0:0*/ tb_controller__DOT__clk;
        CData/*0:0*/ tb_controller__DOT__rst_n;
        CData/*0:0*/ tb_controller__DOT__branch_op;
        CData/*0:0*/ tb_controller__DOT__ir_en;
        CData/*0:0*/ tb_controller__DOT__pc_add_imm;
        CData/*0:0*/ tb_controller__DOT__pc_en;
        CData/*0:0*/ tb_controller__DOT__pc_sel_alu;
        CData/*0:0*/ tb_controller__DOT__pc_sel_pc_base;
        CData/*0:0*/ tb_controller__DOT__rf_we;
        CData/*0:0*/ tb_controller__DOT__sel_addr;
        CData/*0:0*/ tb_controller__DOT__sel_b;
        CData/*0:0*/ tb_controller__DOT__sel_mem;
        CData/*0:0*/ tb_controller__DOT__sel_pc;
        CData/*0:0*/ tb_controller__DOT__sel_imm;
        CData/*0:0*/ tb_controller__DOT__we;
        CData/*3:0*/ tb_controller__DOT__uut__DOT__state;
        CData/*3:0*/ tb_controller__DOT__uut__DOT__next_state;
        CData/*5:0*/ tb_controller__DOT__uut__DOT__alu_op;
        CData/*0:0*/ __Vtask_tb_controller__DOT__test_instr__42__imm_care;
        CData/*5:0*/ __Vtask_tb_controller__DOT__test_instr__42__exp_alu;
        CData/*5:0*/ __Vtask_tb_controller__DOT__test_instr__42__alu_mask;
        CData/*0:0*/ __Vtask_tb_controller__DOT__test_instr__42__next_fetch2;
        CData/*0:0*/ __Vtask_tb_controller__DOT__test_instr__84__imm_care;
        CData/*5:0*/ __Vtask_tb_controller__DOT__test_instr__84__exp_alu;
        CData/*5:0*/ __Vtask_tb_controller__DOT__test_instr__84__alu_mask;
        CData/*0:0*/ __Vtask_tb_controller__DOT__test_instr__84__next_fetch2;
        CData/*0:0*/ __Vtask_tb_controller__DOT__test_instr__126__imm_care;
        CData/*5:0*/ __Vtask_tb_controller__DOT__test_instr__126__exp_alu;
        CData/*5:0*/ __Vtask_tb_controller__DOT__test_instr__126__alu_mask;
        CData/*0:0*/ __Vtask_tb_controller__DOT__test_instr__126__next_fetch2;
        CData/*0:0*/ __Vtask_tb_controller__DOT__test_instr__168__imm_care;
        CData/*5:0*/ __Vtask_tb_controller__DOT__test_instr__168__exp_alu;
        CData/*5:0*/ __Vtask_tb_controller__DOT__test_instr__168__alu_mask;
        CData/*0:0*/ __Vtask_tb_controller__DOT__test_instr__168__next_fetch2;
        CData/*0:0*/ __Vtask_tb_controller__DOT__test_instr__210__imm_care;
        CData/*5:0*/ __Vtask_tb_controller__DOT__test_instr__210__exp_alu;
        CData/*5:0*/ __Vtask_tb_controller__DOT__test_instr__210__alu_mask;
        CData/*0:0*/ __Vtask_tb_controller__DOT__test_instr__210__next_fetch2;
        CData/*0:0*/ __Vtask_tb_controller__DOT__test_instr__252__imm_care;
        CData/*5:0*/ __Vtask_tb_controller__DOT__test_instr__252__exp_alu;
        CData/*5:0*/ __Vtask_tb_controller__DOT__test_instr__252__alu_mask;
        CData/*0:0*/ __Vtask_tb_controller__DOT__test_instr__252__next_fetch2;
        CData/*0:0*/ __Vtask_tb_controller__DOT__test_instr__294__imm_care;
        CData/*5:0*/ __Vtask_tb_controller__DOT__test_instr__294__exp_alu;
        CData/*5:0*/ __Vtask_tb_controller__DOT__test_instr__294__alu_mask;
        CData/*0:0*/ __Vtask_tb_controller__DOT__test_instr__294__next_fetch2;
        CData/*0:0*/ __Vtask_tb_controller__DOT__test_instr__336__imm_care;
        CData/*5:0*/ __Vtask_tb_controller__DOT__test_instr__336__exp_alu;
        CData/*5:0*/ __Vtask_tb_controller__DOT__test_instr__336__alu_mask;
        CData/*0:0*/ __Vtask_tb_controller__DOT__test_instr__336__next_fetch2;
        CData/*0:0*/ __Vtask_tb_controller__DOT__test_instr__378__imm_care;
        CData/*5:0*/ __Vtask_tb_controller__DOT__test_instr__378__exp_alu;
        CData/*5:0*/ __Vtask_tb_controller__DOT__test_instr__378__alu_mask;
        CData/*0:0*/ __Vtask_tb_controller__DOT__test_instr__378__next_fetch2;
        CData/*0:0*/ __Vtask_tb_controller__DOT__test_instr__420__imm_care;
        CData/*5:0*/ __Vtask_tb_controller__DOT__test_instr__420__exp_alu;
        CData/*5:0*/ __Vtask_tb_controller__DOT__test_instr__420__alu_mask;
        CData/*0:0*/ __Vtask_tb_controller__DOT__test_instr__420__next_fetch2;
        CData/*0:0*/ __Vtask_tb_controller__DOT__test_instr__462__imm_care;
        CData/*5:0*/ __Vtask_tb_controller__DOT__test_instr__462__exp_alu;
        CData/*5:0*/ __Vtask_tb_controller__DOT__test_instr__462__alu_mask;
        CData/*0:0*/ __Vtask_tb_controller__DOT__test_instr__462__next_fetch2;
        CData/*0:0*/ __Vtask_tb_controller__DOT__test_instr__504__imm_care;
        CData/*5:0*/ __Vtask_tb_controller__DOT__test_instr__504__exp_alu;
    };
    struct {
        CData/*5:0*/ __Vtask_tb_controller__DOT__test_instr__504__alu_mask;
        CData/*0:0*/ __Vtask_tb_controller__DOT__test_instr__504__next_fetch2;
        CData/*0:0*/ __Vtask_tb_controller__DOT__test_instr__546__imm_care;
        CData/*5:0*/ __Vtask_tb_controller__DOT__test_instr__546__exp_alu;
        CData/*5:0*/ __Vtask_tb_controller__DOT__test_instr__546__alu_mask;
        CData/*0:0*/ __Vtask_tb_controller__DOT__test_instr__546__next_fetch2;
        CData/*0:0*/ __Vtask_tb_controller__DOT__test_instr__588__imm_care;
        CData/*5:0*/ __Vtask_tb_controller__DOT__test_instr__588__exp_alu;
        CData/*5:0*/ __Vtask_tb_controller__DOT__test_instr__588__alu_mask;
        CData/*0:0*/ __Vtask_tb_controller__DOT__test_instr__588__next_fetch2;
        CData/*0:0*/ __VstlFirstIteration;
        CData/*0:0*/ __Vtrigprevexpr___TOP__tb_controller__DOT__clk__0;
        CData/*0:0*/ __VactContinue;
        SData/*12:0*/ __Vtask_tb_controller__DOT__test_instr__42__exp_exec;
        SData/*12:0*/ __Vtask_tb_controller__DOT__check_ctrl__46__expected;
        SData/*12:0*/ __Vtask_tb_controller__DOT__test_instr__84__exp_exec;
        SData/*12:0*/ __Vtask_tb_controller__DOT__check_ctrl__88__expected;
        SData/*12:0*/ __Vtask_tb_controller__DOT__test_instr__126__exp_exec;
        SData/*12:0*/ __Vtask_tb_controller__DOT__check_ctrl__130__expected;
        SData/*12:0*/ __Vtask_tb_controller__DOT__test_instr__168__exp_exec;
        SData/*12:0*/ __Vtask_tb_controller__DOT__check_ctrl__172__expected;
        SData/*12:0*/ __Vtask_tb_controller__DOT__test_instr__210__exp_exec;
        SData/*12:0*/ __Vtask_tb_controller__DOT__check_ctrl__214__expected;
        SData/*12:0*/ __Vtask_tb_controller__DOT__test_instr__252__exp_exec;
        SData/*12:0*/ __Vtask_tb_controller__DOT__check_ctrl__256__expected;
        SData/*12:0*/ __Vtask_tb_controller__DOT__test_instr__294__exp_exec;
        SData/*12:0*/ __Vtask_tb_controller__DOT__check_ctrl__298__expected;
        SData/*12:0*/ __Vtask_tb_controller__DOT__test_instr__336__exp_exec;
        SData/*12:0*/ __Vtask_tb_controller__DOT__check_ctrl__340__expected;
        SData/*12:0*/ __Vtask_tb_controller__DOT__test_instr__378__exp_exec;
        SData/*12:0*/ __Vtask_tb_controller__DOT__check_ctrl__382__expected;
        SData/*12:0*/ __Vtask_tb_controller__DOT__test_instr__420__exp_exec;
        SData/*12:0*/ __Vtask_tb_controller__DOT__check_ctrl__424__expected;
        SData/*12:0*/ __Vtask_tb_controller__DOT__test_instr__462__exp_exec;
        SData/*12:0*/ __Vtask_tb_controller__DOT__check_ctrl__466__expected;
        SData/*12:0*/ __Vtask_tb_controller__DOT__test_instr__504__exp_exec;
        SData/*12:0*/ __Vtask_tb_controller__DOT__check_ctrl__508__expected;
        SData/*12:0*/ __Vtask_tb_controller__DOT__test_instr__546__exp_exec;
        SData/*12:0*/ __Vtask_tb_controller__DOT__check_ctrl__550__expected;
        SData/*12:0*/ __Vtask_tb_controller__DOT__test_instr__588__exp_exec;
        SData/*12:0*/ __Vtask_tb_controller__DOT__check_ctrl__592__expected;
        SData/*12:0*/ __Vtask_tb_controller__DOT__check_ctrl__633__expected;
        SData/*12:0*/ __Vtask_tb_controller__DOT__check_ctrl__664__expected;
        IData/*31:0*/ tb_controller__DOT__instr;
        IData/*31:0*/ tb_controller__DOT__imm;
        IData/*31:0*/ tb_controller__DOT__errors;
        IData/*31:0*/ tb_controller__DOT__b;
        VlWide<6>/*191:0*/ __Vtask_tb_controller__DOT__test_instr__42__name;
        IData/*31:0*/ __Vtask_tb_controller__DOT__test_instr__42__exp_imm;
        VlWide<6>/*191:0*/ __Vtask_tb_controller__DOT__fetch_decode__45__name;
        VlWide<6>/*191:0*/ __Vtask_tb_controller__DOT__check_ctrl__46__test_name;
        VlWide<3>/*95:0*/ __Vtask_tb_controller__DOT__check_ctrl__46__state_name;
        VlWide<6>/*191:0*/ __Vtask_tb_controller__DOT__test_instr__84__name;
        IData/*31:0*/ __Vtask_tb_controller__DOT__test_instr__84__exp_imm;
        VlWide<6>/*191:0*/ __Vtask_tb_controller__DOT__fetch_decode__87__name;
        VlWide<6>/*191:0*/ __Vtask_tb_controller__DOT__check_ctrl__88__test_name;
        VlWide<3>/*95:0*/ __Vtask_tb_controller__DOT__check_ctrl__88__state_name;
        VlWide<6>/*191:0*/ __Vtask_tb_controller__DOT__test_instr__126__name;
        IData/*31:0*/ __Vtask_tb_controller__DOT__test_instr__126__exp_imm;
        VlWide<6>/*191:0*/ __Vtask_tb_controller__DOT__fetch_decode__129__name;
        VlWide<6>/*191:0*/ __Vtask_tb_controller__DOT__check_ctrl__130__test_name;
        VlWide<3>/*95:0*/ __Vtask_tb_controller__DOT__check_ctrl__130__state_name;
        VlWide<6>/*191:0*/ __Vtask_tb_controller__DOT__test_instr__168__name;
        IData/*31:0*/ __Vtask_tb_controller__DOT__test_instr__168__exp_imm;
    };
    struct {
        VlWide<6>/*191:0*/ __Vtask_tb_controller__DOT__fetch_decode__171__name;
        VlWide<6>/*191:0*/ __Vtask_tb_controller__DOT__check_ctrl__172__test_name;
        VlWide<3>/*95:0*/ __Vtask_tb_controller__DOT__check_ctrl__172__state_name;
        VlWide<6>/*191:0*/ __Vtask_tb_controller__DOT__test_instr__210__name;
        IData/*31:0*/ __Vtask_tb_controller__DOT__test_instr__210__exp_imm;
        VlWide<6>/*191:0*/ __Vtask_tb_controller__DOT__fetch_decode__213__name;
        VlWide<6>/*191:0*/ __Vtask_tb_controller__DOT__check_ctrl__214__test_name;
        VlWide<3>/*95:0*/ __Vtask_tb_controller__DOT__check_ctrl__214__state_name;
        VlWide<6>/*191:0*/ __Vtask_tb_controller__DOT__test_instr__252__name;
        IData/*31:0*/ __Vtask_tb_controller__DOT__test_instr__252__exp_imm;
        VlWide<6>/*191:0*/ __Vtask_tb_controller__DOT__fetch_decode__255__name;
        VlWide<6>/*191:0*/ __Vtask_tb_controller__DOT__check_ctrl__256__test_name;
        VlWide<3>/*95:0*/ __Vtask_tb_controller__DOT__check_ctrl__256__state_name;
        VlWide<6>/*191:0*/ __Vtask_tb_controller__DOT__test_instr__294__name;
        IData/*31:0*/ __Vtask_tb_controller__DOT__test_instr__294__exp_imm;
        VlWide<6>/*191:0*/ __Vtask_tb_controller__DOT__fetch_decode__297__name;
        VlWide<6>/*191:0*/ __Vtask_tb_controller__DOT__check_ctrl__298__test_name;
        VlWide<3>/*95:0*/ __Vtask_tb_controller__DOT__check_ctrl__298__state_name;
        VlWide<6>/*191:0*/ __Vtask_tb_controller__DOT__test_instr__336__name;
        IData/*31:0*/ __Vtask_tb_controller__DOT__test_instr__336__exp_imm;
        VlWide<6>/*191:0*/ __Vtask_tb_controller__DOT__fetch_decode__339__name;
        VlWide<6>/*191:0*/ __Vtask_tb_controller__DOT__check_ctrl__340__test_name;
        VlWide<3>/*95:0*/ __Vtask_tb_controller__DOT__check_ctrl__340__state_name;
        VlWide<6>/*191:0*/ __Vtask_tb_controller__DOT__test_instr__378__name;
        IData/*31:0*/ __Vtask_tb_controller__DOT__test_instr__378__exp_imm;
        VlWide<6>/*191:0*/ __Vtask_tb_controller__DOT__fetch_decode__381__name;
        VlWide<6>/*191:0*/ __Vtask_tb_controller__DOT__check_ctrl__382__test_name;
        VlWide<3>/*95:0*/ __Vtask_tb_controller__DOT__check_ctrl__382__state_name;
        VlWide<6>/*191:0*/ __Vtask_tb_controller__DOT__test_instr__420__name;
        IData/*31:0*/ __Vtask_tb_controller__DOT__test_instr__420__exp_imm;
        VlWide<6>/*191:0*/ __Vtask_tb_controller__DOT__fetch_decode__423__name;
        VlWide<6>/*191:0*/ __Vtask_tb_controller__DOT__check_ctrl__424__test_name;
        VlWide<3>/*95:0*/ __Vtask_tb_controller__DOT__check_ctrl__424__state_name;
        VlWide<6>/*191:0*/ __Vtask_tb_controller__DOT__test_instr__462__name;
        IData/*31:0*/ __Vtask_tb_controller__DOT__test_instr__462__exp_imm;
        VlWide<6>/*191:0*/ __Vtask_tb_controller__DOT__fetch_decode__465__name;
        VlWide<6>/*191:0*/ __Vtask_tb_controller__DOT__check_ctrl__466__test_name;
        VlWide<3>/*95:0*/ __Vtask_tb_controller__DOT__check_ctrl__466__state_name;
        VlWide<6>/*191:0*/ __Vtask_tb_controller__DOT__test_instr__504__name;
        IData/*31:0*/ __Vtask_tb_controller__DOT__test_instr__504__exp_imm;
        VlWide<6>/*191:0*/ __Vtask_tb_controller__DOT__fetch_decode__507__name;
        VlWide<6>/*191:0*/ __Vtask_tb_controller__DOT__check_ctrl__508__test_name;
        VlWide<3>/*95:0*/ __Vtask_tb_controller__DOT__check_ctrl__508__state_name;
        VlWide<6>/*191:0*/ __Vtask_tb_controller__DOT__test_instr__546__name;
        IData/*31:0*/ __Vtask_tb_controller__DOT__test_instr__546__exp_imm;
        VlWide<6>/*191:0*/ __Vtask_tb_controller__DOT__fetch_decode__549__name;
        VlWide<6>/*191:0*/ __Vtask_tb_controller__DOT__check_ctrl__550__test_name;
        VlWide<3>/*95:0*/ __Vtask_tb_controller__DOT__check_ctrl__550__state_name;
        VlWide<6>/*191:0*/ __Vtask_tb_controller__DOT__test_instr__588__name;
        IData/*31:0*/ __Vtask_tb_controller__DOT__test_instr__588__exp_imm;
        VlWide<6>/*191:0*/ __Vtask_tb_controller__DOT__fetch_decode__591__name;
        VlWide<6>/*191:0*/ __Vtask_tb_controller__DOT__check_ctrl__592__test_name;
        VlWide<3>/*95:0*/ __Vtask_tb_controller__DOT__check_ctrl__592__state_name;
        VlWide<6>/*191:0*/ __Vtask_tb_controller__DOT__fetch_decode__632__name;
        VlWide<6>/*191:0*/ __Vtask_tb_controller__DOT__check_ctrl__633__test_name;
        VlWide<3>/*95:0*/ __Vtask_tb_controller__DOT__check_ctrl__633__state_name;
        VlWide<6>/*191:0*/ __Vtask_tb_controller__DOT__check_ctrl__664__test_name;
        VlWide<3>/*95:0*/ __Vtask_tb_controller__DOT__check_ctrl__664__state_name;
        VlWide<4>/*127:0*/ __Vfunc_tb_controller__DOT__sig_name__665__Vfuncout;
        IData/*31:0*/ __Vfunc_tb_controller__DOT__sig_name__665__idx;
        IData/*31:0*/ __VactIterCount;
        VlUnpacked<CData/*0:0*/, 2> __Vm_traceActivity;
    };
    VlDelayScheduler __VdlySched;
    VlTriggerScheduler __VtrigSched_h983ef83a__0;
    VlTriggerScheduler __VtrigSched_h983ef879__0;
    VlTriggerVec<1> __VstlTriggered;
    VlTriggerVec<3> __VactTriggered;
    VlTriggerVec<3> __VnbaTriggered;

    // INTERNAL VARIABLES
    Vtb_controller__Syms* const vlSymsp;

    // CONSTRUCTORS
    Vtb_controller___024root(Vtb_controller__Syms* symsp, const char* v__name);
    ~Vtb_controller___024root();
    VL_UNCOPYABLE(Vtb_controller___024root);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
