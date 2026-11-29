// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Model implementation (design independent parts)

#include "Vtb_core_kat__pch.h"

//============================================================
// Constructors

Vtb_core_kat::Vtb_core_kat(VerilatedContext* _vcontextp__, const char* _vcname__)
    : VerilatedModel{*_vcontextp__}
    , vlSymsp{new Vtb_core_kat__Syms(contextp(), _vcname__, this)}
    , rootp{&(vlSymsp->TOP)}
{
    // Register model with the context
    contextp()->addModel(this);
}

Vtb_core_kat::Vtb_core_kat(const char* _vcname__)
    : Vtb_core_kat(Verilated::threadContextp(), _vcname__)
{
}

//============================================================
// Destructor

Vtb_core_kat::~Vtb_core_kat() {
    delete vlSymsp;
}

//============================================================
// Evaluation function

#ifdef VL_DEBUG
void Vtb_core_kat___024root___eval_debug_assertions(Vtb_core_kat___024root* vlSelf);
#endif  // VL_DEBUG
void Vtb_core_kat___024root___eval_static(Vtb_core_kat___024root* vlSelf);
void Vtb_core_kat___024root___eval_initial(Vtb_core_kat___024root* vlSelf);
void Vtb_core_kat___024root___eval_settle(Vtb_core_kat___024root* vlSelf);
void Vtb_core_kat___024root___eval(Vtb_core_kat___024root* vlSelf);

void Vtb_core_kat::eval_step() {
    VL_DEBUG_IF(VL_DBG_MSGF("+++++TOP Evaluate Vtb_core_kat::eval_step\n"); );
#ifdef VL_DEBUG
    // Debug assertions
    Vtb_core_kat___024root___eval_debug_assertions(&(vlSymsp->TOP));
#endif  // VL_DEBUG
    vlSymsp->__Vm_deleter.deleteAll();
    if (VL_UNLIKELY(!vlSymsp->__Vm_didInit)) {
        vlSymsp->__Vm_didInit = true;
        VL_DEBUG_IF(VL_DBG_MSGF("+ Initial\n"););
        Vtb_core_kat___024root___eval_static(&(vlSymsp->TOP));
        Vtb_core_kat___024root___eval_initial(&(vlSymsp->TOP));
        Vtb_core_kat___024root___eval_settle(&(vlSymsp->TOP));
    }
    VL_DEBUG_IF(VL_DBG_MSGF("+ Eval\n"););
    Vtb_core_kat___024root___eval(&(vlSymsp->TOP));
    // Evaluate cleanup
    Verilated::endOfEval(vlSymsp->__Vm_evalMsgQp);
}

//============================================================
// Events and timing
bool Vtb_core_kat::eventsPending() { return !vlSymsp->TOP.__VdlySched.empty(); }

uint64_t Vtb_core_kat::nextTimeSlot() { return vlSymsp->TOP.__VdlySched.nextTimeSlot(); }

//============================================================
// Utilities

const char* Vtb_core_kat::name() const {
    return vlSymsp->name();
}

//============================================================
// Invoke final blocks

void Vtb_core_kat___024root___eval_final(Vtb_core_kat___024root* vlSelf);

VL_ATTR_COLD void Vtb_core_kat::final() {
    Vtb_core_kat___024root___eval_final(&(vlSymsp->TOP));
}

//============================================================
// Implementations of abstract methods from VerilatedModel

const char* Vtb_core_kat::hierName() const { return vlSymsp->name(); }
const char* Vtb_core_kat::modelName() const { return "Vtb_core_kat"; }
unsigned Vtb_core_kat::threads() const { return 1; }
void Vtb_core_kat::prepareClone() const { contextp()->prepareClone(); }
void Vtb_core_kat::atClone() const {
    contextp()->threadPoolpOnClone();
}
