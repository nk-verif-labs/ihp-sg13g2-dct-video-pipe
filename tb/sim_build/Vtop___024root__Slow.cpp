// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtop.h for the primary calling header

#include "Vtop__pch.h"
#include "Vtop__Syms.h"
#include "Vtop___024root.h"

// Parameter definitions for Vtop___024root
constexpr CData/*1:0*/ Vtop___024root::dct_video_pipe_top__DOT__S_IDLE;
constexpr CData/*1:0*/ Vtop___024root::dct_video_pipe_top__DOT__S_COL;
constexpr CData/*1:0*/ Vtop___024root::dct_video_pipe_top__DOT__S_QUANT;
constexpr CData/*1:0*/ Vtop___024root::dct_video_pipe_top__DOT__S_OUT;


void Vtop___024root___ctor_var_reset(Vtop___024root* vlSelf);

Vtop___024root::Vtop___024root(Vtop__Syms* symsp, const char* v__name)
    : VerilatedModule{v__name}
    , vlSymsp{symsp}
 {
    // Reset structure values
    Vtop___024root___ctor_var_reset(this);
}

void Vtop___024root::__Vconfigure(bool first) {
    if (false && first) {}  // Prevent unused
}

Vtop___024root::~Vtop___024root() {
}
