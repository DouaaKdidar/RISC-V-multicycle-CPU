// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Symbol table implementation internals

#include "Vtb_cpu__pch.h"
#include "Vtb_cpu.h"
#include "Vtb_cpu___024root.h"

void Vtb_cpu___024root____Vdpiexp_tb_cpu__DOT__dut__DOT__cpu_get_gpr_TOP(Vtb_cpu__Syms* __restrict vlSymsp, IData/*31:0*/ idx, IData/*31:0*/ &cpu_get_gpr__Vfuncrtn);
void Vtb_cpu___024root____Vdpiexp_tb_cpu__DOT__dut__DOT__cpu_get_pc_TOP(Vtb_cpu__Syms* __restrict vlSymsp, IData/*31:0*/ &cpu_get_pc__Vfuncrtn);
void Vtb_cpu___024root____Vdpiexp_tb_cpu__DOT__dut__DOT__cpu_set_gpr_TOP(Vtb_cpu__Syms* __restrict vlSymsp, IData/*31:0*/ idx, IData/*31:0*/ val);

// FUNCTIONS
Vtb_cpu__Syms::~Vtb_cpu__Syms()
{
#ifdef VM_TRACE
    if (__Vm_dumping) _traceDumpClose();
#endif  // VM_TRACE
}

void Vtb_cpu__Syms::_traceDump() {
    const VerilatedLockGuard lock(__Vm_dumperMutex);
    __Vm_dumperp->dump(VL_TIME_Q());
}

void Vtb_cpu__Syms::_traceDumpOpen() {
    const VerilatedLockGuard lock(__Vm_dumperMutex);
    if (VL_UNLIKELY(!__Vm_dumperp)) {
        __Vm_dumperp = new VerilatedVcdC();
        __Vm_modelp->trace(__Vm_dumperp, 0, 0);
        std::string dumpfile = _vm_contextp__->dumpfileCheck();
        __Vm_dumperp->open(dumpfile.c_str());
        __Vm_dumping = true;
    }
}

void Vtb_cpu__Syms::_traceDumpClose() {
    const VerilatedLockGuard lock(__Vm_dumperMutex);
    __Vm_dumping = false;
    VL_DO_CLEAR(delete __Vm_dumperp, __Vm_dumperp = nullptr);
}

Vtb_cpu__Syms::Vtb_cpu__Syms(VerilatedContext* contextp, const char* namep, Vtb_cpu* modelp)
    : VerilatedSyms{contextp}
    // Setup internal state of the Syms class
    , __Vm_modelp{modelp}
    // Setup module instances
    , TOP{this, namep}
{
        // Check resources
        Verilated::stackCheck(395);
    // Configure time unit / time precision
    _vm_contextp__->timeunit(-9);
    _vm_contextp__->timeprecision(-12);
    // Setup each module's pointers to their submodules
    // Setup each module's pointer back to symbol table (for public functions)
    TOP.__Vconfigure(true);
    // Setup scopes
    __Vscope_tb_cpu__dut.configure(this, name(), "tb_cpu.dut", "dut", -9, VerilatedScope::SCOPE_OTHER);
    // Setup export functions
    for (int __Vfinal = 0; __Vfinal < 2; ++__Vfinal) {
        __Vscope_tb_cpu__dut.exportInsert(__Vfinal, "cpu_get_gpr", (void*)(&Vtb_cpu___024root____Vdpiexp_tb_cpu__DOT__dut__DOT__cpu_get_gpr_TOP));
        __Vscope_tb_cpu__dut.exportInsert(__Vfinal, "cpu_get_pc", (void*)(&Vtb_cpu___024root____Vdpiexp_tb_cpu__DOT__dut__DOT__cpu_get_pc_TOP));
        __Vscope_tb_cpu__dut.exportInsert(__Vfinal, "cpu_set_gpr", (void*)(&Vtb_cpu___024root____Vdpiexp_tb_cpu__DOT__dut__DOT__cpu_set_gpr_TOP));
    }
}
