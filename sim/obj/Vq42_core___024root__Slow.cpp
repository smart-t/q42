// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vq42_core.h for the primary calling header

#include "Vq42_core__pch.h"
#include "Vq42_core__Syms.h"
#include "Vq42_core___024root.h"

void Vq42_core___024root___ctor_var_reset(Vq42_core___024root* vlSelf);

Vq42_core___024root::Vq42_core___024root(Vq42_core__Syms* symsp, const char* v__name)
    : VerilatedModule{v__name}
    , vlSymsp{symsp}
 {
    // Reset structure values
    Vq42_core___024root___ctor_var_reset(this);
}

void Vq42_core___024root::__Vconfigure(bool first) {
    (void)first;  // Prevent unused variable warning
}

Vq42_core___024root::~Vq42_core___024root() {
}
