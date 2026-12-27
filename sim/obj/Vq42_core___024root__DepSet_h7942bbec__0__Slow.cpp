// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vq42_core.h for the primary calling header

#include "Vq42_core__pch.h"
#include "Vq42_core__Syms.h"
#include "Vq42_core___024root.h"

#ifdef VL_DEBUG
VL_ATTR_COLD void Vq42_core___024root___dump_triggers__stl(Vq42_core___024root* vlSelf);
#endif  // VL_DEBUG

VL_ATTR_COLD void Vq42_core___024root___eval_triggers__stl(Vq42_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vq42_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vq42_core___024root___eval_triggers__stl\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VstlTriggered.set(0U, (IData)(vlSelfRef.__VstlFirstIteration));
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vq42_core___024root___dump_triggers__stl(vlSelf);
    }
#endif
}
