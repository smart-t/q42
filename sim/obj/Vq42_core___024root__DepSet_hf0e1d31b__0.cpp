// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vq42_core.h for the primary calling header

#include "Vq42_core__pch.h"
#include "Vq42_core___024root.h"

void Vq42_core___024root___ico_sequent__TOP__0(Vq42_core___024root* vlSelf);

void Vq42_core___024root___eval_ico(Vq42_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vq42_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vq42_core___024root___eval_ico\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1ULL & vlSelfRef.__VicoTriggered.word(0U))) {
        Vq42_core___024root___ico_sequent__TOP__0(vlSelf);
    }
}

VL_INLINE_OPT void Vq42_core___024root___ico_sequent__TOP__0(Vq42_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vq42_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vq42_core___024root___ico_sequent__TOP__0\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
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

void Vq42_core___024root___eval_triggers__ico(Vq42_core___024root* vlSelf);

bool Vq42_core___024root___eval_phase__ico(Vq42_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vq42_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vq42_core___024root___eval_phase__ico\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ __VicoExecute;
    // Body
    Vq42_core___024root___eval_triggers__ico(vlSelf);
    __VicoExecute = vlSelfRef.__VicoTriggered.any();
    if (__VicoExecute) {
        Vq42_core___024root___eval_ico(vlSelf);
    }
    return (__VicoExecute);
}

void Vq42_core___024root___eval_act(Vq42_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vq42_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vq42_core___024root___eval_act\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

void Vq42_core___024root___nba_sequent__TOP__0(Vq42_core___024root* vlSelf);

void Vq42_core___024root___eval_nba(Vq42_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vq42_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vq42_core___024root___eval_nba\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        Vq42_core___024root___nba_sequent__TOP__0(vlSelf);
    }
}

VL_INLINE_OPT void Vq42_core___024root___nba_sequent__TOP__0(Vq42_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vq42_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vq42_core___024root___nba_sequent__TOP__0\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    IData/*17:0*/ __Vfunc_q42_core__DOT__rnd__0__Vfuncout;
    __Vfunc_q42_core__DOT__rnd__0__Vfuncout = 0;
    QData/*37:0*/ __Vfunc_q42_core__DOT__rnd__0__v;
    __Vfunc_q42_core__DOT__rnd__0__v = 0;
    IData/*17:0*/ __Vfunc_q42_core__DOT__rnd__1__Vfuncout;
    __Vfunc_q42_core__DOT__rnd__1__Vfuncout = 0;
    QData/*37:0*/ __Vfunc_q42_core__DOT__rnd__1__v;
    __Vfunc_q42_core__DOT__rnd__1__v = 0;
    IData/*17:0*/ __Vfunc_q42_core__DOT__rnd__2__Vfuncout;
    __Vfunc_q42_core__DOT__rnd__2__Vfuncout = 0;
    QData/*37:0*/ __Vfunc_q42_core__DOT__rnd__2__v;
    __Vfunc_q42_core__DOT__rnd__2__v = 0;
    IData/*17:0*/ __Vfunc_q42_core__DOT__rnd__3__Vfuncout;
    __Vfunc_q42_core__DOT__rnd__3__Vfuncout = 0;
    QData/*37:0*/ __Vfunc_q42_core__DOT__rnd__3__v;
    __Vfunc_q42_core__DOT__rnd__3__v = 0;
    QData/*35:0*/ __Vdly__q42_core__DOT__w_d0;
    __Vdly__q42_core__DOT__w_d0 = 0;
    QData/*63:0*/ __Vdly__q42_core__DOT__rng;
    __Vdly__q42_core__DOT__rng = 0;
    SData/*8:0*/ __Vdly__q42_core__DOT__rcnt;
    __Vdly__q42_core__DOT__rcnt = 0;
    CData/*0:0*/ __Vdly__q42_core__DOT__r1_v;
    __Vdly__q42_core__DOT__r1_v = 0;
    CData/*0:0*/ __Vdly__q42_core__DOT__rng_take;
    __Vdly__q42_core__DOT__rng_take = 0;
    CData/*3:0*/ __Vdly__q42_core__DOT__fcnt_d;
    __Vdly__q42_core__DOT__fcnt_d = 0;
    CData/*3:0*/ __Vdly__q42_core__DOT__st;
    __Vdly__q42_core__DOT__st = 0;
    CData/*0:0*/ __Vdly__q42_core__DOT__do_clear;
    __Vdly__q42_core__DOT__do_clear = 0;
    CData/*0:0*/ __Vdly__q42_core__DOT__do_prog;
    __Vdly__q42_core__DOT__do_prog = 0;
    CData/*0:0*/ __Vdly__q42_core__DOT__do_meas;
    __Vdly__q42_core__DOT__do_meas = 0;
    CData/*0:0*/ __Vdly__q42_core__DOT__booted;
    __Vdly__q42_core__DOT__booted = 0;
    SData/*15:0*/ __Vdly__q42_core__DOT__outcome;
    __Vdly__q42_core__DOT__outcome = 0;
    SData/*12:0*/ __Vdly__q42_core__DOT__win_count;
    __Vdly__q42_core__DOT__win_count = 0;
    IData/*31:0*/ __Vdly__q42_core__DOT__cycles;
    __Vdly__q42_core__DOT__cycles = 0;
    QData/*40:0*/ __Vdly__q42_core__DOT__norm;
    __Vdly__q42_core__DOT__norm = 0;
    SData/*12:0*/ __Vdly__q42_core__DOT__shots_todo;
    __Vdly__q42_core__DOT__shots_todo = 0;
    SData/*14:0*/ __Vdly__q42_core__DOT__k;
    __Vdly__q42_core__DOT__k = 0;
    CData/*0:0*/ __Vdly__q42_core__DOT__ph;
    __Vdly__q42_core__DOT__ph = 0;
    SData/*9:0*/ __Vdly__q42_core__DOT__pc;
    __Vdly__q42_core__DOT__pc = 0;
    CData/*3:0*/ __Vdly__q42_core__DOT__fcnt;
    __Vdly__q42_core__DOT__fcnt = 0;
    SData/*9:0*/ __Vdly__q42_core__DOT__hclr;
    __Vdly__q42_core__DOT__hclr = 0;
    SData/*12:0*/ __Vdly__q42_core__DOT__shot_no;
    __Vdly__q42_core__DOT__shot_no = 0;
    CData/*4:0*/ __Vdly__q42_core__DOT__drain;
    __Vdly__q42_core__DOT__drain = 0;
    SData/*15:0*/ __Vdly__q42_core__DOT__r1_a0;
    __Vdly__q42_core__DOT__r1_a0 = 0;
    SData/*15:0*/ __Vdly__q42_core__DOT__r1_a1;
    __Vdly__q42_core__DOT__r1_a1 = 0;
    QData/*40:0*/ __Vdly__q42_core__DOT__rem;
    __Vdly__q42_core__DOT__rem = 0;
    CData/*0:0*/ __Vdly__q42_core__DOT__found;
    __Vdly__q42_core__DOT__found = 0;
    SData/*13:0*/ __Vdly__q42_core__DOT__prog_addr;
    __Vdly__q42_core__DOT__prog_addr = 0;
    IData/*31:0*/ __Vdly__q42_core__DOT__noise__DOT__x;
    __Vdly__q42_core__DOT__noise__DOT__x = 0;
    IData/*31:0*/ __VdlyVal__q42_core__DOT__prog__v0;
    __VdlyVal__q42_core__DOT__prog__v0 = 0;
    SData/*13:0*/ __VdlyDim0__q42_core__DOT__prog__v0;
    __VdlyDim0__q42_core__DOT__prog__v0 = 0;
    CData/*0:0*/ __VdlySet__q42_core__DOT__prog__v0;
    __VdlySet__q42_core__DOT__prog__v0 = 0;
    QData/*35:0*/ __VdlyVal__q42_core__DOT__amp__v0;
    __VdlyVal__q42_core__DOT__amp__v0 = 0;
    SData/*15:0*/ __VdlyDim0__q42_core__DOT__amp__v0;
    __VdlyDim0__q42_core__DOT__amp__v0 = 0;
    CData/*0:0*/ __VdlySet__q42_core__DOT__amp__v0;
    __VdlySet__q42_core__DOT__amp__v0 = 0;
    QData/*35:0*/ __VdlyVal__q42_core__DOT__amp__v1;
    __VdlyVal__q42_core__DOT__amp__v1 = 0;
    SData/*15:0*/ __VdlyDim0__q42_core__DOT__amp__v1;
    __VdlyDim0__q42_core__DOT__amp__v1 = 0;
    CData/*0:0*/ __VdlySet__q42_core__DOT__amp__v1;
    __VdlySet__q42_core__DOT__amp__v1 = 0;
    QData/*35:0*/ __VdlyVal__q42_core__DOT__p__v0;
    __VdlyVal__q42_core__DOT__p__v0 = 0;
    QData/*35:0*/ __VdlyVal__q42_core__DOT__p__v1;
    __VdlyVal__q42_core__DOT__p__v1 = 0;
    QData/*35:0*/ __VdlyVal__q42_core__DOT__p__v2;
    __VdlyVal__q42_core__DOT__p__v2 = 0;
    QData/*35:0*/ __VdlyVal__q42_core__DOT__p__v3;
    __VdlyVal__q42_core__DOT__p__v3 = 0;
    QData/*35:0*/ __VdlyVal__q42_core__DOT__p__v4;
    __VdlyVal__q42_core__DOT__p__v4 = 0;
    QData/*35:0*/ __VdlyVal__q42_core__DOT__p__v5;
    __VdlyVal__q42_core__DOT__p__v5 = 0;
    QData/*35:0*/ __VdlyVal__q42_core__DOT__p__v6;
    __VdlyVal__q42_core__DOT__p__v6 = 0;
    QData/*35:0*/ __VdlyVal__q42_core__DOT__p__v7;
    __VdlyVal__q42_core__DOT__p__v7 = 0;
    QData/*35:0*/ __VdlyVal__q42_core__DOT__p__v8;
    __VdlyVal__q42_core__DOT__p__v8 = 0;
    QData/*35:0*/ __VdlyVal__q42_core__DOT__p__v9;
    __VdlyVal__q42_core__DOT__p__v9 = 0;
    QData/*35:0*/ __VdlyVal__q42_core__DOT__p__v10;
    __VdlyVal__q42_core__DOT__p__v10 = 0;
    QData/*35:0*/ __VdlyVal__q42_core__DOT__p__v11;
    __VdlyVal__q42_core__DOT__p__v11 = 0;
    QData/*35:0*/ __VdlyVal__q42_core__DOT__p__v12;
    __VdlyVal__q42_core__DOT__p__v12 = 0;
    QData/*35:0*/ __VdlyVal__q42_core__DOT__p__v13;
    __VdlyVal__q42_core__DOT__p__v13 = 0;
    QData/*35:0*/ __VdlyVal__q42_core__DOT__p__v14;
    __VdlyVal__q42_core__DOT__p__v14 = 0;
    QData/*35:0*/ __VdlyVal__q42_core__DOT__p__v15;
    __VdlyVal__q42_core__DOT__p__v15 = 0;
    QData/*37:0*/ __VdlyVal__q42_core__DOT__s__v0;
    __VdlyVal__q42_core__DOT__s__v0 = 0;
    QData/*37:0*/ __VdlyVal__q42_core__DOT__s__v1;
    __VdlyVal__q42_core__DOT__s__v1 = 0;
    QData/*37:0*/ __VdlyVal__q42_core__DOT__s__v2;
    __VdlyVal__q42_core__DOT__s__v2 = 0;
    QData/*37:0*/ __VdlyVal__q42_core__DOT__s__v3;
    __VdlyVal__q42_core__DOT__s__v3 = 0;
    SData/*15:0*/ __VdlyVal__q42_core__DOT__shot_mem__v0;
    __VdlyVal__q42_core__DOT__shot_mem__v0 = 0;
    SData/*11:0*/ __VdlyDim0__q42_core__DOT__shot_mem__v0;
    __VdlyDim0__q42_core__DOT__shot_mem__v0 = 0;
    CData/*0:0*/ __VdlySet__q42_core__DOT__shot_mem__v0;
    __VdlySet__q42_core__DOT__shot_mem__v0 = 0;
    SData/*9:0*/ __VdlyDim0__q42_core__DOT__hist__v0;
    __VdlyDim0__q42_core__DOT__hist__v0 = 0;
    CData/*0:0*/ __VdlySet__q42_core__DOT__hist__v0;
    __VdlySet__q42_core__DOT__hist__v0 = 0;
    SData/*12:0*/ __VdlyVal__q42_core__DOT__hist__v1;
    __VdlyVal__q42_core__DOT__hist__v1 = 0;
    SData/*9:0*/ __VdlyDim0__q42_core__DOT__hist__v1;
    __VdlyDim0__q42_core__DOT__hist__v1 = 0;
    CData/*0:0*/ __VdlySet__q42_core__DOT__hist__v1;
    __VdlySet__q42_core__DOT__hist__v1 = 0;
    IData/*17:0*/ __VdlyVal__q42_core__DOT__m__v0;
    __VdlyVal__q42_core__DOT__m__v0 = 0;
    CData/*2:0*/ __VdlyDim0__q42_core__DOT__m__v0;
    __VdlyDim0__q42_core__DOT__m__v0 = 0;
    CData/*0:0*/ __VdlySet__q42_core__DOT__m__v0;
    __VdlySet__q42_core__DOT__m__v0 = 0;
    IData/*17:0*/ __VdlyVal__q42_core__DOT__m__v1;
    __VdlyVal__q42_core__DOT__m__v1 = 0;
    CData/*2:0*/ __VdlyDim0__q42_core__DOT__m__v1;
    __VdlyDim0__q42_core__DOT__m__v1 = 0;
    CData/*0:0*/ __VdlySet__q42_core__DOT__m__v1;
    __VdlySet__q42_core__DOT__m__v1 = 0;
    IData/*17:0*/ __VdlyVal__q42_core__DOT__m__v2;
    __VdlyVal__q42_core__DOT__m__v2 = 0;
    CData/*2:0*/ __VdlyDim0__q42_core__DOT__m__v2;
    __VdlyDim0__q42_core__DOT__m__v2 = 0;
    CData/*0:0*/ __VdlySet__q42_core__DOT__m__v2;
    __VdlySet__q42_core__DOT__m__v2 = 0;
    // Body
    __Vdly__q42_core__DOT__noise__DOT__x = vlSelfRef.q42_core__DOT__noise__DOT__x;
    __VdlySet__q42_core__DOT__amp__v0 = 0U;
    __VdlySet__q42_core__DOT__shot_mem__v0 = 0U;
    __VdlySet__q42_core__DOT__prog__v0 = 0U;
    __Vdly__q42_core__DOT__prog_addr = vlSelfRef.q42_core__DOT__prog_addr;
    __VdlySet__q42_core__DOT__hist__v0 = 0U;
    __VdlySet__q42_core__DOT__hist__v1 = 0U;
    __Vdly__q42_core__DOT__rcnt = vlSelfRef.q42_core__DOT__rcnt;
    __Vdly__q42_core__DOT__rng = vlSelfRef.q42_core__DOT__rng;
    __Vdly__q42_core__DOT__rng_take = vlSelfRef.q42_core__DOT__rng_take;
    __Vdly__q42_core__DOT__fcnt_d = vlSelfRef.q42_core__DOT__fcnt_d;
    __Vdly__q42_core__DOT__booted = vlSelfRef.q42_core__DOT__booted;
    __Vdly__q42_core__DOT__shots_todo = vlSelfRef.q42_core__DOT__shots_todo;
    __Vdly__q42_core__DOT__ph = vlSelfRef.q42_core__DOT__ph;
    __Vdly__q42_core__DOT__pc = vlSelfRef.q42_core__DOT__pc;
    __Vdly__q42_core__DOT__fcnt = vlSelfRef.q42_core__DOT__fcnt;
    __Vdly__q42_core__DOT__hclr = vlSelfRef.q42_core__DOT__hclr;
    __Vdly__q42_core__DOT__shot_no = vlSelfRef.q42_core__DOT__shot_no;
    __Vdly__q42_core__DOT__drain = vlSelfRef.q42_core__DOT__drain;
    __Vdly__q42_core__DOT__rem = vlSelfRef.q42_core__DOT__rem;
    __Vdly__q42_core__DOT__found = vlSelfRef.q42_core__DOT__found;
    __Vdly__q42_core__DOT__outcome = vlSelfRef.q42_core__DOT__outcome;
    __Vdly__q42_core__DOT__r1_a1 = vlSelfRef.q42_core__DOT__r1_a1;
    __Vdly__q42_core__DOT__r1_a0 = vlSelfRef.q42_core__DOT__r1_a0;
    __VdlySet__q42_core__DOT__m__v0 = 0U;
    __VdlySet__q42_core__DOT__m__v1 = 0U;
    __VdlySet__q42_core__DOT__m__v2 = 0U;
    __Vdly__q42_core__DOT__k = vlSelfRef.q42_core__DOT__k;
    __Vdly__q42_core__DOT__r1_v = vlSelfRef.q42_core__DOT__r1_v;
    __Vdly__q42_core__DOT__win_count = vlSelfRef.q42_core__DOT__win_count;
    __Vdly__q42_core__DOT__cycles = vlSelfRef.q42_core__DOT__cycles;
    __Vdly__q42_core__DOT__norm = vlSelfRef.q42_core__DOT__norm;
    __Vdly__q42_core__DOT__st = vlSelfRef.q42_core__DOT__st;
    __Vdly__q42_core__DOT__do_clear = vlSelfRef.q42_core__DOT__do_clear;
    __Vdly__q42_core__DOT__do_prog = vlSelfRef.q42_core__DOT__do_prog;
    __Vdly__q42_core__DOT__do_meas = vlSelfRef.q42_core__DOT__do_meas;
    __Vdly__q42_core__DOT__w_d0 = vlSelfRef.q42_core__DOT__w_d0;
    __VdlySet__q42_core__DOT__amp__v1 = 0U;
    __VdlyVal__q42_core__DOT__s__v0 = (0x3fffffffffULL 
                                       & (((VL_EXTENDS_QQ(38,36, 
                                                          vlSelfRef.q42_core__DOT__p
                                                          [0U]) 
                                            - VL_EXTENDS_QQ(38,36, 
                                                            vlSelfRef.q42_core__DOT__p
                                                            [1U])) 
                                           + VL_EXTENDS_QQ(38,36, 
                                                           vlSelfRef.q42_core__DOT__p
                                                           [2U])) 
                                          - VL_EXTENDS_QQ(38,36, 
                                                          vlSelfRef.q42_core__DOT__p
                                                          [3U])));
    __VdlyVal__q42_core__DOT__s__v1 = (0x3fffffffffULL 
                                       & (((VL_EXTENDS_QQ(38,36, 
                                                          vlSelfRef.q42_core__DOT__p
                                                          [4U]) 
                                            + VL_EXTENDS_QQ(38,36, 
                                                            vlSelfRef.q42_core__DOT__p
                                                            [5U])) 
                                           + VL_EXTENDS_QQ(38,36, 
                                                           vlSelfRef.q42_core__DOT__p
                                                           [6U])) 
                                          + VL_EXTENDS_QQ(38,36, 
                                                          vlSelfRef.q42_core__DOT__p
                                                          [7U])));
    __VdlyVal__q42_core__DOT__s__v2 = (0x3fffffffffULL 
                                       & (((VL_EXTENDS_QQ(38,36, 
                                                          vlSelfRef.q42_core__DOT__p
                                                          [8U]) 
                                            - VL_EXTENDS_QQ(38,36, 
                                                            vlSelfRef.q42_core__DOT__p
                                                            [9U])) 
                                           + VL_EXTENDS_QQ(38,36, 
                                                           vlSelfRef.q42_core__DOT__p
                                                           [0xaU])) 
                                          - VL_EXTENDS_QQ(38,36, 
                                                          vlSelfRef.q42_core__DOT__p
                                                          [0xbU])));
    __VdlyVal__q42_core__DOT__s__v3 = (0x3fffffffffULL 
                                       & (((VL_EXTENDS_QQ(38,36, 
                                                          vlSelfRef.q42_core__DOT__p
                                                          [0xcU]) 
                                            + VL_EXTENDS_QQ(38,36, 
                                                            vlSelfRef.q42_core__DOT__p
                                                            [0xdU])) 
                                           + VL_EXTENDS_QQ(38,36, 
                                                           vlSelfRef.q42_core__DOT__p
                                                           [0xeU])) 
                                          + VL_EXTENDS_QQ(38,36, 
                                                          vlSelfRef.q42_core__DOT__p
                                                          [0xfU])));
    if ((0xaU == (IData)(vlSelfRef.q42_core__DOT__st))) {
        __VdlyVal__q42_core__DOT__shot_mem__v0 = vlSelfRef.q42_core__DOT__outcome;
        __VdlyDim0__q42_core__DOT__shot_mem__v0 = (0xfffU 
                                                   & (IData)(vlSelfRef.q42_core__DOT__shot_no));
        __VdlySet__q42_core__DOT__shot_mem__v0 = 1U;
    }
    vlSelfRef.q42_core__DOT__raw_word = ((vlSelfRef.q42_core__DOT__raw_word 
                                          << 1U) | (IData)(vlSelfRef.q42_core__DOT__raw_bit));
    if (((IData)(vlSelfRef.wr) & (0x12U == (IData)(vlSelfRef.waddr)))) {
        __VdlyVal__q42_core__DOT__prog__v0 = vlSelfRef.wdata;
        __VdlyDim0__q42_core__DOT__prog__v0 = vlSelfRef.q42_core__DOT__prog_addr;
        __VdlySet__q42_core__DOT__prog__v0 = 1U;
    }
    if ((7U == (IData)(vlSelfRef.q42_core__DOT__st))) {
        __VdlyDim0__q42_core__DOT__hist__v0 = vlSelfRef.q42_core__DOT__hclr;
        __VdlySet__q42_core__DOT__hist__v0 = 1U;
    } else if ((0xcU == (IData)(vlSelfRef.q42_core__DOT__st))) {
        __VdlyVal__q42_core__DOT__hist__v1 = (0x1fffU 
                                              & ((IData)(1U) 
                                                 + (IData)(vlSelfRef.q42_core__DOT__hist_q)));
        __VdlyDim0__q42_core__DOT__hist__v1 = (0x3ffU 
                                               & (IData)(vlSelfRef.q42_core__DOT__outcome));
        __VdlySet__q42_core__DOT__hist__v1 = 1U;
    }
    if ((((IData)(vlSelfRef.rst) | (IData)(vlSelfRef.q42_core__DOT__rng_take)) 
         | (IData)(vlSelfRef.q42_core__DOT__rng_seed))) {
        __Vdly__q42_core__DOT__rcnt = 0U;
    } else if ((1U & (~ (IData)(vlSelfRef.q42_core__DOT__rng_ready)))) {
        __Vdly__q42_core__DOT__rcnt = (0x1ffU & ((IData)(1U) 
                                                 + (IData)(vlSelfRef.q42_core__DOT__rcnt)));
    }
    __VdlyVal__q42_core__DOT__p__v0 = (0xfffffffffULL 
                                       & VL_MULS_QQQ(36, 
                                                     (0xfffffffffULL 
                                                      & VL_EXTENDS_QI(36,18, 
                                                                      vlSelfRef.q42_core__DOT__m
                                                                      [0U])), 
                                                     (0xfffffffffULL 
                                                      & VL_EXTENDS_QI(36,18, 
                                                                      (0x3ffffU 
                                                                       & (IData)(
                                                                                (vlSelfRef.q42_core__DOT__xa 
                                                                                >> 0x12U)))))));
    __VdlyVal__q42_core__DOT__p__v1 = (0xfffffffffULL 
                                       & VL_MULS_QQQ(36, 
                                                     (0xfffffffffULL 
                                                      & VL_EXTENDS_QI(36,18, 
                                                                      vlSelfRef.q42_core__DOT__m
                                                                      [1U])), 
                                                     (0xfffffffffULL 
                                                      & VL_EXTENDS_QI(36,18, 
                                                                      (0x3ffffU 
                                                                       & (IData)(vlSelfRef.q42_core__DOT__xa))))));
    __VdlyVal__q42_core__DOT__p__v2 = (0xfffffffffULL 
                                       & VL_MULS_QQQ(36, 
                                                     (0xfffffffffULL 
                                                      & VL_EXTENDS_QI(36,18, 
                                                                      vlSelfRef.q42_core__DOT__m
                                                                      [2U])), 
                                                     (0xfffffffffULL 
                                                      & VL_EXTENDS_QI(36,18, 
                                                                      (0x3ffffU 
                                                                       & (IData)(
                                                                                (vlSelfRef.q42_core__DOT__xb 
                                                                                >> 0x12U)))))));
    __VdlyVal__q42_core__DOT__p__v3 = (0xfffffffffULL 
                                       & VL_MULS_QQQ(36, 
                                                     (0xfffffffffULL 
                                                      & VL_EXTENDS_QI(36,18, 
                                                                      vlSelfRef.q42_core__DOT__m
                                                                      [3U])), 
                                                     (0xfffffffffULL 
                                                      & VL_EXTENDS_QI(36,18, 
                                                                      (0x3ffffU 
                                                                       & (IData)(vlSelfRef.q42_core__DOT__xb))))));
    __VdlyVal__q42_core__DOT__p__v4 = (0xfffffffffULL 
                                       & VL_MULS_QQQ(36, 
                                                     (0xfffffffffULL 
                                                      & VL_EXTENDS_QI(36,18, 
                                                                      vlSelfRef.q42_core__DOT__m
                                                                      [0U])), 
                                                     (0xfffffffffULL 
                                                      & VL_EXTENDS_QI(36,18, 
                                                                      (0x3ffffU 
                                                                       & (IData)(vlSelfRef.q42_core__DOT__xa))))));
    __VdlyVal__q42_core__DOT__p__v5 = (0xfffffffffULL 
                                       & VL_MULS_QQQ(36, 
                                                     (0xfffffffffULL 
                                                      & VL_EXTENDS_QI(36,18, 
                                                                      vlSelfRef.q42_core__DOT__m
                                                                      [1U])), 
                                                     (0xfffffffffULL 
                                                      & VL_EXTENDS_QI(36,18, 
                                                                      (0x3ffffU 
                                                                       & (IData)(
                                                                                (vlSelfRef.q42_core__DOT__xa 
                                                                                >> 0x12U)))))));
    __VdlyVal__q42_core__DOT__p__v6 = (0xfffffffffULL 
                                       & VL_MULS_QQQ(36, 
                                                     (0xfffffffffULL 
                                                      & VL_EXTENDS_QI(36,18, 
                                                                      vlSelfRef.q42_core__DOT__m
                                                                      [2U])), 
                                                     (0xfffffffffULL 
                                                      & VL_EXTENDS_QI(36,18, 
                                                                      (0x3ffffU 
                                                                       & (IData)(vlSelfRef.q42_core__DOT__xb))))));
    __VdlyVal__q42_core__DOT__p__v7 = (0xfffffffffULL 
                                       & VL_MULS_QQQ(36, 
                                                     (0xfffffffffULL 
                                                      & VL_EXTENDS_QI(36,18, 
                                                                      vlSelfRef.q42_core__DOT__m
                                                                      [3U])), 
                                                     (0xfffffffffULL 
                                                      & VL_EXTENDS_QI(36,18, 
                                                                      (0x3ffffU 
                                                                       & (IData)(
                                                                                (vlSelfRef.q42_core__DOT__xb 
                                                                                >> 0x12U)))))));
    __VdlyVal__q42_core__DOT__p__v8 = (0xfffffffffULL 
                                       & VL_MULS_QQQ(36, 
                                                     (0xfffffffffULL 
                                                      & VL_EXTENDS_QI(36,18, 
                                                                      vlSelfRef.q42_core__DOT__m
                                                                      [4U])), 
                                                     (0xfffffffffULL 
                                                      & VL_EXTENDS_QI(36,18, 
                                                                      (0x3ffffU 
                                                                       & (IData)(
                                                                                (vlSelfRef.q42_core__DOT__xa 
                                                                                >> 0x12U)))))));
    __VdlyVal__q42_core__DOT__p__v9 = (0xfffffffffULL 
                                       & VL_MULS_QQQ(36, 
                                                     (0xfffffffffULL 
                                                      & VL_EXTENDS_QI(36,18, 
                                                                      vlSelfRef.q42_core__DOT__m
                                                                      [5U])), 
                                                     (0xfffffffffULL 
                                                      & VL_EXTENDS_QI(36,18, 
                                                                      (0x3ffffU 
                                                                       & (IData)(vlSelfRef.q42_core__DOT__xa))))));
    __VdlyVal__q42_core__DOT__p__v10 = (0xfffffffffULL 
                                        & VL_MULS_QQQ(36, 
                                                      (0xfffffffffULL 
                                                       & VL_EXTENDS_QI(36,18, 
                                                                       vlSelfRef.q42_core__DOT__m
                                                                       [6U])), 
                                                      (0xfffffffffULL 
                                                       & VL_EXTENDS_QI(36,18, 
                                                                       (0x3ffffU 
                                                                        & (IData)(
                                                                                (vlSelfRef.q42_core__DOT__xb 
                                                                                >> 0x12U)))))));
    __VdlyVal__q42_core__DOT__p__v11 = (0xfffffffffULL 
                                        & VL_MULS_QQQ(36, 
                                                      (0xfffffffffULL 
                                                       & VL_EXTENDS_QI(36,18, 
                                                                       vlSelfRef.q42_core__DOT__m
                                                                       [7U])), 
                                                      (0xfffffffffULL 
                                                       & VL_EXTENDS_QI(36,18, 
                                                                       (0x3ffffU 
                                                                        & (IData)(vlSelfRef.q42_core__DOT__xb))))));
    __VdlyVal__q42_core__DOT__p__v12 = (0xfffffffffULL 
                                        & VL_MULS_QQQ(36, 
                                                      (0xfffffffffULL 
                                                       & VL_EXTENDS_QI(36,18, 
                                                                       vlSelfRef.q42_core__DOT__m
                                                                       [4U])), 
                                                      (0xfffffffffULL 
                                                       & VL_EXTENDS_QI(36,18, 
                                                                       (0x3ffffU 
                                                                        & (IData)(vlSelfRef.q42_core__DOT__xa))))));
    __VdlyVal__q42_core__DOT__p__v13 = (0xfffffffffULL 
                                        & VL_MULS_QQQ(36, 
                                                      (0xfffffffffULL 
                                                       & VL_EXTENDS_QI(36,18, 
                                                                       vlSelfRef.q42_core__DOT__m
                                                                       [5U])), 
                                                      (0xfffffffffULL 
                                                       & VL_EXTENDS_QI(36,18, 
                                                                       (0x3ffffU 
                                                                        & (IData)(
                                                                                (vlSelfRef.q42_core__DOT__xa 
                                                                                >> 0x12U)))))));
    __VdlyVal__q42_core__DOT__p__v14 = (0xfffffffffULL 
                                        & VL_MULS_QQQ(36, 
                                                      (0xfffffffffULL 
                                                       & VL_EXTENDS_QI(36,18, 
                                                                       vlSelfRef.q42_core__DOT__m
                                                                       [6U])), 
                                                      (0xfffffffffULL 
                                                       & VL_EXTENDS_QI(36,18, 
                                                                       (0x3ffffU 
                                                                        & (IData)(vlSelfRef.q42_core__DOT__xb))))));
    __VdlyVal__q42_core__DOT__p__v15 = (0xfffffffffULL 
                                        & VL_MULS_QQQ(36, 
                                                      (0xfffffffffULL 
                                                       & VL_EXTENDS_QI(36,18, 
                                                                       vlSelfRef.q42_core__DOT__m
                                                                       [7U])), 
                                                      (0xfffffffffULL 
                                                       & VL_EXTENDS_QI(36,18, 
                                                                       (0x3ffffU 
                                                                        & (IData)(
                                                                                (vlSelfRef.q42_core__DOT__xb 
                                                                                >> 0x12U)))))));
    vlSelfRef.q42_core__DOT__shot_q = vlSelfRef.q42_core__DOT__shot_mem
        [vlSelfRef.q42_core__DOT__shot_addr];
    vlSelfRef.q42_core__DOT__p1 = (0x1fffffffffULL 
                                   & (vlSelfRef.q42_core__DOT__sq2 
                                      + vlSelfRef.q42_core__DOT__sq3));
    if (vlSelfRef.rst) {
        __Vdly__q42_core__DOT__prog_addr = 0U;
    } else if (vlSelfRef.wr) {
        if ((1U & (~ ((IData)(vlSelfRef.waddr) >> 5U)))) {
            if ((0x10U & (IData)(vlSelfRef.waddr))) {
                if ((1U & (~ ((IData)(vlSelfRef.waddr) 
                              >> 3U)))) {
                    if ((1U & (~ ((IData)(vlSelfRef.waddr) 
                                  >> 2U)))) {
                        if ((2U & (IData)(vlSelfRef.waddr))) {
                            if ((1U & (~ (IData)(vlSelfRef.waddr)))) {
                                __Vdly__q42_core__DOT__prog_addr 
                                    = (0x3fffU & ((IData)(1U) 
                                                  + (IData)(vlSelfRef.q42_core__DOT__prog_addr)));
                            }
                        } else if ((1U & (IData)(vlSelfRef.waddr))) {
                            __Vdly__q42_core__DOT__prog_addr 
                                = (0x3fffU & vlSelfRef.wdata);
                        }
                    }
                }
            }
        }
    }
    vlSelfRef.q42_core__DOT__prog_addr = __Vdly__q42_core__DOT__prog_addr;
    vlSelfRef.q42_core__DOT__p[0U] = __VdlyVal__q42_core__DOT__p__v0;
    vlSelfRef.q42_core__DOT__p[1U] = __VdlyVal__q42_core__DOT__p__v1;
    vlSelfRef.q42_core__DOT__p[2U] = __VdlyVal__q42_core__DOT__p__v2;
    vlSelfRef.q42_core__DOT__p[3U] = __VdlyVal__q42_core__DOT__p__v3;
    vlSelfRef.q42_core__DOT__p[4U] = __VdlyVal__q42_core__DOT__p__v4;
    vlSelfRef.q42_core__DOT__p[5U] = __VdlyVal__q42_core__DOT__p__v5;
    vlSelfRef.q42_core__DOT__p[6U] = __VdlyVal__q42_core__DOT__p__v6;
    vlSelfRef.q42_core__DOT__p[7U] = __VdlyVal__q42_core__DOT__p__v7;
    vlSelfRef.q42_core__DOT__p[8U] = __VdlyVal__q42_core__DOT__p__v8;
    vlSelfRef.q42_core__DOT__p[9U] = __VdlyVal__q42_core__DOT__p__v9;
    vlSelfRef.q42_core__DOT__p[0xaU] = __VdlyVal__q42_core__DOT__p__v10;
    vlSelfRef.q42_core__DOT__p[0xbU] = __VdlyVal__q42_core__DOT__p__v11;
    vlSelfRef.q42_core__DOT__p[0xcU] = __VdlyVal__q42_core__DOT__p__v12;
    vlSelfRef.q42_core__DOT__p[0xdU] = __VdlyVal__q42_core__DOT__p__v13;
    vlSelfRef.q42_core__DOT__p[0xeU] = __VdlyVal__q42_core__DOT__p__v14;
    vlSelfRef.q42_core__DOT__p[0xfU] = __VdlyVal__q42_core__DOT__p__v15;
    if (__VdlySet__q42_core__DOT__shot_mem__v0) {
        vlSelfRef.q42_core__DOT__shot_mem[__VdlyDim0__q42_core__DOT__shot_mem__v0] 
            = __VdlyVal__q42_core__DOT__shot_mem__v0;
    }
    __Vdly__q42_core__DOT__noise__DOT__x = ((vlSelfRef.q42_core__DOT__noise__DOT__x 
                                             << 1U) 
                                            | (1U & 
                                               VL_REDXOR_32(
                                                            (0x80200003U 
                                                             & vlSelfRef.q42_core__DOT__noise__DOT__x))));
    __Vdly__q42_core__DOT__rng = ((IData)(vlSelfRef.rst)
                                   ? 0x9e3779b97f4a7c15ULL
                                   : ((IData)(vlSelfRef.q42_core__DOT__rng_seed)
                                       ? (((QData)((IData)(vlSelfRef.q42_core__DOT__seed)) 
                                           << 0x20U) 
                                          | (QData)((IData)(
                                                            (~ vlSelfRef.q42_core__DOT__seed))))
                                       : ((VL_SHIFTR_QQI(64,64,32, vlSelfRef.q42_core__DOT__rng, 1U) 
                                           ^ ((1U & (IData)(vlSelfRef.q42_core__DOT__rng))
                                               ? 0xd800000000000000ULL
                                               : 0ULL)) 
                                          ^ (QData)((IData)(
                                                            ((IData)(vlSelfRef.q42_core__DOT__raw_bit) 
                                                             & (0U 
                                                                == vlSelfRef.q42_core__DOT__seed)))))));
    vlSelfRef.q42_core__DOT__raw_bit = (vlSelfRef.q42_core__DOT__noise__DOT__x 
                                        >> 0x1fU);
    vlSelfRef.q42_core__DOT__rng_seed = 0U;
    if ((1U & (~ (IData)(vlSelfRef.rst)))) {
        if (vlSelfRef.wr) {
            if ((1U & (~ ((IData)(vlSelfRef.waddr) 
                          >> 5U)))) {
                if ((1U & (~ ((IData)(vlSelfRef.waddr) 
                              >> 4U)))) {
                    if ((1U & (~ ((IData)(vlSelfRef.waddr) 
                                  >> 3U)))) {
                        if ((4U & (IData)(vlSelfRef.waddr))) {
                            if ((1U & (~ ((IData)(vlSelfRef.waddr) 
                                          >> 1U)))) {
                                if ((1U & (IData)(vlSelfRef.waddr))) {
                                    vlSelfRef.q42_core__DOT__rng_seed 
                                        = (0U != vlSelfRef.wdata);
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    vlSelfRef.q42_core__DOT__sq2 = (0xfffffffffULL 
                                    & VL_MULS_QQQ(36, 
                                                  (0xfffffffffULL 
                                                   & VL_EXTENDS_QI(36,18, 
                                                                   (0x3ffffU 
                                                                    & (IData)(
                                                                              (vlSelfRef.q42_core__DOT__xb 
                                                                               >> 0x12U))))), 
                                                  (0xfffffffffULL 
                                                   & VL_EXTENDS_QI(36,18, 
                                                                   (0x3ffffU 
                                                                    & (IData)(
                                                                              (vlSelfRef.q42_core__DOT__xb 
                                                                               >> 0x12U)))))));
    vlSelfRef.q42_core__DOT__sq3 = (0xfffffffffULL 
                                    & VL_MULS_QQQ(36, 
                                                  (0xfffffffffULL 
                                                   & VL_EXTENDS_QI(36,18, 
                                                                   (0x3ffffU 
                                                                    & (IData)(vlSelfRef.q42_core__DOT__xb)))), 
                                                  (0xfffffffffULL 
                                                   & VL_EXTENDS_QI(36,18, 
                                                                   (0x3ffffU 
                                                                    & (IData)(vlSelfRef.q42_core__DOT__xb))))));
    vlSelfRef.q42_core__DOT__noise__DOT__x = __Vdly__q42_core__DOT__noise__DOT__x;
    vlSelfRef.q42_core__DOT__xb = vlSelfRef.q42_core__DOT__qb;
    if (vlSelfRef.rst) {
        vlSelfRef.q42_core__DOT__amp_addr = 0U;
        vlSelfRef.q42_core__DOT__seed = 0U;
        vlSelfRef.q42_core__DOT__shot_addr = 0U;
    } else if (vlSelfRef.wr) {
        if ((1U & (~ ((IData)(vlSelfRef.waddr) >> 5U)))) {
            if ((1U & (~ ((IData)(vlSelfRef.waddr) 
                          >> 4U)))) {
                if ((8U & (IData)(vlSelfRef.waddr))) {
                    if ((1U & (~ ((IData)(vlSelfRef.waddr) 
                                  >> 2U)))) {
                        if ((1U & (~ ((IData)(vlSelfRef.waddr) 
                                      >> 1U)))) {
                            if ((1U & (IData)(vlSelfRef.waddr))) {
                                vlSelfRef.q42_core__DOT__amp_addr 
                                    = (0xffffU & vlSelfRef.wdata);
                            }
                        }
                    }
                    if ((4U & (IData)(vlSelfRef.waddr))) {
                        if ((1U & (~ ((IData)(vlSelfRef.waddr) 
                                      >> 1U)))) {
                            if ((1U & (~ (IData)(vlSelfRef.waddr)))) {
                                vlSelfRef.q42_core__DOT__shot_addr 
                                    = (0xfffU & vlSelfRef.wdata);
                            }
                        }
                    }
                }
                if ((1U & (~ ((IData)(vlSelfRef.waddr) 
                              >> 3U)))) {
                    if ((4U & (IData)(vlSelfRef.waddr))) {
                        if ((1U & (~ ((IData)(vlSelfRef.waddr) 
                                      >> 1U)))) {
                            if ((1U & (IData)(vlSelfRef.waddr))) {
                                vlSelfRef.q42_core__DOT__seed 
                                    = vlSelfRef.wdata;
                            }
                        }
                    }
                }
            }
        }
    }
    if (vlSelfRef.q42_core__DOT__we) {
        __VdlyVal__q42_core__DOT__amp__v0 = vlSelfRef.q42_core__DOT__w_d0;
        __VdlyDim0__q42_core__DOT__amp__v0 = vlSelfRef.q42_core__DOT__pa;
        __VdlySet__q42_core__DOT__amp__v0 = 1U;
        __VdlyVal__q42_core__DOT__amp__v1 = vlSelfRef.q42_core__DOT__w_d1;
        __VdlyDim0__q42_core__DOT__amp__v1 = vlSelfRef.q42_core__DOT__pb;
        __VdlySet__q42_core__DOT__amp__v1 = 1U;
        vlSelfRef.q42_core__DOT__qb = vlSelfRef.q42_core__DOT__w_d1;
    } else {
        vlSelfRef.q42_core__DOT__qb = vlSelfRef.q42_core__DOT__amp
            [vlSelfRef.q42_core__DOT__pb];
    }
    if ((1U == (IData)(vlSelfRef.q42_core__DOT__st))) {
        vlSelfRef.q42_core__DOT__w_we = 1U;
        vlSelfRef.q42_core__DOT__w_a0 = ((IData)(vlSelfRef.q42_core__DOT__k) 
                                         << 1U);
        vlSelfRef.q42_core__DOT__w_a1 = (1U | ((IData)(vlSelfRef.q42_core__DOT__k) 
                                               << 1U));
        __Vdly__q42_core__DOT__w_d0 = ((0U == (IData)(vlSelfRef.q42_core__DOT__k))
                                        ? 0x400000000ULL
                                        : 0ULL);
        vlSelfRef.q42_core__DOT__w_d1 = 0ULL;
    } else {
        vlSelfRef.q42_core__DOT__w_we = ((((IData)(vlSelfRef.q42_core__DOT__gating) 
                                           & (IData)(vlSelfRef.q42_core__DOT__r5_v)) 
                                          & (IData)(vlSelfRef.q42_core__DOT__r5_ok)) 
                                         & (~ (IData)(vlSelfRef.rst)));
        vlSelfRef.q42_core__DOT__w_a0 = vlSelfRef.q42_core__DOT__r5_a0;
        vlSelfRef.q42_core__DOT__w_a1 = vlSelfRef.q42_core__DOT__r5_a1;
        __Vdly__q42_core__DOT__w_d0 = (((QData)((IData)(
                                                        ([&]() {
                                __Vfunc_q42_core__DOT__rnd__0__v 
                                    = vlSelfRef.q42_core__DOT__s
                                    [0U];
                                vlSelfRef.q42_core__DOT__rnd__Vstatic__t 
                                    = (0x3fffffffffULL 
                                       & VL_SHIFTRS_QQI(38,38,32, 
                                                        (0x3fffffffffULL 
                                                         & (0x8000ULL 
                                                            + __Vfunc_q42_core__DOT__rnd__0__v)), 0x10U));
                                __Vfunc_q42_core__DOT__rnd__0__Vfuncout 
                                    = (VL_LTS_IQQ(38, 0x1ffffULL, vlSelfRef.q42_core__DOT__rnd__Vstatic__t)
                                        ? 0x1ffffU : 
                                       (VL_GTS_IQQ(38, 0x3ffffe0000ULL, vlSelfRef.q42_core__DOT__rnd__Vstatic__t)
                                         ? 0x20000U
                                         : (0x3ffffU 
                                            & (IData)(vlSelfRef.q42_core__DOT__rnd__Vstatic__t))));
                            }(), __Vfunc_q42_core__DOT__rnd__0__Vfuncout))) 
                                        << 0x12U) | (QData)((IData)(
                                                                    ([&]() {
                            __Vfunc_q42_core__DOT__rnd__1__v 
                                = vlSelfRef.q42_core__DOT__s
                                [1U];
                            vlSelfRef.q42_core__DOT__rnd__Vstatic__t 
                                = (0x3fffffffffULL 
                                   & VL_SHIFTRS_QQI(38,38,32, 
                                                    (0x3fffffffffULL 
                                                     & (0x8000ULL 
                                                        + __Vfunc_q42_core__DOT__rnd__1__v)), 0x10U));
                            __Vfunc_q42_core__DOT__rnd__1__Vfuncout 
                                = (VL_LTS_IQQ(38, 0x1ffffULL, vlSelfRef.q42_core__DOT__rnd__Vstatic__t)
                                    ? 0x1ffffU : (VL_GTS_IQQ(38, 0x3ffffe0000ULL, vlSelfRef.q42_core__DOT__rnd__Vstatic__t)
                                                   ? 0x20000U
                                                   : 
                                                  (0x3ffffU 
                                                   & (IData)(vlSelfRef.q42_core__DOT__rnd__Vstatic__t))));
                        }(), __Vfunc_q42_core__DOT__rnd__1__Vfuncout))));
        vlSelfRef.q42_core__DOT__w_d1 = (((QData)((IData)(
                                                          ([&]() {
                                __Vfunc_q42_core__DOT__rnd__2__v 
                                    = vlSelfRef.q42_core__DOT__s
                                    [2U];
                                vlSelfRef.q42_core__DOT__rnd__Vstatic__t 
                                    = (0x3fffffffffULL 
                                       & VL_SHIFTRS_QQI(38,38,32, 
                                                        (0x3fffffffffULL 
                                                         & (0x8000ULL 
                                                            + __Vfunc_q42_core__DOT__rnd__2__v)), 0x10U));
                                __Vfunc_q42_core__DOT__rnd__2__Vfuncout 
                                    = (VL_LTS_IQQ(38, 0x1ffffULL, vlSelfRef.q42_core__DOT__rnd__Vstatic__t)
                                        ? 0x1ffffU : 
                                       (VL_GTS_IQQ(38, 0x3ffffe0000ULL, vlSelfRef.q42_core__DOT__rnd__Vstatic__t)
                                         ? 0x20000U
                                         : (0x3ffffU 
                                            & (IData)(vlSelfRef.q42_core__DOT__rnd__Vstatic__t))));
                            }(), __Vfunc_q42_core__DOT__rnd__2__Vfuncout))) 
                                          << 0x12U) 
                                         | (QData)((IData)(
                                                           ([&]() {
                            __Vfunc_q42_core__DOT__rnd__3__v 
                                = vlSelfRef.q42_core__DOT__s
                                [3U];
                            vlSelfRef.q42_core__DOT__rnd__Vstatic__t 
                                = (0x3fffffffffULL 
                                   & VL_SHIFTRS_QQI(38,38,32, 
                                                    (0x3fffffffffULL 
                                                     & (0x8000ULL 
                                                        + __Vfunc_q42_core__DOT__rnd__3__v)), 0x10U));
                            __Vfunc_q42_core__DOT__rnd__3__Vfuncout 
                                = (VL_LTS_IQQ(38, 0x1ffffULL, vlSelfRef.q42_core__DOT__rnd__Vstatic__t)
                                    ? 0x1ffffU : (VL_GTS_IQQ(38, 0x3ffffe0000ULL, vlSelfRef.q42_core__DOT__rnd__Vstatic__t)
                                                   ? 0x20000U
                                                   : 
                                                  (0x3ffffU 
                                                   & (IData)(vlSelfRef.q42_core__DOT__rnd__Vstatic__t))));
                        }(), __Vfunc_q42_core__DOT__rnd__3__Vfuncout))));
    }
    vlSelfRef.q42_core__DOT__s[0U] = __VdlyVal__q42_core__DOT__s__v0;
    vlSelfRef.q42_core__DOT__s[1U] = __VdlyVal__q42_core__DOT__s__v1;
    vlSelfRef.q42_core__DOT__s[2U] = __VdlyVal__q42_core__DOT__s__v2;
    vlSelfRef.q42_core__DOT__s[3U] = __VdlyVal__q42_core__DOT__s__v3;
    vlSelfRef.q42_core__DOT__r5_ok = vlSelfRef.q42_core__DOT__r4_ok;
    vlSelfRef.q42_core__DOT__r4_ok = vlSelfRef.q42_core__DOT__r3_ok;
    vlSelfRef.q42_core__DOT__r3_ok = vlSelfRef.q42_core__DOT__r2_ok;
    vlSelfRef.q42_core__DOT__r2_ok = vlSelfRef.q42_core__DOT__r1_ok;
    __Vdly__q42_core__DOT__r1_v = 0U;
    __Vdly__q42_core__DOT__rng_take = 0U;
    __Vdly__q42_core__DOT__fcnt_d = vlSelfRef.q42_core__DOT__fcnt;
    vlSelfRef.q42_core__DOT__idle_rd = (0U == (IData)(vlSelfRef.q42_core__DOT__st));
    if (vlSelfRef.rst) {
        __Vdly__q42_core__DOT__st = 0U;
        vlSelfRef.q42_core__DOT__disp = 0U;
        vlSelfRef.q42_core__DOT__err = 0U;
        __Vdly__q42_core__DOT__do_clear = 0U;
        __Vdly__q42_core__DOT__do_prog = 0U;
        __Vdly__q42_core__DOT__do_meas = 0U;
        __Vdly__q42_core__DOT__booted = 0U;
        __Vdly__q42_core__DOT__outcome = 0U;
        vlSelfRef.q42_core__DOT__winner = 0U;
        __Vdly__q42_core__DOT__win_count = 0U;
        __Vdly__q42_core__DOT__cycles = 0U;
        vlSelfRef.q42_core__DOT__gating = 0U;
        __Vdly__q42_core__DOT__norm = 0ULL;
        __Vdly__q42_core__DOT__shots_todo = 0x3e8U;
    } else {
        if (vlSelfRef.q42_core__DOT__booted) {
            if ((((~ (IData)(vlSelfRef.busy)) & (~ (IData)(vlSelfRef.q42_core__DOT__lock))) 
                 & ((IData)(vlSelfRef.key_one) | (IData)(vlSelfRef.key_many)))) {
                __Vdly__q42_core__DOT__do_meas = 1U;
                vlSelfRef.q42_core__DOT__disp = (0xffffffU 
                                                 & vlSelfRef.q42_core__DOT__disp);
                __Vdly__q42_core__DOT__shots_todo = 
                    ((IData)(vlSelfRef.key_one) ? 1U
                      : (IData)(vlSelfRef.q42_core__DOT__nshots));
            }
        } else {
            __Vdly__q42_core__DOT__booted = 1U;
            __Vdly__q42_core__DOT__do_clear = 1U;
            __Vdly__q42_core__DOT__do_prog = 1U;
            __Vdly__q42_core__DOT__do_meas = 1U;
        }
        if (vlSelfRef.wr) {
            if ((1U & (~ ((IData)(vlSelfRef.waddr) 
                          >> 5U)))) {
                if ((0x10U & (IData)(vlSelfRef.waddr))) {
                    if ((1U & (~ ((IData)(vlSelfRef.waddr) 
                                  >> 3U)))) {
                        if ((1U & (~ ((IData)(vlSelfRef.waddr) 
                                      >> 2U)))) {
                            if ((2U & (IData)(vlSelfRef.waddr))) {
                                if ((1U & (IData)(vlSelfRef.waddr))) {
                                    vlSelfRef.q42_core__DOT__disp 
                                        = (0x1ffffffU 
                                           & vlSelfRef.wdata);
                                }
                            }
                        }
                    }
                } else if ((1U & (~ ((IData)(vlSelfRef.waddr) 
                                     >> 3U)))) {
                    if ((1U & (~ ((IData)(vlSelfRef.waddr) 
                                  >> 2U)))) {
                        if ((1U & (~ ((IData)(vlSelfRef.waddr) 
                                      >> 1U)))) {
                            if ((1U & (IData)(vlSelfRef.waddr))) {
                                if ((1U & (~ (IData)(vlSelfRef.busy)))) {
                                    __Vdly__q42_core__DOT__do_clear 
                                        = (1U & vlSelfRef.wdata);
                                    __Vdly__q42_core__DOT__do_prog 
                                        = (1U & (vlSelfRef.wdata 
                                                 >> 1U));
                                    __Vdly__q42_core__DOT__do_meas 
                                        = (1U & (vlSelfRef.wdata 
                                                 >> 2U));
                                    __Vdly__q42_core__DOT__shots_todo 
                                        = vlSelfRef.q42_core__DOT__nshots;
                                }
                            }
                        }
                    }
                }
            }
        }
        if (((((1U == (IData)(vlSelfRef.q42_core__DOT__st)) 
               | (2U == (IData)(vlSelfRef.q42_core__DOT__st))) 
              | (3U == (IData)(vlSelfRef.q42_core__DOT__st))) 
             | (4U == (IData)(vlSelfRef.q42_core__DOT__st)))) {
            __Vdly__q42_core__DOT__cycles = ((IData)(1U) 
                                             + vlSelfRef.q42_core__DOT__cycles);
        }
        if (((((((((0U == (IData)(vlSelfRef.q42_core__DOT__st)) 
                   | (1U == (IData)(vlSelfRef.q42_core__DOT__st))) 
                  | (2U == (IData)(vlSelfRef.q42_core__DOT__st))) 
                 | (3U == (IData)(vlSelfRef.q42_core__DOT__st))) 
                | (4U == (IData)(vlSelfRef.q42_core__DOT__st))) 
               | (5U == (IData)(vlSelfRef.q42_core__DOT__st))) 
              | (6U == (IData)(vlSelfRef.q42_core__DOT__st))) 
             | (7U == (IData)(vlSelfRef.q42_core__DOT__st)))) {
            if ((0U == (IData)(vlSelfRef.q42_core__DOT__st))) {
                __Vdly__q42_core__DOT__k = 0U;
                __Vdly__q42_core__DOT__ph = 0U;
                __Vdly__q42_core__DOT__pc = 0U;
                __Vdly__q42_core__DOT__fcnt = 0U;
                __Vdly__q42_core__DOT__hclr = 0U;
                __Vdly__q42_core__DOT__shot_no = 0U;
                __Vdly__q42_core__DOT__drain = 0U;
                if (vlSelfRef.q42_core__DOT__do_clear) {
                    __Vdly__q42_core__DOT__do_clear = 0U;
                    __Vdly__q42_core__DOT__cycles = 0U;
                    __Vdly__q42_core__DOT__st = 1U;
                } else if (vlSelfRef.q42_core__DOT__do_prog) {
                    __Vdly__q42_core__DOT__do_prog = 0U;
                    vlSelfRef.q42_core__DOT__gating = 1U;
                    if ((0U != (IData)(vlSelfRef.q42_core__DOT__ngates))) {
                        __Vdly__q42_core__DOT__st = 2U;
                    }
                } else if (vlSelfRef.q42_core__DOT__do_meas) {
                    __Vdly__q42_core__DOT__do_meas = 0U;
                    vlSelfRef.q42_core__DOT__gating = 0U;
                    __Vdly__q42_core__DOT__norm = 0ULL;
                    __Vdly__q42_core__DOT__win_count = 0U;
                    vlSelfRef.q42_core__DOT__err = 0U;
                    if ((0U != (IData)(vlSelfRef.q42_core__DOT__shots_todo))) {
                        __Vdly__q42_core__DOT__st = 5U;
                    }
                }
            } else if ((1U == (IData)(vlSelfRef.q42_core__DOT__st))) {
                __Vdly__q42_core__DOT__k = (0x7fffU 
                                            & ((IData)(1U) 
                                               + (IData)(vlSelfRef.q42_core__DOT__k)));
                if (((IData)(vlSelfRef.q42_core__DOT__k) 
                     == (0x7fffU & (0x7fffU >> (0x1fU 
                                                & ((IData)(0x10U) 
                                                   - (IData)(vlSelfRef.q42_core__DOT__nq))))))) {
                    __Vdly__q42_core__DOT__st = 0U;
                }
            } else if ((2U == (IData)(vlSelfRef.q42_core__DOT__st))) {
                __Vdly__q42_core__DOT__fcnt = (0xfU 
                                               & ((IData)(1U) 
                                                  + (IData)(vlSelfRef.q42_core__DOT__fcnt)));
                if ((8U & (IData)(vlSelfRef.q42_core__DOT__fcnt_d))) {
                    if ((1U & (~ ((IData)(vlSelfRef.q42_core__DOT__fcnt_d) 
                                  >> 2U)))) {
                        if ((1U & (~ ((IData)(vlSelfRef.q42_core__DOT__fcnt_d) 
                                      >> 1U)))) {
                            __VdlyVal__q42_core__DOT__m__v0 
                                = (0x3ffffU & vlSelfRef.q42_core__DOT__prog_q);
                            __VdlyDim0__q42_core__DOT__m__v0 
                                = (7U & ((IData)(vlSelfRef.q42_core__DOT__fcnt_d) 
                                         - (IData)(2U)));
                            __VdlySet__q42_core__DOT__m__v0 = 1U;
                        }
                    }
                } else if ((4U & (IData)(vlSelfRef.q42_core__DOT__fcnt_d))) {
                    __VdlyVal__q42_core__DOT__m__v1 
                        = (0x3ffffU & vlSelfRef.q42_core__DOT__prog_q);
                    __VdlyDim0__q42_core__DOT__m__v1 
                        = (7U & ((IData)(vlSelfRef.q42_core__DOT__fcnt_d) 
                                 - (IData)(2U)));
                    __VdlySet__q42_core__DOT__m__v1 = 1U;
                } else if ((2U & (IData)(vlSelfRef.q42_core__DOT__fcnt_d))) {
                    __VdlyVal__q42_core__DOT__m__v2 
                        = (0x3ffffU & vlSelfRef.q42_core__DOT__prog_q);
                    __VdlyDim0__q42_core__DOT__m__v2 
                        = (7U & ((IData)(vlSelfRef.q42_core__DOT__fcnt_d) 
                                 - (IData)(2U)));
                    __VdlySet__q42_core__DOT__m__v2 = 1U;
                } else if ((1U & (IData)(vlSelfRef.q42_core__DOT__fcnt_d))) {
                    vlSelfRef.q42_core__DOT__cval = 
                        (vlSelfRef.q42_core__DOT__prog_q 
                         >> 0x10U);
                    vlSelfRef.q42_core__DOT__cmask 
                        = (0xffffU & vlSelfRef.q42_core__DOT__prog_q);
                } else {
                    vlSelfRef.q42_core__DOT__tgt = 
                        (0xfU & vlSelfRef.q42_core__DOT__prog_q);
                }
                if ((0xbU == (IData)(vlSelfRef.q42_core__DOT__fcnt))) {
                    __Vdly__q42_core__DOT__k = 0U;
                    __Vdly__q42_core__DOT__ph = 0U;
                    __Vdly__q42_core__DOT__st = 3U;
                }
            } else if ((3U == (IData)(vlSelfRef.q42_core__DOT__st))) {
                if ((1U & (~ (IData)(vlSelfRef.q42_core__DOT__ph)))) {
                    __Vdly__q42_core__DOT__ph = 1U;
                    __Vdly__q42_core__DOT__k = (0x7fffU 
                                                & ((IData)(1U) 
                                                   + (IData)(vlSelfRef.q42_core__DOT__k)));
                    __Vdly__q42_core__DOT__r1_v = 1U;
                    vlSelfRef.q42_core__DOT__r1_ok 
                        = vlSelfRef.q42_core__DOT__gate_ok;
                    __Vdly__q42_core__DOT__r1_a0 = vlSelfRef.q42_core__DOT__gate_a0;
                    __Vdly__q42_core__DOT__r1_a1 = vlSelfRef.q42_core__DOT__gate_a1;
                    if (((IData)(vlSelfRef.q42_core__DOT__k) 
                         == (0x7fffU & (0x7fffU >> 
                                        (0x1fU & ((IData)(0x10U) 
                                                  - (IData)(vlSelfRef.q42_core__DOT__nq))))))) {
                        __Vdly__q42_core__DOT__st = 4U;
                        __Vdly__q42_core__DOT__drain = 0U;
                    }
                } else {
                    __Vdly__q42_core__DOT__ph = 0U;
                }
            } else if ((4U == (IData)(vlSelfRef.q42_core__DOT__st))) {
                __Vdly__q42_core__DOT__drain = (0x1fU 
                                                & ((IData)(1U) 
                                                   + (IData)(vlSelfRef.q42_core__DOT__drain)));
                __Vdly__q42_core__DOT__fcnt = 0U;
                if ((7U == (IData)(vlSelfRef.q42_core__DOT__drain))) {
                    __Vdly__q42_core__DOT__pc = (0x3ffU 
                                                 & ((IData)(1U) 
                                                    + (IData)(vlSelfRef.q42_core__DOT__pc)));
                    __Vdly__q42_core__DOT__st = (((0x7ffU 
                                                   & ((IData)(1U) 
                                                      + (IData)(vlSelfRef.q42_core__DOT__pc))) 
                                                  == (IData)(vlSelfRef.q42_core__DOT__ngates))
                                                  ? 0U
                                                  : 2U);
                }
            } else if ((5U == (IData)(vlSelfRef.q42_core__DOT__st))) {
                if (vlSelfRef.q42_core__DOT__r5_v) {
                    __Vdly__q42_core__DOT__norm = (0x1ffffffffffULL 
                                                   & (vlSelfRef.q42_core__DOT__norm 
                                                      + vlSelfRef.q42_core__DOT__p01));
                }
                __Vdly__q42_core__DOT__r1_v = 1U;
                __Vdly__q42_core__DOT__r1_a0 = ((IData)(vlSelfRef.q42_core__DOT__k) 
                                                << 1U);
                __Vdly__q42_core__DOT__r1_a1 = (1U 
                                                | ((IData)(vlSelfRef.q42_core__DOT__k) 
                                                   << 1U));
                __Vdly__q42_core__DOT__k = (0x7fffU 
                                            & ((IData)(1U) 
                                               + (IData)(vlSelfRef.q42_core__DOT__k)));
                if (((IData)(vlSelfRef.q42_core__DOT__k) 
                     == (0x7fffU & (0x7fffU >> (0x1fU 
                                                & ((IData)(0x10U) 
                                                   - (IData)(vlSelfRef.q42_core__DOT__nq))))))) {
                    __Vdly__q42_core__DOT__st = 6U;
                    __Vdly__q42_core__DOT__drain = 0U;
                }
            } else if ((6U == (IData)(vlSelfRef.q42_core__DOT__st))) {
                if (vlSelfRef.q42_core__DOT__r5_v) {
                    __Vdly__q42_core__DOT__norm = (0x1ffffffffffULL 
                                                   & (vlSelfRef.q42_core__DOT__norm 
                                                      + vlSelfRef.q42_core__DOT__p01));
                }
                __Vdly__q42_core__DOT__drain = (0x1fU 
                                                & ((IData)(1U) 
                                                   + (IData)(vlSelfRef.q42_core__DOT__drain)));
                if ((8U == (IData)(vlSelfRef.q42_core__DOT__drain))) {
                    __Vdly__q42_core__DOT__st = 7U;
                }
            } else {
                __Vdly__q42_core__DOT__hclr = (0x3ffU 
                                               & ((IData)(1U) 
                                                  + (IData)(vlSelfRef.q42_core__DOT__hclr)));
                if ((0x3ffU == (IData)(vlSelfRef.q42_core__DOT__hclr))) {
                    if ((IData)(((0ULL != (0x1fe00000000ULL 
                                           & vlSelfRef.q42_core__DOT__norm)) 
                                 | (0ULL == vlSelfRef.q42_core__DOT__norm)))) {
                        vlSelfRef.q42_core__DOT__err = 1U;
                        __Vdly__q42_core__DOT__st = 0U;
                    } else {
                        __Vdly__q42_core__DOT__st = 8U;
                    }
                }
            }
        } else if ((8U == (IData)(vlSelfRef.q42_core__DOT__st))) {
            if (((0x108U == (IData)(vlSelfRef.q42_core__DOT__rcnt)) 
                 & (~ (IData)(vlSelfRef.q42_core__DOT__rng_take)))) {
                __Vdly__q42_core__DOT__rng_take = 1U;
                if (((0x1ffffffffULL & (vlSelfRef.q42_core__DOT__rng 
                                        >> 8U)) < vlSelfRef.q42_core__DOT__norm)) {
                    __Vdly__q42_core__DOT__rem = (0x1ffffffffULL 
                                                  & (vlSelfRef.q42_core__DOT__rng 
                                                     >> 8U));
                    __Vdly__q42_core__DOT__k = 0U;
                    __Vdly__q42_core__DOT__found = 0U;
                    __Vdly__q42_core__DOT__drain = 0U;
                    __Vdly__q42_core__DOT__st = 9U;
                }
            }
        } else if ((9U == (IData)(vlSelfRef.q42_core__DOT__st))) {
            if (((~ (IData)(vlSelfRef.q42_core__DOT__found)) 
                 & (0U == (IData)(vlSelfRef.q42_core__DOT__drain)))) {
                __Vdly__q42_core__DOT__r1_v = 1U;
                __Vdly__q42_core__DOT__r1_a0 = ((IData)(vlSelfRef.q42_core__DOT__k) 
                                                << 1U);
                __Vdly__q42_core__DOT__r1_a1 = (1U 
                                                | ((IData)(vlSelfRef.q42_core__DOT__k) 
                                                   << 1U));
                __Vdly__q42_core__DOT__k = (0x7fffU 
                                            & ((IData)(1U) 
                                               + (IData)(vlSelfRef.q42_core__DOT__k)));
                if (((IData)(vlSelfRef.q42_core__DOT__k) 
                     == (0x7fffU & (0x7fffU >> (0x1fU 
                                                & ((IData)(0x10U) 
                                                   - (IData)(vlSelfRef.q42_core__DOT__nq))))))) {
                    __Vdly__q42_core__DOT__drain = 1U;
                }
            } else {
                __Vdly__q42_core__DOT__drain = (0x1fU 
                                                & ((IData)(1U) 
                                                   + (IData)(vlSelfRef.q42_core__DOT__drain)));
            }
            if (((IData)(vlSelfRef.q42_core__DOT__r5_v) 
                 & (~ (IData)(vlSelfRef.q42_core__DOT__found)))) {
                if ((vlSelfRef.q42_core__DOT__rem < vlSelfRef.q42_core__DOT__p0)) {
                    __Vdly__q42_core__DOT__outcome 
                        = vlSelfRef.q42_core__DOT__r5_a0;
                    __Vdly__q42_core__DOT__found = 1U;
                    __Vdly__q42_core__DOT__drain = 1U;
                } else if ((vlSelfRef.q42_core__DOT__rem 
                            < vlSelfRef.q42_core__DOT__p01)) {
                    __Vdly__q42_core__DOT__outcome 
                        = vlSelfRef.q42_core__DOT__r5_a1;
                    __Vdly__q42_core__DOT__found = 1U;
                    __Vdly__q42_core__DOT__drain = 1U;
                } else {
                    __Vdly__q42_core__DOT__rem = (0x1ffffffffffULL 
                                                  & (vlSelfRef.q42_core__DOT__rem 
                                                     - vlSelfRef.q42_core__DOT__p01));
                }
            }
            if ((0xcU == (IData)(vlSelfRef.q42_core__DOT__drain))) {
                if ((1U & (~ (IData)(vlSelfRef.q42_core__DOT__found)))) {
                    vlSelfRef.q42_core__DOT__err = 1U;
                }
                __Vdly__q42_core__DOT__st = ((IData)(vlSelfRef.q42_core__DOT__found)
                                              ? 0xaU
                                              : 0U);
            }
        } else if ((0xaU == (IData)(vlSelfRef.q42_core__DOT__st))) {
            __Vdly__q42_core__DOT__st = 0xbU;
        } else if ((0xbU == (IData)(vlSelfRef.q42_core__DOT__st))) {
            __Vdly__q42_core__DOT__st = 0xcU;
        } else if ((0xcU == (IData)(vlSelfRef.q42_core__DOT__st))) {
            if (((IData)(vlSelfRef.q42_core__DOT__hist_q) 
                 >= (IData)(vlSelfRef.q42_core__DOT__win_count))) {
                __Vdly__q42_core__DOT__win_count = 
                    (0x1fffU & ((IData)(1U) + (IData)(vlSelfRef.q42_core__DOT__hist_q)));
                vlSelfRef.q42_core__DOT__winner = vlSelfRef.q42_core__DOT__outcome;
            }
            __Vdly__q42_core__DOT__st = 0xdU;
        } else if ((0xdU == (IData)(vlSelfRef.q42_core__DOT__st))) {
            __Vdly__q42_core__DOT__shot_no = (0x1fffU 
                                              & ((IData)(1U) 
                                                 + (IData)(vlSelfRef.q42_core__DOT__shot_no)));
            __Vdly__q42_core__DOT__st = (((0x1fffU 
                                           & ((IData)(1U) 
                                              + (IData)(vlSelfRef.q42_core__DOT__shot_no))) 
                                          == (IData)(vlSelfRef.q42_core__DOT__shots_todo))
                                          ? 0U : 8U);
        } else {
            __Vdly__q42_core__DOT__st = 0U;
        }
    }
    vlSelfRef.q42_core__DOT__fcnt_d = __Vdly__q42_core__DOT__fcnt_d;
    vlSelfRef.q42_core__DOT__booted = __Vdly__q42_core__DOT__booted;
    vlSelfRef.q42_core__DOT__shots_todo = __Vdly__q42_core__DOT__shots_todo;
    vlSelfRef.q42_core__DOT__ph = __Vdly__q42_core__DOT__ph;
    vlSelfRef.q42_core__DOT__drain = __Vdly__q42_core__DOT__drain;
    vlSelfRef.q42_core__DOT__hclr = __Vdly__q42_core__DOT__hclr;
    vlSelfRef.q42_core__DOT__rng_take = __Vdly__q42_core__DOT__rng_take;
    vlSelfRef.q42_core__DOT__rng = __Vdly__q42_core__DOT__rng;
    vlSelfRef.q42_core__DOT__rem = __Vdly__q42_core__DOT__rem;
    vlSelfRef.q42_core__DOT__found = __Vdly__q42_core__DOT__found;
    vlSelfRef.q42_core__DOT__shot_no = __Vdly__q42_core__DOT__shot_no;
    vlSelfRef.q42_core__DOT__rcnt = __Vdly__q42_core__DOT__rcnt;
    if (__VdlySet__q42_core__DOT__m__v0) {
        vlSelfRef.q42_core__DOT__m[__VdlyDim0__q42_core__DOT__m__v0] 
            = __VdlyVal__q42_core__DOT__m__v0;
    }
    if (__VdlySet__q42_core__DOT__m__v1) {
        vlSelfRef.q42_core__DOT__m[__VdlyDim0__q42_core__DOT__m__v1] 
            = __VdlyVal__q42_core__DOT__m__v1;
    }
    if (__VdlySet__q42_core__DOT__m__v2) {
        vlSelfRef.q42_core__DOT__m[__VdlyDim0__q42_core__DOT__m__v2] 
            = __VdlyVal__q42_core__DOT__m__v2;
    }
    vlSelfRef.q42_core__DOT__k = __Vdly__q42_core__DOT__k;
    vlSelfRef.q42_core__DOT__win_count = __Vdly__q42_core__DOT__win_count;
    vlSelfRef.q42_core__DOT__cycles = __Vdly__q42_core__DOT__cycles;
    vlSelfRef.q42_core__DOT__norm = __Vdly__q42_core__DOT__norm;
    vlSelfRef.q42_core__DOT__do_clear = __Vdly__q42_core__DOT__do_clear;
    vlSelfRef.q42_core__DOT__do_prog = __Vdly__q42_core__DOT__do_prog;
    vlSelfRef.q42_core__DOT__do_meas = __Vdly__q42_core__DOT__do_meas;
    vlSelfRef.q42_core__DOT__st = __Vdly__q42_core__DOT__st;
    vlSelfRef.q42_core__DOT__rng_ready = (0x108U == (IData)(vlSelfRef.q42_core__DOT__rcnt));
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
    vlSelfRef.display = (0xffffffU & ((0x1000000U & vlSelfRef.q42_core__DOT__disp)
                                       ? vlSelfRef.q42_core__DOT__disp
                                       : (IData)(vlSelfRef.q42_core__DOT__winner)));
    vlSelfRef.busy = ((0U != (IData)(vlSelfRef.q42_core__DOT__st)) 
                      | ((IData)(vlSelfRef.q42_core__DOT__do_clear) 
                         | ((IData)(vlSelfRef.q42_core__DOT__do_meas) 
                            | (IData)(vlSelfRef.q42_core__DOT__do_prog))));
    vlSelfRef.q42_core__DOT__prog_q = vlSelfRef.q42_core__DOT__prog
        [(((IData)(vlSelfRef.q42_core__DOT__pc) << 4U) 
          | (IData)(vlSelfRef.q42_core__DOT__fcnt))];
    vlSelfRef.q42_core__DOT__hist_q = vlSelfRef.q42_core__DOT__hist
        [(0x3ffU & (IData)(vlSelfRef.q42_core__DOT__outcome))];
    vlSelfRef.q42_core__DOT__r5_a1 = vlSelfRef.q42_core__DOT__r4_a1;
    vlSelfRef.q42_core__DOT__r5_a0 = vlSelfRef.q42_core__DOT__r4_a0;
    vlSelfRef.q42_core__DOT__r5_v = vlSelfRef.q42_core__DOT__r4_v;
    vlSelfRef.q42_core__DOT__p0 = (0x1fffffffffULL 
                                   & (vlSelfRef.q42_core__DOT__sq0 
                                      + vlSelfRef.q42_core__DOT__sq1));
    vlSelfRef.q42_core__DOT__gate_a1 = (0xffffU & ((IData)(vlSelfRef.q42_core__DOT__gate_a0) 
                                                   | ((IData)(1U) 
                                                      + 
                                                      (((IData)(1U) 
                                                        << (IData)(vlSelfRef.q42_core__DOT__tgt)) 
                                                       - (IData)(1U)))));
    vlSelfRef.q42_core__DOT__gate_ok = (((IData)(vlSelfRef.q42_core__DOT__gate_a0) 
                                         & (IData)(vlSelfRef.q42_core__DOT__cmask)) 
                                        == (IData)(vlSelfRef.q42_core__DOT__cval));
    vlSelfRef.q42_core__DOT__pc = __Vdly__q42_core__DOT__pc;
    vlSelfRef.q42_core__DOT__fcnt = __Vdly__q42_core__DOT__fcnt;
    if (__VdlySet__q42_core__DOT__prog__v0) {
        vlSelfRef.q42_core__DOT__prog[__VdlyDim0__q42_core__DOT__prog__v0] 
            = __VdlyVal__q42_core__DOT__prog__v0;
    }
    if (__VdlySet__q42_core__DOT__hist__v0) {
        vlSelfRef.q42_core__DOT__hist[__VdlyDim0__q42_core__DOT__hist__v0] = 0U;
    }
    if (__VdlySet__q42_core__DOT__hist__v1) {
        vlSelfRef.q42_core__DOT__hist[__VdlyDim0__q42_core__DOT__hist__v1] 
            = __VdlyVal__q42_core__DOT__hist__v1;
    }
    vlSelfRef.q42_core__DOT__outcome = __Vdly__q42_core__DOT__outcome;
    vlSelfRef.leds = (0x3ffU & ((IData)(vlSelfRef.busy)
                                 ? (IData)(vlSelfRef.q42_core__DOT__outcome)
                                 : (IData)(vlSelfRef.q42_core__DOT__winner)));
    vlSelfRef.q42_core__DOT__r4_a1 = vlSelfRef.q42_core__DOT__r3_a1;
    vlSelfRef.q42_core__DOT__r4_a0 = vlSelfRef.q42_core__DOT__r3_a0;
    vlSelfRef.q42_core__DOT__r4_v = vlSelfRef.q42_core__DOT__r3_v;
    vlSelfRef.q42_core__DOT__p01 = (0x1ffffffffffULL 
                                    & (vlSelfRef.q42_core__DOT__p0 
                                       + vlSelfRef.q42_core__DOT__p1));
    vlSelfRef.q42_core__DOT__sq0 = (0xfffffffffULL 
                                    & VL_MULS_QQQ(36, 
                                                  (0xfffffffffULL 
                                                   & VL_EXTENDS_QI(36,18, 
                                                                   (0x3ffffU 
                                                                    & (IData)(
                                                                              (vlSelfRef.q42_core__DOT__xa 
                                                                               >> 0x12U))))), 
                                                  (0xfffffffffULL 
                                                   & VL_EXTENDS_QI(36,18, 
                                                                   (0x3ffffU 
                                                                    & (IData)(
                                                                              (vlSelfRef.q42_core__DOT__xa 
                                                                               >> 0x12U)))))));
    vlSelfRef.q42_core__DOT__sq1 = (0xfffffffffULL 
                                    & VL_MULS_QQQ(36, 
                                                  (0xfffffffffULL 
                                                   & VL_EXTENDS_QI(36,18, 
                                                                   (0x3ffffU 
                                                                    & (IData)(vlSelfRef.q42_core__DOT__xa)))), 
                                                  (0xfffffffffULL 
                                                   & VL_EXTENDS_QI(36,18, 
                                                                   (0x3ffffU 
                                                                    & (IData)(vlSelfRef.q42_core__DOT__xa))))));
    vlSelfRef.q42_core__DOT__r3_a1 = vlSelfRef.q42_core__DOT__r2_a1;
    vlSelfRef.q42_core__DOT__r3_a0 = vlSelfRef.q42_core__DOT__r2_a0;
    vlSelfRef.q42_core__DOT__r3_v = vlSelfRef.q42_core__DOT__r2_v;
    vlSelfRef.q42_core__DOT__xa = vlSelfRef.q42_core__DOT__qa;
    vlSelfRef.q42_core__DOT__qa = ((IData)(vlSelfRef.q42_core__DOT__we)
                                    ? vlSelfRef.q42_core__DOT__w_d0
                                    : vlSelfRef.q42_core__DOT__amp
                                   [vlSelfRef.q42_core__DOT__pa]);
    vlSelfRef.q42_core__DOT__r2_a1 = vlSelfRef.q42_core__DOT__r1_a1;
    vlSelfRef.q42_core__DOT__r2_a0 = vlSelfRef.q42_core__DOT__r1_a0;
    vlSelfRef.q42_core__DOT__r2_v = vlSelfRef.q42_core__DOT__r1_v;
    if (vlSelfRef.rst) {
        vlSelfRef.q42_core__DOT__lock = 0U;
        vlSelfRef.q42_core__DOT__nshots = 0x3e8U;
        vlSelfRef.q42_core__DOT__ngates = 2U;
        vlSelfRef.q42_core__DOT__nq = 2U;
        vlSelfRef.q42_core__DOT__r5_v = 0U;
        vlSelfRef.q42_core__DOT__r4_v = 0U;
        vlSelfRef.q42_core__DOT__r3_v = 0U;
        vlSelfRef.q42_core__DOT__r2_v = 0U;
    } else if (vlSelfRef.wr) {
        if ((1U & (~ ((IData)(vlSelfRef.waddr) >> 5U)))) {
            if ((0x10U & (IData)(vlSelfRef.waddr))) {
                if ((1U & (~ ((IData)(vlSelfRef.waddr) 
                              >> 3U)))) {
                    if ((4U & (IData)(vlSelfRef.waddr))) {
                        if ((1U & (~ ((IData)(vlSelfRef.waddr) 
                                      >> 1U)))) {
                            if ((1U & (~ (IData)(vlSelfRef.waddr)))) {
                                vlSelfRef.q42_core__DOT__lock 
                                    = (1U & vlSelfRef.wdata);
                            }
                        }
                    }
                }
            }
            if ((1U & (~ ((IData)(vlSelfRef.waddr) 
                          >> 4U)))) {
                if ((1U & (~ ((IData)(vlSelfRef.waddr) 
                              >> 3U)))) {
                    if ((4U & (IData)(vlSelfRef.waddr))) {
                        if ((1U & (~ ((IData)(vlSelfRef.waddr) 
                                      >> 1U)))) {
                            if ((1U & (~ (IData)(vlSelfRef.waddr)))) {
                                vlSelfRef.q42_core__DOT__nshots 
                                    = (0x1fffU & vlSelfRef.wdata);
                            }
                        }
                    }
                    if ((1U & (~ ((IData)(vlSelfRef.waddr) 
                                  >> 2U)))) {
                        if ((2U & (IData)(vlSelfRef.waddr))) {
                            if ((1U & (IData)(vlSelfRef.waddr))) {
                                vlSelfRef.q42_core__DOT__ngates 
                                    = (0x7ffU & vlSelfRef.wdata);
                            }
                            if ((1U & (~ (IData)(vlSelfRef.waddr)))) {
                                vlSelfRef.q42_core__DOT__nq 
                                    = (0x1fU & vlSelfRef.wdata);
                            }
                        }
                    }
                }
            }
        }
    }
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
    vlSelfRef.q42_core__DOT__r1_a1 = __Vdly__q42_core__DOT__r1_a1;
    vlSelfRef.q42_core__DOT__r1_a0 = __Vdly__q42_core__DOT__r1_a0;
    vlSelfRef.q42_core__DOT__r1_v = __Vdly__q42_core__DOT__r1_v;
    vlSelfRef.q42_core__DOT__w_d0 = __Vdly__q42_core__DOT__w_d0;
    if (__VdlySet__q42_core__DOT__amp__v0) {
        vlSelfRef.q42_core__DOT__amp[__VdlyDim0__q42_core__DOT__amp__v0] 
            = __VdlyVal__q42_core__DOT__amp__v0;
    }
    if (__VdlySet__q42_core__DOT__amp__v1) {
        vlSelfRef.q42_core__DOT__amp[__VdlyDim0__q42_core__DOT__amp__v1] 
            = __VdlyVal__q42_core__DOT__amp__v1;
    }
    vlSelfRef.q42_core__DOT__we = ((~ (IData)(vlSelfRef.q42_core__DOT__r1_v)) 
                                   & (IData)(vlSelfRef.q42_core__DOT__w_we));
    if (vlSelfRef.q42_core__DOT__r1_v) {
        vlSelfRef.q42_core__DOT__pb = vlSelfRef.q42_core__DOT__r1_a1;
        vlSelfRef.q42_core__DOT__pa = vlSelfRef.q42_core__DOT__r1_a0;
    } else {
        vlSelfRef.q42_core__DOT__pb = vlSelfRef.q42_core__DOT__w_a1;
        vlSelfRef.q42_core__DOT__pa = ((IData)(vlSelfRef.q42_core__DOT__idle_rd)
                                        ? (IData)(vlSelfRef.q42_core__DOT__amp_addr)
                                        : (IData)(vlSelfRef.q42_core__DOT__w_a0));
    }
}

void Vq42_core___024root___eval_triggers__act(Vq42_core___024root* vlSelf);

bool Vq42_core___024root___eval_phase__act(Vq42_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vq42_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vq42_core___024root___eval_phase__act\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    VlTriggerVec<1> __VpreTriggered;
    CData/*0:0*/ __VactExecute;
    // Body
    Vq42_core___024root___eval_triggers__act(vlSelf);
    __VactExecute = vlSelfRef.__VactTriggered.any();
    if (__VactExecute) {
        __VpreTriggered.andNot(vlSelfRef.__VactTriggered, vlSelfRef.__VnbaTriggered);
        vlSelfRef.__VnbaTriggered.thisOr(vlSelfRef.__VactTriggered);
        Vq42_core___024root___eval_act(vlSelf);
    }
    return (__VactExecute);
}

bool Vq42_core___024root___eval_phase__nba(Vq42_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vq42_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vq42_core___024root___eval_phase__nba\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ __VnbaExecute;
    // Body
    __VnbaExecute = vlSelfRef.__VnbaTriggered.any();
    if (__VnbaExecute) {
        Vq42_core___024root___eval_nba(vlSelf);
        vlSelfRef.__VnbaTriggered.clear();
    }
    return (__VnbaExecute);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vq42_core___024root___dump_triggers__ico(Vq42_core___024root* vlSelf);
#endif  // VL_DEBUG
#ifdef VL_DEBUG
VL_ATTR_COLD void Vq42_core___024root___dump_triggers__nba(Vq42_core___024root* vlSelf);
#endif  // VL_DEBUG
#ifdef VL_DEBUG
VL_ATTR_COLD void Vq42_core___024root___dump_triggers__act(Vq42_core___024root* vlSelf);
#endif  // VL_DEBUG

void Vq42_core___024root___eval(Vq42_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vq42_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vq42_core___024root___eval\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    IData/*31:0*/ __VicoIterCount;
    CData/*0:0*/ __VicoContinue;
    IData/*31:0*/ __VnbaIterCount;
    CData/*0:0*/ __VnbaContinue;
    // Body
    __VicoIterCount = 0U;
    vlSelfRef.__VicoFirstIteration = 1U;
    __VicoContinue = 1U;
    while (__VicoContinue) {
        if (VL_UNLIKELY((0x64U < __VicoIterCount))) {
#ifdef VL_DEBUG
            Vq42_core___024root___dump_triggers__ico(vlSelf);
#endif
            VL_FATAL_MT("q42_core.v", 9, "", "Input combinational region did not converge.");
        }
        __VicoIterCount = ((IData)(1U) + __VicoIterCount);
        __VicoContinue = 0U;
        if (Vq42_core___024root___eval_phase__ico(vlSelf)) {
            __VicoContinue = 1U;
        }
        vlSelfRef.__VicoFirstIteration = 0U;
    }
    __VnbaIterCount = 0U;
    __VnbaContinue = 1U;
    while (__VnbaContinue) {
        if (VL_UNLIKELY((0x64U < __VnbaIterCount))) {
#ifdef VL_DEBUG
            Vq42_core___024root___dump_triggers__nba(vlSelf);
#endif
            VL_FATAL_MT("q42_core.v", 9, "", "NBA region did not converge.");
        }
        __VnbaIterCount = ((IData)(1U) + __VnbaIterCount);
        __VnbaContinue = 0U;
        vlSelfRef.__VactIterCount = 0U;
        vlSelfRef.__VactContinue = 1U;
        while (vlSelfRef.__VactContinue) {
            if (VL_UNLIKELY((0x64U < vlSelfRef.__VactIterCount))) {
#ifdef VL_DEBUG
                Vq42_core___024root___dump_triggers__act(vlSelf);
#endif
                VL_FATAL_MT("q42_core.v", 9, "", "Active region did not converge.");
            }
            vlSelfRef.__VactIterCount = ((IData)(1U) 
                                         + vlSelfRef.__VactIterCount);
            vlSelfRef.__VactContinue = 0U;
            if (Vq42_core___024root___eval_phase__act(vlSelf)) {
                vlSelfRef.__VactContinue = 1U;
            }
        }
        if (Vq42_core___024root___eval_phase__nba(vlSelf)) {
            __VnbaContinue = 1U;
        }
    }
}

#ifdef VL_DEBUG
void Vq42_core___024root___eval_debug_assertions(Vq42_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vq42_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vq42_core___024root___eval_debug_assertions\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if (VL_UNLIKELY((vlSelfRef.clk & 0xfeU))) {
        Verilated::overWidthError("clk");}
    if (VL_UNLIKELY((vlSelfRef.rst & 0xfeU))) {
        Verilated::overWidthError("rst");}
    if (VL_UNLIKELY((vlSelfRef.wr & 0xfeU))) {
        Verilated::overWidthError("wr");}
    if (VL_UNLIKELY((vlSelfRef.waddr & 0xc0U))) {
        Verilated::overWidthError("waddr");}
    if (VL_UNLIKELY((vlSelfRef.raddr & 0xc0U))) {
        Verilated::overWidthError("raddr");}
    if (VL_UNLIKELY((vlSelfRef.key_one & 0xfeU))) {
        Verilated::overWidthError("key_one");}
    if (VL_UNLIKELY((vlSelfRef.key_many & 0xfeU))) {
        Verilated::overWidthError("key_many");}
}
#endif  // VL_DEBUG
