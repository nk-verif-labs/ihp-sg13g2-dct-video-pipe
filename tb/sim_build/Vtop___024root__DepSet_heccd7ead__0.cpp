// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtop.h for the primary calling header

#include "Vtop__pch.h"
#include "Vtop___024root.h"

VL_INLINE_OPT void Vtop___024root___ico_sequent__TOP__0(Vtop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___ico_sequent__TOP__0\n"); );
    // Init
    VlWide<8>/*255:0*/ __Vtemp_6;
    // Body
    vlSelf->dct_video_pipe_top__DOT__clk = vlSelf->clk;
    vlSelf->dct_video_pipe_top__DOT__rst_n = vlSelf->rst_n;
    vlSelf->dct_video_pipe_top__DOT__in_valid = vlSelf->in_valid;
    vlSelf->dct_video_pipe_top__DOT__out_ready = vlSelf->out_ready;
    vlSelf->dct_video_pipe_top__DOT__in_px_flat[0U] 
        = vlSelf->in_px_flat[0U];
    vlSelf->dct_video_pipe_top__DOT__in_px_flat[1U] 
        = vlSelf->in_px_flat[1U];
    vlSelf->dct_video_pipe_top__DOT__in_px_flat[2U] 
        = vlSelf->in_px_flat[2U];
    vlSelf->dct_video_pipe_top__DOT__in_px_flat[3U] 
        = vlSelf->in_px_flat[3U];
    vlSelf->dct_video_pipe_top__DOT__q_shift = vlSelf->q_shift;
    vlSelf->out_valid = vlSelf->dct_video_pipe_top__DOT__out_valid;
    vlSelf->out_zz_flat[0U] = vlSelf->dct_video_pipe_top__DOT__out_zz_flat[0U];
    vlSelf->out_zz_flat[1U] = vlSelf->dct_video_pipe_top__DOT__out_zz_flat[1U];
    vlSelf->out_zz_flat[2U] = vlSelf->dct_video_pipe_top__DOT__out_zz_flat[2U];
    vlSelf->out_zz_flat[3U] = vlSelf->dct_video_pipe_top__DOT__out_zz_flat[3U];
    vlSelf->out_zz_flat[4U] = vlSelf->dct_video_pipe_top__DOT__out_zz_flat[4U];
    vlSelf->out_zz_flat[5U] = vlSelf->dct_video_pipe_top__DOT__out_zz_flat[5U];
    vlSelf->out_zz_flat[6U] = vlSelf->dct_video_pipe_top__DOT__out_zz_flat[6U];
    vlSelf->out_zz_flat[7U] = vlSelf->dct_video_pipe_top__DOT__out_zz_flat[7U];
    __Vtemp_6[6U] = (((IData)((((QData)((IData)(((VL_SHIFTRS_III(16,16,4, 
                                                                 vlSelf->dct_video_pipe_top__DOT__col_r
                                                                 [0xeU], (IData)(vlSelf->dct_video_pipe_top__DOT__r_qshift)) 
                                                  << 0x10U) 
                                                 | (0xffffU 
                                                    & VL_SHIFTRS_III(16,16,4, 
                                                                     vlSelf->dct_video_pipe_top__DOT__col_r
                                                                     [0xbU], (IData)(vlSelf->dct_video_pipe_top__DOT__r_qshift)))))) 
                                << 0x20U) | (QData)((IData)(
                                                            ((VL_SHIFTRS_III(16,16,4, 
                                                                             vlSelf->dct_video_pipe_top__DOT__col_r
                                                                             [7U], (IData)(vlSelf->dct_video_pipe_top__DOT__r_qshift)) 
                                                              << 0x10U) 
                                                             | (0xffffU 
                                                                & VL_SHIFTRS_III(16,16,4, 
                                                                                vlSelf->dct_video_pipe_top__DOT__col_r
                                                                                [0xaU], (IData)(vlSelf->dct_video_pipe_top__DOT__r_qshift)))))))) 
                      >> 0x10U) | ((IData)(((((QData)((IData)(
                                                              ((VL_SHIFTRS_III(16,16,4, 
                                                                               vlSelf->dct_video_pipe_top__DOT__col_r
                                                                               [0xeU], (IData)(vlSelf->dct_video_pipe_top__DOT__r_qshift)) 
                                                                << 0x10U) 
                                                               | (0xffffU 
                                                                  & VL_SHIFTRS_III(16,16,4, 
                                                                                vlSelf->dct_video_pipe_top__DOT__col_r
                                                                                [0xbU], (IData)(vlSelf->dct_video_pipe_top__DOT__r_qshift)))))) 
                                              << 0x20U) 
                                             | (QData)((IData)(
                                                               ((VL_SHIFTRS_III(16,16,4, 
                                                                                vlSelf->dct_video_pipe_top__DOT__col_r
                                                                                [7U], (IData)(vlSelf->dct_video_pipe_top__DOT__r_qshift)) 
                                                                 << 0x10U) 
                                                                | (0xffffU 
                                                                   & VL_SHIFTRS_III(16,16,4, 
                                                                                vlSelf->dct_video_pipe_top__DOT__col_r
                                                                                [0xaU], (IData)(vlSelf->dct_video_pipe_top__DOT__r_qshift))))))) 
                                            >> 0x20U)) 
                                   << 0x10U));
    vlSelf->dct_video_pipe_top__DOT__zz_w[0U] = ((VL_SHIFTRS_III(16,16,4, 
                                                                 vlSelf->dct_video_pipe_top__DOT__col_r
                                                                 [1U], (IData)(vlSelf->dct_video_pipe_top__DOT__r_qshift)) 
                                                  << 0x10U) 
                                                 | (0xffffU 
                                                    & VL_SHIFTRS_III(16,16,4, 
                                                                     vlSelf->dct_video_pipe_top__DOT__col_r
                                                                     [0U], (IData)(vlSelf->dct_video_pipe_top__DOT__r_qshift))));
    vlSelf->dct_video_pipe_top__DOT__zz_w[1U] = ((0xffffU 
                                                  & VL_SHIFTRS_III(32,16,4, 
                                                                   vlSelf->dct_video_pipe_top__DOT__col_r
                                                                   [4U], (IData)(vlSelf->dct_video_pipe_top__DOT__r_qshift))) 
                                                 | (VL_SHIFTRS_III(16,16,4, 
                                                                   vlSelf->dct_video_pipe_top__DOT__col_r
                                                                   [8U], (IData)(vlSelf->dct_video_pipe_top__DOT__r_qshift)) 
                                                    << 0x10U));
    vlSelf->dct_video_pipe_top__DOT__zz_w[2U] = ((0xffffU 
                                                  & VL_SHIFTRS_III(32,16,4, 
                                                                   vlSelf->dct_video_pipe_top__DOT__col_r
                                                                   [5U], (IData)(vlSelf->dct_video_pipe_top__DOT__r_qshift))) 
                                                 | (VL_SHIFTRS_III(16,16,4, 
                                                                   vlSelf->dct_video_pipe_top__DOT__col_r
                                                                   [2U], (IData)(vlSelf->dct_video_pipe_top__DOT__r_qshift)) 
                                                    << 0x10U));
    vlSelf->dct_video_pipe_top__DOT__zz_w[3U] = ((0xffffU 
                                                  & VL_SHIFTRS_III(32,16,4, 
                                                                   vlSelf->dct_video_pipe_top__DOT__col_r
                                                                   [3U], (IData)(vlSelf->dct_video_pipe_top__DOT__r_qshift))) 
                                                 | (VL_SHIFTRS_III(16,16,4, 
                                                                   vlSelf->dct_video_pipe_top__DOT__col_r
                                                                   [6U], (IData)(vlSelf->dct_video_pipe_top__DOT__r_qshift)) 
                                                    << 0x10U));
    vlSelf->dct_video_pipe_top__DOT__zz_w[4U] = ((0xffffU 
                                                  & VL_SHIFTRS_III(32,16,4, 
                                                                   vlSelf->dct_video_pipe_top__DOT__col_r
                                                                   [9U], (IData)(vlSelf->dct_video_pipe_top__DOT__r_qshift))) 
                                                 | (VL_SHIFTRS_III(16,16,4, 
                                                                   vlSelf->dct_video_pipe_top__DOT__col_r
                                                                   [0xcU], (IData)(vlSelf->dct_video_pipe_top__DOT__r_qshift)) 
                                                    << 0x10U));
    vlSelf->dct_video_pipe_top__DOT__zz_w[5U] = ((0xffffU 
                                                  & VL_SHIFTRS_III(32,16,4, 
                                                                   vlSelf->dct_video_pipe_top__DOT__col_r
                                                                   [0xdU], (IData)(vlSelf->dct_video_pipe_top__DOT__r_qshift))) 
                                                 | ((IData)(
                                                            (((QData)((IData)(
                                                                              ((VL_SHIFTRS_III(16,16,4, 
                                                                                vlSelf->dct_video_pipe_top__DOT__col_r
                                                                                [0xeU], (IData)(vlSelf->dct_video_pipe_top__DOT__r_qshift)) 
                                                                                << 0x10U) 
                                                                               | (0xffffU 
                                                                                & VL_SHIFTRS_III(16,16,4, 
                                                                                vlSelf->dct_video_pipe_top__DOT__col_r
                                                                                [0xbU], (IData)(vlSelf->dct_video_pipe_top__DOT__r_qshift)))))) 
                                                              << 0x20U) 
                                                             | (QData)((IData)(
                                                                               ((VL_SHIFTRS_III(16,16,4, 
                                                                                vlSelf->dct_video_pipe_top__DOT__col_r
                                                                                [7U], (IData)(vlSelf->dct_video_pipe_top__DOT__r_qshift)) 
                                                                                << 0x10U) 
                                                                                | (0xffffU 
                                                                                & VL_SHIFTRS_III(16,16,4, 
                                                                                vlSelf->dct_video_pipe_top__DOT__col_r
                                                                                [0xaU], (IData)(vlSelf->dct_video_pipe_top__DOT__r_qshift)))))))) 
                                                    << 0x10U));
    vlSelf->dct_video_pipe_top__DOT__zz_w[6U] = __Vtemp_6[6U];
    vlSelf->dct_video_pipe_top__DOT__zz_w[7U] = ((VL_SHIFTRS_III(16,16,4, 
                                                                 vlSelf->dct_video_pipe_top__DOT__col_r
                                                                 [0xfU], (IData)(vlSelf->dct_video_pipe_top__DOT__r_qshift)) 
                                                  << 0x10U) 
                                                 | ((IData)(
                                                            ((((QData)((IData)(
                                                                               ((VL_SHIFTRS_III(16,16,4, 
                                                                                vlSelf->dct_video_pipe_top__DOT__col_r
                                                                                [0xeU], (IData)(vlSelf->dct_video_pipe_top__DOT__r_qshift)) 
                                                                                << 0x10U) 
                                                                                | (0xffffU 
                                                                                & VL_SHIFTRS_III(16,16,4, 
                                                                                vlSelf->dct_video_pipe_top__DOT__col_r
                                                                                [0xbU], (IData)(vlSelf->dct_video_pipe_top__DOT__r_qshift)))))) 
                                                               << 0x20U) 
                                                              | (QData)((IData)(
                                                                                ((VL_SHIFTRS_III(16,16,4, 
                                                                                vlSelf->dct_video_pipe_top__DOT__col_r
                                                                                [7U], (IData)(vlSelf->dct_video_pipe_top__DOT__r_qshift)) 
                                                                                << 0x10U) 
                                                                                | (0xffffU 
                                                                                & VL_SHIFTRS_III(16,16,4, 
                                                                                vlSelf->dct_video_pipe_top__DOT__col_r
                                                                                [0xaU], (IData)(vlSelf->dct_video_pipe_top__DOT__r_qshift))))))) 
                                                             >> 0x20U)) 
                                                    >> 0x10U));
    vlSelf->in_ready = (0U == (IData)(vlSelf->dct_video_pipe_top__DOT__state));
    vlSelf->dct_video_pipe_top__DOT__px[0U] = ((0xff00U 
                                                & ((- (IData)(
                                                              (1U 
                                                               & (vlSelf->in_px_flat[0U] 
                                                                  >> 7U)))) 
                                                   << 8U)) 
                                               | (0xffU 
                                                  & vlSelf->in_px_flat[0U]));
    vlSelf->dct_video_pipe_top__DOT__px[1U] = ((0xff00U 
                                                & ((- (IData)(
                                                              (1U 
                                                               & (vlSelf->in_px_flat[0U] 
                                                                  >> 0xfU)))) 
                                                   << 8U)) 
                                               | (0xffU 
                                                  & (vlSelf->in_px_flat[0U] 
                                                     >> 8U)));
    vlSelf->dct_video_pipe_top__DOT__px[2U] = ((0xff00U 
                                                & ((- (IData)(
                                                              (1U 
                                                               & (vlSelf->in_px_flat[0U] 
                                                                  >> 0x17U)))) 
                                                   << 8U)) 
                                               | (0xffU 
                                                  & (vlSelf->in_px_flat[0U] 
                                                     >> 0x10U)));
    vlSelf->dct_video_pipe_top__DOT__px[3U] = ((0xff00U 
                                                & ((- (IData)(
                                                              (vlSelf->in_px_flat[0U] 
                                                               >> 0x1fU))) 
                                                   << 8U)) 
                                               | (vlSelf->in_px_flat[0U] 
                                                  >> 0x18U));
    vlSelf->dct_video_pipe_top__DOT__px[4U] = ((0xff00U 
                                                & ((- (IData)(
                                                              (1U 
                                                               & (vlSelf->in_px_flat[1U] 
                                                                  >> 7U)))) 
                                                   << 8U)) 
                                               | (0xffU 
                                                  & vlSelf->in_px_flat[1U]));
    vlSelf->dct_video_pipe_top__DOT__px[5U] = ((0xff00U 
                                                & ((- (IData)(
                                                              (1U 
                                                               & (vlSelf->in_px_flat[1U] 
                                                                  >> 0xfU)))) 
                                                   << 8U)) 
                                               | (0xffU 
                                                  & (vlSelf->in_px_flat[1U] 
                                                     >> 8U)));
    vlSelf->dct_video_pipe_top__DOT__px[6U] = ((0xff00U 
                                                & ((- (IData)(
                                                              (1U 
                                                               & (vlSelf->in_px_flat[1U] 
                                                                  >> 0x17U)))) 
                                                   << 8U)) 
                                               | (0xffU 
                                                  & (vlSelf->in_px_flat[1U] 
                                                     >> 0x10U)));
    vlSelf->dct_video_pipe_top__DOT__px[7U] = ((0xff00U 
                                                & ((- (IData)(
                                                              (vlSelf->in_px_flat[1U] 
                                                               >> 0x1fU))) 
                                                   << 8U)) 
                                               | (vlSelf->in_px_flat[1U] 
                                                  >> 0x18U));
    vlSelf->dct_video_pipe_top__DOT__px[8U] = ((0xff00U 
                                                & ((- (IData)(
                                                              (1U 
                                                               & (vlSelf->in_px_flat[2U] 
                                                                  >> 7U)))) 
                                                   << 8U)) 
                                               | (0xffU 
                                                  & vlSelf->in_px_flat[2U]));
    vlSelf->dct_video_pipe_top__DOT__px[9U] = ((0xff00U 
                                                & ((- (IData)(
                                                              (1U 
                                                               & (vlSelf->in_px_flat[2U] 
                                                                  >> 0xfU)))) 
                                                   << 8U)) 
                                               | (0xffU 
                                                  & (vlSelf->in_px_flat[2U] 
                                                     >> 8U)));
    vlSelf->dct_video_pipe_top__DOT__px[0xaU] = ((0xff00U 
                                                  & ((- (IData)(
                                                                (1U 
                                                                 & (vlSelf->in_px_flat[2U] 
                                                                    >> 0x17U)))) 
                                                     << 8U)) 
                                                 | (0xffU 
                                                    & (vlSelf->in_px_flat[2U] 
                                                       >> 0x10U)));
    vlSelf->dct_video_pipe_top__DOT__px[0xbU] = ((0xff00U 
                                                  & ((- (IData)(
                                                                (vlSelf->in_px_flat[2U] 
                                                                 >> 0x1fU))) 
                                                     << 8U)) 
                                                 | (vlSelf->in_px_flat[2U] 
                                                    >> 0x18U));
    vlSelf->dct_video_pipe_top__DOT__px[0xcU] = ((0xff00U 
                                                  & ((- (IData)(
                                                                (1U 
                                                                 & (vlSelf->in_px_flat[3U] 
                                                                    >> 7U)))) 
                                                     << 8U)) 
                                                 | (0xffU 
                                                    & vlSelf->in_px_flat[3U]));
    vlSelf->dct_video_pipe_top__DOT__px[0xdU] = ((0xff00U 
                                                  & ((- (IData)(
                                                                (1U 
                                                                 & (vlSelf->in_px_flat[3U] 
                                                                    >> 0xfU)))) 
                                                     << 8U)) 
                                                 | (0xffU 
                                                    & (vlSelf->in_px_flat[3U] 
                                                       >> 8U)));
    vlSelf->dct_video_pipe_top__DOT__px[0xeU] = ((0xff00U 
                                                  & ((- (IData)(
                                                                (1U 
                                                                 & (vlSelf->in_px_flat[3U] 
                                                                    >> 0x17U)))) 
                                                     << 8U)) 
                                                 | (0xffU 
                                                    & (vlSelf->in_px_flat[3U] 
                                                       >> 0x10U)));
    vlSelf->dct_video_pipe_top__DOT__px[0xfU] = ((0xff00U 
                                                  & ((- (IData)(
                                                                (vlSelf->in_px_flat[3U] 
                                                                 >> 0x1fU))) 
                                                     << 8U)) 
                                                 | (vlSelf->in_px_flat[3U] 
                                                    >> 0x18U));
    vlSelf->dct_video_pipe_top__DOT__q_out[0U] = (0xffffU 
                                                  & VL_SHIFTRS_III(16,16,4, 
                                                                   vlSelf->dct_video_pipe_top__DOT__col_r
                                                                   [0U], (IData)(vlSelf->dct_video_pipe_top__DOT__r_qshift)));
    vlSelf->dct_video_pipe_top__DOT__q_out[1U] = (0xffffU 
                                                  & VL_SHIFTRS_III(16,16,4, 
                                                                   vlSelf->dct_video_pipe_top__DOT__col_r
                                                                   [1U], (IData)(vlSelf->dct_video_pipe_top__DOT__r_qshift)));
    vlSelf->dct_video_pipe_top__DOT__q_out[2U] = (0xffffU 
                                                  & VL_SHIFTRS_III(16,16,4, 
                                                                   vlSelf->dct_video_pipe_top__DOT__col_r
                                                                   [2U], (IData)(vlSelf->dct_video_pipe_top__DOT__r_qshift)));
    vlSelf->dct_video_pipe_top__DOT__q_out[3U] = (0xffffU 
                                                  & VL_SHIFTRS_III(16,16,4, 
                                                                   vlSelf->dct_video_pipe_top__DOT__col_r
                                                                   [3U], (IData)(vlSelf->dct_video_pipe_top__DOT__r_qshift)));
    vlSelf->dct_video_pipe_top__DOT__q_out[4U] = (0xffffU 
                                                  & VL_SHIFTRS_III(16,16,4, 
                                                                   vlSelf->dct_video_pipe_top__DOT__col_r
                                                                   [4U], (IData)(vlSelf->dct_video_pipe_top__DOT__r_qshift)));
    vlSelf->dct_video_pipe_top__DOT__q_out[5U] = (0xffffU 
                                                  & VL_SHIFTRS_III(16,16,4, 
                                                                   vlSelf->dct_video_pipe_top__DOT__col_r
                                                                   [5U], (IData)(vlSelf->dct_video_pipe_top__DOT__r_qshift)));
    vlSelf->dct_video_pipe_top__DOT__q_out[6U] = (0xffffU 
                                                  & VL_SHIFTRS_III(16,16,4, 
                                                                   vlSelf->dct_video_pipe_top__DOT__col_r
                                                                   [6U], (IData)(vlSelf->dct_video_pipe_top__DOT__r_qshift)));
    vlSelf->dct_video_pipe_top__DOT__q_out[7U] = (0xffffU 
                                                  & VL_SHIFTRS_III(16,16,4, 
                                                                   vlSelf->dct_video_pipe_top__DOT__col_r
                                                                   [7U], (IData)(vlSelf->dct_video_pipe_top__DOT__r_qshift)));
    vlSelf->dct_video_pipe_top__DOT__q_out[8U] = (0xffffU 
                                                  & VL_SHIFTRS_III(16,16,4, 
                                                                   vlSelf->dct_video_pipe_top__DOT__col_r
                                                                   [8U], (IData)(vlSelf->dct_video_pipe_top__DOT__r_qshift)));
    vlSelf->dct_video_pipe_top__DOT__q_out[9U] = (0xffffU 
                                                  & VL_SHIFTRS_III(16,16,4, 
                                                                   vlSelf->dct_video_pipe_top__DOT__col_r
                                                                   [9U], (IData)(vlSelf->dct_video_pipe_top__DOT__r_qshift)));
    vlSelf->dct_video_pipe_top__DOT__q_out[0xaU] = 
        (0xffffU & VL_SHIFTRS_III(16,16,4, vlSelf->dct_video_pipe_top__DOT__col_r
                                  [0xaU], (IData)(vlSelf->dct_video_pipe_top__DOT__r_qshift)));
    vlSelf->dct_video_pipe_top__DOT__q_out[0xbU] = 
        (0xffffU & VL_SHIFTRS_III(16,16,4, vlSelf->dct_video_pipe_top__DOT__col_r
                                  [0xbU], (IData)(vlSelf->dct_video_pipe_top__DOT__r_qshift)));
    vlSelf->dct_video_pipe_top__DOT__q_out[0xcU] = 
        (0xffffU & VL_SHIFTRS_III(16,16,4, vlSelf->dct_video_pipe_top__DOT__col_r
                                  [0xcU], (IData)(vlSelf->dct_video_pipe_top__DOT__r_qshift)));
    vlSelf->dct_video_pipe_top__DOT__q_out[0xdU] = 
        (0xffffU & VL_SHIFTRS_III(16,16,4, vlSelf->dct_video_pipe_top__DOT__col_r
                                  [0xdU], (IData)(vlSelf->dct_video_pipe_top__DOT__r_qshift)));
    vlSelf->dct_video_pipe_top__DOT__q_out[0xeU] = 
        (0xffffU & VL_SHIFTRS_III(16,16,4, vlSelf->dct_video_pipe_top__DOT__col_r
                                  [0xeU], (IData)(vlSelf->dct_video_pipe_top__DOT__r_qshift)));
    vlSelf->dct_video_pipe_top__DOT__q_out[0xfU] = 
        (0xffffU & VL_SHIFTRS_III(16,16,4, vlSelf->dct_video_pipe_top__DOT__col_r
                                  [0xfU], (IData)(vlSelf->dct_video_pipe_top__DOT__r_qshift)));
    vlSelf->dct_video_pipe_top__DOT__in_ready = vlSelf->in_ready;
}

void Vtop___024root___eval_ico(Vtop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_ico\n"); );
    // Body
    if ((1ULL & vlSelf->__VicoTriggered.word(0U))) {
        Vtop___024root___ico_sequent__TOP__0(vlSelf);
    }
}

void Vtop___024root___eval_triggers__ico(Vtop___024root* vlSelf);

bool Vtop___024root___eval_phase__ico(Vtop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_phase__ico\n"); );
    // Init
    CData/*0:0*/ __VicoExecute;
    // Body
    Vtop___024root___eval_triggers__ico(vlSelf);
    __VicoExecute = vlSelf->__VicoTriggered.any();
    if (__VicoExecute) {
        Vtop___024root___eval_ico(vlSelf);
    }
    return (__VicoExecute);
}

void Vtop___024root___eval_act(Vtop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_act\n"); );
}

extern const VlWide<8>/*255:0*/ Vtop__ConstPool__CONST_h9e67c271_0;

VL_INLINE_OPT void Vtop___024root___nba_sequent__TOP__0(Vtop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___nba_sequent__TOP__0\n"); );
    // Init
    SData/*15:0*/ __Vfunc_dct_video_pipe_top__DOT__dct4_0__0__Vfuncout;
    __Vfunc_dct_video_pipe_top__DOT__dct4_0__0__Vfuncout = 0;
    SData/*15:0*/ __Vfunc_dct_video_pipe_top__DOT__dct4_0__0__x0;
    __Vfunc_dct_video_pipe_top__DOT__dct4_0__0__x0 = 0;
    SData/*15:0*/ __Vfunc_dct_video_pipe_top__DOT__dct4_0__0__x1;
    __Vfunc_dct_video_pipe_top__DOT__dct4_0__0__x1 = 0;
    SData/*15:0*/ __Vfunc_dct_video_pipe_top__DOT__dct4_0__0__x2;
    __Vfunc_dct_video_pipe_top__DOT__dct4_0__0__x2 = 0;
    SData/*15:0*/ __Vfunc_dct_video_pipe_top__DOT__dct4_0__0__x3;
    __Vfunc_dct_video_pipe_top__DOT__dct4_0__0__x3 = 0;
    SData/*15:0*/ __Vfunc_dct_video_pipe_top__DOT__dct4_1__1__Vfuncout;
    __Vfunc_dct_video_pipe_top__DOT__dct4_1__1__Vfuncout = 0;
    SData/*15:0*/ __Vfunc_dct_video_pipe_top__DOT__dct4_1__1__x0;
    __Vfunc_dct_video_pipe_top__DOT__dct4_1__1__x0 = 0;
    SData/*15:0*/ __Vfunc_dct_video_pipe_top__DOT__dct4_1__1__x1;
    __Vfunc_dct_video_pipe_top__DOT__dct4_1__1__x1 = 0;
    SData/*15:0*/ __Vfunc_dct_video_pipe_top__DOT__dct4_1__1__x2;
    __Vfunc_dct_video_pipe_top__DOT__dct4_1__1__x2 = 0;
    SData/*15:0*/ __Vfunc_dct_video_pipe_top__DOT__dct4_1__1__x3;
    __Vfunc_dct_video_pipe_top__DOT__dct4_1__1__x3 = 0;
    SData/*15:0*/ __Vfunc_dct_video_pipe_top__DOT__dct4_2__2__Vfuncout;
    __Vfunc_dct_video_pipe_top__DOT__dct4_2__2__Vfuncout = 0;
    SData/*15:0*/ __Vfunc_dct_video_pipe_top__DOT__dct4_2__2__x0;
    __Vfunc_dct_video_pipe_top__DOT__dct4_2__2__x0 = 0;
    SData/*15:0*/ __Vfunc_dct_video_pipe_top__DOT__dct4_2__2__x1;
    __Vfunc_dct_video_pipe_top__DOT__dct4_2__2__x1 = 0;
    SData/*15:0*/ __Vfunc_dct_video_pipe_top__DOT__dct4_2__2__x2;
    __Vfunc_dct_video_pipe_top__DOT__dct4_2__2__x2 = 0;
    SData/*15:0*/ __Vfunc_dct_video_pipe_top__DOT__dct4_2__2__x3;
    __Vfunc_dct_video_pipe_top__DOT__dct4_2__2__x3 = 0;
    SData/*15:0*/ __Vfunc_dct_video_pipe_top__DOT__dct4_3__3__Vfuncout;
    __Vfunc_dct_video_pipe_top__DOT__dct4_3__3__Vfuncout = 0;
    SData/*15:0*/ __Vfunc_dct_video_pipe_top__DOT__dct4_3__3__x0;
    __Vfunc_dct_video_pipe_top__DOT__dct4_3__3__x0 = 0;
    SData/*15:0*/ __Vfunc_dct_video_pipe_top__DOT__dct4_3__3__x1;
    __Vfunc_dct_video_pipe_top__DOT__dct4_3__3__x1 = 0;
    SData/*15:0*/ __Vfunc_dct_video_pipe_top__DOT__dct4_3__3__x2;
    __Vfunc_dct_video_pipe_top__DOT__dct4_3__3__x2 = 0;
    SData/*15:0*/ __Vfunc_dct_video_pipe_top__DOT__dct4_3__3__x3;
    __Vfunc_dct_video_pipe_top__DOT__dct4_3__3__x3 = 0;
    SData/*15:0*/ __Vfunc_dct_video_pipe_top__DOT__dct4_0__4__Vfuncout;
    __Vfunc_dct_video_pipe_top__DOT__dct4_0__4__Vfuncout = 0;
    SData/*15:0*/ __Vfunc_dct_video_pipe_top__DOT__dct4_0__4__x0;
    __Vfunc_dct_video_pipe_top__DOT__dct4_0__4__x0 = 0;
    SData/*15:0*/ __Vfunc_dct_video_pipe_top__DOT__dct4_0__4__x1;
    __Vfunc_dct_video_pipe_top__DOT__dct4_0__4__x1 = 0;
    SData/*15:0*/ __Vfunc_dct_video_pipe_top__DOT__dct4_0__4__x2;
    __Vfunc_dct_video_pipe_top__DOT__dct4_0__4__x2 = 0;
    SData/*15:0*/ __Vfunc_dct_video_pipe_top__DOT__dct4_0__4__x3;
    __Vfunc_dct_video_pipe_top__DOT__dct4_0__4__x3 = 0;
    SData/*15:0*/ __Vfunc_dct_video_pipe_top__DOT__dct4_1__5__Vfuncout;
    __Vfunc_dct_video_pipe_top__DOT__dct4_1__5__Vfuncout = 0;
    SData/*15:0*/ __Vfunc_dct_video_pipe_top__DOT__dct4_1__5__x0;
    __Vfunc_dct_video_pipe_top__DOT__dct4_1__5__x0 = 0;
    SData/*15:0*/ __Vfunc_dct_video_pipe_top__DOT__dct4_1__5__x1;
    __Vfunc_dct_video_pipe_top__DOT__dct4_1__5__x1 = 0;
    SData/*15:0*/ __Vfunc_dct_video_pipe_top__DOT__dct4_1__5__x2;
    __Vfunc_dct_video_pipe_top__DOT__dct4_1__5__x2 = 0;
    SData/*15:0*/ __Vfunc_dct_video_pipe_top__DOT__dct4_1__5__x3;
    __Vfunc_dct_video_pipe_top__DOT__dct4_1__5__x3 = 0;
    SData/*15:0*/ __Vfunc_dct_video_pipe_top__DOT__dct4_2__6__Vfuncout;
    __Vfunc_dct_video_pipe_top__DOT__dct4_2__6__Vfuncout = 0;
    SData/*15:0*/ __Vfunc_dct_video_pipe_top__DOT__dct4_2__6__x0;
    __Vfunc_dct_video_pipe_top__DOT__dct4_2__6__x0 = 0;
    SData/*15:0*/ __Vfunc_dct_video_pipe_top__DOT__dct4_2__6__x1;
    __Vfunc_dct_video_pipe_top__DOT__dct4_2__6__x1 = 0;
    SData/*15:0*/ __Vfunc_dct_video_pipe_top__DOT__dct4_2__6__x2;
    __Vfunc_dct_video_pipe_top__DOT__dct4_2__6__x2 = 0;
    SData/*15:0*/ __Vfunc_dct_video_pipe_top__DOT__dct4_2__6__x3;
    __Vfunc_dct_video_pipe_top__DOT__dct4_2__6__x3 = 0;
    SData/*15:0*/ __Vfunc_dct_video_pipe_top__DOT__dct4_3__7__Vfuncout;
    __Vfunc_dct_video_pipe_top__DOT__dct4_3__7__Vfuncout = 0;
    SData/*15:0*/ __Vfunc_dct_video_pipe_top__DOT__dct4_3__7__x0;
    __Vfunc_dct_video_pipe_top__DOT__dct4_3__7__x0 = 0;
    SData/*15:0*/ __Vfunc_dct_video_pipe_top__DOT__dct4_3__7__x1;
    __Vfunc_dct_video_pipe_top__DOT__dct4_3__7__x1 = 0;
    SData/*15:0*/ __Vfunc_dct_video_pipe_top__DOT__dct4_3__7__x2;
    __Vfunc_dct_video_pipe_top__DOT__dct4_3__7__x2 = 0;
    SData/*15:0*/ __Vfunc_dct_video_pipe_top__DOT__dct4_3__7__x3;
    __Vfunc_dct_video_pipe_top__DOT__dct4_3__7__x3 = 0;
    CData/*1:0*/ __Vdly__dct_video_pipe_top__DOT__state;
    __Vdly__dct_video_pipe_top__DOT__state = 0;
    SData/*15:0*/ __Vdlyvval__dct_video_pipe_top__DOT__col_r__v0;
    __Vdlyvval__dct_video_pipe_top__DOT__col_r__v0 = 0;
    CData/*0:0*/ __Vdlyvset__dct_video_pipe_top__DOT__col_r__v0;
    __Vdlyvset__dct_video_pipe_top__DOT__col_r__v0 = 0;
    SData/*15:0*/ __Vdlyvval__dct_video_pipe_top__DOT__col_r__v1;
    __Vdlyvval__dct_video_pipe_top__DOT__col_r__v1 = 0;
    CData/*0:0*/ __Vdlyvset__dct_video_pipe_top__DOT__col_r__v1;
    __Vdlyvset__dct_video_pipe_top__DOT__col_r__v1 = 0;
    SData/*15:0*/ __Vdlyvval__dct_video_pipe_top__DOT__col_r__v2;
    __Vdlyvval__dct_video_pipe_top__DOT__col_r__v2 = 0;
    CData/*0:0*/ __Vdlyvset__dct_video_pipe_top__DOT__col_r__v2;
    __Vdlyvset__dct_video_pipe_top__DOT__col_r__v2 = 0;
    SData/*15:0*/ __Vdlyvval__dct_video_pipe_top__DOT__col_r__v3;
    __Vdlyvval__dct_video_pipe_top__DOT__col_r__v3 = 0;
    CData/*0:0*/ __Vdlyvset__dct_video_pipe_top__DOT__col_r__v3;
    __Vdlyvset__dct_video_pipe_top__DOT__col_r__v3 = 0;
    SData/*15:0*/ __Vdlyvval__dct_video_pipe_top__DOT__col_r__v4;
    __Vdlyvval__dct_video_pipe_top__DOT__col_r__v4 = 0;
    CData/*0:0*/ __Vdlyvset__dct_video_pipe_top__DOT__col_r__v4;
    __Vdlyvset__dct_video_pipe_top__DOT__col_r__v4 = 0;
    SData/*15:0*/ __Vdlyvval__dct_video_pipe_top__DOT__col_r__v5;
    __Vdlyvval__dct_video_pipe_top__DOT__col_r__v5 = 0;
    CData/*0:0*/ __Vdlyvset__dct_video_pipe_top__DOT__col_r__v5;
    __Vdlyvset__dct_video_pipe_top__DOT__col_r__v5 = 0;
    SData/*15:0*/ __Vdlyvval__dct_video_pipe_top__DOT__col_r__v6;
    __Vdlyvval__dct_video_pipe_top__DOT__col_r__v6 = 0;
    CData/*0:0*/ __Vdlyvset__dct_video_pipe_top__DOT__col_r__v6;
    __Vdlyvset__dct_video_pipe_top__DOT__col_r__v6 = 0;
    SData/*15:0*/ __Vdlyvval__dct_video_pipe_top__DOT__col_r__v7;
    __Vdlyvval__dct_video_pipe_top__DOT__col_r__v7 = 0;
    CData/*0:0*/ __Vdlyvset__dct_video_pipe_top__DOT__col_r__v7;
    __Vdlyvset__dct_video_pipe_top__DOT__col_r__v7 = 0;
    SData/*15:0*/ __Vdlyvval__dct_video_pipe_top__DOT__col_r__v8;
    __Vdlyvval__dct_video_pipe_top__DOT__col_r__v8 = 0;
    CData/*0:0*/ __Vdlyvset__dct_video_pipe_top__DOT__col_r__v8;
    __Vdlyvset__dct_video_pipe_top__DOT__col_r__v8 = 0;
    SData/*15:0*/ __Vdlyvval__dct_video_pipe_top__DOT__col_r__v9;
    __Vdlyvval__dct_video_pipe_top__DOT__col_r__v9 = 0;
    CData/*0:0*/ __Vdlyvset__dct_video_pipe_top__DOT__col_r__v9;
    __Vdlyvset__dct_video_pipe_top__DOT__col_r__v9 = 0;
    SData/*15:0*/ __Vdlyvval__dct_video_pipe_top__DOT__col_r__v10;
    __Vdlyvval__dct_video_pipe_top__DOT__col_r__v10 = 0;
    CData/*0:0*/ __Vdlyvset__dct_video_pipe_top__DOT__col_r__v10;
    __Vdlyvset__dct_video_pipe_top__DOT__col_r__v10 = 0;
    SData/*15:0*/ __Vdlyvval__dct_video_pipe_top__DOT__col_r__v11;
    __Vdlyvval__dct_video_pipe_top__DOT__col_r__v11 = 0;
    CData/*0:0*/ __Vdlyvset__dct_video_pipe_top__DOT__col_r__v11;
    __Vdlyvset__dct_video_pipe_top__DOT__col_r__v11 = 0;
    SData/*15:0*/ __Vdlyvval__dct_video_pipe_top__DOT__col_r__v12;
    __Vdlyvval__dct_video_pipe_top__DOT__col_r__v12 = 0;
    CData/*0:0*/ __Vdlyvset__dct_video_pipe_top__DOT__col_r__v12;
    __Vdlyvset__dct_video_pipe_top__DOT__col_r__v12 = 0;
    SData/*15:0*/ __Vdlyvval__dct_video_pipe_top__DOT__col_r__v13;
    __Vdlyvval__dct_video_pipe_top__DOT__col_r__v13 = 0;
    CData/*0:0*/ __Vdlyvset__dct_video_pipe_top__DOT__col_r__v13;
    __Vdlyvset__dct_video_pipe_top__DOT__col_r__v13 = 0;
    SData/*15:0*/ __Vdlyvval__dct_video_pipe_top__DOT__col_r__v14;
    __Vdlyvval__dct_video_pipe_top__DOT__col_r__v14 = 0;
    CData/*0:0*/ __Vdlyvset__dct_video_pipe_top__DOT__col_r__v14;
    __Vdlyvset__dct_video_pipe_top__DOT__col_r__v14 = 0;
    SData/*15:0*/ __Vdlyvval__dct_video_pipe_top__DOT__col_r__v15;
    __Vdlyvval__dct_video_pipe_top__DOT__col_r__v15 = 0;
    CData/*0:0*/ __Vdlyvset__dct_video_pipe_top__DOT__col_r__v15;
    __Vdlyvset__dct_video_pipe_top__DOT__col_r__v15 = 0;
    SData/*15:0*/ __Vdlyvval__dct_video_pipe_top__DOT__row_r__v0;
    __Vdlyvval__dct_video_pipe_top__DOT__row_r__v0 = 0;
    CData/*0:0*/ __Vdlyvset__dct_video_pipe_top__DOT__row_r__v0;
    __Vdlyvset__dct_video_pipe_top__DOT__row_r__v0 = 0;
    SData/*15:0*/ __Vdlyvval__dct_video_pipe_top__DOT__row_r__v1;
    __Vdlyvval__dct_video_pipe_top__DOT__row_r__v1 = 0;
    CData/*0:0*/ __Vdlyvset__dct_video_pipe_top__DOT__row_r__v1;
    __Vdlyvset__dct_video_pipe_top__DOT__row_r__v1 = 0;
    SData/*15:0*/ __Vdlyvval__dct_video_pipe_top__DOT__row_r__v2;
    __Vdlyvval__dct_video_pipe_top__DOT__row_r__v2 = 0;
    CData/*0:0*/ __Vdlyvset__dct_video_pipe_top__DOT__row_r__v2;
    __Vdlyvset__dct_video_pipe_top__DOT__row_r__v2 = 0;
    SData/*15:0*/ __Vdlyvval__dct_video_pipe_top__DOT__row_r__v3;
    __Vdlyvval__dct_video_pipe_top__DOT__row_r__v3 = 0;
    CData/*0:0*/ __Vdlyvset__dct_video_pipe_top__DOT__row_r__v3;
    __Vdlyvset__dct_video_pipe_top__DOT__row_r__v3 = 0;
    SData/*15:0*/ __Vdlyvval__dct_video_pipe_top__DOT__row_r__v4;
    __Vdlyvval__dct_video_pipe_top__DOT__row_r__v4 = 0;
    CData/*0:0*/ __Vdlyvset__dct_video_pipe_top__DOT__row_r__v4;
    __Vdlyvset__dct_video_pipe_top__DOT__row_r__v4 = 0;
    SData/*15:0*/ __Vdlyvval__dct_video_pipe_top__DOT__row_r__v5;
    __Vdlyvval__dct_video_pipe_top__DOT__row_r__v5 = 0;
    CData/*0:0*/ __Vdlyvset__dct_video_pipe_top__DOT__row_r__v5;
    __Vdlyvset__dct_video_pipe_top__DOT__row_r__v5 = 0;
    SData/*15:0*/ __Vdlyvval__dct_video_pipe_top__DOT__row_r__v6;
    __Vdlyvval__dct_video_pipe_top__DOT__row_r__v6 = 0;
    CData/*0:0*/ __Vdlyvset__dct_video_pipe_top__DOT__row_r__v6;
    __Vdlyvset__dct_video_pipe_top__DOT__row_r__v6 = 0;
    SData/*15:0*/ __Vdlyvval__dct_video_pipe_top__DOT__row_r__v7;
    __Vdlyvval__dct_video_pipe_top__DOT__row_r__v7 = 0;
    CData/*0:0*/ __Vdlyvset__dct_video_pipe_top__DOT__row_r__v7;
    __Vdlyvset__dct_video_pipe_top__DOT__row_r__v7 = 0;
    SData/*15:0*/ __Vdlyvval__dct_video_pipe_top__DOT__row_r__v8;
    __Vdlyvval__dct_video_pipe_top__DOT__row_r__v8 = 0;
    CData/*0:0*/ __Vdlyvset__dct_video_pipe_top__DOT__row_r__v8;
    __Vdlyvset__dct_video_pipe_top__DOT__row_r__v8 = 0;
    SData/*15:0*/ __Vdlyvval__dct_video_pipe_top__DOT__row_r__v9;
    __Vdlyvval__dct_video_pipe_top__DOT__row_r__v9 = 0;
    CData/*0:0*/ __Vdlyvset__dct_video_pipe_top__DOT__row_r__v9;
    __Vdlyvset__dct_video_pipe_top__DOT__row_r__v9 = 0;
    SData/*15:0*/ __Vdlyvval__dct_video_pipe_top__DOT__row_r__v10;
    __Vdlyvval__dct_video_pipe_top__DOT__row_r__v10 = 0;
    CData/*0:0*/ __Vdlyvset__dct_video_pipe_top__DOT__row_r__v10;
    __Vdlyvset__dct_video_pipe_top__DOT__row_r__v10 = 0;
    SData/*15:0*/ __Vdlyvval__dct_video_pipe_top__DOT__row_r__v11;
    __Vdlyvval__dct_video_pipe_top__DOT__row_r__v11 = 0;
    CData/*0:0*/ __Vdlyvset__dct_video_pipe_top__DOT__row_r__v11;
    __Vdlyvset__dct_video_pipe_top__DOT__row_r__v11 = 0;
    SData/*15:0*/ __Vdlyvval__dct_video_pipe_top__DOT__row_r__v12;
    __Vdlyvval__dct_video_pipe_top__DOT__row_r__v12 = 0;
    CData/*0:0*/ __Vdlyvset__dct_video_pipe_top__DOT__row_r__v12;
    __Vdlyvset__dct_video_pipe_top__DOT__row_r__v12 = 0;
    SData/*15:0*/ __Vdlyvval__dct_video_pipe_top__DOT__row_r__v13;
    __Vdlyvval__dct_video_pipe_top__DOT__row_r__v13 = 0;
    CData/*0:0*/ __Vdlyvset__dct_video_pipe_top__DOT__row_r__v13;
    __Vdlyvset__dct_video_pipe_top__DOT__row_r__v13 = 0;
    SData/*15:0*/ __Vdlyvval__dct_video_pipe_top__DOT__row_r__v14;
    __Vdlyvval__dct_video_pipe_top__DOT__row_r__v14 = 0;
    CData/*0:0*/ __Vdlyvset__dct_video_pipe_top__DOT__row_r__v14;
    __Vdlyvset__dct_video_pipe_top__DOT__row_r__v14 = 0;
    SData/*15:0*/ __Vdlyvval__dct_video_pipe_top__DOT__row_r__v15;
    __Vdlyvval__dct_video_pipe_top__DOT__row_r__v15 = 0;
    CData/*0:0*/ __Vdlyvset__dct_video_pipe_top__DOT__row_r__v15;
    __Vdlyvset__dct_video_pipe_top__DOT__row_r__v15 = 0;
    CData/*0:0*/ __Vdlyvset__dct_video_pipe_top__DOT__row_r__v16;
    __Vdlyvset__dct_video_pipe_top__DOT__row_r__v16 = 0;
    CData/*0:0*/ __Vdlyvset__dct_video_pipe_top__DOT__row_r__v17;
    __Vdlyvset__dct_video_pipe_top__DOT__row_r__v17 = 0;
    CData/*0:0*/ __Vdlyvset__dct_video_pipe_top__DOT__row_r__v18;
    __Vdlyvset__dct_video_pipe_top__DOT__row_r__v18 = 0;
    CData/*0:0*/ __Vdlyvset__dct_video_pipe_top__DOT__row_r__v19;
    __Vdlyvset__dct_video_pipe_top__DOT__row_r__v19 = 0;
    CData/*0:0*/ __Vdlyvset__dct_video_pipe_top__DOT__row_r__v20;
    __Vdlyvset__dct_video_pipe_top__DOT__row_r__v20 = 0;
    CData/*0:0*/ __Vdlyvset__dct_video_pipe_top__DOT__row_r__v21;
    __Vdlyvset__dct_video_pipe_top__DOT__row_r__v21 = 0;
    CData/*0:0*/ __Vdlyvset__dct_video_pipe_top__DOT__row_r__v22;
    __Vdlyvset__dct_video_pipe_top__DOT__row_r__v22 = 0;
    CData/*0:0*/ __Vdlyvset__dct_video_pipe_top__DOT__row_r__v23;
    __Vdlyvset__dct_video_pipe_top__DOT__row_r__v23 = 0;
    CData/*0:0*/ __Vdlyvset__dct_video_pipe_top__DOT__row_r__v24;
    __Vdlyvset__dct_video_pipe_top__DOT__row_r__v24 = 0;
    CData/*0:0*/ __Vdlyvset__dct_video_pipe_top__DOT__row_r__v25;
    __Vdlyvset__dct_video_pipe_top__DOT__row_r__v25 = 0;
    CData/*0:0*/ __Vdlyvset__dct_video_pipe_top__DOT__row_r__v26;
    __Vdlyvset__dct_video_pipe_top__DOT__row_r__v26 = 0;
    CData/*0:0*/ __Vdlyvset__dct_video_pipe_top__DOT__row_r__v27;
    __Vdlyvset__dct_video_pipe_top__DOT__row_r__v27 = 0;
    CData/*0:0*/ __Vdlyvset__dct_video_pipe_top__DOT__row_r__v28;
    __Vdlyvset__dct_video_pipe_top__DOT__row_r__v28 = 0;
    CData/*0:0*/ __Vdlyvset__dct_video_pipe_top__DOT__row_r__v29;
    __Vdlyvset__dct_video_pipe_top__DOT__row_r__v29 = 0;
    CData/*0:0*/ __Vdlyvset__dct_video_pipe_top__DOT__row_r__v30;
    __Vdlyvset__dct_video_pipe_top__DOT__row_r__v30 = 0;
    CData/*0:0*/ __Vdlyvset__dct_video_pipe_top__DOT__row_r__v31;
    __Vdlyvset__dct_video_pipe_top__DOT__row_r__v31 = 0;
    VlWide<8>/*255:0*/ __Vtemp_6;
    // Body
    __Vdly__dct_video_pipe_top__DOT__state = vlSelf->dct_video_pipe_top__DOT__state;
    __Vdlyvset__dct_video_pipe_top__DOT__row_r__v0 = 0U;
    __Vdlyvset__dct_video_pipe_top__DOT__row_r__v1 = 0U;
    __Vdlyvset__dct_video_pipe_top__DOT__row_r__v2 = 0U;
    __Vdlyvset__dct_video_pipe_top__DOT__row_r__v3 = 0U;
    __Vdlyvset__dct_video_pipe_top__DOT__row_r__v4 = 0U;
    __Vdlyvset__dct_video_pipe_top__DOT__row_r__v5 = 0U;
    __Vdlyvset__dct_video_pipe_top__DOT__row_r__v6 = 0U;
    __Vdlyvset__dct_video_pipe_top__DOT__row_r__v7 = 0U;
    __Vdlyvset__dct_video_pipe_top__DOT__row_r__v8 = 0U;
    __Vdlyvset__dct_video_pipe_top__DOT__row_r__v9 = 0U;
    __Vdlyvset__dct_video_pipe_top__DOT__row_r__v10 = 0U;
    __Vdlyvset__dct_video_pipe_top__DOT__row_r__v11 = 0U;
    __Vdlyvset__dct_video_pipe_top__DOT__row_r__v12 = 0U;
    __Vdlyvset__dct_video_pipe_top__DOT__row_r__v13 = 0U;
    __Vdlyvset__dct_video_pipe_top__DOT__row_r__v14 = 0U;
    __Vdlyvset__dct_video_pipe_top__DOT__row_r__v15 = 0U;
    __Vdlyvset__dct_video_pipe_top__DOT__col_r__v0 = 0U;
    __Vdlyvset__dct_video_pipe_top__DOT__col_r__v1 = 0U;
    __Vdlyvset__dct_video_pipe_top__DOT__col_r__v2 = 0U;
    __Vdlyvset__dct_video_pipe_top__DOT__col_r__v3 = 0U;
    __Vdlyvset__dct_video_pipe_top__DOT__col_r__v4 = 0U;
    __Vdlyvset__dct_video_pipe_top__DOT__col_r__v5 = 0U;
    __Vdlyvset__dct_video_pipe_top__DOT__col_r__v6 = 0U;
    __Vdlyvset__dct_video_pipe_top__DOT__col_r__v7 = 0U;
    __Vdlyvset__dct_video_pipe_top__DOT__col_r__v8 = 0U;
    __Vdlyvset__dct_video_pipe_top__DOT__col_r__v9 = 0U;
    __Vdlyvset__dct_video_pipe_top__DOT__col_r__v10 = 0U;
    __Vdlyvset__dct_video_pipe_top__DOT__col_r__v11 = 0U;
    __Vdlyvset__dct_video_pipe_top__DOT__col_r__v12 = 0U;
    __Vdlyvset__dct_video_pipe_top__DOT__col_r__v13 = 0U;
    __Vdlyvset__dct_video_pipe_top__DOT__col_r__v14 = 0U;
    __Vdlyvset__dct_video_pipe_top__DOT__col_r__v15 = 0U;
    __Vdlyvset__dct_video_pipe_top__DOT__row_r__v16 = 0U;
    __Vdlyvset__dct_video_pipe_top__DOT__row_r__v17 = 0U;
    __Vdlyvset__dct_video_pipe_top__DOT__row_r__v18 = 0U;
    __Vdlyvset__dct_video_pipe_top__DOT__row_r__v19 = 0U;
    __Vdlyvset__dct_video_pipe_top__DOT__row_r__v20 = 0U;
    __Vdlyvset__dct_video_pipe_top__DOT__row_r__v21 = 0U;
    __Vdlyvset__dct_video_pipe_top__DOT__row_r__v22 = 0U;
    __Vdlyvset__dct_video_pipe_top__DOT__row_r__v23 = 0U;
    __Vdlyvset__dct_video_pipe_top__DOT__row_r__v24 = 0U;
    __Vdlyvset__dct_video_pipe_top__DOT__row_r__v25 = 0U;
    __Vdlyvset__dct_video_pipe_top__DOT__row_r__v26 = 0U;
    __Vdlyvset__dct_video_pipe_top__DOT__row_r__v27 = 0U;
    __Vdlyvset__dct_video_pipe_top__DOT__row_r__v28 = 0U;
    __Vdlyvset__dct_video_pipe_top__DOT__row_r__v29 = 0U;
    __Vdlyvset__dct_video_pipe_top__DOT__row_r__v30 = 0U;
    __Vdlyvset__dct_video_pipe_top__DOT__row_r__v31 = 0U;
    if (vlSelf->rst_n) {
        if ((2U & (IData)(vlSelf->dct_video_pipe_top__DOT__state))) {
            if ((1U & (IData)(vlSelf->dct_video_pipe_top__DOT__state))) {
                if (vlSelf->out_ready) {
                    vlSelf->dct_video_pipe_top__DOT__out_valid = 0U;
                    __Vdly__dct_video_pipe_top__DOT__state = 0U;
                }
            } else {
                vlSelf->dct_video_pipe_top__DOT__out_zz_flat[0U] 
                    = vlSelf->dct_video_pipe_top__DOT__zz_w[0U];
                vlSelf->dct_video_pipe_top__DOT__out_zz_flat[1U] 
                    = vlSelf->dct_video_pipe_top__DOT__zz_w[1U];
                vlSelf->dct_video_pipe_top__DOT__out_zz_flat[2U] 
                    = vlSelf->dct_video_pipe_top__DOT__zz_w[2U];
                vlSelf->dct_video_pipe_top__DOT__out_zz_flat[3U] 
                    = vlSelf->dct_video_pipe_top__DOT__zz_w[3U];
                vlSelf->dct_video_pipe_top__DOT__out_zz_flat[4U] 
                    = vlSelf->dct_video_pipe_top__DOT__zz_w[4U];
                vlSelf->dct_video_pipe_top__DOT__out_zz_flat[5U] 
                    = vlSelf->dct_video_pipe_top__DOT__zz_w[5U];
                vlSelf->dct_video_pipe_top__DOT__out_zz_flat[6U] 
                    = vlSelf->dct_video_pipe_top__DOT__zz_w[6U];
                vlSelf->dct_video_pipe_top__DOT__out_zz_flat[7U] 
                    = vlSelf->dct_video_pipe_top__DOT__zz_w[7U];
                vlSelf->dct_video_pipe_top__DOT__out_valid = 1U;
                __Vdly__dct_video_pipe_top__DOT__state = 3U;
            }
        } else if ((1U & (IData)(vlSelf->dct_video_pipe_top__DOT__state))) {
            __Vfunc_dct_video_pipe_top__DOT__dct4_0__0__x3 
                = vlSelf->dct_video_pipe_top__DOT__row_r
                [0xcU];
            vlSelf->dct_video_pipe_top__DOT__k = 1U;
            __Vfunc_dct_video_pipe_top__DOT__dct4_0__0__x2 
                = vlSelf->dct_video_pipe_top__DOT__row_r
                [8U];
            vlSelf->dct_video_pipe_top__DOT__k = 2U;
            __Vdly__dct_video_pipe_top__DOT__state = 2U;
            __Vfunc_dct_video_pipe_top__DOT__dct4_0__0__x1 
                = vlSelf->dct_video_pipe_top__DOT__row_r
                [4U];
            vlSelf->dct_video_pipe_top__DOT__k = 3U;
            __Vfunc_dct_video_pipe_top__DOT__dct4_0__0__x0 
                = vlSelf->dct_video_pipe_top__DOT__row_r
                [0U];
            vlSelf->dct_video_pipe_top__DOT__k = 4U;
            __Vfunc_dct_video_pipe_top__DOT__dct4_0__0__Vfuncout 
                = (0xffffU & (((IData)(__Vfunc_dct_video_pipe_top__DOT__dct4_0__0__x0) 
                               + (IData)(__Vfunc_dct_video_pipe_top__DOT__dct4_0__0__x3)) 
                              + ((IData)(__Vfunc_dct_video_pipe_top__DOT__dct4_0__0__x1) 
                                 + (IData)(__Vfunc_dct_video_pipe_top__DOT__dct4_0__0__x2))));
            __Vdlyvval__dct_video_pipe_top__DOT__col_r__v0 
                = __Vfunc_dct_video_pipe_top__DOT__dct4_0__0__Vfuncout;
            __Vdlyvset__dct_video_pipe_top__DOT__col_r__v0 = 1U;
            __Vfunc_dct_video_pipe_top__DOT__dct4_1__1__x3 
                = vlSelf->dct_video_pipe_top__DOT__row_r
                [0xcU];
            __Vfunc_dct_video_pipe_top__DOT__dct4_1__1__x2 
                = vlSelf->dct_video_pipe_top__DOT__row_r
                [8U];
            __Vfunc_dct_video_pipe_top__DOT__dct4_1__1__x1 
                = vlSelf->dct_video_pipe_top__DOT__row_r
                [4U];
            __Vfunc_dct_video_pipe_top__DOT__dct4_1__1__x0 
                = vlSelf->dct_video_pipe_top__DOT__row_r
                [0U];
            __Vfunc_dct_video_pipe_top__DOT__dct4_1__1__Vfuncout 
                = (0xffffU & (VL_SHIFTL_III(16,16,32, 
                                            ((IData)(__Vfunc_dct_video_pipe_top__DOT__dct4_1__1__x0) 
                                             - (IData)(__Vfunc_dct_video_pipe_top__DOT__dct4_1__1__x3)), 1U) 
                              + ((IData)(__Vfunc_dct_video_pipe_top__DOT__dct4_1__1__x1) 
                                 - (IData)(__Vfunc_dct_video_pipe_top__DOT__dct4_1__1__x2))));
            __Vdlyvval__dct_video_pipe_top__DOT__col_r__v1 
                = __Vfunc_dct_video_pipe_top__DOT__dct4_1__1__Vfuncout;
            __Vdlyvset__dct_video_pipe_top__DOT__col_r__v1 = 1U;
            __Vfunc_dct_video_pipe_top__DOT__dct4_2__2__x3 
                = vlSelf->dct_video_pipe_top__DOT__row_r
                [0xcU];
            __Vfunc_dct_video_pipe_top__DOT__dct4_2__2__x2 
                = vlSelf->dct_video_pipe_top__DOT__row_r
                [8U];
            __Vfunc_dct_video_pipe_top__DOT__dct4_2__2__x1 
                = vlSelf->dct_video_pipe_top__DOT__row_r
                [4U];
            __Vfunc_dct_video_pipe_top__DOT__dct4_2__2__x0 
                = vlSelf->dct_video_pipe_top__DOT__row_r
                [0U];
            __Vfunc_dct_video_pipe_top__DOT__dct4_2__2__Vfuncout 
                = (0xffffU & (((IData)(__Vfunc_dct_video_pipe_top__DOT__dct4_2__2__x0) 
                               + (IData)(__Vfunc_dct_video_pipe_top__DOT__dct4_2__2__x3)) 
                              - ((IData)(__Vfunc_dct_video_pipe_top__DOT__dct4_2__2__x1) 
                                 + (IData)(__Vfunc_dct_video_pipe_top__DOT__dct4_2__2__x2))));
            __Vdlyvval__dct_video_pipe_top__DOT__col_r__v2 
                = __Vfunc_dct_video_pipe_top__DOT__dct4_2__2__Vfuncout;
            __Vdlyvset__dct_video_pipe_top__DOT__col_r__v2 = 1U;
            __Vfunc_dct_video_pipe_top__DOT__dct4_3__3__x3 
                = vlSelf->dct_video_pipe_top__DOT__row_r
                [0xcU];
            __Vfunc_dct_video_pipe_top__DOT__dct4_3__3__x2 
                = vlSelf->dct_video_pipe_top__DOT__row_r
                [8U];
            __Vfunc_dct_video_pipe_top__DOT__dct4_3__3__x1 
                = vlSelf->dct_video_pipe_top__DOT__row_r
                [4U];
            __Vfunc_dct_video_pipe_top__DOT__dct4_3__3__x0 
                = vlSelf->dct_video_pipe_top__DOT__row_r
                [0U];
            __Vfunc_dct_video_pipe_top__DOT__dct4_3__3__Vfuncout 
                = (0xffffU & (((IData)(__Vfunc_dct_video_pipe_top__DOT__dct4_3__3__x0) 
                               - (IData)(__Vfunc_dct_video_pipe_top__DOT__dct4_3__3__x3)) 
                              - VL_SHIFTL_III(16,16,32, 
                                              ((IData)(__Vfunc_dct_video_pipe_top__DOT__dct4_3__3__x1) 
                                               - (IData)(__Vfunc_dct_video_pipe_top__DOT__dct4_3__3__x2)), 1U)));
            __Vdlyvval__dct_video_pipe_top__DOT__col_r__v3 
                = __Vfunc_dct_video_pipe_top__DOT__dct4_3__3__Vfuncout;
            __Vdlyvset__dct_video_pipe_top__DOT__col_r__v3 = 1U;
            __Vfunc_dct_video_pipe_top__DOT__dct4_0__0__x3 
                = vlSelf->dct_video_pipe_top__DOT__row_r
                [0xdU];
            __Vfunc_dct_video_pipe_top__DOT__dct4_0__0__x2 
                = vlSelf->dct_video_pipe_top__DOT__row_r
                [9U];
            __Vfunc_dct_video_pipe_top__DOT__dct4_0__0__x1 
                = vlSelf->dct_video_pipe_top__DOT__row_r
                [5U];
            __Vfunc_dct_video_pipe_top__DOT__dct4_0__0__x0 
                = vlSelf->dct_video_pipe_top__DOT__row_r
                [1U];
            __Vfunc_dct_video_pipe_top__DOT__dct4_0__0__Vfuncout 
                = (0xffffU & (((IData)(__Vfunc_dct_video_pipe_top__DOT__dct4_0__0__x0) 
                               + (IData)(__Vfunc_dct_video_pipe_top__DOT__dct4_0__0__x3)) 
                              + ((IData)(__Vfunc_dct_video_pipe_top__DOT__dct4_0__0__x1) 
                                 + (IData)(__Vfunc_dct_video_pipe_top__DOT__dct4_0__0__x2))));
            __Vdlyvval__dct_video_pipe_top__DOT__col_r__v4 
                = __Vfunc_dct_video_pipe_top__DOT__dct4_0__0__Vfuncout;
            __Vdlyvset__dct_video_pipe_top__DOT__col_r__v4 = 1U;
            __Vfunc_dct_video_pipe_top__DOT__dct4_1__1__x3 
                = vlSelf->dct_video_pipe_top__DOT__row_r
                [0xdU];
            __Vfunc_dct_video_pipe_top__DOT__dct4_1__1__x2 
                = vlSelf->dct_video_pipe_top__DOT__row_r
                [9U];
            __Vfunc_dct_video_pipe_top__DOT__dct4_1__1__x1 
                = vlSelf->dct_video_pipe_top__DOT__row_r
                [5U];
            __Vfunc_dct_video_pipe_top__DOT__dct4_1__1__x0 
                = vlSelf->dct_video_pipe_top__DOT__row_r
                [1U];
            __Vfunc_dct_video_pipe_top__DOT__dct4_1__1__Vfuncout 
                = (0xffffU & (VL_SHIFTL_III(16,16,32, 
                                            ((IData)(__Vfunc_dct_video_pipe_top__DOT__dct4_1__1__x0) 
                                             - (IData)(__Vfunc_dct_video_pipe_top__DOT__dct4_1__1__x3)), 1U) 
                              + ((IData)(__Vfunc_dct_video_pipe_top__DOT__dct4_1__1__x1) 
                                 - (IData)(__Vfunc_dct_video_pipe_top__DOT__dct4_1__1__x2))));
            __Vdlyvval__dct_video_pipe_top__DOT__col_r__v5 
                = __Vfunc_dct_video_pipe_top__DOT__dct4_1__1__Vfuncout;
            __Vdlyvset__dct_video_pipe_top__DOT__col_r__v5 = 1U;
            __Vfunc_dct_video_pipe_top__DOT__dct4_2__2__x3 
                = vlSelf->dct_video_pipe_top__DOT__row_r
                [0xdU];
            __Vfunc_dct_video_pipe_top__DOT__dct4_2__2__x2 
                = vlSelf->dct_video_pipe_top__DOT__row_r
                [9U];
            __Vfunc_dct_video_pipe_top__DOT__dct4_2__2__x1 
                = vlSelf->dct_video_pipe_top__DOT__row_r
                [5U];
            __Vfunc_dct_video_pipe_top__DOT__dct4_2__2__x0 
                = vlSelf->dct_video_pipe_top__DOT__row_r
                [1U];
            __Vfunc_dct_video_pipe_top__DOT__dct4_2__2__Vfuncout 
                = (0xffffU & (((IData)(__Vfunc_dct_video_pipe_top__DOT__dct4_2__2__x0) 
                               + (IData)(__Vfunc_dct_video_pipe_top__DOT__dct4_2__2__x3)) 
                              - ((IData)(__Vfunc_dct_video_pipe_top__DOT__dct4_2__2__x1) 
                                 + (IData)(__Vfunc_dct_video_pipe_top__DOT__dct4_2__2__x2))));
            __Vdlyvval__dct_video_pipe_top__DOT__col_r__v6 
                = __Vfunc_dct_video_pipe_top__DOT__dct4_2__2__Vfuncout;
            __Vdlyvset__dct_video_pipe_top__DOT__col_r__v6 = 1U;
            __Vfunc_dct_video_pipe_top__DOT__dct4_3__3__x3 
                = vlSelf->dct_video_pipe_top__DOT__row_r
                [0xdU];
            __Vfunc_dct_video_pipe_top__DOT__dct4_3__3__x2 
                = vlSelf->dct_video_pipe_top__DOT__row_r
                [9U];
            __Vfunc_dct_video_pipe_top__DOT__dct4_3__3__x1 
                = vlSelf->dct_video_pipe_top__DOT__row_r
                [5U];
            __Vfunc_dct_video_pipe_top__DOT__dct4_3__3__x0 
                = vlSelf->dct_video_pipe_top__DOT__row_r
                [1U];
            __Vfunc_dct_video_pipe_top__DOT__dct4_3__3__Vfuncout 
                = (0xffffU & (((IData)(__Vfunc_dct_video_pipe_top__DOT__dct4_3__3__x0) 
                               - (IData)(__Vfunc_dct_video_pipe_top__DOT__dct4_3__3__x3)) 
                              - VL_SHIFTL_III(16,16,32, 
                                              ((IData)(__Vfunc_dct_video_pipe_top__DOT__dct4_3__3__x1) 
                                               - (IData)(__Vfunc_dct_video_pipe_top__DOT__dct4_3__3__x2)), 1U)));
            __Vdlyvval__dct_video_pipe_top__DOT__col_r__v7 
                = __Vfunc_dct_video_pipe_top__DOT__dct4_3__3__Vfuncout;
            __Vdlyvset__dct_video_pipe_top__DOT__col_r__v7 = 1U;
            __Vfunc_dct_video_pipe_top__DOT__dct4_0__0__x3 
                = vlSelf->dct_video_pipe_top__DOT__row_r
                [0xeU];
            __Vfunc_dct_video_pipe_top__DOT__dct4_0__0__x2 
                = vlSelf->dct_video_pipe_top__DOT__row_r
                [0xaU];
            __Vfunc_dct_video_pipe_top__DOT__dct4_0__0__x1 
                = vlSelf->dct_video_pipe_top__DOT__row_r
                [6U];
            __Vfunc_dct_video_pipe_top__DOT__dct4_0__0__x0 
                = vlSelf->dct_video_pipe_top__DOT__row_r
                [2U];
            __Vfunc_dct_video_pipe_top__DOT__dct4_0__0__Vfuncout 
                = (0xffffU & (((IData)(__Vfunc_dct_video_pipe_top__DOT__dct4_0__0__x0) 
                               + (IData)(__Vfunc_dct_video_pipe_top__DOT__dct4_0__0__x3)) 
                              + ((IData)(__Vfunc_dct_video_pipe_top__DOT__dct4_0__0__x1) 
                                 + (IData)(__Vfunc_dct_video_pipe_top__DOT__dct4_0__0__x2))));
            __Vdlyvval__dct_video_pipe_top__DOT__col_r__v8 
                = __Vfunc_dct_video_pipe_top__DOT__dct4_0__0__Vfuncout;
            __Vdlyvset__dct_video_pipe_top__DOT__col_r__v8 = 1U;
            __Vfunc_dct_video_pipe_top__DOT__dct4_1__1__x3 
                = vlSelf->dct_video_pipe_top__DOT__row_r
                [0xeU];
            __Vfunc_dct_video_pipe_top__DOT__dct4_1__1__x2 
                = vlSelf->dct_video_pipe_top__DOT__row_r
                [0xaU];
            __Vfunc_dct_video_pipe_top__DOT__dct4_1__1__x1 
                = vlSelf->dct_video_pipe_top__DOT__row_r
                [6U];
            __Vfunc_dct_video_pipe_top__DOT__dct4_1__1__x0 
                = vlSelf->dct_video_pipe_top__DOT__row_r
                [2U];
            __Vfunc_dct_video_pipe_top__DOT__dct4_1__1__Vfuncout 
                = (0xffffU & (VL_SHIFTL_III(16,16,32, 
                                            ((IData)(__Vfunc_dct_video_pipe_top__DOT__dct4_1__1__x0) 
                                             - (IData)(__Vfunc_dct_video_pipe_top__DOT__dct4_1__1__x3)), 1U) 
                              + ((IData)(__Vfunc_dct_video_pipe_top__DOT__dct4_1__1__x1) 
                                 - (IData)(__Vfunc_dct_video_pipe_top__DOT__dct4_1__1__x2))));
            __Vdlyvval__dct_video_pipe_top__DOT__col_r__v9 
                = __Vfunc_dct_video_pipe_top__DOT__dct4_1__1__Vfuncout;
            __Vdlyvset__dct_video_pipe_top__DOT__col_r__v9 = 1U;
            __Vfunc_dct_video_pipe_top__DOT__dct4_2__2__x3 
                = vlSelf->dct_video_pipe_top__DOT__row_r
                [0xeU];
            __Vfunc_dct_video_pipe_top__DOT__dct4_2__2__x2 
                = vlSelf->dct_video_pipe_top__DOT__row_r
                [0xaU];
            __Vfunc_dct_video_pipe_top__DOT__dct4_2__2__x1 
                = vlSelf->dct_video_pipe_top__DOT__row_r
                [6U];
            __Vfunc_dct_video_pipe_top__DOT__dct4_2__2__x0 
                = vlSelf->dct_video_pipe_top__DOT__row_r
                [2U];
            __Vfunc_dct_video_pipe_top__DOT__dct4_2__2__Vfuncout 
                = (0xffffU & (((IData)(__Vfunc_dct_video_pipe_top__DOT__dct4_2__2__x0) 
                               + (IData)(__Vfunc_dct_video_pipe_top__DOT__dct4_2__2__x3)) 
                              - ((IData)(__Vfunc_dct_video_pipe_top__DOT__dct4_2__2__x1) 
                                 + (IData)(__Vfunc_dct_video_pipe_top__DOT__dct4_2__2__x2))));
            __Vdlyvval__dct_video_pipe_top__DOT__col_r__v10 
                = __Vfunc_dct_video_pipe_top__DOT__dct4_2__2__Vfuncout;
            __Vdlyvset__dct_video_pipe_top__DOT__col_r__v10 = 1U;
            __Vfunc_dct_video_pipe_top__DOT__dct4_3__3__x3 
                = vlSelf->dct_video_pipe_top__DOT__row_r
                [0xeU];
            __Vfunc_dct_video_pipe_top__DOT__dct4_3__3__x2 
                = vlSelf->dct_video_pipe_top__DOT__row_r
                [0xaU];
            __Vfunc_dct_video_pipe_top__DOT__dct4_3__3__x1 
                = vlSelf->dct_video_pipe_top__DOT__row_r
                [6U];
            __Vfunc_dct_video_pipe_top__DOT__dct4_3__3__x0 
                = vlSelf->dct_video_pipe_top__DOT__row_r
                [2U];
            __Vfunc_dct_video_pipe_top__DOT__dct4_3__3__Vfuncout 
                = (0xffffU & (((IData)(__Vfunc_dct_video_pipe_top__DOT__dct4_3__3__x0) 
                               - (IData)(__Vfunc_dct_video_pipe_top__DOT__dct4_3__3__x3)) 
                              - VL_SHIFTL_III(16,16,32, 
                                              ((IData)(__Vfunc_dct_video_pipe_top__DOT__dct4_3__3__x1) 
                                               - (IData)(__Vfunc_dct_video_pipe_top__DOT__dct4_3__3__x2)), 1U)));
            __Vdlyvval__dct_video_pipe_top__DOT__col_r__v11 
                = __Vfunc_dct_video_pipe_top__DOT__dct4_3__3__Vfuncout;
            __Vdlyvset__dct_video_pipe_top__DOT__col_r__v11 = 1U;
            __Vfunc_dct_video_pipe_top__DOT__dct4_0__0__x3 
                = vlSelf->dct_video_pipe_top__DOT__row_r
                [0xfU];
            __Vfunc_dct_video_pipe_top__DOT__dct4_0__0__x2 
                = vlSelf->dct_video_pipe_top__DOT__row_r
                [0xbU];
            __Vfunc_dct_video_pipe_top__DOT__dct4_0__0__x1 
                = vlSelf->dct_video_pipe_top__DOT__row_r
                [7U];
            __Vfunc_dct_video_pipe_top__DOT__dct4_0__0__x0 
                = vlSelf->dct_video_pipe_top__DOT__row_r
                [3U];
            __Vfunc_dct_video_pipe_top__DOT__dct4_0__0__Vfuncout 
                = (0xffffU & (((IData)(__Vfunc_dct_video_pipe_top__DOT__dct4_0__0__x0) 
                               + (IData)(__Vfunc_dct_video_pipe_top__DOT__dct4_0__0__x3)) 
                              + ((IData)(__Vfunc_dct_video_pipe_top__DOT__dct4_0__0__x1) 
                                 + (IData)(__Vfunc_dct_video_pipe_top__DOT__dct4_0__0__x2))));
            __Vdlyvval__dct_video_pipe_top__DOT__col_r__v12 
                = __Vfunc_dct_video_pipe_top__DOT__dct4_0__0__Vfuncout;
            __Vdlyvset__dct_video_pipe_top__DOT__col_r__v12 = 1U;
            __Vfunc_dct_video_pipe_top__DOT__dct4_1__1__x3 
                = vlSelf->dct_video_pipe_top__DOT__row_r
                [0xfU];
            __Vfunc_dct_video_pipe_top__DOT__dct4_1__1__x2 
                = vlSelf->dct_video_pipe_top__DOT__row_r
                [0xbU];
            __Vfunc_dct_video_pipe_top__DOT__dct4_1__1__x1 
                = vlSelf->dct_video_pipe_top__DOT__row_r
                [7U];
            __Vfunc_dct_video_pipe_top__DOT__dct4_1__1__x0 
                = vlSelf->dct_video_pipe_top__DOT__row_r
                [3U];
            __Vfunc_dct_video_pipe_top__DOT__dct4_1__1__Vfuncout 
                = (0xffffU & (VL_SHIFTL_III(16,16,32, 
                                            ((IData)(__Vfunc_dct_video_pipe_top__DOT__dct4_1__1__x0) 
                                             - (IData)(__Vfunc_dct_video_pipe_top__DOT__dct4_1__1__x3)), 1U) 
                              + ((IData)(__Vfunc_dct_video_pipe_top__DOT__dct4_1__1__x1) 
                                 - (IData)(__Vfunc_dct_video_pipe_top__DOT__dct4_1__1__x2))));
            __Vdlyvval__dct_video_pipe_top__DOT__col_r__v13 
                = __Vfunc_dct_video_pipe_top__DOT__dct4_1__1__Vfuncout;
            __Vdlyvset__dct_video_pipe_top__DOT__col_r__v13 = 1U;
            __Vfunc_dct_video_pipe_top__DOT__dct4_2__2__x3 
                = vlSelf->dct_video_pipe_top__DOT__row_r
                [0xfU];
            __Vfunc_dct_video_pipe_top__DOT__dct4_2__2__x2 
                = vlSelf->dct_video_pipe_top__DOT__row_r
                [0xbU];
            __Vfunc_dct_video_pipe_top__DOT__dct4_2__2__x1 
                = vlSelf->dct_video_pipe_top__DOT__row_r
                [7U];
            __Vfunc_dct_video_pipe_top__DOT__dct4_2__2__x0 
                = vlSelf->dct_video_pipe_top__DOT__row_r
                [3U];
            __Vfunc_dct_video_pipe_top__DOT__dct4_2__2__Vfuncout 
                = (0xffffU & (((IData)(__Vfunc_dct_video_pipe_top__DOT__dct4_2__2__x0) 
                               + (IData)(__Vfunc_dct_video_pipe_top__DOT__dct4_2__2__x3)) 
                              - ((IData)(__Vfunc_dct_video_pipe_top__DOT__dct4_2__2__x1) 
                                 + (IData)(__Vfunc_dct_video_pipe_top__DOT__dct4_2__2__x2))));
            __Vdlyvval__dct_video_pipe_top__DOT__col_r__v14 
                = __Vfunc_dct_video_pipe_top__DOT__dct4_2__2__Vfuncout;
            __Vdlyvset__dct_video_pipe_top__DOT__col_r__v14 = 1U;
            __Vfunc_dct_video_pipe_top__DOT__dct4_3__3__x3 
                = vlSelf->dct_video_pipe_top__DOT__row_r
                [0xfU];
            __Vfunc_dct_video_pipe_top__DOT__dct4_3__3__x2 
                = vlSelf->dct_video_pipe_top__DOT__row_r
                [0xbU];
            __Vfunc_dct_video_pipe_top__DOT__dct4_3__3__x1 
                = vlSelf->dct_video_pipe_top__DOT__row_r
                [7U];
            __Vfunc_dct_video_pipe_top__DOT__dct4_3__3__x0 
                = vlSelf->dct_video_pipe_top__DOT__row_r
                [3U];
            __Vfunc_dct_video_pipe_top__DOT__dct4_3__3__Vfuncout 
                = (0xffffU & (((IData)(__Vfunc_dct_video_pipe_top__DOT__dct4_3__3__x0) 
                               - (IData)(__Vfunc_dct_video_pipe_top__DOT__dct4_3__3__x3)) 
                              - VL_SHIFTL_III(16,16,32, 
                                              ((IData)(__Vfunc_dct_video_pipe_top__DOT__dct4_3__3__x1) 
                                               - (IData)(__Vfunc_dct_video_pipe_top__DOT__dct4_3__3__x2)), 1U)));
            __Vdlyvval__dct_video_pipe_top__DOT__col_r__v15 
                = __Vfunc_dct_video_pipe_top__DOT__dct4_3__3__Vfuncout;
            __Vdlyvset__dct_video_pipe_top__DOT__col_r__v15 = 1U;
        } else {
            vlSelf->dct_video_pipe_top__DOT__out_valid = 0U;
            if (vlSelf->in_valid) {
                __Vfunc_dct_video_pipe_top__DOT__dct4_0__4__x3 
                    = vlSelf->dct_video_pipe_top__DOT__px
                    [3U];
                vlSelf->dct_video_pipe_top__DOT__k = 1U;
                vlSelf->dct_video_pipe_top__DOT__r_qshift 
                    = vlSelf->q_shift;
                __Vfunc_dct_video_pipe_top__DOT__dct4_0__4__x2 
                    = vlSelf->dct_video_pipe_top__DOT__px
                    [2U];
                vlSelf->dct_video_pipe_top__DOT__k = 2U;
                __Vdly__dct_video_pipe_top__DOT__state = 1U;
                __Vfunc_dct_video_pipe_top__DOT__dct4_0__4__x1 
                    = vlSelf->dct_video_pipe_top__DOT__px
                    [1U];
                vlSelf->dct_video_pipe_top__DOT__k = 3U;
                __Vfunc_dct_video_pipe_top__DOT__dct4_0__4__x0 
                    = vlSelf->dct_video_pipe_top__DOT__px
                    [0U];
                vlSelf->dct_video_pipe_top__DOT__k = 4U;
                __Vfunc_dct_video_pipe_top__DOT__dct4_0__4__Vfuncout 
                    = (0xffffU & (((IData)(__Vfunc_dct_video_pipe_top__DOT__dct4_0__4__x0) 
                                   + (IData)(__Vfunc_dct_video_pipe_top__DOT__dct4_0__4__x3)) 
                                  + ((IData)(__Vfunc_dct_video_pipe_top__DOT__dct4_0__4__x1) 
                                     + (IData)(__Vfunc_dct_video_pipe_top__DOT__dct4_0__4__x2))));
                __Vdlyvval__dct_video_pipe_top__DOT__row_r__v0 
                    = __Vfunc_dct_video_pipe_top__DOT__dct4_0__4__Vfuncout;
                __Vdlyvset__dct_video_pipe_top__DOT__row_r__v0 = 1U;
                __Vfunc_dct_video_pipe_top__DOT__dct4_1__5__x3 
                    = vlSelf->dct_video_pipe_top__DOT__px
                    [3U];
                __Vfunc_dct_video_pipe_top__DOT__dct4_1__5__x2 
                    = vlSelf->dct_video_pipe_top__DOT__px
                    [2U];
                __Vfunc_dct_video_pipe_top__DOT__dct4_1__5__x1 
                    = vlSelf->dct_video_pipe_top__DOT__px
                    [1U];
                __Vfunc_dct_video_pipe_top__DOT__dct4_1__5__x0 
                    = vlSelf->dct_video_pipe_top__DOT__px
                    [0U];
                __Vfunc_dct_video_pipe_top__DOT__dct4_1__5__Vfuncout 
                    = (0xffffU & (VL_SHIFTL_III(16,16,32, 
                                                ((IData)(__Vfunc_dct_video_pipe_top__DOT__dct4_1__5__x0) 
                                                 - (IData)(__Vfunc_dct_video_pipe_top__DOT__dct4_1__5__x3)), 1U) 
                                  + ((IData)(__Vfunc_dct_video_pipe_top__DOT__dct4_1__5__x1) 
                                     - (IData)(__Vfunc_dct_video_pipe_top__DOT__dct4_1__5__x2))));
                __Vdlyvval__dct_video_pipe_top__DOT__row_r__v1 
                    = __Vfunc_dct_video_pipe_top__DOT__dct4_1__5__Vfuncout;
                __Vdlyvset__dct_video_pipe_top__DOT__row_r__v1 = 1U;
                __Vfunc_dct_video_pipe_top__DOT__dct4_2__6__x3 
                    = vlSelf->dct_video_pipe_top__DOT__px
                    [3U];
                __Vfunc_dct_video_pipe_top__DOT__dct4_2__6__x2 
                    = vlSelf->dct_video_pipe_top__DOT__px
                    [2U];
                __Vfunc_dct_video_pipe_top__DOT__dct4_2__6__x1 
                    = vlSelf->dct_video_pipe_top__DOT__px
                    [1U];
                __Vfunc_dct_video_pipe_top__DOT__dct4_2__6__x0 
                    = vlSelf->dct_video_pipe_top__DOT__px
                    [0U];
                __Vfunc_dct_video_pipe_top__DOT__dct4_2__6__Vfuncout 
                    = (0xffffU & (((IData)(__Vfunc_dct_video_pipe_top__DOT__dct4_2__6__x0) 
                                   + (IData)(__Vfunc_dct_video_pipe_top__DOT__dct4_2__6__x3)) 
                                  - ((IData)(__Vfunc_dct_video_pipe_top__DOT__dct4_2__6__x1) 
                                     + (IData)(__Vfunc_dct_video_pipe_top__DOT__dct4_2__6__x2))));
                __Vdlyvval__dct_video_pipe_top__DOT__row_r__v2 
                    = __Vfunc_dct_video_pipe_top__DOT__dct4_2__6__Vfuncout;
                __Vdlyvset__dct_video_pipe_top__DOT__row_r__v2 = 1U;
                __Vfunc_dct_video_pipe_top__DOT__dct4_3__7__x3 
                    = vlSelf->dct_video_pipe_top__DOT__px
                    [3U];
                __Vfunc_dct_video_pipe_top__DOT__dct4_3__7__x2 
                    = vlSelf->dct_video_pipe_top__DOT__px
                    [2U];
                __Vfunc_dct_video_pipe_top__DOT__dct4_3__7__x1 
                    = vlSelf->dct_video_pipe_top__DOT__px
                    [1U];
                __Vfunc_dct_video_pipe_top__DOT__dct4_3__7__x0 
                    = vlSelf->dct_video_pipe_top__DOT__px
                    [0U];
                __Vfunc_dct_video_pipe_top__DOT__dct4_3__7__Vfuncout 
                    = (0xffffU & (((IData)(__Vfunc_dct_video_pipe_top__DOT__dct4_3__7__x0) 
                                   - (IData)(__Vfunc_dct_video_pipe_top__DOT__dct4_3__7__x3)) 
                                  - VL_SHIFTL_III(16,16,32, 
                                                  ((IData)(__Vfunc_dct_video_pipe_top__DOT__dct4_3__7__x1) 
                                                   - (IData)(__Vfunc_dct_video_pipe_top__DOT__dct4_3__7__x2)), 1U)));
                __Vdlyvval__dct_video_pipe_top__DOT__row_r__v3 
                    = __Vfunc_dct_video_pipe_top__DOT__dct4_3__7__Vfuncout;
                __Vdlyvset__dct_video_pipe_top__DOT__row_r__v3 = 1U;
                __Vfunc_dct_video_pipe_top__DOT__dct4_0__4__x3 
                    = vlSelf->dct_video_pipe_top__DOT__px
                    [7U];
                __Vfunc_dct_video_pipe_top__DOT__dct4_0__4__x2 
                    = vlSelf->dct_video_pipe_top__DOT__px
                    [6U];
                __Vfunc_dct_video_pipe_top__DOT__dct4_0__4__x1 
                    = vlSelf->dct_video_pipe_top__DOT__px
                    [5U];
                __Vfunc_dct_video_pipe_top__DOT__dct4_0__4__x0 
                    = vlSelf->dct_video_pipe_top__DOT__px
                    [4U];
                __Vfunc_dct_video_pipe_top__DOT__dct4_0__4__Vfuncout 
                    = (0xffffU & (((IData)(__Vfunc_dct_video_pipe_top__DOT__dct4_0__4__x0) 
                                   + (IData)(__Vfunc_dct_video_pipe_top__DOT__dct4_0__4__x3)) 
                                  + ((IData)(__Vfunc_dct_video_pipe_top__DOT__dct4_0__4__x1) 
                                     + (IData)(__Vfunc_dct_video_pipe_top__DOT__dct4_0__4__x2))));
                __Vdlyvval__dct_video_pipe_top__DOT__row_r__v4 
                    = __Vfunc_dct_video_pipe_top__DOT__dct4_0__4__Vfuncout;
                __Vdlyvset__dct_video_pipe_top__DOT__row_r__v4 = 1U;
                __Vfunc_dct_video_pipe_top__DOT__dct4_1__5__x3 
                    = vlSelf->dct_video_pipe_top__DOT__px
                    [7U];
                __Vfunc_dct_video_pipe_top__DOT__dct4_1__5__x2 
                    = vlSelf->dct_video_pipe_top__DOT__px
                    [6U];
                __Vfunc_dct_video_pipe_top__DOT__dct4_1__5__x1 
                    = vlSelf->dct_video_pipe_top__DOT__px
                    [5U];
                __Vfunc_dct_video_pipe_top__DOT__dct4_1__5__x0 
                    = vlSelf->dct_video_pipe_top__DOT__px
                    [4U];
                __Vfunc_dct_video_pipe_top__DOT__dct4_1__5__Vfuncout 
                    = (0xffffU & (VL_SHIFTL_III(16,16,32, 
                                                ((IData)(__Vfunc_dct_video_pipe_top__DOT__dct4_1__5__x0) 
                                                 - (IData)(__Vfunc_dct_video_pipe_top__DOT__dct4_1__5__x3)), 1U) 
                                  + ((IData)(__Vfunc_dct_video_pipe_top__DOT__dct4_1__5__x1) 
                                     - (IData)(__Vfunc_dct_video_pipe_top__DOT__dct4_1__5__x2))));
                __Vdlyvval__dct_video_pipe_top__DOT__row_r__v5 
                    = __Vfunc_dct_video_pipe_top__DOT__dct4_1__5__Vfuncout;
                __Vdlyvset__dct_video_pipe_top__DOT__row_r__v5 = 1U;
                __Vfunc_dct_video_pipe_top__DOT__dct4_2__6__x3 
                    = vlSelf->dct_video_pipe_top__DOT__px
                    [7U];
                __Vfunc_dct_video_pipe_top__DOT__dct4_2__6__x2 
                    = vlSelf->dct_video_pipe_top__DOT__px
                    [6U];
                __Vfunc_dct_video_pipe_top__DOT__dct4_2__6__x1 
                    = vlSelf->dct_video_pipe_top__DOT__px
                    [5U];
                __Vfunc_dct_video_pipe_top__DOT__dct4_2__6__x0 
                    = vlSelf->dct_video_pipe_top__DOT__px
                    [4U];
                __Vfunc_dct_video_pipe_top__DOT__dct4_2__6__Vfuncout 
                    = (0xffffU & (((IData)(__Vfunc_dct_video_pipe_top__DOT__dct4_2__6__x0) 
                                   + (IData)(__Vfunc_dct_video_pipe_top__DOT__dct4_2__6__x3)) 
                                  - ((IData)(__Vfunc_dct_video_pipe_top__DOT__dct4_2__6__x1) 
                                     + (IData)(__Vfunc_dct_video_pipe_top__DOT__dct4_2__6__x2))));
                __Vdlyvval__dct_video_pipe_top__DOT__row_r__v6 
                    = __Vfunc_dct_video_pipe_top__DOT__dct4_2__6__Vfuncout;
                __Vdlyvset__dct_video_pipe_top__DOT__row_r__v6 = 1U;
                __Vfunc_dct_video_pipe_top__DOT__dct4_3__7__x3 
                    = vlSelf->dct_video_pipe_top__DOT__px
                    [7U];
                __Vfunc_dct_video_pipe_top__DOT__dct4_3__7__x2 
                    = vlSelf->dct_video_pipe_top__DOT__px
                    [6U];
                __Vfunc_dct_video_pipe_top__DOT__dct4_3__7__x1 
                    = vlSelf->dct_video_pipe_top__DOT__px
                    [5U];
                __Vfunc_dct_video_pipe_top__DOT__dct4_3__7__x0 
                    = vlSelf->dct_video_pipe_top__DOT__px
                    [4U];
                __Vfunc_dct_video_pipe_top__DOT__dct4_3__7__Vfuncout 
                    = (0xffffU & (((IData)(__Vfunc_dct_video_pipe_top__DOT__dct4_3__7__x0) 
                                   - (IData)(__Vfunc_dct_video_pipe_top__DOT__dct4_3__7__x3)) 
                                  - VL_SHIFTL_III(16,16,32, 
                                                  ((IData)(__Vfunc_dct_video_pipe_top__DOT__dct4_3__7__x1) 
                                                   - (IData)(__Vfunc_dct_video_pipe_top__DOT__dct4_3__7__x2)), 1U)));
                __Vdlyvval__dct_video_pipe_top__DOT__row_r__v7 
                    = __Vfunc_dct_video_pipe_top__DOT__dct4_3__7__Vfuncout;
                __Vdlyvset__dct_video_pipe_top__DOT__row_r__v7 = 1U;
                __Vfunc_dct_video_pipe_top__DOT__dct4_0__4__x3 
                    = vlSelf->dct_video_pipe_top__DOT__px
                    [0xbU];
                __Vfunc_dct_video_pipe_top__DOT__dct4_0__4__x2 
                    = vlSelf->dct_video_pipe_top__DOT__px
                    [0xaU];
                __Vfunc_dct_video_pipe_top__DOT__dct4_0__4__x1 
                    = vlSelf->dct_video_pipe_top__DOT__px
                    [9U];
                __Vfunc_dct_video_pipe_top__DOT__dct4_0__4__x0 
                    = vlSelf->dct_video_pipe_top__DOT__px
                    [8U];
                __Vfunc_dct_video_pipe_top__DOT__dct4_0__4__Vfuncout 
                    = (0xffffU & (((IData)(__Vfunc_dct_video_pipe_top__DOT__dct4_0__4__x0) 
                                   + (IData)(__Vfunc_dct_video_pipe_top__DOT__dct4_0__4__x3)) 
                                  + ((IData)(__Vfunc_dct_video_pipe_top__DOT__dct4_0__4__x1) 
                                     + (IData)(__Vfunc_dct_video_pipe_top__DOT__dct4_0__4__x2))));
                __Vdlyvval__dct_video_pipe_top__DOT__row_r__v8 
                    = __Vfunc_dct_video_pipe_top__DOT__dct4_0__4__Vfuncout;
                __Vdlyvset__dct_video_pipe_top__DOT__row_r__v8 = 1U;
                __Vfunc_dct_video_pipe_top__DOT__dct4_1__5__x3 
                    = vlSelf->dct_video_pipe_top__DOT__px
                    [0xbU];
                __Vfunc_dct_video_pipe_top__DOT__dct4_1__5__x2 
                    = vlSelf->dct_video_pipe_top__DOT__px
                    [0xaU];
                __Vfunc_dct_video_pipe_top__DOT__dct4_1__5__x1 
                    = vlSelf->dct_video_pipe_top__DOT__px
                    [9U];
                __Vfunc_dct_video_pipe_top__DOT__dct4_1__5__x0 
                    = vlSelf->dct_video_pipe_top__DOT__px
                    [8U];
                __Vfunc_dct_video_pipe_top__DOT__dct4_1__5__Vfuncout 
                    = (0xffffU & (VL_SHIFTL_III(16,16,32, 
                                                ((IData)(__Vfunc_dct_video_pipe_top__DOT__dct4_1__5__x0) 
                                                 - (IData)(__Vfunc_dct_video_pipe_top__DOT__dct4_1__5__x3)), 1U) 
                                  + ((IData)(__Vfunc_dct_video_pipe_top__DOT__dct4_1__5__x1) 
                                     - (IData)(__Vfunc_dct_video_pipe_top__DOT__dct4_1__5__x2))));
                __Vdlyvval__dct_video_pipe_top__DOT__row_r__v9 
                    = __Vfunc_dct_video_pipe_top__DOT__dct4_1__5__Vfuncout;
                __Vdlyvset__dct_video_pipe_top__DOT__row_r__v9 = 1U;
                __Vfunc_dct_video_pipe_top__DOT__dct4_2__6__x3 
                    = vlSelf->dct_video_pipe_top__DOT__px
                    [0xbU];
                __Vfunc_dct_video_pipe_top__DOT__dct4_2__6__x2 
                    = vlSelf->dct_video_pipe_top__DOT__px
                    [0xaU];
                __Vfunc_dct_video_pipe_top__DOT__dct4_2__6__x1 
                    = vlSelf->dct_video_pipe_top__DOT__px
                    [9U];
                __Vfunc_dct_video_pipe_top__DOT__dct4_2__6__x0 
                    = vlSelf->dct_video_pipe_top__DOT__px
                    [8U];
                __Vfunc_dct_video_pipe_top__DOT__dct4_2__6__Vfuncout 
                    = (0xffffU & (((IData)(__Vfunc_dct_video_pipe_top__DOT__dct4_2__6__x0) 
                                   + (IData)(__Vfunc_dct_video_pipe_top__DOT__dct4_2__6__x3)) 
                                  - ((IData)(__Vfunc_dct_video_pipe_top__DOT__dct4_2__6__x1) 
                                     + (IData)(__Vfunc_dct_video_pipe_top__DOT__dct4_2__6__x2))));
                __Vdlyvval__dct_video_pipe_top__DOT__row_r__v10 
                    = __Vfunc_dct_video_pipe_top__DOT__dct4_2__6__Vfuncout;
                __Vdlyvset__dct_video_pipe_top__DOT__row_r__v10 = 1U;
                __Vfunc_dct_video_pipe_top__DOT__dct4_3__7__x3 
                    = vlSelf->dct_video_pipe_top__DOT__px
                    [0xbU];
                __Vfunc_dct_video_pipe_top__DOT__dct4_3__7__x2 
                    = vlSelf->dct_video_pipe_top__DOT__px
                    [0xaU];
                __Vfunc_dct_video_pipe_top__DOT__dct4_3__7__x1 
                    = vlSelf->dct_video_pipe_top__DOT__px
                    [9U];
                __Vfunc_dct_video_pipe_top__DOT__dct4_3__7__x0 
                    = vlSelf->dct_video_pipe_top__DOT__px
                    [8U];
                __Vfunc_dct_video_pipe_top__DOT__dct4_3__7__Vfuncout 
                    = (0xffffU & (((IData)(__Vfunc_dct_video_pipe_top__DOT__dct4_3__7__x0) 
                                   - (IData)(__Vfunc_dct_video_pipe_top__DOT__dct4_3__7__x3)) 
                                  - VL_SHIFTL_III(16,16,32, 
                                                  ((IData)(__Vfunc_dct_video_pipe_top__DOT__dct4_3__7__x1) 
                                                   - (IData)(__Vfunc_dct_video_pipe_top__DOT__dct4_3__7__x2)), 1U)));
                __Vdlyvval__dct_video_pipe_top__DOT__row_r__v11 
                    = __Vfunc_dct_video_pipe_top__DOT__dct4_3__7__Vfuncout;
                __Vdlyvset__dct_video_pipe_top__DOT__row_r__v11 = 1U;
                __Vfunc_dct_video_pipe_top__DOT__dct4_0__4__x3 
                    = vlSelf->dct_video_pipe_top__DOT__px
                    [0xfU];
                __Vfunc_dct_video_pipe_top__DOT__dct4_0__4__x2 
                    = vlSelf->dct_video_pipe_top__DOT__px
                    [0xeU];
                __Vfunc_dct_video_pipe_top__DOT__dct4_0__4__x1 
                    = vlSelf->dct_video_pipe_top__DOT__px
                    [0xdU];
                __Vfunc_dct_video_pipe_top__DOT__dct4_0__4__x0 
                    = vlSelf->dct_video_pipe_top__DOT__px
                    [0xcU];
                __Vfunc_dct_video_pipe_top__DOT__dct4_0__4__Vfuncout 
                    = (0xffffU & (((IData)(__Vfunc_dct_video_pipe_top__DOT__dct4_0__4__x0) 
                                   + (IData)(__Vfunc_dct_video_pipe_top__DOT__dct4_0__4__x3)) 
                                  + ((IData)(__Vfunc_dct_video_pipe_top__DOT__dct4_0__4__x1) 
                                     + (IData)(__Vfunc_dct_video_pipe_top__DOT__dct4_0__4__x2))));
                __Vdlyvval__dct_video_pipe_top__DOT__row_r__v12 
                    = __Vfunc_dct_video_pipe_top__DOT__dct4_0__4__Vfuncout;
                __Vdlyvset__dct_video_pipe_top__DOT__row_r__v12 = 1U;
                __Vfunc_dct_video_pipe_top__DOT__dct4_1__5__x3 
                    = vlSelf->dct_video_pipe_top__DOT__px
                    [0xfU];
                __Vfunc_dct_video_pipe_top__DOT__dct4_1__5__x2 
                    = vlSelf->dct_video_pipe_top__DOT__px
                    [0xeU];
                __Vfunc_dct_video_pipe_top__DOT__dct4_1__5__x1 
                    = vlSelf->dct_video_pipe_top__DOT__px
                    [0xdU];
                __Vfunc_dct_video_pipe_top__DOT__dct4_1__5__x0 
                    = vlSelf->dct_video_pipe_top__DOT__px
                    [0xcU];
                __Vfunc_dct_video_pipe_top__DOT__dct4_1__5__Vfuncout 
                    = (0xffffU & (VL_SHIFTL_III(16,16,32, 
                                                ((IData)(__Vfunc_dct_video_pipe_top__DOT__dct4_1__5__x0) 
                                                 - (IData)(__Vfunc_dct_video_pipe_top__DOT__dct4_1__5__x3)), 1U) 
                                  + ((IData)(__Vfunc_dct_video_pipe_top__DOT__dct4_1__5__x1) 
                                     - (IData)(__Vfunc_dct_video_pipe_top__DOT__dct4_1__5__x2))));
                __Vdlyvval__dct_video_pipe_top__DOT__row_r__v13 
                    = __Vfunc_dct_video_pipe_top__DOT__dct4_1__5__Vfuncout;
                __Vdlyvset__dct_video_pipe_top__DOT__row_r__v13 = 1U;
                __Vfunc_dct_video_pipe_top__DOT__dct4_2__6__x3 
                    = vlSelf->dct_video_pipe_top__DOT__px
                    [0xfU];
                __Vfunc_dct_video_pipe_top__DOT__dct4_2__6__x2 
                    = vlSelf->dct_video_pipe_top__DOT__px
                    [0xeU];
                __Vfunc_dct_video_pipe_top__DOT__dct4_2__6__x1 
                    = vlSelf->dct_video_pipe_top__DOT__px
                    [0xdU];
                __Vfunc_dct_video_pipe_top__DOT__dct4_2__6__x0 
                    = vlSelf->dct_video_pipe_top__DOT__px
                    [0xcU];
                __Vfunc_dct_video_pipe_top__DOT__dct4_2__6__Vfuncout 
                    = (0xffffU & (((IData)(__Vfunc_dct_video_pipe_top__DOT__dct4_2__6__x0) 
                                   + (IData)(__Vfunc_dct_video_pipe_top__DOT__dct4_2__6__x3)) 
                                  - ((IData)(__Vfunc_dct_video_pipe_top__DOT__dct4_2__6__x1) 
                                     + (IData)(__Vfunc_dct_video_pipe_top__DOT__dct4_2__6__x2))));
                __Vdlyvval__dct_video_pipe_top__DOT__row_r__v14 
                    = __Vfunc_dct_video_pipe_top__DOT__dct4_2__6__Vfuncout;
                __Vdlyvset__dct_video_pipe_top__DOT__row_r__v14 = 1U;
                __Vfunc_dct_video_pipe_top__DOT__dct4_3__7__x3 
                    = vlSelf->dct_video_pipe_top__DOT__px
                    [0xfU];
                __Vfunc_dct_video_pipe_top__DOT__dct4_3__7__x2 
                    = vlSelf->dct_video_pipe_top__DOT__px
                    [0xeU];
                __Vfunc_dct_video_pipe_top__DOT__dct4_3__7__x1 
                    = vlSelf->dct_video_pipe_top__DOT__px
                    [0xdU];
                __Vfunc_dct_video_pipe_top__DOT__dct4_3__7__x0 
                    = vlSelf->dct_video_pipe_top__DOT__px
                    [0xcU];
                __Vfunc_dct_video_pipe_top__DOT__dct4_3__7__Vfuncout 
                    = (0xffffU & (((IData)(__Vfunc_dct_video_pipe_top__DOT__dct4_3__7__x0) 
                                   - (IData)(__Vfunc_dct_video_pipe_top__DOT__dct4_3__7__x3)) 
                                  - VL_SHIFTL_III(16,16,32, 
                                                  ((IData)(__Vfunc_dct_video_pipe_top__DOT__dct4_3__7__x1) 
                                                   - (IData)(__Vfunc_dct_video_pipe_top__DOT__dct4_3__7__x2)), 1U)));
                __Vdlyvval__dct_video_pipe_top__DOT__row_r__v15 
                    = __Vfunc_dct_video_pipe_top__DOT__dct4_3__7__Vfuncout;
                __Vdlyvset__dct_video_pipe_top__DOT__row_r__v15 = 1U;
            }
        }
    } else {
        vlSelf->dct_video_pipe_top__DOT__k = 1U;
        __Vdly__dct_video_pipe_top__DOT__state = 0U;
        vlSelf->dct_video_pipe_top__DOT__out_valid = 0U;
        vlSelf->dct_video_pipe_top__DOT__r_qshift = 0U;
        vlSelf->dct_video_pipe_top__DOT__out_zz_flat[0U] 
            = Vtop__ConstPool__CONST_h9e67c271_0[0U];
        vlSelf->dct_video_pipe_top__DOT__out_zz_flat[1U] 
            = Vtop__ConstPool__CONST_h9e67c271_0[1U];
        vlSelf->dct_video_pipe_top__DOT__out_zz_flat[2U] 
            = Vtop__ConstPool__CONST_h9e67c271_0[2U];
        vlSelf->dct_video_pipe_top__DOT__out_zz_flat[3U] 
            = Vtop__ConstPool__CONST_h9e67c271_0[3U];
        vlSelf->dct_video_pipe_top__DOT__out_zz_flat[4U] 
            = Vtop__ConstPool__CONST_h9e67c271_0[4U];
        vlSelf->dct_video_pipe_top__DOT__out_zz_flat[5U] 
            = Vtop__ConstPool__CONST_h9e67c271_0[5U];
        vlSelf->dct_video_pipe_top__DOT__out_zz_flat[6U] 
            = Vtop__ConstPool__CONST_h9e67c271_0[6U];
        vlSelf->dct_video_pipe_top__DOT__out_zz_flat[7U] 
            = Vtop__ConstPool__CONST_h9e67c271_0[7U];
        __Vdlyvset__dct_video_pipe_top__DOT__row_r__v16 = 1U;
        vlSelf->dct_video_pipe_top__DOT__k = 2U;
        __Vdlyvset__dct_video_pipe_top__DOT__row_r__v17 = 1U;
        vlSelf->dct_video_pipe_top__DOT__k = 3U;
        __Vdlyvset__dct_video_pipe_top__DOT__row_r__v18 = 1U;
        vlSelf->dct_video_pipe_top__DOT__k = 4U;
        __Vdlyvset__dct_video_pipe_top__DOT__row_r__v19 = 1U;
        vlSelf->dct_video_pipe_top__DOT__k = 5U;
        __Vdlyvset__dct_video_pipe_top__DOT__row_r__v20 = 1U;
        vlSelf->dct_video_pipe_top__DOT__k = 6U;
        __Vdlyvset__dct_video_pipe_top__DOT__row_r__v21 = 1U;
        vlSelf->dct_video_pipe_top__DOT__k = 7U;
        __Vdlyvset__dct_video_pipe_top__DOT__row_r__v22 = 1U;
        vlSelf->dct_video_pipe_top__DOT__k = 8U;
        __Vdlyvset__dct_video_pipe_top__DOT__row_r__v23 = 1U;
        vlSelf->dct_video_pipe_top__DOT__k = 9U;
        __Vdlyvset__dct_video_pipe_top__DOT__row_r__v24 = 1U;
        vlSelf->dct_video_pipe_top__DOT__k = 0xaU;
        __Vdlyvset__dct_video_pipe_top__DOT__row_r__v25 = 1U;
        vlSelf->dct_video_pipe_top__DOT__k = 0xbU;
        __Vdlyvset__dct_video_pipe_top__DOT__row_r__v26 = 1U;
        vlSelf->dct_video_pipe_top__DOT__k = 0xcU;
        __Vdlyvset__dct_video_pipe_top__DOT__row_r__v27 = 1U;
        vlSelf->dct_video_pipe_top__DOT__k = 0xdU;
        __Vdlyvset__dct_video_pipe_top__DOT__row_r__v28 = 1U;
        vlSelf->dct_video_pipe_top__DOT__k = 0xeU;
        __Vdlyvset__dct_video_pipe_top__DOT__row_r__v29 = 1U;
        vlSelf->dct_video_pipe_top__DOT__k = 0xfU;
        __Vdlyvset__dct_video_pipe_top__DOT__row_r__v30 = 1U;
        vlSelf->dct_video_pipe_top__DOT__k = 0x10U;
        __Vdlyvset__dct_video_pipe_top__DOT__row_r__v31 = 1U;
    }
    vlSelf->dct_video_pipe_top__DOT__state = __Vdly__dct_video_pipe_top__DOT__state;
    if (__Vdlyvset__dct_video_pipe_top__DOT__row_r__v0) {
        vlSelf->dct_video_pipe_top__DOT__row_r[0U] 
            = __Vdlyvval__dct_video_pipe_top__DOT__row_r__v0;
    }
    if (__Vdlyvset__dct_video_pipe_top__DOT__row_r__v1) {
        vlSelf->dct_video_pipe_top__DOT__row_r[1U] 
            = __Vdlyvval__dct_video_pipe_top__DOT__row_r__v1;
    }
    if (__Vdlyvset__dct_video_pipe_top__DOT__row_r__v2) {
        vlSelf->dct_video_pipe_top__DOT__row_r[2U] 
            = __Vdlyvval__dct_video_pipe_top__DOT__row_r__v2;
    }
    if (__Vdlyvset__dct_video_pipe_top__DOT__row_r__v3) {
        vlSelf->dct_video_pipe_top__DOT__row_r[3U] 
            = __Vdlyvval__dct_video_pipe_top__DOT__row_r__v3;
    }
    if (__Vdlyvset__dct_video_pipe_top__DOT__row_r__v4) {
        vlSelf->dct_video_pipe_top__DOT__row_r[4U] 
            = __Vdlyvval__dct_video_pipe_top__DOT__row_r__v4;
    }
    if (__Vdlyvset__dct_video_pipe_top__DOT__row_r__v5) {
        vlSelf->dct_video_pipe_top__DOT__row_r[5U] 
            = __Vdlyvval__dct_video_pipe_top__DOT__row_r__v5;
    }
    if (__Vdlyvset__dct_video_pipe_top__DOT__row_r__v6) {
        vlSelf->dct_video_pipe_top__DOT__row_r[6U] 
            = __Vdlyvval__dct_video_pipe_top__DOT__row_r__v6;
    }
    if (__Vdlyvset__dct_video_pipe_top__DOT__row_r__v7) {
        vlSelf->dct_video_pipe_top__DOT__row_r[7U] 
            = __Vdlyvval__dct_video_pipe_top__DOT__row_r__v7;
    }
    if (__Vdlyvset__dct_video_pipe_top__DOT__row_r__v8) {
        vlSelf->dct_video_pipe_top__DOT__row_r[8U] 
            = __Vdlyvval__dct_video_pipe_top__DOT__row_r__v8;
    }
    if (__Vdlyvset__dct_video_pipe_top__DOT__row_r__v9) {
        vlSelf->dct_video_pipe_top__DOT__row_r[9U] 
            = __Vdlyvval__dct_video_pipe_top__DOT__row_r__v9;
    }
    if (__Vdlyvset__dct_video_pipe_top__DOT__row_r__v10) {
        vlSelf->dct_video_pipe_top__DOT__row_r[0xaU] 
            = __Vdlyvval__dct_video_pipe_top__DOT__row_r__v10;
    }
    if (__Vdlyvset__dct_video_pipe_top__DOT__row_r__v11) {
        vlSelf->dct_video_pipe_top__DOT__row_r[0xbU] 
            = __Vdlyvval__dct_video_pipe_top__DOT__row_r__v11;
    }
    if (__Vdlyvset__dct_video_pipe_top__DOT__row_r__v12) {
        vlSelf->dct_video_pipe_top__DOT__row_r[0xcU] 
            = __Vdlyvval__dct_video_pipe_top__DOT__row_r__v12;
    }
    if (__Vdlyvset__dct_video_pipe_top__DOT__row_r__v13) {
        vlSelf->dct_video_pipe_top__DOT__row_r[0xdU] 
            = __Vdlyvval__dct_video_pipe_top__DOT__row_r__v13;
    }
    if (__Vdlyvset__dct_video_pipe_top__DOT__row_r__v14) {
        vlSelf->dct_video_pipe_top__DOT__row_r[0xeU] 
            = __Vdlyvval__dct_video_pipe_top__DOT__row_r__v14;
    }
    if (__Vdlyvset__dct_video_pipe_top__DOT__row_r__v15) {
        vlSelf->dct_video_pipe_top__DOT__row_r[0xfU] 
            = __Vdlyvval__dct_video_pipe_top__DOT__row_r__v15;
    }
    if (__Vdlyvset__dct_video_pipe_top__DOT__row_r__v16) {
        vlSelf->dct_video_pipe_top__DOT__row_r[0U] = 0U;
    }
    if (__Vdlyvset__dct_video_pipe_top__DOT__row_r__v17) {
        vlSelf->dct_video_pipe_top__DOT__row_r[1U] = 0U;
    }
    if (__Vdlyvset__dct_video_pipe_top__DOT__row_r__v18) {
        vlSelf->dct_video_pipe_top__DOT__row_r[2U] = 0U;
    }
    if (__Vdlyvset__dct_video_pipe_top__DOT__row_r__v19) {
        vlSelf->dct_video_pipe_top__DOT__row_r[3U] = 0U;
    }
    if (__Vdlyvset__dct_video_pipe_top__DOT__row_r__v20) {
        vlSelf->dct_video_pipe_top__DOT__row_r[4U] = 0U;
    }
    if (__Vdlyvset__dct_video_pipe_top__DOT__row_r__v21) {
        vlSelf->dct_video_pipe_top__DOT__row_r[5U] = 0U;
    }
    if (__Vdlyvset__dct_video_pipe_top__DOT__row_r__v22) {
        vlSelf->dct_video_pipe_top__DOT__row_r[6U] = 0U;
    }
    if (__Vdlyvset__dct_video_pipe_top__DOT__row_r__v23) {
        vlSelf->dct_video_pipe_top__DOT__row_r[7U] = 0U;
    }
    if (__Vdlyvset__dct_video_pipe_top__DOT__row_r__v24) {
        vlSelf->dct_video_pipe_top__DOT__row_r[8U] = 0U;
    }
    if (__Vdlyvset__dct_video_pipe_top__DOT__row_r__v25) {
        vlSelf->dct_video_pipe_top__DOT__row_r[9U] = 0U;
    }
    if (__Vdlyvset__dct_video_pipe_top__DOT__row_r__v26) {
        vlSelf->dct_video_pipe_top__DOT__row_r[0xaU] = 0U;
    }
    if (__Vdlyvset__dct_video_pipe_top__DOT__row_r__v27) {
        vlSelf->dct_video_pipe_top__DOT__row_r[0xbU] = 0U;
    }
    if (__Vdlyvset__dct_video_pipe_top__DOT__row_r__v28) {
        vlSelf->dct_video_pipe_top__DOT__row_r[0xcU] = 0U;
    }
    if (__Vdlyvset__dct_video_pipe_top__DOT__row_r__v29) {
        vlSelf->dct_video_pipe_top__DOT__row_r[0xdU] = 0U;
    }
    if (__Vdlyvset__dct_video_pipe_top__DOT__row_r__v30) {
        vlSelf->dct_video_pipe_top__DOT__row_r[0xeU] = 0U;
    }
    if (__Vdlyvset__dct_video_pipe_top__DOT__col_r__v0) {
        vlSelf->dct_video_pipe_top__DOT__col_r[0U] 
            = __Vdlyvval__dct_video_pipe_top__DOT__col_r__v0;
    }
    if (__Vdlyvset__dct_video_pipe_top__DOT__col_r__v1) {
        vlSelf->dct_video_pipe_top__DOT__col_r[4U] 
            = __Vdlyvval__dct_video_pipe_top__DOT__col_r__v1;
    }
    if (__Vdlyvset__dct_video_pipe_top__DOT__col_r__v2) {
        vlSelf->dct_video_pipe_top__DOT__col_r[8U] 
            = __Vdlyvval__dct_video_pipe_top__DOT__col_r__v2;
    }
    if (__Vdlyvset__dct_video_pipe_top__DOT__col_r__v3) {
        vlSelf->dct_video_pipe_top__DOT__col_r[0xcU] 
            = __Vdlyvval__dct_video_pipe_top__DOT__col_r__v3;
    }
    if (__Vdlyvset__dct_video_pipe_top__DOT__col_r__v4) {
        vlSelf->dct_video_pipe_top__DOT__col_r[1U] 
            = __Vdlyvval__dct_video_pipe_top__DOT__col_r__v4;
    }
    if (__Vdlyvset__dct_video_pipe_top__DOT__col_r__v5) {
        vlSelf->dct_video_pipe_top__DOT__col_r[5U] 
            = __Vdlyvval__dct_video_pipe_top__DOT__col_r__v5;
    }
    if (__Vdlyvset__dct_video_pipe_top__DOT__col_r__v6) {
        vlSelf->dct_video_pipe_top__DOT__col_r[9U] 
            = __Vdlyvval__dct_video_pipe_top__DOT__col_r__v6;
    }
    if (__Vdlyvset__dct_video_pipe_top__DOT__col_r__v7) {
        vlSelf->dct_video_pipe_top__DOT__col_r[0xdU] 
            = __Vdlyvval__dct_video_pipe_top__DOT__col_r__v7;
    }
    if (__Vdlyvset__dct_video_pipe_top__DOT__col_r__v8) {
        vlSelf->dct_video_pipe_top__DOT__col_r[2U] 
            = __Vdlyvval__dct_video_pipe_top__DOT__col_r__v8;
    }
    if (__Vdlyvset__dct_video_pipe_top__DOT__col_r__v9) {
        vlSelf->dct_video_pipe_top__DOT__col_r[6U] 
            = __Vdlyvval__dct_video_pipe_top__DOT__col_r__v9;
    }
    if (__Vdlyvset__dct_video_pipe_top__DOT__col_r__v10) {
        vlSelf->dct_video_pipe_top__DOT__col_r[0xaU] 
            = __Vdlyvval__dct_video_pipe_top__DOT__col_r__v10;
    }
    if (__Vdlyvset__dct_video_pipe_top__DOT__col_r__v11) {
        vlSelf->dct_video_pipe_top__DOT__col_r[0xeU] 
            = __Vdlyvval__dct_video_pipe_top__DOT__col_r__v11;
    }
    if (__Vdlyvset__dct_video_pipe_top__DOT__col_r__v12) {
        vlSelf->dct_video_pipe_top__DOT__col_r[3U] 
            = __Vdlyvval__dct_video_pipe_top__DOT__col_r__v12;
    }
    if (__Vdlyvset__dct_video_pipe_top__DOT__col_r__v13) {
        vlSelf->dct_video_pipe_top__DOT__col_r[7U] 
            = __Vdlyvval__dct_video_pipe_top__DOT__col_r__v13;
    }
    if (__Vdlyvset__dct_video_pipe_top__DOT__col_r__v14) {
        vlSelf->dct_video_pipe_top__DOT__col_r[0xbU] 
            = __Vdlyvval__dct_video_pipe_top__DOT__col_r__v14;
    }
    if (__Vdlyvset__dct_video_pipe_top__DOT__col_r__v15) {
        vlSelf->dct_video_pipe_top__DOT__col_r[0xfU] 
            = __Vdlyvval__dct_video_pipe_top__DOT__col_r__v15;
    }
    if (__Vdlyvset__dct_video_pipe_top__DOT__row_r__v16) {
        vlSelf->dct_video_pipe_top__DOT__col_r[0U] = 0U;
    }
    if (__Vdlyvset__dct_video_pipe_top__DOT__row_r__v17) {
        vlSelf->dct_video_pipe_top__DOT__col_r[1U] = 0U;
    }
    if (__Vdlyvset__dct_video_pipe_top__DOT__row_r__v18) {
        vlSelf->dct_video_pipe_top__DOT__col_r[2U] = 0U;
    }
    if (__Vdlyvset__dct_video_pipe_top__DOT__row_r__v19) {
        vlSelf->dct_video_pipe_top__DOT__col_r[3U] = 0U;
    }
    if (__Vdlyvset__dct_video_pipe_top__DOT__row_r__v20) {
        vlSelf->dct_video_pipe_top__DOT__col_r[4U] = 0U;
    }
    if (__Vdlyvset__dct_video_pipe_top__DOT__row_r__v21) {
        vlSelf->dct_video_pipe_top__DOT__col_r[5U] = 0U;
    }
    if (__Vdlyvset__dct_video_pipe_top__DOT__row_r__v22) {
        vlSelf->dct_video_pipe_top__DOT__col_r[6U] = 0U;
    }
    if (__Vdlyvset__dct_video_pipe_top__DOT__row_r__v23) {
        vlSelf->dct_video_pipe_top__DOT__col_r[7U] = 0U;
    }
    if (__Vdlyvset__dct_video_pipe_top__DOT__row_r__v24) {
        vlSelf->dct_video_pipe_top__DOT__col_r[8U] = 0U;
    }
    if (__Vdlyvset__dct_video_pipe_top__DOT__row_r__v25) {
        vlSelf->dct_video_pipe_top__DOT__col_r[9U] = 0U;
    }
    if (__Vdlyvset__dct_video_pipe_top__DOT__row_r__v26) {
        vlSelf->dct_video_pipe_top__DOT__col_r[0xaU] = 0U;
    }
    if (__Vdlyvset__dct_video_pipe_top__DOT__row_r__v27) {
        vlSelf->dct_video_pipe_top__DOT__col_r[0xbU] = 0U;
    }
    if (__Vdlyvset__dct_video_pipe_top__DOT__row_r__v28) {
        vlSelf->dct_video_pipe_top__DOT__col_r[0xcU] = 0U;
    }
    if (__Vdlyvset__dct_video_pipe_top__DOT__row_r__v29) {
        vlSelf->dct_video_pipe_top__DOT__col_r[0xdU] = 0U;
    }
    if (__Vdlyvset__dct_video_pipe_top__DOT__row_r__v30) {
        vlSelf->dct_video_pipe_top__DOT__col_r[0xeU] = 0U;
    }
    if (__Vdlyvset__dct_video_pipe_top__DOT__row_r__v31) {
        vlSelf->dct_video_pipe_top__DOT__row_r[0xfU] = 0U;
        vlSelf->dct_video_pipe_top__DOT__col_r[0xfU] = 0U;
    }
    vlSelf->out_valid = vlSelf->dct_video_pipe_top__DOT__out_valid;
    vlSelf->out_zz_flat[0U] = vlSelf->dct_video_pipe_top__DOT__out_zz_flat[0U];
    vlSelf->out_zz_flat[1U] = vlSelf->dct_video_pipe_top__DOT__out_zz_flat[1U];
    vlSelf->out_zz_flat[2U] = vlSelf->dct_video_pipe_top__DOT__out_zz_flat[2U];
    vlSelf->out_zz_flat[3U] = vlSelf->dct_video_pipe_top__DOT__out_zz_flat[3U];
    vlSelf->out_zz_flat[4U] = vlSelf->dct_video_pipe_top__DOT__out_zz_flat[4U];
    vlSelf->out_zz_flat[5U] = vlSelf->dct_video_pipe_top__DOT__out_zz_flat[5U];
    vlSelf->out_zz_flat[6U] = vlSelf->dct_video_pipe_top__DOT__out_zz_flat[6U];
    vlSelf->out_zz_flat[7U] = vlSelf->dct_video_pipe_top__DOT__out_zz_flat[7U];
    vlSelf->in_ready = (0U == (IData)(vlSelf->dct_video_pipe_top__DOT__state));
    __Vtemp_6[6U] = (((IData)((((QData)((IData)(((VL_SHIFTRS_III(16,16,4, 
                                                                 vlSelf->dct_video_pipe_top__DOT__col_r
                                                                 [0xeU], (IData)(vlSelf->dct_video_pipe_top__DOT__r_qshift)) 
                                                  << 0x10U) 
                                                 | (0xffffU 
                                                    & VL_SHIFTRS_III(16,16,4, 
                                                                     vlSelf->dct_video_pipe_top__DOT__col_r
                                                                     [0xbU], (IData)(vlSelf->dct_video_pipe_top__DOT__r_qshift)))))) 
                                << 0x20U) | (QData)((IData)(
                                                            ((VL_SHIFTRS_III(16,16,4, 
                                                                             vlSelf->dct_video_pipe_top__DOT__col_r
                                                                             [7U], (IData)(vlSelf->dct_video_pipe_top__DOT__r_qshift)) 
                                                              << 0x10U) 
                                                             | (0xffffU 
                                                                & VL_SHIFTRS_III(16,16,4, 
                                                                                vlSelf->dct_video_pipe_top__DOT__col_r
                                                                                [0xaU], (IData)(vlSelf->dct_video_pipe_top__DOT__r_qshift)))))))) 
                      >> 0x10U) | ((IData)(((((QData)((IData)(
                                                              ((VL_SHIFTRS_III(16,16,4, 
                                                                               vlSelf->dct_video_pipe_top__DOT__col_r
                                                                               [0xeU], (IData)(vlSelf->dct_video_pipe_top__DOT__r_qshift)) 
                                                                << 0x10U) 
                                                               | (0xffffU 
                                                                  & VL_SHIFTRS_III(16,16,4, 
                                                                                vlSelf->dct_video_pipe_top__DOT__col_r
                                                                                [0xbU], (IData)(vlSelf->dct_video_pipe_top__DOT__r_qshift)))))) 
                                              << 0x20U) 
                                             | (QData)((IData)(
                                                               ((VL_SHIFTRS_III(16,16,4, 
                                                                                vlSelf->dct_video_pipe_top__DOT__col_r
                                                                                [7U], (IData)(vlSelf->dct_video_pipe_top__DOT__r_qshift)) 
                                                                 << 0x10U) 
                                                                | (0xffffU 
                                                                   & VL_SHIFTRS_III(16,16,4, 
                                                                                vlSelf->dct_video_pipe_top__DOT__col_r
                                                                                [0xaU], (IData)(vlSelf->dct_video_pipe_top__DOT__r_qshift))))))) 
                                            >> 0x20U)) 
                                   << 0x10U));
    vlSelf->dct_video_pipe_top__DOT__zz_w[0U] = ((VL_SHIFTRS_III(16,16,4, 
                                                                 vlSelf->dct_video_pipe_top__DOT__col_r
                                                                 [1U], (IData)(vlSelf->dct_video_pipe_top__DOT__r_qshift)) 
                                                  << 0x10U) 
                                                 | (0xffffU 
                                                    & VL_SHIFTRS_III(16,16,4, 
                                                                     vlSelf->dct_video_pipe_top__DOT__col_r
                                                                     [0U], (IData)(vlSelf->dct_video_pipe_top__DOT__r_qshift))));
    vlSelf->dct_video_pipe_top__DOT__zz_w[1U] = ((0xffffU 
                                                  & VL_SHIFTRS_III(32,16,4, 
                                                                   vlSelf->dct_video_pipe_top__DOT__col_r
                                                                   [4U], (IData)(vlSelf->dct_video_pipe_top__DOT__r_qshift))) 
                                                 | (VL_SHIFTRS_III(16,16,4, 
                                                                   vlSelf->dct_video_pipe_top__DOT__col_r
                                                                   [8U], (IData)(vlSelf->dct_video_pipe_top__DOT__r_qshift)) 
                                                    << 0x10U));
    vlSelf->dct_video_pipe_top__DOT__zz_w[2U] = ((0xffffU 
                                                  & VL_SHIFTRS_III(32,16,4, 
                                                                   vlSelf->dct_video_pipe_top__DOT__col_r
                                                                   [5U], (IData)(vlSelf->dct_video_pipe_top__DOT__r_qshift))) 
                                                 | (VL_SHIFTRS_III(16,16,4, 
                                                                   vlSelf->dct_video_pipe_top__DOT__col_r
                                                                   [2U], (IData)(vlSelf->dct_video_pipe_top__DOT__r_qshift)) 
                                                    << 0x10U));
    vlSelf->dct_video_pipe_top__DOT__zz_w[3U] = ((0xffffU 
                                                  & VL_SHIFTRS_III(32,16,4, 
                                                                   vlSelf->dct_video_pipe_top__DOT__col_r
                                                                   [3U], (IData)(vlSelf->dct_video_pipe_top__DOT__r_qshift))) 
                                                 | (VL_SHIFTRS_III(16,16,4, 
                                                                   vlSelf->dct_video_pipe_top__DOT__col_r
                                                                   [6U], (IData)(vlSelf->dct_video_pipe_top__DOT__r_qshift)) 
                                                    << 0x10U));
    vlSelf->dct_video_pipe_top__DOT__zz_w[4U] = ((0xffffU 
                                                  & VL_SHIFTRS_III(32,16,4, 
                                                                   vlSelf->dct_video_pipe_top__DOT__col_r
                                                                   [9U], (IData)(vlSelf->dct_video_pipe_top__DOT__r_qshift))) 
                                                 | (VL_SHIFTRS_III(16,16,4, 
                                                                   vlSelf->dct_video_pipe_top__DOT__col_r
                                                                   [0xcU], (IData)(vlSelf->dct_video_pipe_top__DOT__r_qshift)) 
                                                    << 0x10U));
    vlSelf->dct_video_pipe_top__DOT__zz_w[5U] = ((0xffffU 
                                                  & VL_SHIFTRS_III(32,16,4, 
                                                                   vlSelf->dct_video_pipe_top__DOT__col_r
                                                                   [0xdU], (IData)(vlSelf->dct_video_pipe_top__DOT__r_qshift))) 
                                                 | ((IData)(
                                                            (((QData)((IData)(
                                                                              ((VL_SHIFTRS_III(16,16,4, 
                                                                                vlSelf->dct_video_pipe_top__DOT__col_r
                                                                                [0xeU], (IData)(vlSelf->dct_video_pipe_top__DOT__r_qshift)) 
                                                                                << 0x10U) 
                                                                               | (0xffffU 
                                                                                & VL_SHIFTRS_III(16,16,4, 
                                                                                vlSelf->dct_video_pipe_top__DOT__col_r
                                                                                [0xbU], (IData)(vlSelf->dct_video_pipe_top__DOT__r_qshift)))))) 
                                                              << 0x20U) 
                                                             | (QData)((IData)(
                                                                               ((VL_SHIFTRS_III(16,16,4, 
                                                                                vlSelf->dct_video_pipe_top__DOT__col_r
                                                                                [7U], (IData)(vlSelf->dct_video_pipe_top__DOT__r_qshift)) 
                                                                                << 0x10U) 
                                                                                | (0xffffU 
                                                                                & VL_SHIFTRS_III(16,16,4, 
                                                                                vlSelf->dct_video_pipe_top__DOT__col_r
                                                                                [0xaU], (IData)(vlSelf->dct_video_pipe_top__DOT__r_qshift)))))))) 
                                                    << 0x10U));
    vlSelf->dct_video_pipe_top__DOT__zz_w[6U] = __Vtemp_6[6U];
    vlSelf->dct_video_pipe_top__DOT__zz_w[7U] = ((VL_SHIFTRS_III(16,16,4, 
                                                                 vlSelf->dct_video_pipe_top__DOT__col_r
                                                                 [0xfU], (IData)(vlSelf->dct_video_pipe_top__DOT__r_qshift)) 
                                                  << 0x10U) 
                                                 | ((IData)(
                                                            ((((QData)((IData)(
                                                                               ((VL_SHIFTRS_III(16,16,4, 
                                                                                vlSelf->dct_video_pipe_top__DOT__col_r
                                                                                [0xeU], (IData)(vlSelf->dct_video_pipe_top__DOT__r_qshift)) 
                                                                                << 0x10U) 
                                                                                | (0xffffU 
                                                                                & VL_SHIFTRS_III(16,16,4, 
                                                                                vlSelf->dct_video_pipe_top__DOT__col_r
                                                                                [0xbU], (IData)(vlSelf->dct_video_pipe_top__DOT__r_qshift)))))) 
                                                               << 0x20U) 
                                                              | (QData)((IData)(
                                                                                ((VL_SHIFTRS_III(16,16,4, 
                                                                                vlSelf->dct_video_pipe_top__DOT__col_r
                                                                                [7U], (IData)(vlSelf->dct_video_pipe_top__DOT__r_qshift)) 
                                                                                << 0x10U) 
                                                                                | (0xffffU 
                                                                                & VL_SHIFTRS_III(16,16,4, 
                                                                                vlSelf->dct_video_pipe_top__DOT__col_r
                                                                                [0xaU], (IData)(vlSelf->dct_video_pipe_top__DOT__r_qshift))))))) 
                                                             >> 0x20U)) 
                                                    >> 0x10U));
    vlSelf->dct_video_pipe_top__DOT__q_out[0U] = (0xffffU 
                                                  & VL_SHIFTRS_III(16,16,4, 
                                                                   vlSelf->dct_video_pipe_top__DOT__col_r
                                                                   [0U], (IData)(vlSelf->dct_video_pipe_top__DOT__r_qshift)));
    vlSelf->dct_video_pipe_top__DOT__q_out[1U] = (0xffffU 
                                                  & VL_SHIFTRS_III(16,16,4, 
                                                                   vlSelf->dct_video_pipe_top__DOT__col_r
                                                                   [1U], (IData)(vlSelf->dct_video_pipe_top__DOT__r_qshift)));
    vlSelf->dct_video_pipe_top__DOT__q_out[2U] = (0xffffU 
                                                  & VL_SHIFTRS_III(16,16,4, 
                                                                   vlSelf->dct_video_pipe_top__DOT__col_r
                                                                   [2U], (IData)(vlSelf->dct_video_pipe_top__DOT__r_qshift)));
    vlSelf->dct_video_pipe_top__DOT__q_out[3U] = (0xffffU 
                                                  & VL_SHIFTRS_III(16,16,4, 
                                                                   vlSelf->dct_video_pipe_top__DOT__col_r
                                                                   [3U], (IData)(vlSelf->dct_video_pipe_top__DOT__r_qshift)));
    vlSelf->dct_video_pipe_top__DOT__q_out[4U] = (0xffffU 
                                                  & VL_SHIFTRS_III(16,16,4, 
                                                                   vlSelf->dct_video_pipe_top__DOT__col_r
                                                                   [4U], (IData)(vlSelf->dct_video_pipe_top__DOT__r_qshift)));
    vlSelf->dct_video_pipe_top__DOT__q_out[5U] = (0xffffU 
                                                  & VL_SHIFTRS_III(16,16,4, 
                                                                   vlSelf->dct_video_pipe_top__DOT__col_r
                                                                   [5U], (IData)(vlSelf->dct_video_pipe_top__DOT__r_qshift)));
    vlSelf->dct_video_pipe_top__DOT__q_out[6U] = (0xffffU 
                                                  & VL_SHIFTRS_III(16,16,4, 
                                                                   vlSelf->dct_video_pipe_top__DOT__col_r
                                                                   [6U], (IData)(vlSelf->dct_video_pipe_top__DOT__r_qshift)));
    vlSelf->dct_video_pipe_top__DOT__q_out[7U] = (0xffffU 
                                                  & VL_SHIFTRS_III(16,16,4, 
                                                                   vlSelf->dct_video_pipe_top__DOT__col_r
                                                                   [7U], (IData)(vlSelf->dct_video_pipe_top__DOT__r_qshift)));
    vlSelf->dct_video_pipe_top__DOT__q_out[8U] = (0xffffU 
                                                  & VL_SHIFTRS_III(16,16,4, 
                                                                   vlSelf->dct_video_pipe_top__DOT__col_r
                                                                   [8U], (IData)(vlSelf->dct_video_pipe_top__DOT__r_qshift)));
    vlSelf->dct_video_pipe_top__DOT__q_out[9U] = (0xffffU 
                                                  & VL_SHIFTRS_III(16,16,4, 
                                                                   vlSelf->dct_video_pipe_top__DOT__col_r
                                                                   [9U], (IData)(vlSelf->dct_video_pipe_top__DOT__r_qshift)));
    vlSelf->dct_video_pipe_top__DOT__q_out[0xaU] = 
        (0xffffU & VL_SHIFTRS_III(16,16,4, vlSelf->dct_video_pipe_top__DOT__col_r
                                  [0xaU], (IData)(vlSelf->dct_video_pipe_top__DOT__r_qshift)));
    vlSelf->dct_video_pipe_top__DOT__q_out[0xbU] = 
        (0xffffU & VL_SHIFTRS_III(16,16,4, vlSelf->dct_video_pipe_top__DOT__col_r
                                  [0xbU], (IData)(vlSelf->dct_video_pipe_top__DOT__r_qshift)));
    vlSelf->dct_video_pipe_top__DOT__q_out[0xcU] = 
        (0xffffU & VL_SHIFTRS_III(16,16,4, vlSelf->dct_video_pipe_top__DOT__col_r
                                  [0xcU], (IData)(vlSelf->dct_video_pipe_top__DOT__r_qshift)));
    vlSelf->dct_video_pipe_top__DOT__q_out[0xdU] = 
        (0xffffU & VL_SHIFTRS_III(16,16,4, vlSelf->dct_video_pipe_top__DOT__col_r
                                  [0xdU], (IData)(vlSelf->dct_video_pipe_top__DOT__r_qshift)));
    vlSelf->dct_video_pipe_top__DOT__q_out[0xeU] = 
        (0xffffU & VL_SHIFTRS_III(16,16,4, vlSelf->dct_video_pipe_top__DOT__col_r
                                  [0xeU], (IData)(vlSelf->dct_video_pipe_top__DOT__r_qshift)));
    vlSelf->dct_video_pipe_top__DOT__q_out[0xfU] = 
        (0xffffU & VL_SHIFTRS_III(16,16,4, vlSelf->dct_video_pipe_top__DOT__col_r
                                  [0xfU], (IData)(vlSelf->dct_video_pipe_top__DOT__r_qshift)));
    vlSelf->dct_video_pipe_top__DOT__in_ready = vlSelf->in_ready;
}

void Vtop___024root___eval_nba(Vtop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_nba\n"); );
    // Body
    if ((1ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtop___024root___nba_sequent__TOP__0(vlSelf);
    }
}

void Vtop___024root___eval_triggers__act(Vtop___024root* vlSelf);

bool Vtop___024root___eval_phase__act(Vtop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_phase__act\n"); );
    // Init
    VlTriggerVec<1> __VpreTriggered;
    CData/*0:0*/ __VactExecute;
    // Body
    Vtop___024root___eval_triggers__act(vlSelf);
    __VactExecute = vlSelf->__VactTriggered.any();
    if (__VactExecute) {
        __VpreTriggered.andNot(vlSelf->__VactTriggered, vlSelf->__VnbaTriggered);
        vlSelf->__VnbaTriggered.thisOr(vlSelf->__VactTriggered);
        Vtop___024root___eval_act(vlSelf);
    }
    return (__VactExecute);
}

bool Vtop___024root___eval_phase__nba(Vtop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_phase__nba\n"); );
    // Init
    CData/*0:0*/ __VnbaExecute;
    // Body
    __VnbaExecute = vlSelf->__VnbaTriggered.any();
    if (__VnbaExecute) {
        Vtop___024root___eval_nba(vlSelf);
        vlSelf->__VnbaTriggered.clear();
    }
    return (__VnbaExecute);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtop___024root___dump_triggers__ico(Vtop___024root* vlSelf);
#endif  // VL_DEBUG
#ifdef VL_DEBUG
VL_ATTR_COLD void Vtop___024root___dump_triggers__nba(Vtop___024root* vlSelf);
#endif  // VL_DEBUG
#ifdef VL_DEBUG
VL_ATTR_COLD void Vtop___024root___dump_triggers__act(Vtop___024root* vlSelf);
#endif  // VL_DEBUG

void Vtop___024root___eval(Vtop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval\n"); );
    // Init
    IData/*31:0*/ __VicoIterCount;
    CData/*0:0*/ __VicoContinue;
    IData/*31:0*/ __VnbaIterCount;
    CData/*0:0*/ __VnbaContinue;
    // Body
    __VicoIterCount = 0U;
    vlSelf->__VicoFirstIteration = 1U;
    __VicoContinue = 1U;
    while (__VicoContinue) {
        if (VL_UNLIKELY((0x64U < __VicoIterCount))) {
#ifdef VL_DEBUG
            Vtop___024root___dump_triggers__ico(vlSelf);
#endif
            VL_FATAL_MT("/home/niranjankumarkatragadda/ihp-sg13g2-dct-video-pipe/tb/../src/dct_video_pipe_top.v", 2, "", "Input combinational region did not converge.");
        }
        __VicoIterCount = ((IData)(1U) + __VicoIterCount);
        __VicoContinue = 0U;
        if (Vtop___024root___eval_phase__ico(vlSelf)) {
            __VicoContinue = 1U;
        }
        vlSelf->__VicoFirstIteration = 0U;
    }
    __VnbaIterCount = 0U;
    __VnbaContinue = 1U;
    while (__VnbaContinue) {
        if (VL_UNLIKELY((0x64U < __VnbaIterCount))) {
#ifdef VL_DEBUG
            Vtop___024root___dump_triggers__nba(vlSelf);
#endif
            VL_FATAL_MT("/home/niranjankumarkatragadda/ihp-sg13g2-dct-video-pipe/tb/../src/dct_video_pipe_top.v", 2, "", "NBA region did not converge.");
        }
        __VnbaIterCount = ((IData)(1U) + __VnbaIterCount);
        __VnbaContinue = 0U;
        vlSelf->__VactIterCount = 0U;
        vlSelf->__VactContinue = 1U;
        while (vlSelf->__VactContinue) {
            if (VL_UNLIKELY((0x64U < vlSelf->__VactIterCount))) {
#ifdef VL_DEBUG
                Vtop___024root___dump_triggers__act(vlSelf);
#endif
                VL_FATAL_MT("/home/niranjankumarkatragadda/ihp-sg13g2-dct-video-pipe/tb/../src/dct_video_pipe_top.v", 2, "", "Active region did not converge.");
            }
            vlSelf->__VactIterCount = ((IData)(1U) 
                                       + vlSelf->__VactIterCount);
            vlSelf->__VactContinue = 0U;
            if (Vtop___024root___eval_phase__act(vlSelf)) {
                vlSelf->__VactContinue = 1U;
            }
        }
        if (Vtop___024root___eval_phase__nba(vlSelf)) {
            __VnbaContinue = 1U;
        }
    }
}

#ifdef VL_DEBUG
void Vtop___024root___eval_debug_assertions(Vtop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_debug_assertions\n"); );
    // Body
    if (VL_UNLIKELY((vlSelf->clk & 0xfeU))) {
        Verilated::overWidthError("clk");}
    if (VL_UNLIKELY((vlSelf->rst_n & 0xfeU))) {
        Verilated::overWidthError("rst_n");}
    if (VL_UNLIKELY((vlSelf->in_valid & 0xfeU))) {
        Verilated::overWidthError("in_valid");}
    if (VL_UNLIKELY((vlSelf->out_ready & 0xfeU))) {
        Verilated::overWidthError("out_ready");}
    if (VL_UNLIKELY((vlSelf->q_shift & 0xf0U))) {
        Verilated::overWidthError("q_shift");}
}
#endif  // VL_DEBUG
