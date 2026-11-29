// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_core_kat.h for the primary calling header

#include "Vtb_core_kat__pch.h"
#include "Vtb_core_kat__Syms.h"
#include "Vtb_core_kat___024root.h"

void Vtb_core_kat___024root___ctor_var_reset(Vtb_core_kat___024root* vlSelf);

Vtb_core_kat___024root::Vtb_core_kat___024root(Vtb_core_kat__Syms* symsp, const char* v__name)
    : VerilatedModule{v__name}
    , __VdlySched{*symsp->_vm_contextp__}
    , vlSymsp{symsp}
 {
    // Reset structure values
    Vtb_core_kat___024root___ctor_var_reset(this);
}

void Vtb_core_kat___024root::__Vconfigure(bool first) {
    (void)first;  // Prevent unused variable warning
}

Vtb_core_kat___024root::~Vtb_core_kat___024root() {
}
