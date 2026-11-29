// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_engine.h for the primary calling header

#include "Vtb_engine__pch.h"
#include "Vtb_engine__Syms.h"
#include "Vtb_engine___024root.h"

void Vtb_engine___024root___ctor_var_reset(Vtb_engine___024root* vlSelf);

Vtb_engine___024root::Vtb_engine___024root(Vtb_engine__Syms* symsp, const char* v__name)
    : VerilatedModule{v__name}
    , __VdlySched{*symsp->_vm_contextp__}
    , vlSymsp{symsp}
 {
    // Reset structure values
    Vtb_engine___024root___ctor_var_reset(this);
}

void Vtb_engine___024root::__Vconfigure(bool first) {
    (void)first;  // Prevent unused variable warning
}

Vtb_engine___024root::~Vtb_engine___024root() {
}
