// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Model implementation (design independent parts)

#include "Vtb_axi__pch.h"

//============================================================
// Constructors

Vtb_axi::Vtb_axi(VerilatedContext* _vcontextp__, const char* _vcname__)
    : VerilatedModel{*_vcontextp__}
    , vlSymsp{new Vtb_axi__Syms(contextp(), _vcname__, this)}
    , rootp{&(vlSymsp->TOP)}
{
    // Register model with the context
    contextp()->addModel(this);
}

Vtb_axi::Vtb_axi(const char* _vcname__)
    : Vtb_axi(Verilated::threadContextp(), _vcname__)
{
}

//============================================================
// Destructor

Vtb_axi::~Vtb_axi() {
    delete vlSymsp;
}

//============================================================
// Evaluation function

#ifdef VL_DEBUG
void Vtb_axi___024root___eval_debug_assertions(Vtb_axi___024root* vlSelf);
#endif  // VL_DEBUG
void Vtb_axi___024root___eval_static(Vtb_axi___024root* vlSelf);
void Vtb_axi___024root___eval_initial(Vtb_axi___024root* vlSelf);
void Vtb_axi___024root___eval_settle(Vtb_axi___024root* vlSelf);
void Vtb_axi___024root___eval(Vtb_axi___024root* vlSelf);

void Vtb_axi::eval_step() {
    VL_DEBUG_IF(VL_DBG_MSGF("+++++TOP Evaluate Vtb_axi::eval_step\n"); );
#ifdef VL_DEBUG
    // Debug assertions
    Vtb_axi___024root___eval_debug_assertions(&(vlSymsp->TOP));
#endif  // VL_DEBUG
    vlSymsp->__Vm_deleter.deleteAll();
    if (VL_UNLIKELY(!vlSymsp->__Vm_didInit)) {
        vlSymsp->__Vm_didInit = true;
        VL_DEBUG_IF(VL_DBG_MSGF("+ Initial\n"););
        Vtb_axi___024root___eval_static(&(vlSymsp->TOP));
        Vtb_axi___024root___eval_initial(&(vlSymsp->TOP));
        Vtb_axi___024root___eval_settle(&(vlSymsp->TOP));
    }
    VL_DEBUG_IF(VL_DBG_MSGF("+ Eval\n"););
    Vtb_axi___024root___eval(&(vlSymsp->TOP));
    // Evaluate cleanup
    Verilated::endOfEval(vlSymsp->__Vm_evalMsgQp);
}

//============================================================
// Events and timing
bool Vtb_axi::eventsPending() { return !vlSymsp->TOP.__VdlySched.empty(); }

uint64_t Vtb_axi::nextTimeSlot() { return vlSymsp->TOP.__VdlySched.nextTimeSlot(); }

//============================================================
// Utilities

const char* Vtb_axi::name() const {
    return vlSymsp->name();
}

//============================================================
// Invoke final blocks

void Vtb_axi___024root___eval_final(Vtb_axi___024root* vlSelf);

VL_ATTR_COLD void Vtb_axi::final() {
    Vtb_axi___024root___eval_final(&(vlSymsp->TOP));
}

//============================================================
// Implementations of abstract methods from VerilatedModel

const char* Vtb_axi::hierName() const { return vlSymsp->name(); }
const char* Vtb_axi::modelName() const { return "Vtb_axi"; }
unsigned Vtb_axi::threads() const { return 1; }
void Vtb_axi::prepareClone() const { contextp()->prepareClone(); }
void Vtb_axi::atClone() const {
    contextp()->threadPoolpOnClone();
}
