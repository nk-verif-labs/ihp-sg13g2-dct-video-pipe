SIM ?= icarus
GLS ?= 0
TOPLEVEL_LANG ?= verilog
TOPLEVEL = dct_video_pipe_top
MODULE = test_dct_video_pipe
ifeq ($(GLS),1)
    SIM := icarus
    VERILOG_SOURCES := $(PWD)/timescale.v $(SG13G2_MODELS) $(NETLIST)
    COMPILE_ARGS += -DFUNCTIONAL -DUNIT_DELAY=\#0 -gno-specify
    PLUSARGS += +notimingchecks
else
    VERILOG_SOURCES += $(PWD)/../src/dct_video_pipe_top.v
endif
ifeq ($(SIM),verilator)
    EXTRA_ARGS += --Wall --Wno-DECLFILENAME
endif
include $(shell cocotb-config --makefiles)/Makefile.sim
