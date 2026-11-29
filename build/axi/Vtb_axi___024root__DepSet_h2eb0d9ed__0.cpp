// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_axi.h for the primary calling header

#include "Vtb_axi__pch.h"
#include "Vtb_axi__Syms.h"
#include "Vtb_axi___024root.h"

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_axi___024root___dump_triggers__act(Vtb_axi___024root* vlSelf);
#endif  // VL_DEBUG

void Vtb_axi___024root___eval_triggers__act(Vtb_axi___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_axi__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_axi___024root___eval_triggers__act\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VactTriggered.set(0U, ((IData)(vlSelfRef.tb_axi__DOT__aclk) 
                                       & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__tb_axi__DOT__aclk__0))));
    vlSelfRef.__VactTriggered.set(1U, ((~ (IData)(vlSelfRef.tb_axi__DOT__aclk)) 
                                       & (IData)(vlSelfRef.__Vtrigprevexpr___TOP__tb_axi__DOT__aclk__0)));
    vlSelfRef.__VactTriggered.set(2U, vlSelfRef.__VdlySched.awaitingCurrentTime());
    vlSelfRef.__Vtrigprevexpr___TOP__tb_axi__DOT__aclk__0 
        = vlSelfRef.tb_axi__DOT__aclk;
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vtb_axi___024root___dump_triggers__act(vlSelf);
    }
#endif
}
