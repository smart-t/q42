// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Model implementation (design independent parts)

#include "Vq42_core__pch.h"

//============================================================
// Constructors

Vq42_core::Vq42_core(VerilatedContext* _vcontextp__, const char* _vcname__)
    : VerilatedModel{*_vcontextp__}
    , vlSymsp{new Vq42_core__Syms(contextp(), _vcname__, this)}
    , clk{vlSymsp->TOP.clk}
    , rst{vlSymsp->TOP.rst}
    , wr{vlSymsp->TOP.wr}
    , waddr{vlSymsp->TOP.waddr}
    , raddr{vlSymsp->TOP.raddr}
    , key_one{vlSymsp->TOP.key_one}
    , key_many{vlSymsp->TOP.key_many}
    , busy{vlSymsp->TOP.busy}
    , leds{vlSymsp->TOP.leds}
    , wdata{vlSymsp->TOP.wdata}
    , rdata{vlSymsp->TOP.rdata}
    , display{vlSymsp->TOP.display}
    , rootp{&(vlSymsp->TOP)}
{
    // Register model with the context
    contextp()->addModel(this);
}

Vq42_core::Vq42_core(const char* _vcname__)
    : Vq42_core(Verilated::threadContextp(), _vcname__)
{
}

//============================================================
// Destructor

Vq42_core::~Vq42_core() {
    delete vlSymsp;
}

//============================================================
// Evaluation function

#ifdef VL_DEBUG
void Vq42_core___024root___eval_debug_assertions(Vq42_core___024root* vlSelf);
#endif  // VL_DEBUG
void Vq42_core___024root___eval_static(Vq42_core___024root* vlSelf);
void Vq42_core___024root___eval_initial(Vq42_core___024root* vlSelf);
void Vq42_core___024root___eval_settle(Vq42_core___024root* vlSelf);
void Vq42_core___024root___eval(Vq42_core___024root* vlSelf);

void Vq42_core::eval_step() {
    VL_DEBUG_IF(VL_DBG_MSGF("+++++TOP Evaluate Vq42_core::eval_step\n"); );
#ifdef VL_DEBUG
    // Debug assertions
    Vq42_core___024root___eval_debug_assertions(&(vlSymsp->TOP));
#endif  // VL_DEBUG
    vlSymsp->__Vm_deleter.deleteAll();
    if (VL_UNLIKELY(!vlSymsp->__Vm_didInit)) {
        vlSymsp->__Vm_didInit = true;
        VL_DEBUG_IF(VL_DBG_MSGF("+ Initial\n"););
        Vq42_core___024root___eval_static(&(vlSymsp->TOP));
        Vq42_core___024root___eval_initial(&(vlSymsp->TOP));
        Vq42_core___024root___eval_settle(&(vlSymsp->TOP));
    }
    VL_DEBUG_IF(VL_DBG_MSGF("+ Eval\n"););
    Vq42_core___024root___eval(&(vlSymsp->TOP));
    // Evaluate cleanup
    Verilated::endOfEval(vlSymsp->__Vm_evalMsgQp);
}

//============================================================
// Events and timing
bool Vq42_core::eventsPending() { return false; }

uint64_t Vq42_core::nextTimeSlot() {
    VL_FATAL_MT(__FILE__, __LINE__, "", "No delays in the design");
    return 0;
}

//============================================================
// Utilities

const char* Vq42_core::name() const {
    return vlSymsp->name();
}

//============================================================
// Invoke final blocks

void Vq42_core___024root___eval_final(Vq42_core___024root* vlSelf);

VL_ATTR_COLD void Vq42_core::final() {
    Vq42_core___024root___eval_final(&(vlSymsp->TOP));
}

//============================================================
// Implementations of abstract methods from VerilatedModel

const char* Vq42_core::hierName() const { return vlSymsp->name(); }
const char* Vq42_core::modelName() const { return "Vq42_core"; }
unsigned Vq42_core::threads() const { return 1; }
void Vq42_core::prepareClone() const { contextp()->prepareClone(); }
void Vq42_core::atClone() const {
    contextp()->threadPoolpOnClone();
}
