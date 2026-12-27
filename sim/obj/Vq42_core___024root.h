// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vq42_core.h for the primary calling header

#ifndef VERILATED_VQ42_CORE___024ROOT_H_
#define VERILATED_VQ42_CORE___024ROOT_H_  // guard

#include "verilated.h"


class Vq42_core__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vq42_core___024root final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    // Anonymous structures to workaround compiler member-count bugs
    struct {
        VL_IN8(clk,0,0);
        VL_IN8(rst,0,0);
        VL_IN8(wr,0,0);
        VL_IN8(waddr,5,0);
        VL_IN8(raddr,5,0);
        VL_IN8(key_one,0,0);
        VL_IN8(key_many,0,0);
        VL_OUT8(busy,0,0);
        CData/*4:0*/ q42_core__DOT__nq;
        CData/*0:0*/ q42_core__DOT__lock;
        CData/*0:0*/ q42_core__DOT__err;
        CData/*0:0*/ q42_core__DOT__do_clear;
        CData/*0:0*/ q42_core__DOT__do_prog;
        CData/*0:0*/ q42_core__DOT__do_meas;
        CData/*0:0*/ q42_core__DOT__booted;
        CData/*3:0*/ q42_core__DOT__fcnt;
        CData/*3:0*/ q42_core__DOT__fcnt_d;
        CData/*3:0*/ q42_core__DOT__tgt;
        CData/*0:0*/ q42_core__DOT__r1_v;
        CData/*0:0*/ q42_core__DOT__w_we;
        CData/*0:0*/ q42_core__DOT__idle_rd;
        CData/*0:0*/ q42_core__DOT__we;
        CData/*3:0*/ q42_core__DOT__st;
        CData/*0:0*/ q42_core__DOT__ph;
        CData/*4:0*/ q42_core__DOT__drain;
        CData/*0:0*/ q42_core__DOT__gate_ok;
        CData/*0:0*/ q42_core__DOT__gating;
        CData/*0:0*/ q42_core__DOT__r1_ok;
        CData/*0:0*/ q42_core__DOT__r2_v;
        CData/*0:0*/ q42_core__DOT__r2_ok;
        CData/*0:0*/ q42_core__DOT__r3_v;
        CData/*0:0*/ q42_core__DOT__r3_ok;
        CData/*0:0*/ q42_core__DOT__r4_v;
        CData/*0:0*/ q42_core__DOT__r4_ok;
        CData/*0:0*/ q42_core__DOT__r5_v;
        CData/*0:0*/ q42_core__DOT__r5_ok;
        CData/*0:0*/ q42_core__DOT__raw_bit;
        CData/*0:0*/ q42_core__DOT__rng_ready;
        CData/*0:0*/ q42_core__DOT__rng_take;
        CData/*0:0*/ q42_core__DOT__rng_seed;
        CData/*0:0*/ q42_core__DOT__found;
        CData/*0:0*/ __VstlFirstIteration;
        CData/*0:0*/ __VicoFirstIteration;
        CData/*0:0*/ __Vtrigprevexpr___TOP__clk__0;
        CData/*0:0*/ __VactContinue;
        VL_OUT16(leds,9,0);
        SData/*10:0*/ q42_core__DOT__ngates;
        SData/*12:0*/ q42_core__DOT__nshots;
        SData/*12:0*/ q42_core__DOT__shots_todo;
        SData/*15:0*/ q42_core__DOT__amp_addr;
        SData/*11:0*/ q42_core__DOT__shot_addr;
        SData/*13:0*/ q42_core__DOT__prog_addr;
        SData/*9:0*/ q42_core__DOT__pc;
        SData/*15:0*/ q42_core__DOT__cmask;
        SData/*15:0*/ q42_core__DOT__cval;
        SData/*15:0*/ q42_core__DOT__r1_a0;
        SData/*15:0*/ q42_core__DOT__r1_a1;
        SData/*15:0*/ q42_core__DOT__w_a0;
        SData/*15:0*/ q42_core__DOT__w_a1;
        SData/*15:0*/ q42_core__DOT__pa;
        SData/*15:0*/ q42_core__DOT__pb;
        SData/*14:0*/ q42_core__DOT__k;
        SData/*15:0*/ q42_core__DOT__gate_a0;
        SData/*15:0*/ q42_core__DOT__gate_a1;
    };
    struct {
        SData/*15:0*/ q42_core__DOT__r2_a0;
        SData/*15:0*/ q42_core__DOT__r2_a1;
        SData/*15:0*/ q42_core__DOT__r3_a0;
        SData/*15:0*/ q42_core__DOT__r3_a1;
        SData/*15:0*/ q42_core__DOT__r4_a0;
        SData/*15:0*/ q42_core__DOT__r4_a1;
        SData/*15:0*/ q42_core__DOT__r5_a0;
        SData/*15:0*/ q42_core__DOT__r5_a1;
        SData/*8:0*/ q42_core__DOT__rcnt;
        SData/*15:0*/ q42_core__DOT__shot_q;
        SData/*15:0*/ q42_core__DOT__outcome;
        SData/*15:0*/ q42_core__DOT__winner;
        SData/*12:0*/ q42_core__DOT__hist_q;
        SData/*12:0*/ q42_core__DOT__win_count;
        SData/*12:0*/ q42_core__DOT__shot_no;
        SData/*9:0*/ q42_core__DOT__hclr;
        VL_IN(wdata,31,0);
        VL_OUT(rdata,31,0);
        VL_OUT(display,23,0);
        IData/*31:0*/ q42_core__DOT__seed;
        IData/*31:0*/ q42_core__DOT__cycles;
        IData/*24:0*/ q42_core__DOT__disp;
        IData/*31:0*/ q42_core__DOT__prog_q;
        IData/*31:0*/ q42_core__DOT__raw_word;
        IData/*31:0*/ q42_core__DOT__noise__DOT__x;
        IData/*31:0*/ __VactIterCount;
        QData/*35:0*/ q42_core__DOT__qa;
        QData/*35:0*/ q42_core__DOT__qb;
        QData/*35:0*/ q42_core__DOT__xa;
        QData/*35:0*/ q42_core__DOT__xb;
        QData/*35:0*/ q42_core__DOT__w_d0;
        QData/*35:0*/ q42_core__DOT__w_d1;
        QData/*37:0*/ q42_core__DOT__rnd__Vstatic__t;
        QData/*35:0*/ q42_core__DOT__sq0;
        QData/*35:0*/ q42_core__DOT__sq1;
        QData/*35:0*/ q42_core__DOT__sq2;
        QData/*35:0*/ q42_core__DOT__sq3;
        QData/*36:0*/ q42_core__DOT__p0;
        QData/*36:0*/ q42_core__DOT__p1;
        QData/*40:0*/ q42_core__DOT__p01;
        QData/*40:0*/ q42_core__DOT__norm;
        QData/*40:0*/ q42_core__DOT__rem;
        QData/*63:0*/ q42_core__DOT__rng;
        VlUnpacked<IData/*31:0*/, 16384> q42_core__DOT__prog;
        VlUnpacked<IData/*17:0*/, 8> q42_core__DOT__m;
        VlUnpacked<QData/*35:0*/, 65536> q42_core__DOT__amp;
        VlUnpacked<QData/*35:0*/, 16> q42_core__DOT__p;
        VlUnpacked<QData/*37:0*/, 4> q42_core__DOT__s;
        VlUnpacked<SData/*15:0*/, 4096> q42_core__DOT__shot_mem;
        VlUnpacked<SData/*12:0*/, 1024> q42_core__DOT__hist;
    };
    VlTriggerVec<1> __VstlTriggered;
    VlTriggerVec<1> __VicoTriggered;
    VlTriggerVec<1> __VactTriggered;
    VlTriggerVec<1> __VnbaTriggered;

    // INTERNAL VARIABLES
    Vq42_core__Syms* const vlSymsp;

    // CONSTRUCTORS
    Vq42_core___024root(Vq42_core__Syms* symsp, const char* v__name);
    ~Vq42_core___024root();
    VL_UNCOPYABLE(Vq42_core___024root);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
