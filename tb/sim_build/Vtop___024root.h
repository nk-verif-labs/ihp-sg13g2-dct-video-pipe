// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vtop.h for the primary calling header

#ifndef VERILATED_VTOP___024ROOT_H_
#define VERILATED_VTOP___024ROOT_H_  // guard

#include "verilated.h"


class Vtop__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vtop___024root final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    VL_IN8(clk,0,0);
    VL_IN8(rst_n,0,0);
    VL_IN8(in_valid,0,0);
    VL_IN8(out_ready,0,0);
    VL_OUT8(in_ready,0,0);
    VL_IN8(q_shift,3,0);
    VL_OUT8(out_valid,0,0);
    CData/*0:0*/ dct_video_pipe_top__DOT__clk;
    CData/*0:0*/ dct_video_pipe_top__DOT__rst_n;
    CData/*0:0*/ dct_video_pipe_top__DOT__in_valid;
    CData/*0:0*/ dct_video_pipe_top__DOT__out_ready;
    CData/*0:0*/ dct_video_pipe_top__DOT__in_ready;
    CData/*3:0*/ dct_video_pipe_top__DOT__q_shift;
    CData/*0:0*/ dct_video_pipe_top__DOT__out_valid;
    CData/*1:0*/ dct_video_pipe_top__DOT__state;
    CData/*3:0*/ dct_video_pipe_top__DOT__r_qshift;
    CData/*0:0*/ __VstlFirstIteration;
    CData/*0:0*/ __VicoFirstIteration;
    CData/*0:0*/ __Vtrigprevexpr___TOP__clk__0;
    CData/*0:0*/ __Vtrigprevexpr___TOP__rst_n__0;
    CData/*0:0*/ __VactContinue;
    VL_INW(in_px_flat,127,0,4);
    VL_OUTW(out_zz_flat,255,0,8);
    VlWide<4>/*127:0*/ dct_video_pipe_top__DOT__in_px_flat;
    VlWide<8>/*255:0*/ dct_video_pipe_top__DOT__out_zz_flat;
    VlWide<8>/*255:0*/ dct_video_pipe_top__DOT__zz_w;
    IData/*31:0*/ dct_video_pipe_top__DOT__k;
    IData/*31:0*/ __VactIterCount;
    VlUnpacked<SData/*15:0*/, 16> dct_video_pipe_top__DOT__row_r;
    VlUnpacked<SData/*15:0*/, 16> dct_video_pipe_top__DOT__col_r;
    VlUnpacked<SData/*15:0*/, 16> dct_video_pipe_top__DOT__px;
    VlUnpacked<SData/*15:0*/, 16> dct_video_pipe_top__DOT__q_out;
    VlTriggerVec<1> __VstlTriggered;
    VlTriggerVec<1> __VicoTriggered;
    VlTriggerVec<1> __VactTriggered;
    VlTriggerVec<1> __VnbaTriggered;

    // INTERNAL VARIABLES
    Vtop__Syms* const vlSymsp;

    // PARAMETERS
    static constexpr CData/*1:0*/ dct_video_pipe_top__DOT__S_IDLE = 0U;
    static constexpr CData/*1:0*/ dct_video_pipe_top__DOT__S_COL = 1U;
    static constexpr CData/*1:0*/ dct_video_pipe_top__DOT__S_QUANT = 2U;
    static constexpr CData/*1:0*/ dct_video_pipe_top__DOT__S_OUT = 3U;

    // CONSTRUCTORS
    Vtop___024root(Vtop__Syms* symsp, const char* v__name);
    ~Vtop___024root();
    VL_UNCOPYABLE(Vtop___024root);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
