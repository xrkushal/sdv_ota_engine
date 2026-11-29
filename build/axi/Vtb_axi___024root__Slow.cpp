// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_axi.h for the primary calling header

#include "Vtb_axi__pch.h"
#include "Vtb_axi__Syms.h"
#include "Vtb_axi___024root.h"

void Vtb_axi___024root___ctor_var_reset(Vtb_axi___024root* vlSelf);

Vtb_axi___024root::Vtb_axi___024root(Vtb_axi__Syms* symsp, const char* v__name)
    : VerilatedModule{v__name}
    , __VdlySched{*symsp->_vm_contextp__}
    , vlSymsp{symsp}
 {
    // Reset structure values
    Vtb_axi___024root___ctor_var_reset(this);
}

void Vtb_axi___024root::__Vconfigure(bool first) {
    (void)first;  // Prevent unused variable warning
}

Vtb_axi___024root::~Vtb_axi___024root() {
}
