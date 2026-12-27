// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vq42_core.h for the primary calling header

#include "Vq42_core__pch.h"
#include "Vq42_core__Syms.h"
#include "Vq42_core___024root.h"

#ifdef VL_DEBUG
VL_ATTR_COLD void Vq42_core___024root___dump_triggers__ico(Vq42_core___024root* vlSelf);
#endif  // VL_DEBUG

void Vq42_core___024root___eval_triggers__ico(Vq42_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vq42_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vq42_core___024root___eval_triggers__ico\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VicoTriggered.set(0U, (IData)(vlSelfRef.__VicoFirstIteration));
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vq42_core___024root___dump_triggers__ico(vlSelf);
    }
#endif
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vq42_core___024root___dump_triggers__act(Vq42_core___024root* vlSelf);
#endif  // VL_DEBUG

void Vq42_core___024root___eval_triggers__act(Vq42_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vq42_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vq42_core___024root___eval_triggers__act\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VactTriggered.set(0U, ((IData)(vlSelfRef.clk) 
                                       & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__clk__0))));
    vlSelfRef.__Vtrigprevexpr___TOP__clk__0 = vlSelfRef.clk;
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vq42_core___024root___dump_triggers__act(vlSelf);
    }
#endif
}
