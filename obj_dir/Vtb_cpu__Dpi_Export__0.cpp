// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Implementation of DPI export functions.
//
#include "Vtb_cpu.h"
#include "Vtb_cpu__Syms.h"
#include "verilated_dpi.h"


unsigned int Vtb_cpu::cpu_get_pc() {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_cpu___024root::cpu_get_pc\n"); );
    // Init
    IData/*31:0*/ cpu_get_pc__Vfuncrtn__Vcvt;
    cpu_get_pc__Vfuncrtn__Vcvt = 0;
    // Body
    static int __Vfuncnum = -1;
    if (VL_UNLIKELY(__Vfuncnum == -1)) __Vfuncnum = Verilated::exportFuncNum("cpu_get_pc");
    const VerilatedScope* __Vscopep = Verilated::dpiScope();
    Vtb_cpu__Vcb_cpu_get_pc_t __Vcb = (Vtb_cpu__Vcb_cpu_get_pc_t)(VerilatedScope::exportFind(__Vscopep, __Vfuncnum));
    (*__Vcb)((Vtb_cpu__Syms*)(__Vscopep->symsp()), cpu_get_pc__Vfuncrtn__Vcvt);
    unsigned int cpu_get_pc__Vfuncrtn;
    for (size_t cpu_get_pc__Vfuncrtn__Vidx = 0; cpu_get_pc__Vfuncrtn__Vidx < 1; ++cpu_get_pc__Vfuncrtn__Vidx) cpu_get_pc__Vfuncrtn = cpu_get_pc__Vfuncrtn__Vcvt;
    return cpu_get_pc__Vfuncrtn;
}

unsigned int Vtb_cpu::cpu_get_gpr(unsigned int idx) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_cpu___024root::cpu_get_gpr\n"); );
    // Init
    IData/*31:0*/ idx__Vcvt;
    idx__Vcvt = 0;
    IData/*31:0*/ cpu_get_gpr__Vfuncrtn__Vcvt;
    cpu_get_gpr__Vfuncrtn__Vcvt = 0;
    // Body
    static int __Vfuncnum = -1;
    if (VL_UNLIKELY(__Vfuncnum == -1)) __Vfuncnum = Verilated::exportFuncNum("cpu_get_gpr");
    const VerilatedScope* __Vscopep = Verilated::dpiScope();
    Vtb_cpu__Vcb_cpu_get_gpr_t __Vcb = (Vtb_cpu__Vcb_cpu_get_gpr_t)(VerilatedScope::exportFind(__Vscopep, __Vfuncnum));
    idx__Vcvt = idx;
    (*__Vcb)((Vtb_cpu__Syms*)(__Vscopep->symsp()), idx__Vcvt, cpu_get_gpr__Vfuncrtn__Vcvt);
    unsigned int cpu_get_gpr__Vfuncrtn;
    for (size_t cpu_get_gpr__Vfuncrtn__Vidx = 0; cpu_get_gpr__Vfuncrtn__Vidx < 1; ++cpu_get_gpr__Vfuncrtn__Vidx) cpu_get_gpr__Vfuncrtn = cpu_get_gpr__Vfuncrtn__Vcvt;
    return cpu_get_gpr__Vfuncrtn;
}

void Vtb_cpu::cpu_set_gpr(unsigned int idx, unsigned int val) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_cpu___024root::cpu_set_gpr\n"); );
    // Init
    IData/*31:0*/ idx__Vcvt;
    idx__Vcvt = 0;
    IData/*31:0*/ val__Vcvt;
    val__Vcvt = 0;
    // Body
    static int __Vfuncnum = -1;
    if (VL_UNLIKELY(__Vfuncnum == -1)) __Vfuncnum = Verilated::exportFuncNum("cpu_set_gpr");
    const VerilatedScope* __Vscopep = Verilated::dpiScope();
    Vtb_cpu__Vcb_cpu_set_gpr_t __Vcb = (Vtb_cpu__Vcb_cpu_set_gpr_t)(VerilatedScope::exportFind(__Vscopep, __Vfuncnum));
    idx__Vcvt = idx;
    val__Vcvt = val;
    (*__Vcb)((Vtb_cpu__Syms*)(__Vscopep->symsp()), idx__Vcvt, val__Vcvt);
}
