// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_axi.h for the primary calling header

#include "Vtb_axi__pch.h"
#include "Vtb_axi___024root.h"

VL_ATTR_COLD void Vtb_axi___024root___eval_static__TOP(Vtb_axi___024root* vlSelf);

VL_ATTR_COLD void Vtb_axi___024root___eval_static(Vtb_axi___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_axi__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_axi___024root___eval_static\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Vtb_axi___024root___eval_static__TOP(vlSelf);
}

VL_ATTR_COLD void Vtb_axi___024root___eval_static__TOP(Vtb_axi___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_axi__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_axi___024root___eval_static__TOP\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.tb_axi__DOT__aclk = 0U;
    vlSelfRef.tb_axi__DOT__aresetn = 0U;
    vlSelfRef.tb_axi__DOT__awaddr = 0U;
    vlSelfRef.tb_axi__DOT__awvalid = 0U;
    vlSelfRef.tb_axi__DOT__wdata = 0U;
    vlSelfRef.tb_axi__DOT__wstrb = 0xfU;
    vlSelfRef.tb_axi__DOT__wvalid = 0U;
    vlSelfRef.tb_axi__DOT__bready = 1U;
    vlSelfRef.tb_axi__DOT__araddr = 0U;
    vlSelfRef.tb_axi__DOT__arvalid = 0U;
    vlSelfRef.tb_axi__DOT__rready = 1U;
    vlSelfRef.tb_axi__DOT__errors = 0U;
    vlSelfRef.tb_axi__DOT__nlines = 0U;
    vlSelfRef.tb_axi__DOT__nops = 0U;
    vlSelfRef.tb_axi__DOT__nrsp = 0U;
    vlSelfRef.tb_axi__DOT__nwr = 0U;
    vlSelfRef.tb_axi__DOT__nrd = 0U;
}

VL_ATTR_COLD void Vtb_axi___024root___eval_final(Vtb_axi___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_axi__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_axi___024root___eval_final\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_axi___024root___dump_triggers__stl(Vtb_axi___024root* vlSelf);
#endif  // VL_DEBUG
VL_ATTR_COLD bool Vtb_axi___024root___eval_phase__stl(Vtb_axi___024root* vlSelf);

VL_ATTR_COLD void Vtb_axi___024root___eval_settle(Vtb_axi___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_axi__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_axi___024root___eval_settle\n"); );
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
            Vtb_axi___024root___dump_triggers__stl(vlSelf);
#endif
            VL_FATAL_MT("tb/tb_axi.sv", 12, "", "Settle region did not converge.");
        }
        __VstlIterCount = ((IData)(1U) + __VstlIterCount);
        __VstlContinue = 0U;
        if (Vtb_axi___024root___eval_phase__stl(vlSelf)) {
            __VstlContinue = 1U;
        }
        vlSelfRef.__VstlFirstIteration = 0U;
    }
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_axi___024root___dump_triggers__stl(Vtb_axi___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_axi__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_axi___024root___dump_triggers__stl\n"); );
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

VL_ATTR_COLD void Vtb_axi___024root___stl_sequent__TOP__0(Vtb_axi___024root* vlSelf);

VL_ATTR_COLD void Vtb_axi___024root___eval_stl(Vtb_axi___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_axi__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_axi___024root___eval_stl\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1ULL & vlSelfRef.__VstlTriggered.word(0U))) {
        Vtb_axi___024root___stl_sequent__TOP__0(vlSelf);
    }
}

extern const VlWide<10>/*319:0*/ Vtb_axi__ConstPool__CONST_h2b76c978_0;
extern const VlWide<10>/*319:0*/ Vtb_axi__ConstPool__CONST_hab76c978_0;

VL_ATTR_COLD void Vtb_axi___024root___stl_sequent__TOP__0(Vtb_axi___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_axi__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_axi___024root___stl_sequent__TOP__0\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*6:0*/ tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__cur_len;
    tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__cur_len = 0;
    VlWide<4>/*127:0*/ tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__d_m;
    VL_ZERO_W(128, tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__d_m);
    CData/*0:0*/ tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT____VdfgRegularize_h8b075298_0_1;
    tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT____VdfgRegularize_h8b075298_0_1 = 0;
    VlWide<4>/*127:0*/ tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT____VdfgRegularize_h8b075298_0_2;
    VL_ZERO_W(128, tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT____VdfgRegularize_h8b075298_0_2);
    QData/*63:0*/ tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__u_round__DOT__y0;
    tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__u_round__DOT__y0 = 0;
    QData/*63:0*/ tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__u_round__DOT__y2;
    tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__u_round__DOT__y2 = 0;
    QData/*63:0*/ tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__u_round__DOT__y4;
    tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__u_round__DOT__y4 = 0;
    QData/*63:0*/ tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__u_round__DOT__t0;
    tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__u_round__DOT__t0 = 0;
    QData/*63:0*/ tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__u_round__DOT__t2;
    tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__u_round__DOT__t2 = 0;
    QData/*63:0*/ tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__u_round__DOT__u0;
    tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__u_round__DOT__u0 = 0;
    QData/*63:0*/ tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__u_round__DOT__u1;
    tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__u_round__DOT__u1 = 0;
    QData/*63:0*/ tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__u_round__DOT__u3;
    tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__u_round__DOT__u3 = 0;
    QData/*63:0*/ tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__u_round__DOT__u4;
    tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__u_round__DOT__u4 = 0;
    QData/*63:0*/ tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__u_round__DOT__z0;
    tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__u_round__DOT__z0 = 0;
    QData/*63:0*/ tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__u_round__DOT__z1;
    tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__u_round__DOT__z1 = 0;
    QData/*63:0*/ tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__u_round__DOT__z2;
    tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__u_round__DOT__z2 = 0;
    QData/*63:0*/ tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__u_round__DOT__z3;
    tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__u_round__DOT__z3 = 0;
    QData/*63:0*/ tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__u_round__DOT__z4;
    tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__u_round__DOT__z4 = 0;
    VlWide<4>/*127:0*/ __Vtemp_1;
    VlWide<4>/*127:0*/ __Vtemp_4;
    VlWide<4>/*127:0*/ __Vtemp_5;
    VlWide<16>/*511:0*/ __Vtemp_26;
    VlWide<16>/*511:0*/ __Vtemp_27;
    VlWide<4>/*127:0*/ __Vtemp_31;
    VlWide<4>/*127:0*/ __Vtemp_32;
    // Body
    vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__last_rnd 
        = (0xbU == (IData)(vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__rc_idx));
    vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__ad_last_blk 
        = (0U == (3U & (IData)(vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__blk)));
    vlSelfRef.tb_axi__DOT__arready = ((~ (IData)(vlSelfRef.tb_axi__DOT__rvalid)) 
                                      & (IData)(vlSelfRef.tb_axi__DOT__arvalid));
    vlSelfRef.tb_axi__DOT__awready = ((IData)(vlSelfRef.tb_axi__DOT__awvalid) 
                                      & ((~ (IData)(vlSelfRef.tb_axi__DOT__bvalid)) 
                                         & (IData)(vlSelfRef.tb_axi__DOT__wvalid)));
    vlSelfRef.tb_axi__DOT__dut__DOT__rmux = 0U;
    if ((1U == (0x3fU & ((IData)(vlSelfRef.tb_axi__DOT__araddr) 
                         >> 2U)))) {
        vlSelfRef.tb_axi__DOT__dut__DOT__rmux = (((IData)(vlSelfRef.tb_axi__DOT__dut__DOT__werr) 
                                                  << 0xbU) 
                                                 | ((((IData)(vlSelfRef.tb_axi__DOT__dut__DOT__eng_plain_valid) 
                                                      << 0xaU) 
                                                     | (((IData)(vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__complete_r) 
                                                         << 9U) 
                                                        | ((IData)(vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__valid_r) 
                                                           << 8U))) 
                                                    | (((IData)(vlSelfRef.tb_axi__DOT__dut__DOT__rsp_code_l) 
                                                        << 4U) 
                                                       | (((IData)(vlSelfRef.tb_axi__DOT__dut__DOT__done) 
                                                           << 1U) 
                                                          | (IData)(vlSelfRef.tb_axi__DOT__dut__DOT__pending)))));
    } else if ((2U == (0x3fU & ((IData)(vlSelfRef.tb_axi__DOT__araddr) 
                                >> 2U)))) {
        vlSelfRef.tb_axi__DOT__dut__DOT__rmux = vlSelfRef.tb_axi__DOT__dut__DOT__r_version;
    } else if ((3U == (0x3fU & ((IData)(vlSelfRef.tb_axi__DOT__araddr) 
                                >> 2U)))) {
        vlSelfRef.tb_axi__DOT__dut__DOT__rmux = vlSelfRef.tb_axi__DOT__dut__DOT__r_total;
    } else if ((4U == (0x3fU & ((IData)(vlSelfRef.tb_axi__DOT__araddr) 
                                >> 2U)))) {
        vlSelfRef.tb_axi__DOT__dut__DOT__rmux = vlSelfRef.tb_axi__DOT__dut__DOT__r_index;
    } else if ((5U == (0x3fU & ((IData)(vlSelfRef.tb_axi__DOT__araddr) 
                                >> 2U)))) {
        vlSelfRef.tb_axi__DOT__dut__DOT__rmux = vlSelfRef.tb_axi__DOT__dut__DOT__r_len;
    } else if ((6U == (0x3fU & ((IData)(vlSelfRef.tb_axi__DOT__araddr) 
                                >> 2U)))) {
        vlSelfRef.tb_axi__DOT__dut__DOT__rmux = vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__version_r;
    } else if ((7U == (0x3fU & ((IData)(vlSelfRef.tb_axi__DOT__araddr) 
                                >> 2U)))) {
        vlSelfRef.tb_axi__DOT__dut__DOT__rmux = vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__next_r;
    } else if ((8U == (0x3fU & ((IData)(vlSelfRef.tb_axi__DOT__araddr) 
                                >> 2U)))) {
        vlSelfRef.tb_axi__DOT__dut__DOT__rmux = vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__total_r;
    } else if (((0x14U <= (0x3fU & ((IData)(vlSelfRef.tb_axi__DOT__araddr) 
                                    >> 2U))) & (0x17U 
                                                >= 
                                                (0x3fU 
                                                 & ((IData)(vlSelfRef.tb_axi__DOT__araddr) 
                                                    >> 2U))))) {
        vlSelfRef.tb_axi__DOT__dut__DOT__rmux = (((0U 
                                                   == 
                                                   (0x1fU 
                                                    & VL_SHIFTL_III(7,32,32, 
                                                                    (3U 
                                                                     & ((IData)(vlSelfRef.tb_axi__DOT__araddr) 
                                                                        >> 2U)), 5U)))
                                                   ? 0U
                                                   : 
                                                  (vlSelfRef.tb_axi__DOT__dut__DOT__r_tag[
                                                   (((IData)(0x1fU) 
                                                     + 
                                                     (0x7fU 
                                                      & VL_SHIFTL_III(7,32,32, 
                                                                      (3U 
                                                                       & ((IData)(vlSelfRef.tb_axi__DOT__araddr) 
                                                                          >> 2U)), 5U))) 
                                                    >> 5U)] 
                                                   << 
                                                   ((IData)(0x20U) 
                                                    - 
                                                    (0x1fU 
                                                     & VL_SHIFTL_III(7,32,32, 
                                                                     (3U 
                                                                      & ((IData)(vlSelfRef.tb_axi__DOT__araddr) 
                                                                         >> 2U)), 5U))))) 
                                                 | (vlSelfRef.tb_axi__DOT__dut__DOT__r_tag[
                                                    (3U 
                                                     & (VL_SHIFTL_III(7,32,32, 
                                                                      (3U 
                                                                       & ((IData)(vlSelfRef.tb_axi__DOT__araddr) 
                                                                          >> 2U)), 5U) 
                                                        >> 5U))] 
                                                    >> 
                                                    (0x1fU 
                                                     & VL_SHIFTL_III(7,32,32, 
                                                                     (3U 
                                                                      & ((IData)(vlSelfRef.tb_axi__DOT__araddr) 
                                                                         >> 2U)), 5U))));
    } else if (((0x20U <= (0x3fU & ((IData)(vlSelfRef.tb_axi__DOT__araddr) 
                                    >> 2U))) & (0x2fU 
                                                >= 
                                                (0x3fU 
                                                 & ((IData)(vlSelfRef.tb_axi__DOT__araddr) 
                                                    >> 2U))))) {
        vlSelfRef.tb_axi__DOT__dut__DOT__rmux = (((0U 
                                                   == 
                                                   (0x1fU 
                                                    & VL_SHIFTL_III(9,32,32, 
                                                                    (0xfU 
                                                                     & ((IData)(vlSelfRef.tb_axi__DOT__araddr) 
                                                                        >> 2U)), 5U)))
                                                   ? 0U
                                                   : 
                                                  (vlSelfRef.tb_axi__DOT__dut__DOT__r_data[
                                                   (((IData)(0x1fU) 
                                                     + 
                                                     (0x1ffU 
                                                      & VL_SHIFTL_III(9,32,32, 
                                                                      (0xfU 
                                                                       & ((IData)(vlSelfRef.tb_axi__DOT__araddr) 
                                                                          >> 2U)), 5U))) 
                                                    >> 5U)] 
                                                   << 
                                                   ((IData)(0x20U) 
                                                    - 
                                                    (0x1fU 
                                                     & VL_SHIFTL_III(9,32,32, 
                                                                     (0xfU 
                                                                      & ((IData)(vlSelfRef.tb_axi__DOT__araddr) 
                                                                         >> 2U)), 5U))))) 
                                                 | (vlSelfRef.tb_axi__DOT__dut__DOT__r_data[
                                                    (0xfU 
                                                     & (VL_SHIFTL_III(9,32,32, 
                                                                      (0xfU 
                                                                       & ((IData)(vlSelfRef.tb_axi__DOT__araddr) 
                                                                          >> 2U)), 5U) 
                                                        >> 5U))] 
                                                    >> 
                                                    (0x1fU 
                                                     & VL_SHIFTL_III(9,32,32, 
                                                                     (0xfU 
                                                                      & ((IData)(vlSelfRef.tb_axi__DOT__araddr) 
                                                                         >> 2U)), 5U))));
    } else if ((0x30U <= (0x3fU & ((IData)(vlSelfRef.tb_axi__DOT__araddr) 
                                   >> 2U)))) {
        vlSelfRef.tb_axi__DOT__dut__DOT__rmux = ((IData)(vlSelfRef.tb_axi__DOT__dut__DOT__eng_plain_valid)
                                                  ? 
                                                 (((0U 
                                                    == 
                                                    (0x1fU 
                                                     & VL_SHIFTL_III(9,32,32, 
                                                                     (0xfU 
                                                                      & ((IData)(vlSelfRef.tb_axi__DOT__araddr) 
                                                                         >> 2U)), 5U)))
                                                    ? 0U
                                                    : 
                                                   (vlSelfRef.tb_axi__DOT__dut__DOT__eng_plain[
                                                    (((IData)(0x1fU) 
                                                      + 
                                                      (0x1ffU 
                                                       & VL_SHIFTL_III(9,32,32, 
                                                                       (0xfU 
                                                                        & ((IData)(vlSelfRef.tb_axi__DOT__araddr) 
                                                                           >> 2U)), 5U))) 
                                                     >> 5U)] 
                                                    << 
                                                    ((IData)(0x20U) 
                                                     - 
                                                     (0x1fU 
                                                      & VL_SHIFTL_III(9,32,32, 
                                                                      (0xfU 
                                                                       & ((IData)(vlSelfRef.tb_axi__DOT__araddr) 
                                                                          >> 2U)), 5U))))) 
                                                  | (vlSelfRef.tb_axi__DOT__dut__DOT__eng_plain[
                                                     (0xfU 
                                                      & (VL_SHIFTL_III(9,32,32, 
                                                                       (0xfU 
                                                                        & ((IData)(vlSelfRef.tb_axi__DOT__araddr) 
                                                                           >> 2U)), 5U) 
                                                         >> 5U))] 
                                                     >> 
                                                     (0x1fU 
                                                      & VL_SHIFTL_III(9,32,32, 
                                                                      (0xfU 
                                                                       & ((IData)(vlSelfRef.tb_axi__DOT__araddr) 
                                                                          >> 2U)), 5U))))
                                                  : 0U);
    }
    vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__is_last 
        = (vlSelfRef.tb_axi__DOT__dut__DOT__r_index 
           == (vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__total_r 
               - (IData)(1U)));
    tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__u_round__DOT__y4 
        = ((((QData)((IData)(vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__s[9U])) 
             << 0x20U) | (QData)((IData)(vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__s[8U]))) 
           ^ (((QData)((IData)(vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__s[7U])) 
               << 0x20U) | (QData)((IData)(vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__s[6U]))));
    tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__u_round__DOT__y0 
        = ((((QData)((IData)(vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__s[1U])) 
             << 0x20U) | (QData)((IData)(vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__s[0U]))) 
           ^ (((QData)((IData)(vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__s[9U])) 
               << 0x20U) | (QData)((IData)(vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__s[8U]))));
    tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__u_round__DOT__y2 
        = ((((QData)((IData)(vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__s[5U])) 
             << 0x20U) | (QData)((IData)(vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__s[4U]))) 
           ^ ((QData)((IData)(((0xf0U & (((IData)(0xfU) 
                                          - (IData)(vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__rc_idx)) 
                                         << 4U)) | (IData)(vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__rc_idx)))) 
              ^ (((QData)((IData)(vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__s[3U])) 
                  << 0x20U) | (QData)((IData)(vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__s[2U])))));
    tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__u_round__DOT__u4 
        = (tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__u_round__DOT__y4 
           ^ ((~ tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__u_round__DOT__y0) 
              & (((QData)((IData)(vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__s[3U])) 
                  << 0x20U) | (QData)((IData)(vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__s[2U])))));
    tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__u_round__DOT__t2 
        = (tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__u_round__DOT__y2 
           ^ ((~ (((QData)((IData)(vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__s[7U])) 
                   << 0x20U) | (QData)((IData)(vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__s[6U])))) 
              & tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__u_round__DOT__y4));
    tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__u_round__DOT__t0 
        = (tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__u_round__DOT__y0 
           ^ ((~ (((QData)((IData)(vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__s[3U])) 
                   << 0x20U) | (QData)((IData)(vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__s[2U])))) 
              & tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__u_round__DOT__y2));
    tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__cur_len 
        = ((1U == (IData)(vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__phase))
            ? 8U : (0x7fU & vlSelfRef.tb_axi__DOT__dut__DOT__r_len));
    vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__is_last 
        = ((7U & ((IData)(tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__cur_len) 
                  >> 4U)) == (IData)(vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__blk));
    tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__u_round__DOT__z4 
        = ((tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__u_round__DOT__u4 
            ^ ([&]() {
                    vlSelfRef.__Vfunc_tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__u_round__DOT__ror__276__x 
                        = tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__u_round__DOT__u4;
                    vlSelfRef.__Vfunc_tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__u_round__DOT__ror__276__Vfuncout 
                        = (VL_SHIFTR_QQI(64,64,32, vlSelfRef.__Vfunc_tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__u_round__DOT__ror__276__x, 7U) 
                           | VL_SHIFTL_QQI(64,64,32, vlSelfRef.__Vfunc_tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__u_round__DOT__ror__276__x, 0x39U));
                }(), vlSelfRef.__Vfunc_tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__u_round__DOT__ror__276__Vfuncout)) 
           ^ ([&]() {
                vlSelfRef.__Vfunc_tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__u_round__DOT__ror__277__x 
                    = tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__u_round__DOT__u4;
                vlSelfRef.__Vfunc_tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__u_round__DOT__ror__277__Vfuncout 
                    = (VL_SHIFTR_QQI(64,64,32, vlSelfRef.__Vfunc_tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__u_round__DOT__ror__277__x, 0x29U) 
                       | VL_SHIFTL_QQI(64,64,32, vlSelfRef.__Vfunc_tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__u_round__DOT__ror__277__x, 0x17U));
            }(), vlSelfRef.__Vfunc_tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__u_round__DOT__ror__277__Vfuncout));
    tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__u_round__DOT__z2 
        = (((~ tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__u_round__DOT__t2) 
            ^ ([&]() {
                    vlSelfRef.__Vfunc_tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__u_round__DOT__ror__272__x 
                        = (~ tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__u_round__DOT__t2);
                    vlSelfRef.__Vfunc_tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__u_round__DOT__ror__272__Vfuncout 
                        = (VL_SHIFTR_QQI(64,64,32, vlSelfRef.__Vfunc_tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__u_round__DOT__ror__272__x, 1U) 
                           | VL_SHIFTL_QQI(64,64,32, vlSelfRef.__Vfunc_tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__u_round__DOT__ror__272__x, 0x3fU));
                }(), vlSelfRef.__Vfunc_tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__u_round__DOT__ror__272__Vfuncout)) 
           ^ ([&]() {
                vlSelfRef.__Vfunc_tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__u_round__DOT__ror__273__x 
                    = (~ tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__u_round__DOT__t2);
                vlSelfRef.__Vfunc_tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__u_round__DOT__ror__273__Vfuncout 
                    = (VL_SHIFTR_QQI(64,64,32, vlSelfRef.__Vfunc_tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__u_round__DOT__ror__273__x, 6U) 
                       | VL_SHIFTL_QQI(64,64,32, vlSelfRef.__Vfunc_tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__u_round__DOT__ror__273__x, 0x3aU));
            }(), vlSelfRef.__Vfunc_tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__u_round__DOT__ror__273__Vfuncout));
    tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__u_round__DOT__u3 
        = ((((QData)((IData)(vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__s[7U])) 
             << 0x20U) | (QData)((IData)(vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__s[6U]))) 
           ^ (((~ tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__u_round__DOT__y4) 
               & tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__u_round__DOT__y0) 
              ^ tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__u_round__DOT__t2));
    tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__u_round__DOT__u0 
        = (tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__u_round__DOT__t0 
           ^ tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__u_round__DOT__u4);
    tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__u_round__DOT__u1 
        = ((((QData)((IData)(vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__s[3U])) 
             << 0x20U) | (QData)((IData)(vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__s[2U]))) 
           ^ (((~ tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__u_round__DOT__y2) 
               & (((QData)((IData)(vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__s[7U])) 
                   << 0x20U) | (QData)((IData)(vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__s[6U])))) 
              ^ tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__u_round__DOT__t0));
    tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT____VdfgRegularize_h8b075298_0_1 
        = (0x10U == ((IData)(vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__is_last)
                      ? (0xfU & (IData)(tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__cur_len))
                      : 0x10U));
    __Vtemp_1[0U] = 1U;
    __Vtemp_1[1U] = 0U;
    __Vtemp_1[2U] = 0U;
    __Vtemp_1[3U] = 0U;
    VL_SHIFTL_WWI(128,128,7, tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT____VdfgRegularize_h8b075298_0_2, __Vtemp_1, 
                  (((IData)(vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__is_last)
                     ? (0xfU & (IData)(tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__cur_len))
                     : 0U) << 3U));
    tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__u_round__DOT__z3 
        = ((tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__u_round__DOT__u3 
            ^ ([&]() {
                    vlSelfRef.__Vfunc_tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__u_round__DOT__ror__274__x 
                        = tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__u_round__DOT__u3;
                    vlSelfRef.__Vfunc_tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__u_round__DOT__ror__274__Vfuncout 
                        = (VL_SHIFTR_QQI(64,64,32, vlSelfRef.__Vfunc_tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__u_round__DOT__ror__274__x, 0xaU) 
                           | VL_SHIFTL_QQI(64,64,32, vlSelfRef.__Vfunc_tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__u_round__DOT__ror__274__x, 0x36U));
                }(), vlSelfRef.__Vfunc_tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__u_round__DOT__ror__274__Vfuncout)) 
           ^ ([&]() {
                vlSelfRef.__Vfunc_tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__u_round__DOT__ror__275__x 
                    = tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__u_round__DOT__u3;
                vlSelfRef.__Vfunc_tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__u_round__DOT__ror__275__Vfuncout 
                    = (VL_SHIFTR_QQI(64,64,32, vlSelfRef.__Vfunc_tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__u_round__DOT__ror__275__x, 0x11U) 
                       | VL_SHIFTL_QQI(64,64,32, vlSelfRef.__Vfunc_tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__u_round__DOT__ror__275__x, 0x2fU));
            }(), vlSelfRef.__Vfunc_tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__u_round__DOT__ror__275__Vfuncout));
    tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__u_round__DOT__z0 
        = ((tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__u_round__DOT__u0 
            ^ ([&]() {
                    vlSelfRef.__Vfunc_tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__u_round__DOT__ror__268__x 
                        = tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__u_round__DOT__u0;
                    vlSelfRef.__Vfunc_tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__u_round__DOT__ror__268__Vfuncout 
                        = (VL_SHIFTR_QQI(64,64,32, vlSelfRef.__Vfunc_tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__u_round__DOT__ror__268__x, 0x13U) 
                           | VL_SHIFTL_QQI(64,64,32, vlSelfRef.__Vfunc_tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__u_round__DOT__ror__268__x, 0x2dU));
                }(), vlSelfRef.__Vfunc_tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__u_round__DOT__ror__268__Vfuncout)) 
           ^ ([&]() {
                vlSelfRef.__Vfunc_tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__u_round__DOT__ror__269__x 
                    = tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__u_round__DOT__u0;
                vlSelfRef.__Vfunc_tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__u_round__DOT__ror__269__Vfuncout 
                    = (VL_SHIFTR_QQI(64,64,32, vlSelfRef.__Vfunc_tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__u_round__DOT__ror__269__x, 0x1cU) 
                       | VL_SHIFTL_QQI(64,64,32, vlSelfRef.__Vfunc_tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__u_round__DOT__ror__269__x, 0x24U));
            }(), vlSelfRef.__Vfunc_tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__u_round__DOT__ror__269__Vfuncout));
    tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__u_round__DOT__z1 
        = ((tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__u_round__DOT__u1 
            ^ ([&]() {
                    vlSelfRef.__Vfunc_tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__u_round__DOT__ror__270__x 
                        = tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__u_round__DOT__u1;
                    vlSelfRef.__Vfunc_tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__u_round__DOT__ror__270__Vfuncout 
                        = (VL_SHIFTR_QQI(64,64,32, vlSelfRef.__Vfunc_tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__u_round__DOT__ror__270__x, 0x3dU) 
                           | VL_SHIFTL_QQI(64,64,32, vlSelfRef.__Vfunc_tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__u_round__DOT__ror__270__x, 3U));
                }(), vlSelfRef.__Vfunc_tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__u_round__DOT__ror__270__Vfuncout)) 
           ^ ([&]() {
                vlSelfRef.__Vfunc_tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__u_round__DOT__ror__271__x 
                    = tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__u_round__DOT__u1;
                vlSelfRef.__Vfunc_tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__u_round__DOT__ror__271__Vfuncout 
                    = (VL_SHIFTR_QQI(64,64,32, vlSelfRef.__Vfunc_tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__u_round__DOT__ror__271__x, 0x27U) 
                       | VL_SHIFTL_QQI(64,64,32, vlSelfRef.__Vfunc_tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__u_round__DOT__ror__271__x, 0x19U));
            }(), vlSelfRef.__Vfunc_tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__u_round__DOT__ror__271__Vfuncout));
    if ((1U == (IData)(vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__phase))) {
        __Vtemp_26[0U] = (IData)((((QData)((IData)(vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__is_last)) 
                                   << 0x20U) | (QData)((IData)(vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__total_r))));
        __Vtemp_26[1U] = (IData)(((((QData)((IData)(vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__is_last)) 
                                    << 0x20U) | (QData)((IData)(vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__total_r))) 
                                  >> 0x20U));
        __Vtemp_26[2U] = 0U;
        __Vtemp_26[3U] = 0U;
        __Vtemp_26[4U] = 0U;
        __Vtemp_26[5U] = 0U;
        __Vtemp_26[6U] = 0U;
        __Vtemp_26[7U] = 0U;
        __Vtemp_26[8U] = 0U;
        __Vtemp_26[9U] = 0U;
        __Vtemp_26[0xaU] = 0U;
        __Vtemp_26[0xbU] = 0U;
        __Vtemp_26[0xcU] = 0U;
        __Vtemp_26[0xdU] = 0U;
        __Vtemp_26[0xeU] = 0U;
        __Vtemp_26[0xfU] = 0U;
    } else {
        __Vtemp_26[0U] = vlSelfRef.tb_axi__DOT__dut__DOT__r_data[0U];
        __Vtemp_26[1U] = vlSelfRef.tb_axi__DOT__dut__DOT__r_data[1U];
        __Vtemp_26[2U] = vlSelfRef.tb_axi__DOT__dut__DOT__r_data[2U];
        __Vtemp_26[3U] = vlSelfRef.tb_axi__DOT__dut__DOT__r_data[3U];
        __Vtemp_26[4U] = vlSelfRef.tb_axi__DOT__dut__DOT__r_data[4U];
        __Vtemp_26[5U] = vlSelfRef.tb_axi__DOT__dut__DOT__r_data[5U];
        __Vtemp_26[6U] = vlSelfRef.tb_axi__DOT__dut__DOT__r_data[6U];
        __Vtemp_26[7U] = vlSelfRef.tb_axi__DOT__dut__DOT__r_data[7U];
        __Vtemp_26[8U] = vlSelfRef.tb_axi__DOT__dut__DOT__r_data[8U];
        __Vtemp_26[9U] = vlSelfRef.tb_axi__DOT__dut__DOT__r_data[9U];
        __Vtemp_26[0xaU] = vlSelfRef.tb_axi__DOT__dut__DOT__r_data[0xaU];
        __Vtemp_26[0xbU] = vlSelfRef.tb_axi__DOT__dut__DOT__r_data[0xbU];
        __Vtemp_26[0xcU] = vlSelfRef.tb_axi__DOT__dut__DOT__r_data[0xcU];
        __Vtemp_26[0xdU] = vlSelfRef.tb_axi__DOT__dut__DOT__r_data[0xdU];
        __Vtemp_26[0xeU] = vlSelfRef.tb_axi__DOT__dut__DOT__r_data[0xeU];
        __Vtemp_26[0xfU] = vlSelfRef.tb_axi__DOT__dut__DOT__r_data[0xfU];
    }
    if (vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__is_last) {
        vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__padb[0U] 
            = tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT____VdfgRegularize_h8b075298_0_2[0U];
        vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__padb[1U] 
            = tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT____VdfgRegularize_h8b075298_0_2[1U];
        vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__padb[2U] 
            = tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT____VdfgRegularize_h8b075298_0_2[2U];
        vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__padb[3U] 
            = tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT____VdfgRegularize_h8b075298_0_2[3U];
    } else {
        vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__padb[0U] = 0U;
        vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__padb[1U] = 0U;
        vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__padb[2U] = 0U;
        vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__padb[3U] = 0U;
    }
    __Vtemp_4[0U] = 1U;
    __Vtemp_4[1U] = 0U;
    __Vtemp_4[2U] = 0U;
    __Vtemp_4[3U] = 0U;
    VL_SUB_W(4, __Vtemp_5, tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT____VdfgRegularize_h8b075298_0_2, __Vtemp_4);
    if (tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT____VdfgRegularize_h8b075298_0_1) {
        vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__mask[0U] = 0xffffffffU;
        vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__mask[1U] = 0xffffffffU;
        vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__mask[2U] = 0xffffffffU;
        vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__mask[3U] = 0xffffffffU;
    } else {
        vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__mask[0U] 
            = __Vtemp_5[0U];
        vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__mask[1U] 
            = __Vtemp_5[1U];
        vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__mask[2U] 
            = __Vtemp_5[2U];
        vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__mask[3U] 
            = __Vtemp_5[3U];
    }
    vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__perm_next[0U] 
        = ((IData)(tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__u_round__DOT__z0) 
           ^ ((0xbU == (IData)(vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__rc_idx))
               ? ((0U == (IData)(vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__pk))
                   ? 0U : ((1U == (IData)(vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__pk))
                            ? ((0U == (3U & (IData)(vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__blk)))
                                ? Vtb_axi__ConstPool__CONST_h2b76c978_0[0U]
                                : Vtb_axi__ConstPool__CONST_hab76c978_0[0U])
                            : ((3U == (IData)(vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__pk))
                                ? 0U : Vtb_axi__ConstPool__CONST_hab76c978_0[0U])))
               : Vtb_axi__ConstPool__CONST_hab76c978_0[0U]));
    vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__perm_next[1U] 
        = ((IData)((tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__u_round__DOT__z0 
                    >> 0x20U)) ^ ((0xbU == (IData)(vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__rc_idx))
                                   ? ((0U == (IData)(vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__pk))
                                       ? 0U : ((1U 
                                                == (IData)(vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__pk))
                                                ? (
                                                   (0U 
                                                    == 
                                                    (3U 
                                                     & (IData)(vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__blk)))
                                                    ? 
                                                   Vtb_axi__ConstPool__CONST_h2b76c978_0[1U]
                                                    : 
                                                   Vtb_axi__ConstPool__CONST_hab76c978_0[1U])
                                                : (
                                                   (3U 
                                                    == (IData)(vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__pk))
                                                    ? 0U
                                                    : 
                                                   Vtb_axi__ConstPool__CONST_hab76c978_0[1U])))
                                   : Vtb_axi__ConstPool__CONST_hab76c978_0[1U]));
    vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__perm_next[2U] 
        = ((IData)(tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__u_round__DOT__z1) 
           ^ ((0xbU == (IData)(vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__rc_idx))
               ? ((0U == (IData)(vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__pk))
                   ? 0U : ((1U == (IData)(vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__pk))
                            ? ((0U == (3U & (IData)(vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__blk)))
                                ? Vtb_axi__ConstPool__CONST_h2b76c978_0[2U]
                                : Vtb_axi__ConstPool__CONST_hab76c978_0[2U])
                            : ((3U == (IData)(vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__pk))
                                ? 0U : Vtb_axi__ConstPool__CONST_hab76c978_0[2U])))
               : Vtb_axi__ConstPool__CONST_hab76c978_0[2U]));
    vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__perm_next[3U] 
        = ((IData)((tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__u_round__DOT__z1 
                    >> 0x20U)) ^ ((0xbU == (IData)(vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__rc_idx))
                                   ? ((0U == (IData)(vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__pk))
                                       ? 0U : ((1U 
                                                == (IData)(vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__pk))
                                                ? (
                                                   (0U 
                                                    == 
                                                    (3U 
                                                     & (IData)(vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__blk)))
                                                    ? 
                                                   Vtb_axi__ConstPool__CONST_h2b76c978_0[3U]
                                                    : 
                                                   Vtb_axi__ConstPool__CONST_hab76c978_0[3U])
                                                : (
                                                   (3U 
                                                    == (IData)(vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__pk))
                                                    ? 0U
                                                    : 
                                                   Vtb_axi__ConstPool__CONST_hab76c978_0[3U])))
                                   : Vtb_axi__ConstPool__CONST_hab76c978_0[3U]));
    vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__perm_next[4U] 
        = ((IData)(tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__u_round__DOT__z2) 
           ^ ((0xbU == (IData)(vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__rc_idx))
               ? ((0U == (IData)(vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__pk))
                   ? 0U : ((1U == (IData)(vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__pk))
                            ? ((0U == (3U & (IData)(vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__blk)))
                                ? Vtb_axi__ConstPool__CONST_h2b76c978_0[4U]
                                : Vtb_axi__ConstPool__CONST_hab76c978_0[4U])
                            : ((3U == (IData)(vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__pk))
                                ? 0U : Vtb_axi__ConstPool__CONST_hab76c978_0[4U])))
               : Vtb_axi__ConstPool__CONST_hab76c978_0[4U]));
    vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__perm_next[5U] 
        = ((IData)((tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__u_round__DOT__z2 
                    >> 0x20U)) ^ ((0xbU == (IData)(vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__rc_idx))
                                   ? ((0U == (IData)(vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__pk))
                                       ? 0U : ((1U 
                                                == (IData)(vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__pk))
                                                ? (
                                                   (0U 
                                                    == 
                                                    (3U 
                                                     & (IData)(vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__blk)))
                                                    ? 
                                                   Vtb_axi__ConstPool__CONST_h2b76c978_0[5U]
                                                    : 
                                                   Vtb_axi__ConstPool__CONST_hab76c978_0[5U])
                                                : (
                                                   (3U 
                                                    == (IData)(vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__pk))
                                                    ? 0U
                                                    : 
                                                   Vtb_axi__ConstPool__CONST_hab76c978_0[5U])))
                                   : Vtb_axi__ConstPool__CONST_hab76c978_0[5U]));
    vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__perm_next[6U] 
        = ((IData)(tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__u_round__DOT__z3) 
           ^ ((0xbU == (IData)(vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__rc_idx))
               ? ((0U == (IData)(vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__pk))
                   ? vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__key_r[0U]
                   : ((1U == (IData)(vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__pk))
                       ? ((0U == (3U & (IData)(vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__blk)))
                           ? Vtb_axi__ConstPool__CONST_h2b76c978_0[6U]
                           : Vtb_axi__ConstPool__CONST_hab76c978_0[6U])
                       : ((3U == (IData)(vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__pk))
                           ? vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__key_r[0U]
                           : Vtb_axi__ConstPool__CONST_hab76c978_0[6U])))
               : Vtb_axi__ConstPool__CONST_hab76c978_0[6U]));
    vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__perm_next[7U] 
        = ((IData)((tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__u_round__DOT__z3 
                    >> 0x20U)) ^ ((0xbU == (IData)(vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__rc_idx))
                                   ? ((0U == (IData)(vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__pk))
                                       ? vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__key_r[1U]
                                       : ((1U == (IData)(vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__pk))
                                           ? ((0U == 
                                               (3U 
                                                & (IData)(vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__blk)))
                                               ? Vtb_axi__ConstPool__CONST_h2b76c978_0[7U]
                                               : Vtb_axi__ConstPool__CONST_hab76c978_0[7U])
                                           : ((3U == (IData)(vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__pk))
                                               ? vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__key_r[1U]
                                               : Vtb_axi__ConstPool__CONST_hab76c978_0[7U])))
                                   : Vtb_axi__ConstPool__CONST_hab76c978_0[7U]));
    vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__perm_next[8U] 
        = ((IData)(tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__u_round__DOT__z4) 
           ^ ((0xbU == (IData)(vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__rc_idx))
               ? ((0U == (IData)(vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__pk))
                   ? vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__key_r[2U]
                   : ((1U == (IData)(vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__pk))
                       ? ((0U == (3U & (IData)(vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__blk)))
                           ? Vtb_axi__ConstPool__CONST_h2b76c978_0[8U]
                           : Vtb_axi__ConstPool__CONST_hab76c978_0[8U])
                       : ((3U == (IData)(vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__pk))
                           ? vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__key_r[2U]
                           : Vtb_axi__ConstPool__CONST_hab76c978_0[8U])))
               : Vtb_axi__ConstPool__CONST_hab76c978_0[8U]));
    vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__perm_next[9U] 
        = ((IData)((tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__u_round__DOT__z4 
                    >> 0x20U)) ^ ((0xbU == (IData)(vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__rc_idx))
                                   ? ((0U == (IData)(vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__pk))
                                       ? vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__key_r[3U]
                                       : ((1U == (IData)(vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__pk))
                                           ? ((0U == 
                                               (3U 
                                                & (IData)(vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__blk)))
                                               ? Vtb_axi__ConstPool__CONST_h2b76c978_0[9U]
                                               : Vtb_axi__ConstPool__CONST_hab76c978_0[9U])
                                           : ((3U == (IData)(vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__pk))
                                               ? vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__key_r[3U]
                                               : Vtb_axi__ConstPool__CONST_hab76c978_0[9U])))
                                   : Vtb_axi__ConstPool__CONST_hab76c978_0[9U]));
    VL_SHIFTR_WWI(512,512,10, __Vtemp_27, __Vtemp_26, 
                  ((IData)(vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__blk) 
                   << 7U));
    tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__d_m[0U] 
        = (__Vtemp_27[0U] & vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__mask[0U]);
    tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__d_m[1U] 
        = (__Vtemp_27[1U] & vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__mask[1U]);
    tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__d_m[2U] 
        = (__Vtemp_27[2U] & vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__mask[2U]);
    tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__d_m[3U] 
        = (__Vtemp_27[3U] & vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__mask[3U]);
    vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT____VdfgRegularize_h8b075298_0_4[0U] 
        = (vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__s[0U] 
           ^ tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__d_m[0U]);
    vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT____VdfgRegularize_h8b075298_0_4[1U] 
        = (vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__s[1U] 
           ^ tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__d_m[1U]);
    vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT____VdfgRegularize_h8b075298_0_4[2U] 
        = (vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__s[2U] 
           ^ tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__d_m[2U]);
    vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT____VdfgRegularize_h8b075298_0_4[3U] 
        = (vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__s[3U] 
           ^ tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__d_m[3U]);
    __Vtemp_31[0U] = 1U;
    __Vtemp_31[1U] = 0U;
    __Vtemp_31[2U] = 0U;
    __Vtemp_31[3U] = 0U;
    VL_SUB_W(4, __Vtemp_32, tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT____VdfgRegularize_h8b075298_0_2, __Vtemp_31);
    vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__rate_msg[0U] 
        = (((((IData)(tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT____VdfgRegularize_h8b075298_0_1)
               ? 0U : (~ __Vtemp_32[0U])) & vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__s[0U]) 
            | tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__d_m[0U]) 
           ^ vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__padb[0U]);
    vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__rate_msg[1U] 
        = (((((IData)(tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT____VdfgRegularize_h8b075298_0_1)
               ? 0U : (~ __Vtemp_32[1U])) & vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__s[1U]) 
            | tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__d_m[1U]) 
           ^ vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__padb[1U]);
    vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__rate_msg[2U] 
        = (((((IData)(tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT____VdfgRegularize_h8b075298_0_1)
               ? 0U : (~ __Vtemp_32[2U])) & vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__s[2U]) 
            | tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__d_m[2U]) 
           ^ vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__padb[2U]);
    vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__rate_msg[3U] 
        = (((((IData)(tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT____VdfgRegularize_h8b075298_0_1)
               ? 0U : (~ __Vtemp_32[3U])) & vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__s[3U]) 
            | tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__d_m[3U]) 
           ^ vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__padb[3U]);
}

VL_ATTR_COLD void Vtb_axi___024root___eval_triggers__stl(Vtb_axi___024root* vlSelf);

VL_ATTR_COLD bool Vtb_axi___024root___eval_phase__stl(Vtb_axi___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_axi__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_axi___024root___eval_phase__stl\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ __VstlExecute;
    // Body
    Vtb_axi___024root___eval_triggers__stl(vlSelf);
    __VstlExecute = vlSelfRef.__VstlTriggered.any();
    if (__VstlExecute) {
        Vtb_axi___024root___eval_stl(vlSelf);
    }
    return (__VstlExecute);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_axi___024root___dump_triggers__act(Vtb_axi___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_axi__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_axi___024root___dump_triggers__act\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1U & (~ vlSelfRef.__VactTriggered.any()))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelfRef.__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 0 is active: @(posedge tb_axi.aclk)\n");
    }
    if ((2ULL & vlSelfRef.__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 1 is active: @(negedge tb_axi.aclk)\n");
    }
    if ((4ULL & vlSelfRef.__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 2 is active: @([true] __VdlySched.awaitingCurrentTime())\n");
    }
}
#endif  // VL_DEBUG

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_axi___024root___dump_triggers__nba(Vtb_axi___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_axi__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_axi___024root___dump_triggers__nba\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1U & (~ vlSelfRef.__VnbaTriggered.any()))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 0 is active: @(posedge tb_axi.aclk)\n");
    }
    if ((2ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 1 is active: @(negedge tb_axi.aclk)\n");
    }
    if ((4ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 2 is active: @([true] __VdlySched.awaitingCurrentTime())\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void Vtb_axi___024root___ctor_var_reset(Vtb_axi___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_axi__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_axi___024root___ctor_var_reset\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelf->tb_axi__DOT__aclk = VL_RAND_RESET_I(1);
    vlSelf->tb_axi__DOT__aresetn = VL_RAND_RESET_I(1);
    vlSelf->tb_axi__DOT__awaddr = VL_RAND_RESET_I(8);
    vlSelf->tb_axi__DOT__awvalid = VL_RAND_RESET_I(1);
    vlSelf->tb_axi__DOT__awready = VL_RAND_RESET_I(1);
    vlSelf->tb_axi__DOT__wdata = VL_RAND_RESET_I(32);
    vlSelf->tb_axi__DOT__wstrb = VL_RAND_RESET_I(4);
    vlSelf->tb_axi__DOT__wvalid = VL_RAND_RESET_I(1);
    vlSelf->tb_axi__DOT__bvalid = VL_RAND_RESET_I(1);
    vlSelf->tb_axi__DOT__bready = VL_RAND_RESET_I(1);
    vlSelf->tb_axi__DOT__araddr = VL_RAND_RESET_I(8);
    vlSelf->tb_axi__DOT__arvalid = VL_RAND_RESET_I(1);
    vlSelf->tb_axi__DOT__arready = VL_RAND_RESET_I(1);
    vlSelf->tb_axi__DOT__rdata = VL_RAND_RESET_I(32);
    vlSelf->tb_axi__DOT__rvalid = VL_RAND_RESET_I(1);
    vlSelf->tb_axi__DOT__rready = VL_RAND_RESET_I(1);
    vlSelf->tb_axi__DOT__errors = VL_RAND_RESET_I(32);
    vlSelf->tb_axi__DOT__nlines = VL_RAND_RESET_I(32);
    vlSelf->tb_axi__DOT__nops = VL_RAND_RESET_I(32);
    vlSelf->tb_axi__DOT__nrsp = VL_RAND_RESET_I(32);
    vlSelf->tb_axi__DOT__nwr = VL_RAND_RESET_I(32);
    vlSelf->tb_axi__DOT__nrd = VL_RAND_RESET_I(32);
    vlSelf->tb_axi__DOT__fd = 0;
    vlSelf->tb_axi__DOT__rc = VL_RAND_RESET_I(32);
    vlSelf->tb_axi__DOT__op = VL_RAND_RESET_I(8);
    vlSelf->tb_axi__DOT__e_code = VL_RAND_RESET_I(8);
    VL_RAND_RESET_W(128, vlSelf->tb_axi__DOT__a);
    VL_RAND_RESET_W(128, vlSelf->tb_axi__DOT__tag);
    vlSelf->tb_axi__DOT__b = VL_RAND_RESET_I(32);
    vlSelf->tb_axi__DOT__c = VL_RAND_RESET_I(32);
    VL_RAND_RESET_W(512, vlSelf->tb_axi__DOT__data);
    VL_RAND_RESET_W(512, vlSelf->tb_axi__DOT__e_plain);
    VL_RAND_RESET_W(512, vlSelf->tb_axi__DOT__m);
    VL_RAND_RESET_W(512, vlSelf->tb_axi__DOT__pl);
    vlSelf->tb_axi__DOT__st = VL_RAND_RESET_I(32);
    vlSelf->tb_axi__DOT__q = VL_RAND_RESET_I(32);
    vlSelf->tb_axi__DOT__axi_wr__Vstatic__gg = VL_RAND_RESET_I(32);
    vlSelf->tb_axi__DOT__axi_rd__Vstatic__gg = VL_RAND_RESET_I(32);
    vlSelf->tb_axi__DOT__wait_done__Vstatic__n = VL_RAND_RESET_I(32);
    vlSelf->tb_axi__DOT__rd_plain__Vstatic__w = VL_RAND_RESET_I(32);
    vlSelf->tb_axi__DOT__dut__DOT__r_version = VL_RAND_RESET_I(32);
    vlSelf->tb_axi__DOT__dut__DOT__r_total = VL_RAND_RESET_I(32);
    vlSelf->tb_axi__DOT__dut__DOT__r_index = VL_RAND_RESET_I(32);
    vlSelf->tb_axi__DOT__dut__DOT__r_len = VL_RAND_RESET_I(32);
    VL_RAND_RESET_W(128, vlSelf->tb_axi__DOT__dut__DOT__r_key);
    VL_RAND_RESET_W(128, vlSelf->tb_axi__DOT__dut__DOT__r_tag);
    VL_RAND_RESET_W(512, vlSelf->tb_axi__DOT__dut__DOT__r_data);
    vlSelf->tb_axi__DOT__dut__DOT__pending = VL_RAND_RESET_I(1);
    vlSelf->tb_axi__DOT__dut__DOT__done = VL_RAND_RESET_I(1);
    vlSelf->tb_axi__DOT__dut__DOT__werr = VL_RAND_RESET_I(1);
    vlSelf->tb_axi__DOT__dut__DOT__rsp_code_l = VL_RAND_RESET_I(4);
    vlSelf->tb_axi__DOT__dut__DOT__srst_cnt = VL_RAND_RESET_I(2);
    vlSelf->tb_axi__DOT__dut__DOT__p_begin = VL_RAND_RESET_I(1);
    vlSelf->tb_axi__DOT__dut__DOT__p_submit = VL_RAND_RESET_I(1);
    vlSelf->tb_axi__DOT__dut__DOT__p_key = VL_RAND_RESET_I(1);
    vlSelf->tb_axi__DOT__dut__DOT__eng_rsp_valid = VL_RAND_RESET_I(1);
    vlSelf->tb_axi__DOT__dut__DOT__eng_plain_valid = VL_RAND_RESET_I(1);
    vlSelf->tb_axi__DOT__dut__DOT__eng_busy = VL_RAND_RESET_I(1);
    vlSelf->tb_axi__DOT__dut__DOT__eng_rsp_code = VL_RAND_RESET_I(4);
    VL_RAND_RESET_W(512, vlSelf->tb_axi__DOT__dut__DOT__eng_plain);
    vlSelf->tb_axi__DOT__dut__DOT__rmux = VL_RAND_RESET_I(32);
    VL_RAND_RESET_W(128, vlSelf->tb_axi__DOT__dut__DOT__u_eng__DOT__key_r);
    vlSelf->tb_axi__DOT__dut__DOT__u_eng__DOT__version_r = VL_RAND_RESET_I(32);
    vlSelf->tb_axi__DOT__dut__DOT__u_eng__DOT__total_r = VL_RAND_RESET_I(32);
    vlSelf->tb_axi__DOT__dut__DOT__u_eng__DOT__next_r = VL_RAND_RESET_I(32);
    vlSelf->tb_axi__DOT__dut__DOT__u_eng__DOT__valid_r = VL_RAND_RESET_I(1);
    vlSelf->tb_axi__DOT__dut__DOT__u_eng__DOT__complete_r = VL_RAND_RESET_I(1);
    vlSelf->tb_axi__DOT__dut__DOT__u_eng__DOT__st = VL_RAND_RESET_I(1);
    vlSelf->tb_axi__DOT__dut__DOT__u_eng__DOT__core_start = VL_RAND_RESET_I(1);
    vlSelf->tb_axi__DOT__dut__DOT__u_eng__DOT__is_last = VL_RAND_RESET_I(1);
    vlSelf->tb_axi__DOT__dut__DOT__u_eng__DOT__core_tag_ok = VL_RAND_RESET_I(1);
    vlSelf->tb_axi__DOT__dut__DOT__u_eng__DOT__core_done = VL_RAND_RESET_I(1);
    VL_RAND_RESET_W(320, vlSelf->tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__s);
    vlSelf->tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__phase = VL_RAND_RESET_I(2);
    vlSelf->tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__pk = VL_RAND_RESET_I(2);
    vlSelf->tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__rc_idx = VL_RAND_RESET_I(4);
    vlSelf->tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__blk = VL_RAND_RESET_I(3);
    vlSelf->tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__is_last = VL_RAND_RESET_I(1);
    VL_RAND_RESET_W(128, vlSelf->tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__mask);
    VL_RAND_RESET_W(128, vlSelf->tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__padb);
    VL_RAND_RESET_W(128, vlSelf->tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__rate_msg);
    vlSelf->tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__ad_last_blk = VL_RAND_RESET_I(1);
    vlSelf->tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__last_rnd = VL_RAND_RESET_I(1);
    VL_RAND_RESET_W(320, vlSelf->tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__perm_next);
    VL_RAND_RESET_W(128, vlSelf->tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT____VdfgRegularize_h8b075298_0_4);
    vlSelf->__Vfunc_tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__u_round__DOT__ror__268__Vfuncout = VL_RAND_RESET_Q(64);
    vlSelf->__Vfunc_tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__u_round__DOT__ror__268__x = VL_RAND_RESET_Q(64);
    vlSelf->__Vfunc_tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__u_round__DOT__ror__269__Vfuncout = VL_RAND_RESET_Q(64);
    vlSelf->__Vfunc_tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__u_round__DOT__ror__269__x = VL_RAND_RESET_Q(64);
    vlSelf->__Vfunc_tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__u_round__DOT__ror__270__Vfuncout = VL_RAND_RESET_Q(64);
    vlSelf->__Vfunc_tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__u_round__DOT__ror__270__x = VL_RAND_RESET_Q(64);
    vlSelf->__Vfunc_tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__u_round__DOT__ror__271__Vfuncout = VL_RAND_RESET_Q(64);
    vlSelf->__Vfunc_tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__u_round__DOT__ror__271__x = VL_RAND_RESET_Q(64);
    vlSelf->__Vfunc_tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__u_round__DOT__ror__272__Vfuncout = VL_RAND_RESET_Q(64);
    vlSelf->__Vfunc_tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__u_round__DOT__ror__272__x = VL_RAND_RESET_Q(64);
    vlSelf->__Vfunc_tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__u_round__DOT__ror__273__Vfuncout = VL_RAND_RESET_Q(64);
    vlSelf->__Vfunc_tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__u_round__DOT__ror__273__x = VL_RAND_RESET_Q(64);
    vlSelf->__Vfunc_tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__u_round__DOT__ror__274__Vfuncout = VL_RAND_RESET_Q(64);
    vlSelf->__Vfunc_tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__u_round__DOT__ror__274__x = VL_RAND_RESET_Q(64);
    vlSelf->__Vfunc_tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__u_round__DOT__ror__275__Vfuncout = VL_RAND_RESET_Q(64);
    vlSelf->__Vfunc_tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__u_round__DOT__ror__275__x = VL_RAND_RESET_Q(64);
    vlSelf->__Vfunc_tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__u_round__DOT__ror__276__Vfuncout = VL_RAND_RESET_Q(64);
    vlSelf->__Vfunc_tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__u_round__DOT__ror__276__x = VL_RAND_RESET_Q(64);
    vlSelf->__Vfunc_tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__u_round__DOT__ror__277__Vfuncout = VL_RAND_RESET_Q(64);
    vlSelf->__Vfunc_tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__u_round__DOT__ror__277__x = VL_RAND_RESET_Q(64);
    vlSelf->__Vtrigprevexpr___TOP__tb_axi__DOT__aclk__0 = VL_RAND_RESET_I(1);
}
