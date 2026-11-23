// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Implementation of DPI export functions.
//
// Verilator compiles this file in when DPI functions are used.
// If you have multiple Verilated designs with the same DPI exported
// function names, you will get multiple definition link errors from here.
// This is an unfortunate result of the DPI specification.
// To solve this, either
//    1. Call Vtb_cpu::{export_function} instead,
//       and do not even bother to compile this file
// or 2. Compile all __Dpi.cpp files in the same compiler run,
//       and #ifdefs already inserted here will sort everything out.

#include "Vtb_cpu__Dpi.h"
#include "Vtb_cpu.h"

#ifndef VL_DPIDECL_cpu_get_gpr_
#define VL_DPIDECL_cpu_get_gpr_
unsigned int cpu_get_gpr(unsigned int idx) {
    // DPI export at verilog/cpu.sv:189:25
    return Vtb_cpu::cpu_get_gpr(idx);
}
#endif

#ifndef VL_DPIDECL_cpu_get_pc_
#define VL_DPIDECL_cpu_get_pc_
unsigned int cpu_get_pc() {
    // DPI export at verilog/cpu.sv:183:25
    return Vtb_cpu::cpu_get_pc();
}
#endif

#ifndef VL_DPIDECL_cpu_set_gpr_
#define VL_DPIDECL_cpu_set_gpr_
void cpu_set_gpr(unsigned int idx, unsigned int val) {
    // DPI export at verilog/cpu.sv:195:17
    return Vtb_cpu::cpu_set_gpr(idx, val);
}
#endif

