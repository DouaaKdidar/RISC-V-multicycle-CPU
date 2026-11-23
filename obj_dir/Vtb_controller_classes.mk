# Verilated -*- Makefile -*-
# DESCRIPTION: Verilator output: Make include file with class lists
#
# This file lists generated Verilated files, for including in higher level makefiles.
# See Vtb_controller.mk for the caller.

### Switches...
# C11 constructs required?  0/1 (always on now)
VM_C11 = 1
# Timing enabled?  0/1
VM_TIMING = 1
# Coverage output mode?  0/1 (from --coverage)
VM_COVERAGE = 0
# Parallel builds?  0/1 (from --output-split)
VM_PARALLEL_BUILDS = 1
# Tracing output mode?  0/1 (from --trace/--trace-fst)
VM_TRACE = 1
# Tracing output mode in VCD format?  0/1 (from --trace)
VM_TRACE_VCD = 1
# Tracing output mode in FST format?  0/1 (from --trace-fst)
VM_TRACE_FST = 0

### Object file lists...
# Generated module classes, fast-path, compile with highest optimization
VM_CLASSES_FAST += \
	Vtb_controller \
	Vtb_controller___024root__DepSet_hf28d1c3f__0 \
	Vtb_controller___024root__DepSet_hf28d1c3f__1 \
	Vtb_controller___024root__DepSet_hf138f926__0 \
	Vtb_controller___024root__DepSet_hf138f926__1 \
	Vtb_controller___024root__DepSet_hf138f926__2 \
	Vtb_controller___024root__DepSet_hf138f926__3 \
	Vtb_controller___024root__DepSet_hf138f926__4 \
	Vtb_controller___024root__DepSet_hf138f926__5 \
	Vtb_controller___024root__DepSet_hf138f926__6 \
	Vtb_controller___024root__DepSet_hf138f926__7 \
	Vtb_controller___024root__DepSet_hf138f926__8 \
	Vtb_controller___024root__DepSet_hf138f926__9 \
	Vtb_controller___024root__DepSet_hf138f926__10 \
	Vtb_controller___024root__DepSet_hf138f926__11 \
	Vtb_controller___024root__DepSet_hf138f926__12 \
	Vtb_controller___024root__DepSet_hf138f926__13 \
	Vtb_controller___024root__DepSet_hf138f926__14 \
	Vtb_controller___024root__DepSet_hf138f926__15 \
	Vtb_controller___024root__DepSet_hf138f926__16 \
	Vtb_controller__main \

# Generated module classes, non-fast-path, compile with low/medium optimization
VM_CLASSES_SLOW += \
	Vtb_controller___024root__Slow \
	Vtb_controller___024root__DepSet_hf28d1c3f__0__Slow \
	Vtb_controller___024root__DepSet_hf138f926__0__Slow \

# Generated support classes, fast-path, compile with highest optimization
VM_SUPPORT_FAST += \
	Vtb_controller__Trace__0 \

# Generated support classes, non-fast-path, compile with low/medium optimization
VM_SUPPORT_SLOW += \
	Vtb_controller__Syms \
	Vtb_controller__Trace__0__Slow \
	Vtb_controller__TraceDecls__0__Slow \

# Global classes, need linked once per executable, fast-path, compile with highest optimization
VM_GLOBAL_FAST += \
	verilated \
	verilated_vcd_c \
	verilated_timing \
	verilated_threads \

# Global classes, need linked once per executable, non-fast-path, compile with low/medium optimization
VM_GLOBAL_SLOW += \


# Verilated -*- Makefile -*-
