// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Symbol table implementation internals

#include "Vtop__pch.h"
#include "Vtop.h"
#include "Vtop___024root.h"

// FUNCTIONS
Vtop__Syms::~Vtop__Syms()
{

    // Tear down scope hierarchy
    __Vhier.remove(0, &__Vscope_dct_video_pipe_top);

}

Vtop__Syms::Vtop__Syms(VerilatedContext* contextp, const char* namep, Vtop* modelp)
    : VerilatedSyms{contextp}
    // Setup internal state of the Syms class
    , __Vm_modelp{modelp}
    // Setup module instances
    , TOP{this, namep}
{
    // Configure time unit / time precision
    _vm_contextp__->timeunit(-9);
    _vm_contextp__->timeprecision(-12);
    // Setup each module's pointers to their submodules
    // Setup each module's pointer back to symbol table (for public functions)
    TOP.__Vconfigure(true);
    // Setup scopes
    __Vscope_TOP.configure(this, name(), "TOP", "TOP", 0, VerilatedScope::SCOPE_OTHER);
    __Vscope_dct_video_pipe_top.configure(this, name(), "dct_video_pipe_top", "dct_video_pipe_top", -9, VerilatedScope::SCOPE_MODULE);

    // Set up scope hierarchy
    __Vhier.add(0, &__Vscope_dct_video_pipe_top);

    // Setup export functions
    for (int __Vfinal = 0; __Vfinal < 2; ++__Vfinal) {
        __Vscope_TOP.varInsert(__Vfinal,"clk", &(TOP.clk), false, VLVT_UINT8,VLVD_IN|VLVF_PUB_RW,0);
        __Vscope_TOP.varInsert(__Vfinal,"in_px_flat", &(TOP.in_px_flat), false, VLVT_WDATA,VLVD_IN|VLVF_PUB_RW,1 ,127,0);
        __Vscope_TOP.varInsert(__Vfinal,"in_ready", &(TOP.in_ready), false, VLVT_UINT8,VLVD_OUT|VLVF_PUB_RW,0);
        __Vscope_TOP.varInsert(__Vfinal,"in_valid", &(TOP.in_valid), false, VLVT_UINT8,VLVD_IN|VLVF_PUB_RW,0);
        __Vscope_TOP.varInsert(__Vfinal,"out_ready", &(TOP.out_ready), false, VLVT_UINT8,VLVD_IN|VLVF_PUB_RW,0);
        __Vscope_TOP.varInsert(__Vfinal,"out_valid", &(TOP.out_valid), false, VLVT_UINT8,VLVD_OUT|VLVF_PUB_RW,0);
        __Vscope_TOP.varInsert(__Vfinal,"out_zz_flat", &(TOP.out_zz_flat), false, VLVT_WDATA,VLVD_OUT|VLVF_PUB_RW,1 ,255,0);
        __Vscope_TOP.varInsert(__Vfinal,"q_shift", &(TOP.q_shift), false, VLVT_UINT8,VLVD_IN|VLVF_PUB_RW,1 ,3,0);
        __Vscope_TOP.varInsert(__Vfinal,"rst_n", &(TOP.rst_n), false, VLVT_UINT8,VLVD_IN|VLVF_PUB_RW,0);
        __Vscope_dct_video_pipe_top.varInsert(__Vfinal,"S_COL", const_cast<void*>(static_cast<const void*>(&(TOP.dct_video_pipe_top__DOT__S_COL))), true, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,1 ,1,0);
        __Vscope_dct_video_pipe_top.varInsert(__Vfinal,"S_IDLE", const_cast<void*>(static_cast<const void*>(&(TOP.dct_video_pipe_top__DOT__S_IDLE))), true, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,1 ,1,0);
        __Vscope_dct_video_pipe_top.varInsert(__Vfinal,"S_OUT", const_cast<void*>(static_cast<const void*>(&(TOP.dct_video_pipe_top__DOT__S_OUT))), true, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,1 ,1,0);
        __Vscope_dct_video_pipe_top.varInsert(__Vfinal,"S_QUANT", const_cast<void*>(static_cast<const void*>(&(TOP.dct_video_pipe_top__DOT__S_QUANT))), true, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,1 ,1,0);
        __Vscope_dct_video_pipe_top.varInsert(__Vfinal,"clk", &(TOP.dct_video_pipe_top__DOT__clk), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0);
        __Vscope_dct_video_pipe_top.varInsert(__Vfinal,"col_r", &(TOP.dct_video_pipe_top__DOT__col_r), false, VLVT_UINT16,VLVD_NODIR|VLVF_PUB_RW,2 ,15,0 ,0,15);
        __Vscope_dct_video_pipe_top.varInsert(__Vfinal,"in_px_flat", &(TOP.dct_video_pipe_top__DOT__in_px_flat), false, VLVT_WDATA,VLVD_NODIR|VLVF_PUB_RW,1 ,127,0);
        __Vscope_dct_video_pipe_top.varInsert(__Vfinal,"in_ready", &(TOP.dct_video_pipe_top__DOT__in_ready), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0);
        __Vscope_dct_video_pipe_top.varInsert(__Vfinal,"in_valid", &(TOP.dct_video_pipe_top__DOT__in_valid), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0);
        __Vscope_dct_video_pipe_top.varInsert(__Vfinal,"k", &(TOP.dct_video_pipe_top__DOT__k), false, VLVT_UINT32,VLVD_NODIR|VLVF_PUB_RW,1 ,31,0);
        __Vscope_dct_video_pipe_top.varInsert(__Vfinal,"out_ready", &(TOP.dct_video_pipe_top__DOT__out_ready), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0);
        __Vscope_dct_video_pipe_top.varInsert(__Vfinal,"out_valid", &(TOP.dct_video_pipe_top__DOT__out_valid), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0);
        __Vscope_dct_video_pipe_top.varInsert(__Vfinal,"out_zz_flat", &(TOP.dct_video_pipe_top__DOT__out_zz_flat), false, VLVT_WDATA,VLVD_NODIR|VLVF_PUB_RW,1 ,255,0);
        __Vscope_dct_video_pipe_top.varInsert(__Vfinal,"px", &(TOP.dct_video_pipe_top__DOT__px), false, VLVT_UINT16,VLVD_NODIR|VLVF_PUB_RW,2 ,15,0 ,0,15);
        __Vscope_dct_video_pipe_top.varInsert(__Vfinal,"q_out", &(TOP.dct_video_pipe_top__DOT__q_out), false, VLVT_UINT16,VLVD_NODIR|VLVF_PUB_RW,2 ,15,0 ,0,15);
        __Vscope_dct_video_pipe_top.varInsert(__Vfinal,"q_shift", &(TOP.dct_video_pipe_top__DOT__q_shift), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,1 ,3,0);
        __Vscope_dct_video_pipe_top.varInsert(__Vfinal,"r_qshift", &(TOP.dct_video_pipe_top__DOT__r_qshift), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,1 ,3,0);
        __Vscope_dct_video_pipe_top.varInsert(__Vfinal,"row_r", &(TOP.dct_video_pipe_top__DOT__row_r), false, VLVT_UINT16,VLVD_NODIR|VLVF_PUB_RW,2 ,15,0 ,0,15);
        __Vscope_dct_video_pipe_top.varInsert(__Vfinal,"rst_n", &(TOP.dct_video_pipe_top__DOT__rst_n), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0);
        __Vscope_dct_video_pipe_top.varInsert(__Vfinal,"state", &(TOP.dct_video_pipe_top__DOT__state), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,1 ,1,0);
        __Vscope_dct_video_pipe_top.varInsert(__Vfinal,"zz_w", &(TOP.dct_video_pipe_top__DOT__zz_w), false, VLVT_WDATA,VLVD_NODIR|VLVF_PUB_RW,1 ,255,0);
    }
}
