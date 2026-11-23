// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Prototypes for DPI import and export functions.
//
// Verilator includes this file in all generated .cpp files that use DPI functions.
// Manually include this file where DPI .c import functions are declared to ensure
// the C functions match the expectations of the DPI imports.

#ifndef VERILATED_VTB_CPU__DPI_H_
#define VERILATED_VTB_CPU__DPI_H_  // guard

#include "svdpi.h"

#ifdef __cplusplus
extern "C" {
#endif


    // DPI EXPORTS
    // DPI export at verilog/cpu.sv:189:25
    extern unsigned int cpu_get_gpr(unsigned int idx);
    // DPI export at verilog/cpu.sv:183:25
    extern unsigned int cpu_get_pc();
    // DPI export at verilog/cpu.sv:195:17
    extern void cpu_set_gpr(unsigned int idx, unsigned int val);

#ifdef __cplusplus
}
#endif

#endif  // guard
