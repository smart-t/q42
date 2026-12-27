// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vq42_core.h for the primary calling header

#include "Vq42_core__pch.h"
#include "Vq42_core___024root.h"

VL_ATTR_COLD void Vq42_core___024root___eval_static__TOP(Vq42_core___024root* vlSelf);

VL_ATTR_COLD void Vq42_core___024root___eval_static(Vq42_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vq42_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vq42_core___024root___eval_static\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Vq42_core___024root___eval_static__TOP(vlSelf);
}

VL_ATTR_COLD void Vq42_core___024root___eval_static__TOP(Vq42_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vq42_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vq42_core___024root___eval_static__TOP\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.q42_core__DOT__noise__DOT__x = 0x12345678U;
}

VL_ATTR_COLD void Vq42_core___024root___eval_initial__TOP(Vq42_core___024root* vlSelf);

VL_ATTR_COLD void Vq42_core___024root___eval_initial(Vq42_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vq42_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vq42_core___024root___eval_initial\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Vq42_core___024root___eval_initial__TOP(vlSelf);
    vlSelfRef.__Vtrigprevexpr___TOP__clk__0 = vlSelfRef.clk;
}

VL_ATTR_COLD void Vq42_core___024root___eval_initial__TOP(Vq42_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vq42_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vq42_core___024root___eval_initial__TOP\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    VL_READMEM_N(true, 32, 16384, 0, std::string{"bell.hex"}
                 ,  &(vlSelfRef.q42_core__DOT__prog)
                 , 0, ~0ULL);
}

VL_ATTR_COLD void Vq42_core___024root___eval_final(Vq42_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vq42_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vq42_core___024root___eval_final\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vq42_core___024root___dump_triggers__stl(Vq42_core___024root* vlSelf);
#endif  // VL_DEBUG
VL_ATTR_COLD bool Vq42_core___024root___eval_phase__stl(Vq42_core___024root* vlSelf);

VL_ATTR_COLD void Vq42_core___024root___eval_settle(Vq42_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vq42_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vq42_core___024root___eval_settle\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    IData/*31:0*/ __VstlIterCount;
    CData/*0:0*/ __VstlContinue;
    // Body
    __VstlIterCount = 0U;
    vlSelfRef.__VstlFirstIteration = 1U;
    __VstlContinue = 1U;
    while (__VstlContinue) {
        if (VL_UNLIKELY((0x64U < __VstlIterCount))) {
#ifdef VL_DEBUG
            Vq42_core___024root___dump_triggers__stl(vlSelf);
#endif
            VL_FATAL_MT("q42_core.v", 9, "", "Settle region did not converge.");
        }
        __VstlIterCount = ((IData)(1U) + __VstlIterCount);
        __VstlContinue = 0U;
        if (Vq42_core___024root___eval_phase__stl(vlSelf)) {
            __VstlContinue = 1U;
        }
        vlSelfRef.__VstlFirstIteration = 0U;
    }
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vq42_core___024root___dump_triggers__stl(Vq42_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vq42_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vq42_core___024root___dump_triggers__stl\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1U & (~ vlSelfRef.__VstlTriggered.any()))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelfRef.__VstlTriggered.word(0U))) {
        VL_DBG_MSGF("         'stl' region trigger index 0 is active: Internal 'stl' trigger - first iteration\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void Vq42_core___024root___stl_sequent__TOP__0(Vq42_core___024root* vlSelf);

VL_ATTR_COLD void Vq42_core___024root___eval_stl(Vq42_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vq42_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vq42_core___024root___eval_stl\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1ULL & vlSelfRef.__VstlTriggered.word(0U))) {
        Vq42_core___024root___stl_sequent__TOP__0(vlSelf);
    }
}

VL_ATTR_COLD void Vq42_core___024root___stl_sequent__TOP__0(Vq42_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vq42_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vq42_core___024root___stl_sequent__TOP__0\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.q42_core__DOT__rng_ready = (0x108U == (IData)(vlSelfRef.q42_core__DOT__rcnt));
    vlSelfRef.display = (0xffffffU & ((0x1000000U & vlSelfRef.q42_core__DOT__disp)
                                       ? vlSelfRef.q42_core__DOT__disp
                                       : (IData)(vlSelfRef.q42_core__DOT__winner)));
    vlSelfRef.q42_core__DOT__we = ((~ (IData)(vlSelfRef.q42_core__DOT__r1_v)) 
                                   & (IData)(vlSelfRef.q42_core__DOT__w_we));
    vlSelfRef.q42_core__DOT__p01 = (0x1ffffffffffULL 
                                    & (vlSelfRef.q42_core__DOT__p0 
                                       + vlSelfRef.q42_core__DOT__p1));
    if (vlSelfRef.q42_core__DOT__r1_v) {
        vlSelfRef.q42_core__DOT__pb = vlSelfRef.q42_core__DOT__r1_a1;
        vlSelfRef.q42_core__DOT__pa = vlSelfRef.q42_core__DOT__r1_a0;
    } else {
        vlSelfRef.q42_core__DOT__pb = vlSelfRef.q42_core__DOT__w_a1;
        vlSelfRef.q42_core__DOT__pa = ((IData)(vlSelfRef.q42_core__DOT__idle_rd)
                                        ? (IData)(vlSelfRef.q42_core__DOT__amp_addr)
                                        : (IData)(vlSelfRef.q42_core__DOT__w_a0));
    }
    vlSelfRef.q42_core__DOT__gate_a0 = (((~ (1U | VL_SHIFTL_III(16,16,32, 
                                                                (((IData)(1U) 
                                                                  << (IData)(vlSelfRef.q42_core__DOT__tgt)) 
                                                                 - (IData)(1U)), 1U))) 
                                         & ((IData)(vlSelfRef.q42_core__DOT__k) 
                                            << 1U)) 
                                        | ((IData)(vlSelfRef.q42_core__DOT__k) 
                                           & (((IData)(1U) 
                                               << (IData)(vlSelfRef.q42_core__DOT__tgt)) 
                                              - (IData)(1U))));
    vlSelfRef.busy = ((0U != (IData)(vlSelfRef.q42_core__DOT__st)) 
                      | ((IData)(vlSelfRef.q42_core__DOT__do_clear) 
                         | ((IData)(vlSelfRef.q42_core__DOT__do_meas) 
                            | (IData)(vlSelfRef.q42_core__DOT__do_prog))));
    vlSelfRef.q42_core__DOT__gate_a1 = (0xffffU & ((IData)(vlSelfRef.q42_core__DOT__gate_a0) 
                                                   | ((IData)(1U) 
                                                      + 
                                                      (((IData)(1U) 
                                                        << (IData)(vlSelfRef.q42_core__DOT__tgt)) 
                                                       - (IData)(1U)))));
    vlSelfRef.q42_core__DOT__gate_ok = (((IData)(vlSelfRef.q42_core__DOT__gate_a0) 
                                         & (IData)(vlSelfRef.q42_core__DOT__cmask)) 
                                        == (IData)(vlSelfRef.q42_core__DOT__cval));
    vlSelfRef.leds = (0x3ffU & ((IData)(vlSelfRef.busy)
                                 ? (IData)(vlSelfRef.q42_core__DOT__outcome)
                                 : (IData)(vlSelfRef.q42_core__DOT__winner)));
    vlSelfRef.rdata = ((0x20U & (IData)(vlSelfRef.raddr))
                        ? 0U : ((0x10U & (IData)(vlSelfRef.raddr))
                                 ? ((8U & (IData)(vlSelfRef.raddr))
                                     ? 0U : ((4U & (IData)(vlSelfRef.raddr))
                                              ? ((2U 
                                                  & (IData)(vlSelfRef.raddr))
                                                  ? 
                                                 ((1U 
                                                   & (IData)(vlSelfRef.raddr))
                                                   ? 0U
                                                   : 0x400U)
                                                  : 
                                                 ((1U 
                                                   & (IData)(vlSelfRef.raddr))
                                                   ? 0x10U
                                                   : 0U))
                                              : ((2U 
                                                  & (IData)(vlSelfRef.raddr))
                                                  ? 0U
                                                  : 
                                                 ((1U 
                                                   & (IData)(vlSelfRef.raddr))
                                                   ? 0U
                                                   : (IData)(vlSelfRef.q42_core__DOT__win_count)))))
                                 : ((8U & (IData)(vlSelfRef.raddr))
                                     ? ((4U & (IData)(vlSelfRef.raddr))
                                         ? ((2U & (IData)(vlSelfRef.raddr))
                                             ? ((1U 
                                                 & (IData)(vlSelfRef.raddr))
                                                 ? (IData)(vlSelfRef.q42_core__DOT__winner)
                                                 : vlSelfRef.q42_core__DOT__raw_word)
                                             : ((1U 
                                                 & (IData)(vlSelfRef.raddr))
                                                 ? (IData)(vlSelfRef.q42_core__DOT__shot_q)
                                                 : 0U))
                                         : ((2U & (IData)(vlSelfRef.raddr))
                                             ? ((1U 
                                                 & (IData)(vlSelfRef.raddr))
                                                 ? 
                                                (((- (IData)(
                                                             (1U 
                                                              & (IData)(
                                                                        (vlSelfRef.q42_core__DOT__xa 
                                                                         >> 0x11U))))) 
                                                  << 0x12U) 
                                                 | (0x3ffffU 
                                                    & (IData)(vlSelfRef.q42_core__DOT__xa)))
                                                 : 
                                                (((- (IData)(
                                                             (1U 
                                                              & (IData)(
                                                                        (vlSelfRef.q42_core__DOT__xa 
                                                                         >> 0x23U))))) 
                                                  << 0x12U) 
                                                 | (0x3ffffU 
                                                    & (IData)(
                                                              (vlSelfRef.q42_core__DOT__xa 
                                                               >> 0x12U)))))
                                             : ((1U 
                                                 & (IData)(vlSelfRef.raddr))
                                                 ? 0U
                                                 : 
                                                (0x1ffU 
                                                 & (IData)(
                                                           (vlSelfRef.q42_core__DOT__norm 
                                                            >> 0x20U))))))
                                     : ((4U & (IData)(vlSelfRef.raddr))
                                         ? ((2U & (IData)(vlSelfRef.raddr))
                                             ? ((1U 
                                                 & (IData)(vlSelfRef.raddr))
                                                 ? (IData)(vlSelfRef.q42_core__DOT__norm)
                                                 : vlSelfRef.q42_core__DOT__cycles)
                                             : ((1U 
                                                 & (IData)(vlSelfRef.raddr))
                                                 ? vlSelfRef.q42_core__DOT__seed
                                                 : (IData)(vlSelfRef.q42_core__DOT__nshots)))
                                         : ((2U & (IData)(vlSelfRef.raddr))
                                             ? ((1U 
                                                 & (IData)(vlSelfRef.raddr))
                                                 ? (IData)(vlSelfRef.q42_core__DOT__ngates)
                                                 : (IData)(vlSelfRef.q42_core__DOT__nq))
                                             : ((1U 
                                                 & (IData)(vlSelfRef.raddr))
                                                 ? 
                                                (((IData)(vlSelfRef.q42_core__DOT__err) 
                                                  << 1U) 
                                                 | (IData)(vlSelfRef.busy))
                                                 : 0x51420001U))))));
}

VL_ATTR_COLD void Vq42_core___024root___eval_triggers__stl(Vq42_core___024root* vlSelf);

VL_ATTR_COLD bool Vq42_core___024root___eval_phase__stl(Vq42_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vq42_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vq42_core___024root___eval_phase__stl\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ __VstlExecute;
    // Body
    Vq42_core___024root___eval_triggers__stl(vlSelf);
    __VstlExecute = vlSelfRef.__VstlTriggered.any();
    if (__VstlExecute) {
        Vq42_core___024root___eval_stl(vlSelf);
    }
    return (__VstlExecute);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vq42_core___024root___dump_triggers__ico(Vq42_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vq42_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vq42_core___024root___dump_triggers__ico\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1U & (~ vlSelfRef.__VicoTriggered.any()))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelfRef.__VicoTriggered.word(0U))) {
        VL_DBG_MSGF("         'ico' region trigger index 0 is active: Internal 'ico' trigger - first iteration\n");
    }
}
#endif  // VL_DEBUG

#ifdef VL_DEBUG
VL_ATTR_COLD void Vq42_core___024root___dump_triggers__act(Vq42_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vq42_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vq42_core___024root___dump_triggers__act\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1U & (~ vlSelfRef.__VactTriggered.any()))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelfRef.__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 0 is active: @(posedge clk)\n");
    }
}
#endif  // VL_DEBUG

#ifdef VL_DEBUG
VL_ATTR_COLD void Vq42_core___024root___dump_triggers__nba(Vq42_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vq42_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vq42_core___024root___dump_triggers__nba\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1U & (~ vlSelfRef.__VnbaTriggered.any()))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 0 is active: @(posedge clk)\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void Vq42_core___024root___ctor_var_reset(Vq42_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vq42_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vq42_core___024root___ctor_var_reset\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelf->clk = VL_RAND_RESET_I(1);
    vlSelf->rst = VL_RAND_RESET_I(1);
    vlSelf->wr = VL_RAND_RESET_I(1);
    vlSelf->waddr = VL_RAND_RESET_I(6);
    vlSelf->wdata = VL_RAND_RESET_I(32);
    vlSelf->raddr = VL_RAND_RESET_I(6);
    vlSelf->rdata = VL_RAND_RESET_I(32);
    vlSelf->key_one = VL_RAND_RESET_I(1);
    vlSelf->key_many = VL_RAND_RESET_I(1);
    vlSelf->leds = VL_RAND_RESET_I(10);
    vlSelf->display = VL_RAND_RESET_I(24);
    vlSelf->busy = VL_RAND_RESET_I(1);
    vlSelf->q42_core__DOT__nq = VL_RAND_RESET_I(5);
    vlSelf->q42_core__DOT__ngates = VL_RAND_RESET_I(11);
    vlSelf->q42_core__DOT__nshots = VL_RAND_RESET_I(13);
    vlSelf->q42_core__DOT__shots_todo = VL_RAND_RESET_I(13);
    vlSelf->q42_core__DOT__seed = VL_RAND_RESET_I(32);
    vlSelf->q42_core__DOT__cycles = VL_RAND_RESET_I(32);
    vlSelf->q42_core__DOT__amp_addr = VL_RAND_RESET_I(16);
    vlSelf->q42_core__DOT__shot_addr = VL_RAND_RESET_I(12);
    vlSelf->q42_core__DOT__prog_addr = VL_RAND_RESET_I(14);
    vlSelf->q42_core__DOT__disp = VL_RAND_RESET_I(25);
    vlSelf->q42_core__DOT__lock = VL_RAND_RESET_I(1);
    vlSelf->q42_core__DOT__err = VL_RAND_RESET_I(1);
    vlSelf->q42_core__DOT__do_clear = VL_RAND_RESET_I(1);
    vlSelf->q42_core__DOT__do_prog = VL_RAND_RESET_I(1);
    vlSelf->q42_core__DOT__do_meas = VL_RAND_RESET_I(1);
    vlSelf->q42_core__DOT__booted = VL_RAND_RESET_I(1);
    for (int __Vi0 = 0; __Vi0 < 16384; ++__Vi0) {
        vlSelf->q42_core__DOT__prog[__Vi0] = VL_RAND_RESET_I(32);
    }
    vlSelf->q42_core__DOT__prog_q = VL_RAND_RESET_I(32);
    vlSelf->q42_core__DOT__pc = VL_RAND_RESET_I(10);
    vlSelf->q42_core__DOT__fcnt = VL_RAND_RESET_I(4);
    vlSelf->q42_core__DOT__fcnt_d = VL_RAND_RESET_I(4);
    vlSelf->q42_core__DOT__tgt = VL_RAND_RESET_I(4);
    vlSelf->q42_core__DOT__cmask = VL_RAND_RESET_I(16);
    vlSelf->q42_core__DOT__cval = VL_RAND_RESET_I(16);
    for (int __Vi0 = 0; __Vi0 < 8; ++__Vi0) {
        vlSelf->q42_core__DOT__m[__Vi0] = VL_RAND_RESET_I(18);
    }
    for (int __Vi0 = 0; __Vi0 < 65536; ++__Vi0) {
        vlSelf->q42_core__DOT__amp[__Vi0] = VL_RAND_RESET_Q(36);
    }
    vlSelf->q42_core__DOT__qa = VL_RAND_RESET_Q(36);
    vlSelf->q42_core__DOT__qb = VL_RAND_RESET_Q(36);
    vlSelf->q42_core__DOT__xa = VL_RAND_RESET_Q(36);
    vlSelf->q42_core__DOT__xb = VL_RAND_RESET_Q(36);
    vlSelf->q42_core__DOT__r1_v = VL_RAND_RESET_I(1);
    vlSelf->q42_core__DOT__r1_a0 = VL_RAND_RESET_I(16);
    vlSelf->q42_core__DOT__r1_a1 = VL_RAND_RESET_I(16);
    vlSelf->q42_core__DOT__w_we = VL_RAND_RESET_I(1);
    vlSelf->q42_core__DOT__w_a0 = VL_RAND_RESET_I(16);
    vlSelf->q42_core__DOT__w_a1 = VL_RAND_RESET_I(16);
    vlSelf->q42_core__DOT__w_d0 = VL_RAND_RESET_Q(36);
    vlSelf->q42_core__DOT__w_d1 = VL_RAND_RESET_Q(36);
    vlSelf->q42_core__DOT__idle_rd = VL_RAND_RESET_I(1);
    vlSelf->q42_core__DOT__pa = VL_RAND_RESET_I(16);
    vlSelf->q42_core__DOT__pb = VL_RAND_RESET_I(16);
    vlSelf->q42_core__DOT__we = VL_RAND_RESET_I(1);
    vlSelf->q42_core__DOT__st = VL_RAND_RESET_I(4);
    vlSelf->q42_core__DOT__k = VL_RAND_RESET_I(15);
    vlSelf->q42_core__DOT__ph = VL_RAND_RESET_I(1);
    vlSelf->q42_core__DOT__drain = VL_RAND_RESET_I(5);
    vlSelf->q42_core__DOT__gate_a0 = VL_RAND_RESET_I(16);
    vlSelf->q42_core__DOT__gate_a1 = VL_RAND_RESET_I(16);
    vlSelf->q42_core__DOT__gate_ok = VL_RAND_RESET_I(1);
    vlSelf->q42_core__DOT__gating = VL_RAND_RESET_I(1);
    vlSelf->q42_core__DOT__r1_ok = VL_RAND_RESET_I(1);
    vlSelf->q42_core__DOT__r2_v = VL_RAND_RESET_I(1);
    vlSelf->q42_core__DOT__r2_ok = VL_RAND_RESET_I(1);
    vlSelf->q42_core__DOT__r3_v = VL_RAND_RESET_I(1);
    vlSelf->q42_core__DOT__r3_ok = VL_RAND_RESET_I(1);
    vlSelf->q42_core__DOT__r4_v = VL_RAND_RESET_I(1);
    vlSelf->q42_core__DOT__r4_ok = VL_RAND_RESET_I(1);
    vlSelf->q42_core__DOT__r5_v = VL_RAND_RESET_I(1);
    vlSelf->q42_core__DOT__r5_ok = VL_RAND_RESET_I(1);
    vlSelf->q42_core__DOT__r2_a0 = VL_RAND_RESET_I(16);
    vlSelf->q42_core__DOT__r2_a1 = VL_RAND_RESET_I(16);
    vlSelf->q42_core__DOT__r3_a0 = VL_RAND_RESET_I(16);
    vlSelf->q42_core__DOT__r3_a1 = VL_RAND_RESET_I(16);
    vlSelf->q42_core__DOT__r4_a0 = VL_RAND_RESET_I(16);
    vlSelf->q42_core__DOT__r4_a1 = VL_RAND_RESET_I(16);
    vlSelf->q42_core__DOT__r5_a0 = VL_RAND_RESET_I(16);
    vlSelf->q42_core__DOT__r5_a1 = VL_RAND_RESET_I(16);
    for (int __Vi0 = 0; __Vi0 < 16; ++__Vi0) {
        vlSelf->q42_core__DOT__p[__Vi0] = VL_RAND_RESET_Q(36);
    }
    for (int __Vi0 = 0; __Vi0 < 4; ++__Vi0) {
        vlSelf->q42_core__DOT__s[__Vi0] = VL_RAND_RESET_Q(38);
    }
    vlSelf->q42_core__DOT__rnd__Vstatic__t = VL_RAND_RESET_Q(38);
    vlSelf->q42_core__DOT__sq0 = VL_RAND_RESET_Q(36);
    vlSelf->q42_core__DOT__sq1 = VL_RAND_RESET_Q(36);
    vlSelf->q42_core__DOT__sq2 = VL_RAND_RESET_Q(36);
    vlSelf->q42_core__DOT__sq3 = VL_RAND_RESET_Q(36);
    vlSelf->q42_core__DOT__p0 = VL_RAND_RESET_Q(37);
    vlSelf->q42_core__DOT__p1 = VL_RAND_RESET_Q(37);
    vlSelf->q42_core__DOT__p01 = VL_RAND_RESET_Q(41);
    vlSelf->q42_core__DOT__norm = VL_RAND_RESET_Q(41);
    vlSelf->q42_core__DOT__rem = VL_RAND_RESET_Q(41);
    vlSelf->q42_core__DOT__raw_bit = VL_RAND_RESET_I(1);
    vlSelf->q42_core__DOT__rng = VL_RAND_RESET_Q(64);
    vlSelf->q42_core__DOT__raw_word = VL_RAND_RESET_I(32);
    vlSelf->q42_core__DOT__rcnt = VL_RAND_RESET_I(9);
    vlSelf->q42_core__DOT__rng_ready = VL_RAND_RESET_I(1);
    vlSelf->q42_core__DOT__rng_take = VL_RAND_RESET_I(1);
    vlSelf->q42_core__DOT__rng_seed = VL_RAND_RESET_I(1);
    for (int __Vi0 = 0; __Vi0 < 4096; ++__Vi0) {
        vlSelf->q42_core__DOT__shot_mem[__Vi0] = VL_RAND_RESET_I(16);
    }
    for (int __Vi0 = 0; __Vi0 < 1024; ++__Vi0) {
        vlSelf->q42_core__DOT__hist[__Vi0] = VL_RAND_RESET_I(13);
    }
    vlSelf->q42_core__DOT__shot_q = VL_RAND_RESET_I(16);
    vlSelf->q42_core__DOT__outcome = VL_RAND_RESET_I(16);
    vlSelf->q42_core__DOT__winner = VL_RAND_RESET_I(16);
    vlSelf->q42_core__DOT__hist_q = VL_RAND_RESET_I(13);
    vlSelf->q42_core__DOT__win_count = VL_RAND_RESET_I(13);
    vlSelf->q42_core__DOT__shot_no = VL_RAND_RESET_I(13);
    vlSelf->q42_core__DOT__found = VL_RAND_RESET_I(1);
    vlSelf->q42_core__DOT__hclr = VL_RAND_RESET_I(10);
    vlSelf->q42_core__DOT__noise__DOT__x = VL_RAND_RESET_I(32);
    vlSelf->__Vtrigprevexpr___TOP__clk__0 = VL_RAND_RESET_I(1);
}
