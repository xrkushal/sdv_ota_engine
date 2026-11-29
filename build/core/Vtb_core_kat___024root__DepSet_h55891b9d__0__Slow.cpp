// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_core_kat.h for the primary calling header

#include "Vtb_core_kat__pch.h"
#include "Vtb_core_kat___024root.h"

VL_ATTR_COLD void Vtb_core_kat___024root___eval_static__TOP(Vtb_core_kat___024root* vlSelf);

VL_ATTR_COLD void Vtb_core_kat___024root___eval_static(Vtb_core_kat___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_core_kat__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_core_kat___024root___eval_static\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Vtb_core_kat___024root___eval_static__TOP(vlSelf);
}

extern const VlWide<8>/*255:0*/ Vtb_core_kat__ConstPool__CONST_h9e67c271_0;
extern const VlWide<16>/*511:0*/ Vtb_core_kat__ConstPool__CONST_h93e1b771_0;

VL_ATTR_COLD void Vtb_core_kat___024root___eval_static__TOP(Vtb_core_kat___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_core_kat__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_core_kat___024root___eval_static__TOP\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.tb_core_kat__DOT__clk = 0U;
    vlSelfRef.tb_core_kat__DOT__rst_n = 0U;
    vlSelfRef.tb_core_kat__DOT__start = 0U;
    vlSelfRef.tb_core_kat__DOT__decrypt = 0U;
    vlSelfRef.tb_core_kat__DOT__key[0U] = 0U;
    vlSelfRef.tb_core_kat__DOT__key[1U] = 0U;
    vlSelfRef.tb_core_kat__DOT__key[2U] = 0U;
    vlSelfRef.tb_core_kat__DOT__key[3U] = 0U;
    vlSelfRef.tb_core_kat__DOT__nonce[0U] = 0U;
    vlSelfRef.tb_core_kat__DOT__nonce[1U] = 0U;
    vlSelfRef.tb_core_kat__DOT__nonce[2U] = 0U;
    vlSelfRef.tb_core_kat__DOT__nonce[3U] = 0U;
    vlSelfRef.tb_core_kat__DOT__tag_in[0U] = 0U;
    vlSelfRef.tb_core_kat__DOT__tag_in[1U] = 0U;
    vlSelfRef.tb_core_kat__DOT__tag_in[2U] = 0U;
    vlSelfRef.tb_core_kat__DOT__tag_in[3U] = 0U;
    vlSelfRef.tb_core_kat__DOT__ad[0U] = Vtb_core_kat__ConstPool__CONST_h9e67c271_0[0U];
    vlSelfRef.tb_core_kat__DOT__ad[1U] = Vtb_core_kat__ConstPool__CONST_h9e67c271_0[1U];
    vlSelfRef.tb_core_kat__DOT__ad[2U] = Vtb_core_kat__ConstPool__CONST_h9e67c271_0[2U];
    vlSelfRef.tb_core_kat__DOT__ad[3U] = Vtb_core_kat__ConstPool__CONST_h9e67c271_0[3U];
    vlSelfRef.tb_core_kat__DOT__ad[4U] = Vtb_core_kat__ConstPool__CONST_h9e67c271_0[4U];
    vlSelfRef.tb_core_kat__DOT__ad[5U] = Vtb_core_kat__ConstPool__CONST_h9e67c271_0[5U];
    vlSelfRef.tb_core_kat__DOT__ad[6U] = Vtb_core_kat__ConstPool__CONST_h9e67c271_0[6U];
    vlSelfRef.tb_core_kat__DOT__ad[7U] = Vtb_core_kat__ConstPool__CONST_h9e67c271_0[7U];
    vlSelfRef.tb_core_kat__DOT__ad_len = 0U;
    vlSelfRef.tb_core_kat__DOT__din[0U] = Vtb_core_kat__ConstPool__CONST_h93e1b771_0[0U];
    vlSelfRef.tb_core_kat__DOT__din[1U] = Vtb_core_kat__ConstPool__CONST_h93e1b771_0[1U];
    vlSelfRef.tb_core_kat__DOT__din[2U] = Vtb_core_kat__ConstPool__CONST_h93e1b771_0[2U];
    vlSelfRef.tb_core_kat__DOT__din[3U] = Vtb_core_kat__ConstPool__CONST_h93e1b771_0[3U];
    vlSelfRef.tb_core_kat__DOT__din[4U] = Vtb_core_kat__ConstPool__CONST_h93e1b771_0[4U];
    vlSelfRef.tb_core_kat__DOT__din[5U] = Vtb_core_kat__ConstPool__CONST_h93e1b771_0[5U];
    vlSelfRef.tb_core_kat__DOT__din[6U] = Vtb_core_kat__ConstPool__CONST_h93e1b771_0[6U];
    vlSelfRef.tb_core_kat__DOT__din[7U] = Vtb_core_kat__ConstPool__CONST_h93e1b771_0[7U];
    vlSelfRef.tb_core_kat__DOT__din[8U] = Vtb_core_kat__ConstPool__CONST_h93e1b771_0[8U];
    vlSelfRef.tb_core_kat__DOT__din[9U] = Vtb_core_kat__ConstPool__CONST_h93e1b771_0[9U];
    vlSelfRef.tb_core_kat__DOT__din[0xaU] = Vtb_core_kat__ConstPool__CONST_h93e1b771_0[0xaU];
    vlSelfRef.tb_core_kat__DOT__din[0xbU] = Vtb_core_kat__ConstPool__CONST_h93e1b771_0[0xbU];
    vlSelfRef.tb_core_kat__DOT__din[0xcU] = Vtb_core_kat__ConstPool__CONST_h93e1b771_0[0xcU];
    vlSelfRef.tb_core_kat__DOT__din[0xdU] = Vtb_core_kat__ConstPool__CONST_h93e1b771_0[0xdU];
    vlSelfRef.tb_core_kat__DOT__din[0xeU] = Vtb_core_kat__ConstPool__CONST_h93e1b771_0[0xeU];
    vlSelfRef.tb_core_kat__DOT__din[0xfU] = Vtb_core_kat__ConstPool__CONST_h93e1b771_0[0xfU];
    vlSelfRef.tb_core_kat__DOT__din_len = 0U;
    vlSelfRef.tb_core_kat__DOT__cyc = 0U;
    vlSelfRef.tb_core_kat__DOT__errors = 0U;
    vlSelfRef.tb_core_kat__DOT__checks = 0U;
    vlSelfRef.tb_core_kat__DOT__n_vec = 0U;
    vlSelfRef.tb_core_kat__DOT__lat_last = 0U;
    vlSelfRef.tb_core_kat__DOT__lat_min = 0x186a0U;
    vlSelfRef.tb_core_kat__DOT__lat_max = 0U;
    vlSelfRef.tb_core_kat__DOT__lat_8_64 = 0U;
}

VL_ATTR_COLD void Vtb_core_kat___024root___eval_final(Vtb_core_kat___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_core_kat__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_core_kat___024root___eval_final\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_core_kat___024root___dump_triggers__stl(Vtb_core_kat___024root* vlSelf);
#endif  // VL_DEBUG
VL_ATTR_COLD bool Vtb_core_kat___024root___eval_phase__stl(Vtb_core_kat___024root* vlSelf);

VL_ATTR_COLD void Vtb_core_kat___024root___eval_settle(Vtb_core_kat___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_core_kat__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_core_kat___024root___eval_settle\n"); );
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
            Vtb_core_kat___024root___dump_triggers__stl(vlSelf);
#endif
            VL_FATAL_MT("tb/tb_core_kat.sv", 7, "", "Settle region did not converge.");
        }
        __VstlIterCount = ((IData)(1U) + __VstlIterCount);
        __VstlContinue = 0U;
        if (Vtb_core_kat___024root___eval_phase__stl(vlSelf)) {
            __VstlContinue = 1U;
        }
        vlSelfRef.__VstlFirstIteration = 0U;
    }
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_core_kat___024root___dump_triggers__stl(Vtb_core_kat___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_core_kat__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_core_kat___024root___dump_triggers__stl\n"); );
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

VL_ATTR_COLD void Vtb_core_kat___024root___stl_sequent__TOP__0(Vtb_core_kat___024root* vlSelf);

VL_ATTR_COLD void Vtb_core_kat___024root___eval_stl(Vtb_core_kat___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_core_kat__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_core_kat___024root___eval_stl\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1ULL & vlSelfRef.__VstlTriggered.word(0U))) {
        Vtb_core_kat___024root___stl_sequent__TOP__0(vlSelf);
    }
}

extern const VlWide<10>/*319:0*/ Vtb_core_kat__ConstPool__CONST_h2b76c978_0;
extern const VlWide<10>/*319:0*/ Vtb_core_kat__ConstPool__CONST_hab76c978_0;

VL_ATTR_COLD void Vtb_core_kat___024root___stl_sequent__TOP__0(Vtb_core_kat___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_core_kat__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_core_kat___024root___stl_sequent__TOP__0\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*6:0*/ tb_core_kat__DOT__dut__DOT__cur_len;
    tb_core_kat__DOT__dut__DOT__cur_len = 0;
    VlWide<4>/*127:0*/ tb_core_kat__DOT__dut__DOT__padb;
    VL_ZERO_W(128, tb_core_kat__DOT__dut__DOT__padb);
    VlWide<4>/*127:0*/ tb_core_kat__DOT__dut__DOT__d_m;
    VL_ZERO_W(128, tb_core_kat__DOT__dut__DOT__d_m);
    CData/*0:0*/ tb_core_kat__DOT__dut__DOT____VdfgRegularize_h8b075298_0_1;
    tb_core_kat__DOT__dut__DOT____VdfgRegularize_h8b075298_0_1 = 0;
    VlWide<4>/*127:0*/ tb_core_kat__DOT__dut__DOT____VdfgRegularize_h8b075298_0_2;
    VL_ZERO_W(128, tb_core_kat__DOT__dut__DOT____VdfgRegularize_h8b075298_0_2);
    QData/*63:0*/ tb_core_kat__DOT__dut__DOT__u_round__DOT__y0;
    tb_core_kat__DOT__dut__DOT__u_round__DOT__y0 = 0;
    QData/*63:0*/ tb_core_kat__DOT__dut__DOT__u_round__DOT__y2;
    tb_core_kat__DOT__dut__DOT__u_round__DOT__y2 = 0;
    QData/*63:0*/ tb_core_kat__DOT__dut__DOT__u_round__DOT__y4;
    tb_core_kat__DOT__dut__DOT__u_round__DOT__y4 = 0;
    QData/*63:0*/ tb_core_kat__DOT__dut__DOT__u_round__DOT__t0;
    tb_core_kat__DOT__dut__DOT__u_round__DOT__t0 = 0;
    QData/*63:0*/ tb_core_kat__DOT__dut__DOT__u_round__DOT__t2;
    tb_core_kat__DOT__dut__DOT__u_round__DOT__t2 = 0;
    QData/*63:0*/ tb_core_kat__DOT__dut__DOT__u_round__DOT__u0;
    tb_core_kat__DOT__dut__DOT__u_round__DOT__u0 = 0;
    QData/*63:0*/ tb_core_kat__DOT__dut__DOT__u_round__DOT__u1;
    tb_core_kat__DOT__dut__DOT__u_round__DOT__u1 = 0;
    QData/*63:0*/ tb_core_kat__DOT__dut__DOT__u_round__DOT__u3;
    tb_core_kat__DOT__dut__DOT__u_round__DOT__u3 = 0;
    QData/*63:0*/ tb_core_kat__DOT__dut__DOT__u_round__DOT__u4;
    tb_core_kat__DOT__dut__DOT__u_round__DOT__u4 = 0;
    VlWide<4>/*127:0*/ __Vtemp_1;
    VlWide<4>/*127:0*/ __Vtemp_4;
    VlWide<4>/*127:0*/ __Vtemp_5;
    VlWide<16>/*511:0*/ __Vtemp_28;
    VlWide<16>/*511:0*/ __Vtemp_29;
    VlWide<4>/*127:0*/ __Vtemp_33;
    VlWide<4>/*127:0*/ __Vtemp_34;
    // Body
    vlSelfRef.tb_core_kat__DOT__dut__DOT__last_rnd 
        = (0xbU == (IData)(vlSelfRef.tb_core_kat__DOT__dut__DOT__rc_idx));
    vlSelfRef.tb_core_kat__DOT__dut__DOT__ad_last_blk 
        = ((3U & ((IData)(vlSelfRef.tb_core_kat__DOT__ad_len) 
                  >> 4U)) == (3U & (IData)(vlSelfRef.tb_core_kat__DOT__dut__DOT__blk)));
    tb_core_kat__DOT__dut__DOT__u_round__DOT__y4 = 
        ((((QData)((IData)(vlSelfRef.tb_core_kat__DOT__dut__DOT__s[9U])) 
           << 0x20U) | (QData)((IData)(vlSelfRef.tb_core_kat__DOT__dut__DOT__s[8U]))) 
         ^ (((QData)((IData)(vlSelfRef.tb_core_kat__DOT__dut__DOT__s[7U])) 
             << 0x20U) | (QData)((IData)(vlSelfRef.tb_core_kat__DOT__dut__DOT__s[6U]))));
    tb_core_kat__DOT__dut__DOT__u_round__DOT__y0 = 
        ((((QData)((IData)(vlSelfRef.tb_core_kat__DOT__dut__DOT__s[1U])) 
           << 0x20U) | (QData)((IData)(vlSelfRef.tb_core_kat__DOT__dut__DOT__s[0U]))) 
         ^ (((QData)((IData)(vlSelfRef.tb_core_kat__DOT__dut__DOT__s[9U])) 
             << 0x20U) | (QData)((IData)(vlSelfRef.tb_core_kat__DOT__dut__DOT__s[8U]))));
    tb_core_kat__DOT__dut__DOT__u_round__DOT__y2 = 
        ((((QData)((IData)(vlSelfRef.tb_core_kat__DOT__dut__DOT__s[5U])) 
           << 0x20U) | (QData)((IData)(vlSelfRef.tb_core_kat__DOT__dut__DOT__s[4U]))) 
         ^ ((QData)((IData)(((0xf0U & (((IData)(0xfU) 
                                        - (IData)(vlSelfRef.tb_core_kat__DOT__dut__DOT__rc_idx)) 
                                       << 4U)) | (IData)(vlSelfRef.tb_core_kat__DOT__dut__DOT__rc_idx)))) 
            ^ (((QData)((IData)(vlSelfRef.tb_core_kat__DOT__dut__DOT__s[3U])) 
                << 0x20U) | (QData)((IData)(vlSelfRef.tb_core_kat__DOT__dut__DOT__s[2U])))));
    tb_core_kat__DOT__dut__DOT__u_round__DOT__u4 = 
        (tb_core_kat__DOT__dut__DOT__u_round__DOT__y4 
         ^ ((~ tb_core_kat__DOT__dut__DOT__u_round__DOT__y0) 
            & (((QData)((IData)(vlSelfRef.tb_core_kat__DOT__dut__DOT__s[3U])) 
                << 0x20U) | (QData)((IData)(vlSelfRef.tb_core_kat__DOT__dut__DOT__s[2U])))));
    tb_core_kat__DOT__dut__DOT__u_round__DOT__t2 = 
        (tb_core_kat__DOT__dut__DOT__u_round__DOT__y2 
         ^ ((~ (((QData)((IData)(vlSelfRef.tb_core_kat__DOT__dut__DOT__s[7U])) 
                 << 0x20U) | (QData)((IData)(vlSelfRef.tb_core_kat__DOT__dut__DOT__s[6U])))) 
            & tb_core_kat__DOT__dut__DOT__u_round__DOT__y4));
    tb_core_kat__DOT__dut__DOT__u_round__DOT__t0 = 
        (tb_core_kat__DOT__dut__DOT__u_round__DOT__y0 
         ^ ((~ (((QData)((IData)(vlSelfRef.tb_core_kat__DOT__dut__DOT__s[3U])) 
                 << 0x20U) | (QData)((IData)(vlSelfRef.tb_core_kat__DOT__dut__DOT__s[2U])))) 
            & tb_core_kat__DOT__dut__DOT__u_round__DOT__y2));
    tb_core_kat__DOT__dut__DOT__cur_len = ((1U == (IData)(vlSelfRef.tb_core_kat__DOT__dut__DOT__phase))
                                            ? (IData)(vlSelfRef.tb_core_kat__DOT__ad_len)
                                            : (IData)(vlSelfRef.tb_core_kat__DOT__din_len));
    vlSelfRef.tb_core_kat__DOT__dut__DOT__is_last = 
        ((7U & ((IData)(tb_core_kat__DOT__dut__DOT__cur_len) 
                >> 4U)) == (IData)(vlSelfRef.tb_core_kat__DOT__dut__DOT__blk));
    vlSelfRef.tb_core_kat__DOT__dut__DOT__u_round__DOT__z4 
        = ((tb_core_kat__DOT__dut__DOT__u_round__DOT__u4 
            ^ ([&]() {
                    vlSelfRef.__Vfunc_tb_core_kat__DOT__dut__DOT__u_round__DOT__ror__60__x 
                        = tb_core_kat__DOT__dut__DOT__u_round__DOT__u4;
                    vlSelfRef.__Vfunc_tb_core_kat__DOT__dut__DOT__u_round__DOT__ror__60__Vfuncout 
                        = (VL_SHIFTR_QQI(64,64,32, vlSelfRef.__Vfunc_tb_core_kat__DOT__dut__DOT__u_round__DOT__ror__60__x, 7U) 
                           | VL_SHIFTL_QQI(64,64,32, vlSelfRef.__Vfunc_tb_core_kat__DOT__dut__DOT__u_round__DOT__ror__60__x, 0x39U));
                }(), vlSelfRef.__Vfunc_tb_core_kat__DOT__dut__DOT__u_round__DOT__ror__60__Vfuncout)) 
           ^ ([&]() {
                vlSelfRef.__Vfunc_tb_core_kat__DOT__dut__DOT__u_round__DOT__ror__61__x 
                    = tb_core_kat__DOT__dut__DOT__u_round__DOT__u4;
                vlSelfRef.__Vfunc_tb_core_kat__DOT__dut__DOT__u_round__DOT__ror__61__Vfuncout 
                    = (VL_SHIFTR_QQI(64,64,32, vlSelfRef.__Vfunc_tb_core_kat__DOT__dut__DOT__u_round__DOT__ror__61__x, 0x29U) 
                       | VL_SHIFTL_QQI(64,64,32, vlSelfRef.__Vfunc_tb_core_kat__DOT__dut__DOT__u_round__DOT__ror__61__x, 0x17U));
            }(), vlSelfRef.__Vfunc_tb_core_kat__DOT__dut__DOT__u_round__DOT__ror__61__Vfuncout));
    vlSelfRef.tb_core_kat__DOT__dut__DOT__u_round__DOT__z2 
        = (((~ tb_core_kat__DOT__dut__DOT__u_round__DOT__t2) 
            ^ ([&]() {
                    vlSelfRef.__Vfunc_tb_core_kat__DOT__dut__DOT__u_round__DOT__ror__56__x 
                        = (~ tb_core_kat__DOT__dut__DOT__u_round__DOT__t2);
                    vlSelfRef.__Vfunc_tb_core_kat__DOT__dut__DOT__u_round__DOT__ror__56__Vfuncout 
                        = (VL_SHIFTR_QQI(64,64,32, vlSelfRef.__Vfunc_tb_core_kat__DOT__dut__DOT__u_round__DOT__ror__56__x, 1U) 
                           | VL_SHIFTL_QQI(64,64,32, vlSelfRef.__Vfunc_tb_core_kat__DOT__dut__DOT__u_round__DOT__ror__56__x, 0x3fU));
                }(), vlSelfRef.__Vfunc_tb_core_kat__DOT__dut__DOT__u_round__DOT__ror__56__Vfuncout)) 
           ^ ([&]() {
                vlSelfRef.__Vfunc_tb_core_kat__DOT__dut__DOT__u_round__DOT__ror__57__x 
                    = (~ tb_core_kat__DOT__dut__DOT__u_round__DOT__t2);
                vlSelfRef.__Vfunc_tb_core_kat__DOT__dut__DOT__u_round__DOT__ror__57__Vfuncout 
                    = (VL_SHIFTR_QQI(64,64,32, vlSelfRef.__Vfunc_tb_core_kat__DOT__dut__DOT__u_round__DOT__ror__57__x, 6U) 
                       | VL_SHIFTL_QQI(64,64,32, vlSelfRef.__Vfunc_tb_core_kat__DOT__dut__DOT__u_round__DOT__ror__57__x, 0x3aU));
            }(), vlSelfRef.__Vfunc_tb_core_kat__DOT__dut__DOT__u_round__DOT__ror__57__Vfuncout));
    tb_core_kat__DOT__dut__DOT__u_round__DOT__u3 = 
        ((((QData)((IData)(vlSelfRef.tb_core_kat__DOT__dut__DOT__s[7U])) 
           << 0x20U) | (QData)((IData)(vlSelfRef.tb_core_kat__DOT__dut__DOT__s[6U]))) 
         ^ (((~ tb_core_kat__DOT__dut__DOT__u_round__DOT__y4) 
             & tb_core_kat__DOT__dut__DOT__u_round__DOT__y0) 
            ^ tb_core_kat__DOT__dut__DOT__u_round__DOT__t2));
    tb_core_kat__DOT__dut__DOT__u_round__DOT__u0 = 
        (tb_core_kat__DOT__dut__DOT__u_round__DOT__t0 
         ^ tb_core_kat__DOT__dut__DOT__u_round__DOT__u4);
    tb_core_kat__DOT__dut__DOT__u_round__DOT__u1 = 
        ((((QData)((IData)(vlSelfRef.tb_core_kat__DOT__dut__DOT__s[3U])) 
           << 0x20U) | (QData)((IData)(vlSelfRef.tb_core_kat__DOT__dut__DOT__s[2U]))) 
         ^ (((~ tb_core_kat__DOT__dut__DOT__u_round__DOT__y2) 
             & (((QData)((IData)(vlSelfRef.tb_core_kat__DOT__dut__DOT__s[7U])) 
                 << 0x20U) | (QData)((IData)(vlSelfRef.tb_core_kat__DOT__dut__DOT__s[6U])))) 
            ^ tb_core_kat__DOT__dut__DOT__u_round__DOT__t0));
    tb_core_kat__DOT__dut__DOT____VdfgRegularize_h8b075298_0_1 
        = (0x10U == ((IData)(vlSelfRef.tb_core_kat__DOT__dut__DOT__is_last)
                      ? (0xfU & (IData)(tb_core_kat__DOT__dut__DOT__cur_len))
                      : 0x10U));
    __Vtemp_1[0U] = 1U;
    __Vtemp_1[1U] = 0U;
    __Vtemp_1[2U] = 0U;
    __Vtemp_1[3U] = 0U;
    VL_SHIFTL_WWI(128,128,7, tb_core_kat__DOT__dut__DOT____VdfgRegularize_h8b075298_0_2, __Vtemp_1, 
                  (((IData)(vlSelfRef.tb_core_kat__DOT__dut__DOT__is_last)
                     ? (0xfU & (IData)(tb_core_kat__DOT__dut__DOT__cur_len))
                     : 0U) << 3U));
    vlSelfRef.tb_core_kat__DOT__dut__DOT__u_round__DOT__z3 
        = ((tb_core_kat__DOT__dut__DOT__u_round__DOT__u3 
            ^ ([&]() {
                    vlSelfRef.__Vfunc_tb_core_kat__DOT__dut__DOT__u_round__DOT__ror__58__x 
                        = tb_core_kat__DOT__dut__DOT__u_round__DOT__u3;
                    vlSelfRef.__Vfunc_tb_core_kat__DOT__dut__DOT__u_round__DOT__ror__58__Vfuncout 
                        = (VL_SHIFTR_QQI(64,64,32, vlSelfRef.__Vfunc_tb_core_kat__DOT__dut__DOT__u_round__DOT__ror__58__x, 0xaU) 
                           | VL_SHIFTL_QQI(64,64,32, vlSelfRef.__Vfunc_tb_core_kat__DOT__dut__DOT__u_round__DOT__ror__58__x, 0x36U));
                }(), vlSelfRef.__Vfunc_tb_core_kat__DOT__dut__DOT__u_round__DOT__ror__58__Vfuncout)) 
           ^ ([&]() {
                vlSelfRef.__Vfunc_tb_core_kat__DOT__dut__DOT__u_round__DOT__ror__59__x 
                    = tb_core_kat__DOT__dut__DOT__u_round__DOT__u3;
                vlSelfRef.__Vfunc_tb_core_kat__DOT__dut__DOT__u_round__DOT__ror__59__Vfuncout 
                    = (VL_SHIFTR_QQI(64,64,32, vlSelfRef.__Vfunc_tb_core_kat__DOT__dut__DOT__u_round__DOT__ror__59__x, 0x11U) 
                       | VL_SHIFTL_QQI(64,64,32, vlSelfRef.__Vfunc_tb_core_kat__DOT__dut__DOT__u_round__DOT__ror__59__x, 0x2fU));
            }(), vlSelfRef.__Vfunc_tb_core_kat__DOT__dut__DOT__u_round__DOT__ror__59__Vfuncout));
    vlSelfRef.tb_core_kat__DOT__dut__DOT__u_round__DOT__z0 
        = ((tb_core_kat__DOT__dut__DOT__u_round__DOT__u0 
            ^ ([&]() {
                    vlSelfRef.__Vfunc_tb_core_kat__DOT__dut__DOT__u_round__DOT__ror__52__x 
                        = tb_core_kat__DOT__dut__DOT__u_round__DOT__u0;
                    vlSelfRef.__Vfunc_tb_core_kat__DOT__dut__DOT__u_round__DOT__ror__52__Vfuncout 
                        = (VL_SHIFTR_QQI(64,64,32, vlSelfRef.__Vfunc_tb_core_kat__DOT__dut__DOT__u_round__DOT__ror__52__x, 0x13U) 
                           | VL_SHIFTL_QQI(64,64,32, vlSelfRef.__Vfunc_tb_core_kat__DOT__dut__DOT__u_round__DOT__ror__52__x, 0x2dU));
                }(), vlSelfRef.__Vfunc_tb_core_kat__DOT__dut__DOT__u_round__DOT__ror__52__Vfuncout)) 
           ^ ([&]() {
                vlSelfRef.__Vfunc_tb_core_kat__DOT__dut__DOT__u_round__DOT__ror__53__x 
                    = tb_core_kat__DOT__dut__DOT__u_round__DOT__u0;
                vlSelfRef.__Vfunc_tb_core_kat__DOT__dut__DOT__u_round__DOT__ror__53__Vfuncout 
                    = (VL_SHIFTR_QQI(64,64,32, vlSelfRef.__Vfunc_tb_core_kat__DOT__dut__DOT__u_round__DOT__ror__53__x, 0x1cU) 
                       | VL_SHIFTL_QQI(64,64,32, vlSelfRef.__Vfunc_tb_core_kat__DOT__dut__DOT__u_round__DOT__ror__53__x, 0x24U));
            }(), vlSelfRef.__Vfunc_tb_core_kat__DOT__dut__DOT__u_round__DOT__ror__53__Vfuncout));
    vlSelfRef.tb_core_kat__DOT__dut__DOT__u_round__DOT__z1 
        = ((tb_core_kat__DOT__dut__DOT__u_round__DOT__u1 
            ^ ([&]() {
                    vlSelfRef.__Vfunc_tb_core_kat__DOT__dut__DOT__u_round__DOT__ror__54__x 
                        = tb_core_kat__DOT__dut__DOT__u_round__DOT__u1;
                    vlSelfRef.__Vfunc_tb_core_kat__DOT__dut__DOT__u_round__DOT__ror__54__Vfuncout 
                        = (VL_SHIFTR_QQI(64,64,32, vlSelfRef.__Vfunc_tb_core_kat__DOT__dut__DOT__u_round__DOT__ror__54__x, 0x3dU) 
                           | VL_SHIFTL_QQI(64,64,32, vlSelfRef.__Vfunc_tb_core_kat__DOT__dut__DOT__u_round__DOT__ror__54__x, 3U));
                }(), vlSelfRef.__Vfunc_tb_core_kat__DOT__dut__DOT__u_round__DOT__ror__54__Vfuncout)) 
           ^ ([&]() {
                vlSelfRef.__Vfunc_tb_core_kat__DOT__dut__DOT__u_round__DOT__ror__55__x 
                    = tb_core_kat__DOT__dut__DOT__u_round__DOT__u1;
                vlSelfRef.__Vfunc_tb_core_kat__DOT__dut__DOT__u_round__DOT__ror__55__Vfuncout 
                    = (VL_SHIFTR_QQI(64,64,32, vlSelfRef.__Vfunc_tb_core_kat__DOT__dut__DOT__u_round__DOT__ror__55__x, 0x27U) 
                       | VL_SHIFTL_QQI(64,64,32, vlSelfRef.__Vfunc_tb_core_kat__DOT__dut__DOT__u_round__DOT__ror__55__x, 0x19U));
            }(), vlSelfRef.__Vfunc_tb_core_kat__DOT__dut__DOT__u_round__DOT__ror__55__Vfuncout));
    if ((1U == (IData)(vlSelfRef.tb_core_kat__DOT__dut__DOT__phase))) {
        __Vtemp_28[0U] = vlSelfRef.tb_core_kat__DOT__ad[0U];
        __Vtemp_28[1U] = vlSelfRef.tb_core_kat__DOT__ad[1U];
        __Vtemp_28[2U] = vlSelfRef.tb_core_kat__DOT__ad[2U];
        __Vtemp_28[3U] = vlSelfRef.tb_core_kat__DOT__ad[3U];
        __Vtemp_28[4U] = vlSelfRef.tb_core_kat__DOT__ad[4U];
        __Vtemp_28[5U] = vlSelfRef.tb_core_kat__DOT__ad[5U];
        __Vtemp_28[6U] = vlSelfRef.tb_core_kat__DOT__ad[6U];
        __Vtemp_28[7U] = vlSelfRef.tb_core_kat__DOT__ad[7U];
        __Vtemp_28[8U] = 0U;
        __Vtemp_28[9U] = 0U;
        __Vtemp_28[0xaU] = 0U;
        __Vtemp_28[0xbU] = 0U;
        __Vtemp_28[0xcU] = 0U;
        __Vtemp_28[0xdU] = 0U;
        __Vtemp_28[0xeU] = 0U;
        __Vtemp_28[0xfU] = 0U;
    } else {
        __Vtemp_28[0U] = vlSelfRef.tb_core_kat__DOT__din[0U];
        __Vtemp_28[1U] = vlSelfRef.tb_core_kat__DOT__din[1U];
        __Vtemp_28[2U] = vlSelfRef.tb_core_kat__DOT__din[2U];
        __Vtemp_28[3U] = vlSelfRef.tb_core_kat__DOT__din[3U];
        __Vtemp_28[4U] = vlSelfRef.tb_core_kat__DOT__din[4U];
        __Vtemp_28[5U] = vlSelfRef.tb_core_kat__DOT__din[5U];
        __Vtemp_28[6U] = vlSelfRef.tb_core_kat__DOT__din[6U];
        __Vtemp_28[7U] = vlSelfRef.tb_core_kat__DOT__din[7U];
        __Vtemp_28[8U] = vlSelfRef.tb_core_kat__DOT__din[8U];
        __Vtemp_28[9U] = vlSelfRef.tb_core_kat__DOT__din[9U];
        __Vtemp_28[0xaU] = vlSelfRef.tb_core_kat__DOT__din[0xaU];
        __Vtemp_28[0xbU] = vlSelfRef.tb_core_kat__DOT__din[0xbU];
        __Vtemp_28[0xcU] = vlSelfRef.tb_core_kat__DOT__din[0xcU];
        __Vtemp_28[0xdU] = vlSelfRef.tb_core_kat__DOT__din[0xdU];
        __Vtemp_28[0xeU] = vlSelfRef.tb_core_kat__DOT__din[0xeU];
        __Vtemp_28[0xfU] = vlSelfRef.tb_core_kat__DOT__din[0xfU];
    }
    if (vlSelfRef.tb_core_kat__DOT__dut__DOT__is_last) {
        tb_core_kat__DOT__dut__DOT__padb[0U] = tb_core_kat__DOT__dut__DOT____VdfgRegularize_h8b075298_0_2[0U];
        tb_core_kat__DOT__dut__DOT__padb[1U] = tb_core_kat__DOT__dut__DOT____VdfgRegularize_h8b075298_0_2[1U];
        tb_core_kat__DOT__dut__DOT__padb[2U] = tb_core_kat__DOT__dut__DOT____VdfgRegularize_h8b075298_0_2[2U];
        tb_core_kat__DOT__dut__DOT__padb[3U] = tb_core_kat__DOT__dut__DOT____VdfgRegularize_h8b075298_0_2[3U];
    } else {
        tb_core_kat__DOT__dut__DOT__padb[0U] = 0U;
        tb_core_kat__DOT__dut__DOT__padb[1U] = 0U;
        tb_core_kat__DOT__dut__DOT__padb[2U] = 0U;
        tb_core_kat__DOT__dut__DOT__padb[3U] = 0U;
    }
    __Vtemp_4[0U] = 1U;
    __Vtemp_4[1U] = 0U;
    __Vtemp_4[2U] = 0U;
    __Vtemp_4[3U] = 0U;
    VL_SUB_W(4, __Vtemp_5, tb_core_kat__DOT__dut__DOT____VdfgRegularize_h8b075298_0_2, __Vtemp_4);
    if (tb_core_kat__DOT__dut__DOT____VdfgRegularize_h8b075298_0_1) {
        vlSelfRef.tb_core_kat__DOT__dut__DOT__mask[0U] = 0xffffffffU;
        vlSelfRef.tb_core_kat__DOT__dut__DOT__mask[1U] = 0xffffffffU;
        vlSelfRef.tb_core_kat__DOT__dut__DOT__mask[2U] = 0xffffffffU;
        vlSelfRef.tb_core_kat__DOT__dut__DOT__mask[3U] = 0xffffffffU;
    } else {
        vlSelfRef.tb_core_kat__DOT__dut__DOT__mask[0U] 
            = __Vtemp_5[0U];
        vlSelfRef.tb_core_kat__DOT__dut__DOT__mask[1U] 
            = __Vtemp_5[1U];
        vlSelfRef.tb_core_kat__DOT__dut__DOT__mask[2U] 
            = __Vtemp_5[2U];
        vlSelfRef.tb_core_kat__DOT__dut__DOT__mask[3U] 
            = __Vtemp_5[3U];
    }
    vlSelfRef.tb_core_kat__DOT__dut__DOT__perm_next[0U] 
        = ((IData)(vlSelfRef.tb_core_kat__DOT__dut__DOT__u_round__DOT__z0) 
           ^ ((0xbU == (IData)(vlSelfRef.tb_core_kat__DOT__dut__DOT__rc_idx))
               ? ((0U == (IData)(vlSelfRef.tb_core_kat__DOT__dut__DOT__pk))
                   ? ((0U == (IData)(vlSelfRef.tb_core_kat__DOT__ad_len))
                       ? Vtb_core_kat__ConstPool__CONST_h2b76c978_0[0U]
                       : Vtb_core_kat__ConstPool__CONST_hab76c978_0[0U])
                   : ((1U == (IData)(vlSelfRef.tb_core_kat__DOT__dut__DOT__pk))
                       ? ((IData)(vlSelfRef.tb_core_kat__DOT__dut__DOT__ad_last_blk)
                           ? Vtb_core_kat__ConstPool__CONST_h2b76c978_0[0U]
                           : Vtb_core_kat__ConstPool__CONST_hab76c978_0[0U])
                       : ((3U == (IData)(vlSelfRef.tb_core_kat__DOT__dut__DOT__pk))
                           ? 0U : Vtb_core_kat__ConstPool__CONST_hab76c978_0[0U])))
               : Vtb_core_kat__ConstPool__CONST_hab76c978_0[0U]));
    vlSelfRef.tb_core_kat__DOT__dut__DOT__perm_next[1U] 
        = ((IData)((vlSelfRef.tb_core_kat__DOT__dut__DOT__u_round__DOT__z0 
                    >> 0x20U)) ^ ((0xbU == (IData)(vlSelfRef.tb_core_kat__DOT__dut__DOT__rc_idx))
                                   ? ((0U == (IData)(vlSelfRef.tb_core_kat__DOT__dut__DOT__pk))
                                       ? ((0U == (IData)(vlSelfRef.tb_core_kat__DOT__ad_len))
                                           ? Vtb_core_kat__ConstPool__CONST_h2b76c978_0[1U]
                                           : Vtb_core_kat__ConstPool__CONST_hab76c978_0[1U])
                                       : ((1U == (IData)(vlSelfRef.tb_core_kat__DOT__dut__DOT__pk))
                                           ? ((IData)(vlSelfRef.tb_core_kat__DOT__dut__DOT__ad_last_blk)
                                               ? Vtb_core_kat__ConstPool__CONST_h2b76c978_0[1U]
                                               : Vtb_core_kat__ConstPool__CONST_hab76c978_0[1U])
                                           : ((3U == (IData)(vlSelfRef.tb_core_kat__DOT__dut__DOT__pk))
                                               ? 0U
                                               : Vtb_core_kat__ConstPool__CONST_hab76c978_0[1U])))
                                   : Vtb_core_kat__ConstPool__CONST_hab76c978_0[1U]));
    vlSelfRef.tb_core_kat__DOT__dut__DOT__perm_next[2U] 
        = ((IData)(vlSelfRef.tb_core_kat__DOT__dut__DOT__u_round__DOT__z1) 
           ^ ((0xbU == (IData)(vlSelfRef.tb_core_kat__DOT__dut__DOT__rc_idx))
               ? ((0U == (IData)(vlSelfRef.tb_core_kat__DOT__dut__DOT__pk))
                   ? ((0U == (IData)(vlSelfRef.tb_core_kat__DOT__ad_len))
                       ? Vtb_core_kat__ConstPool__CONST_h2b76c978_0[2U]
                       : Vtb_core_kat__ConstPool__CONST_hab76c978_0[2U])
                   : ((1U == (IData)(vlSelfRef.tb_core_kat__DOT__dut__DOT__pk))
                       ? ((IData)(vlSelfRef.tb_core_kat__DOT__dut__DOT__ad_last_blk)
                           ? Vtb_core_kat__ConstPool__CONST_h2b76c978_0[2U]
                           : Vtb_core_kat__ConstPool__CONST_hab76c978_0[2U])
                       : ((3U == (IData)(vlSelfRef.tb_core_kat__DOT__dut__DOT__pk))
                           ? 0U : Vtb_core_kat__ConstPool__CONST_hab76c978_0[2U])))
               : Vtb_core_kat__ConstPool__CONST_hab76c978_0[2U]));
    vlSelfRef.tb_core_kat__DOT__dut__DOT__perm_next[3U] 
        = ((IData)((vlSelfRef.tb_core_kat__DOT__dut__DOT__u_round__DOT__z1 
                    >> 0x20U)) ^ ((0xbU == (IData)(vlSelfRef.tb_core_kat__DOT__dut__DOT__rc_idx))
                                   ? ((0U == (IData)(vlSelfRef.tb_core_kat__DOT__dut__DOT__pk))
                                       ? ((0U == (IData)(vlSelfRef.tb_core_kat__DOT__ad_len))
                                           ? Vtb_core_kat__ConstPool__CONST_h2b76c978_0[3U]
                                           : Vtb_core_kat__ConstPool__CONST_hab76c978_0[3U])
                                       : ((1U == (IData)(vlSelfRef.tb_core_kat__DOT__dut__DOT__pk))
                                           ? ((IData)(vlSelfRef.tb_core_kat__DOT__dut__DOT__ad_last_blk)
                                               ? Vtb_core_kat__ConstPool__CONST_h2b76c978_0[3U]
                                               : Vtb_core_kat__ConstPool__CONST_hab76c978_0[3U])
                                           : ((3U == (IData)(vlSelfRef.tb_core_kat__DOT__dut__DOT__pk))
                                               ? 0U
                                               : Vtb_core_kat__ConstPool__CONST_hab76c978_0[3U])))
                                   : Vtb_core_kat__ConstPool__CONST_hab76c978_0[3U]));
    vlSelfRef.tb_core_kat__DOT__dut__DOT__perm_next[4U] 
        = ((IData)(vlSelfRef.tb_core_kat__DOT__dut__DOT__u_round__DOT__z2) 
           ^ ((0xbU == (IData)(vlSelfRef.tb_core_kat__DOT__dut__DOT__rc_idx))
               ? ((0U == (IData)(vlSelfRef.tb_core_kat__DOT__dut__DOT__pk))
                   ? ((0U == (IData)(vlSelfRef.tb_core_kat__DOT__ad_len))
                       ? Vtb_core_kat__ConstPool__CONST_h2b76c978_0[4U]
                       : Vtb_core_kat__ConstPool__CONST_hab76c978_0[4U])
                   : ((1U == (IData)(vlSelfRef.tb_core_kat__DOT__dut__DOT__pk))
                       ? ((IData)(vlSelfRef.tb_core_kat__DOT__dut__DOT__ad_last_blk)
                           ? Vtb_core_kat__ConstPool__CONST_h2b76c978_0[4U]
                           : Vtb_core_kat__ConstPool__CONST_hab76c978_0[4U])
                       : ((3U == (IData)(vlSelfRef.tb_core_kat__DOT__dut__DOT__pk))
                           ? 0U : Vtb_core_kat__ConstPool__CONST_hab76c978_0[4U])))
               : Vtb_core_kat__ConstPool__CONST_hab76c978_0[4U]));
    vlSelfRef.tb_core_kat__DOT__dut__DOT__perm_next[5U] 
        = ((IData)((vlSelfRef.tb_core_kat__DOT__dut__DOT__u_round__DOT__z2 
                    >> 0x20U)) ^ ((0xbU == (IData)(vlSelfRef.tb_core_kat__DOT__dut__DOT__rc_idx))
                                   ? ((0U == (IData)(vlSelfRef.tb_core_kat__DOT__dut__DOT__pk))
                                       ? ((0U == (IData)(vlSelfRef.tb_core_kat__DOT__ad_len))
                                           ? Vtb_core_kat__ConstPool__CONST_h2b76c978_0[5U]
                                           : Vtb_core_kat__ConstPool__CONST_hab76c978_0[5U])
                                       : ((1U == (IData)(vlSelfRef.tb_core_kat__DOT__dut__DOT__pk))
                                           ? ((IData)(vlSelfRef.tb_core_kat__DOT__dut__DOT__ad_last_blk)
                                               ? Vtb_core_kat__ConstPool__CONST_h2b76c978_0[5U]
                                               : Vtb_core_kat__ConstPool__CONST_hab76c978_0[5U])
                                           : ((3U == (IData)(vlSelfRef.tb_core_kat__DOT__dut__DOT__pk))
                                               ? 0U
                                               : Vtb_core_kat__ConstPool__CONST_hab76c978_0[5U])))
                                   : Vtb_core_kat__ConstPool__CONST_hab76c978_0[5U]));
    vlSelfRef.tb_core_kat__DOT__dut__DOT__perm_next[6U] 
        = ((IData)(vlSelfRef.tb_core_kat__DOT__dut__DOT__u_round__DOT__z3) 
           ^ ((0xbU == (IData)(vlSelfRef.tb_core_kat__DOT__dut__DOT__rc_idx))
               ? ((0U == (IData)(vlSelfRef.tb_core_kat__DOT__dut__DOT__pk))
                   ? (vlSelfRef.tb_core_kat__DOT__key[0U] 
                      ^ ((0U == (IData)(vlSelfRef.tb_core_kat__DOT__ad_len))
                          ? Vtb_core_kat__ConstPool__CONST_h2b76c978_0[6U]
                          : Vtb_core_kat__ConstPool__CONST_hab76c978_0[6U]))
                   : ((1U == (IData)(vlSelfRef.tb_core_kat__DOT__dut__DOT__pk))
                       ? ((IData)(vlSelfRef.tb_core_kat__DOT__dut__DOT__ad_last_blk)
                           ? Vtb_core_kat__ConstPool__CONST_h2b76c978_0[6U]
                           : Vtb_core_kat__ConstPool__CONST_hab76c978_0[6U])
                       : ((3U == (IData)(vlSelfRef.tb_core_kat__DOT__dut__DOT__pk))
                           ? vlSelfRef.tb_core_kat__DOT__key[0U]
                           : Vtb_core_kat__ConstPool__CONST_hab76c978_0[6U])))
               : Vtb_core_kat__ConstPool__CONST_hab76c978_0[6U]));
    vlSelfRef.tb_core_kat__DOT__dut__DOT__perm_next[7U] 
        = ((IData)((vlSelfRef.tb_core_kat__DOT__dut__DOT__u_round__DOT__z3 
                    >> 0x20U)) ^ ((0xbU == (IData)(vlSelfRef.tb_core_kat__DOT__dut__DOT__rc_idx))
                                   ? ((0U == (IData)(vlSelfRef.tb_core_kat__DOT__dut__DOT__pk))
                                       ? (vlSelfRef.tb_core_kat__DOT__key[1U] 
                                          ^ ((0U == (IData)(vlSelfRef.tb_core_kat__DOT__ad_len))
                                              ? Vtb_core_kat__ConstPool__CONST_h2b76c978_0[7U]
                                              : Vtb_core_kat__ConstPool__CONST_hab76c978_0[7U]))
                                       : ((1U == (IData)(vlSelfRef.tb_core_kat__DOT__dut__DOT__pk))
                                           ? ((IData)(vlSelfRef.tb_core_kat__DOT__dut__DOT__ad_last_blk)
                                               ? Vtb_core_kat__ConstPool__CONST_h2b76c978_0[7U]
                                               : Vtb_core_kat__ConstPool__CONST_hab76c978_0[7U])
                                           : ((3U == (IData)(vlSelfRef.tb_core_kat__DOT__dut__DOT__pk))
                                               ? vlSelfRef.tb_core_kat__DOT__key[1U]
                                               : Vtb_core_kat__ConstPool__CONST_hab76c978_0[7U])))
                                   : Vtb_core_kat__ConstPool__CONST_hab76c978_0[7U]));
    vlSelfRef.tb_core_kat__DOT__dut__DOT__perm_next[8U] 
        = ((IData)(vlSelfRef.tb_core_kat__DOT__dut__DOT__u_round__DOT__z4) 
           ^ ((0xbU == (IData)(vlSelfRef.tb_core_kat__DOT__dut__DOT__rc_idx))
               ? ((0U == (IData)(vlSelfRef.tb_core_kat__DOT__dut__DOT__pk))
                   ? (vlSelfRef.tb_core_kat__DOT__key[2U] 
                      ^ ((0U == (IData)(vlSelfRef.tb_core_kat__DOT__ad_len))
                          ? Vtb_core_kat__ConstPool__CONST_h2b76c978_0[8U]
                          : Vtb_core_kat__ConstPool__CONST_hab76c978_0[8U]))
                   : ((1U == (IData)(vlSelfRef.tb_core_kat__DOT__dut__DOT__pk))
                       ? ((IData)(vlSelfRef.tb_core_kat__DOT__dut__DOT__ad_last_blk)
                           ? Vtb_core_kat__ConstPool__CONST_h2b76c978_0[8U]
                           : Vtb_core_kat__ConstPool__CONST_hab76c978_0[8U])
                       : ((3U == (IData)(vlSelfRef.tb_core_kat__DOT__dut__DOT__pk))
                           ? vlSelfRef.tb_core_kat__DOT__key[2U]
                           : Vtb_core_kat__ConstPool__CONST_hab76c978_0[8U])))
               : Vtb_core_kat__ConstPool__CONST_hab76c978_0[8U]));
    vlSelfRef.tb_core_kat__DOT__dut__DOT__perm_next[9U] 
        = ((IData)((vlSelfRef.tb_core_kat__DOT__dut__DOT__u_round__DOT__z4 
                    >> 0x20U)) ^ ((0xbU == (IData)(vlSelfRef.tb_core_kat__DOT__dut__DOT__rc_idx))
                                   ? ((0U == (IData)(vlSelfRef.tb_core_kat__DOT__dut__DOT__pk))
                                       ? (vlSelfRef.tb_core_kat__DOT__key[3U] 
                                          ^ ((0U == (IData)(vlSelfRef.tb_core_kat__DOT__ad_len))
                                              ? Vtb_core_kat__ConstPool__CONST_h2b76c978_0[9U]
                                              : Vtb_core_kat__ConstPool__CONST_hab76c978_0[9U]))
                                       : ((1U == (IData)(vlSelfRef.tb_core_kat__DOT__dut__DOT__pk))
                                           ? ((IData)(vlSelfRef.tb_core_kat__DOT__dut__DOT__ad_last_blk)
                                               ? Vtb_core_kat__ConstPool__CONST_h2b76c978_0[9U]
                                               : Vtb_core_kat__ConstPool__CONST_hab76c978_0[9U])
                                           : ((3U == (IData)(vlSelfRef.tb_core_kat__DOT__dut__DOT__pk))
                                               ? vlSelfRef.tb_core_kat__DOT__key[3U]
                                               : Vtb_core_kat__ConstPool__CONST_hab76c978_0[9U])))
                                   : Vtb_core_kat__ConstPool__CONST_hab76c978_0[9U]));
    VL_SHIFTR_WWI(512,512,10, __Vtemp_29, __Vtemp_28, 
                  ((IData)(vlSelfRef.tb_core_kat__DOT__dut__DOT__blk) 
                   << 7U));
    tb_core_kat__DOT__dut__DOT__d_m[0U] = (__Vtemp_29[0U] 
                                           & vlSelfRef.tb_core_kat__DOT__dut__DOT__mask[0U]);
    tb_core_kat__DOT__dut__DOT__d_m[1U] = (__Vtemp_29[1U] 
                                           & vlSelfRef.tb_core_kat__DOT__dut__DOT__mask[1U]);
    tb_core_kat__DOT__dut__DOT__d_m[2U] = (__Vtemp_29[2U] 
                                           & vlSelfRef.tb_core_kat__DOT__dut__DOT__mask[2U]);
    tb_core_kat__DOT__dut__DOT__d_m[3U] = (__Vtemp_29[3U] 
                                           & vlSelfRef.tb_core_kat__DOT__dut__DOT__mask[3U]);
    vlSelfRef.tb_core_kat__DOT__dut__DOT____VdfgRegularize_h8b075298_0_4[0U] 
        = (vlSelfRef.tb_core_kat__DOT__dut__DOT__s[0U] 
           ^ tb_core_kat__DOT__dut__DOT__d_m[0U]);
    vlSelfRef.tb_core_kat__DOT__dut__DOT____VdfgRegularize_h8b075298_0_4[1U] 
        = (vlSelfRef.tb_core_kat__DOT__dut__DOT__s[1U] 
           ^ tb_core_kat__DOT__dut__DOT__d_m[1U]);
    vlSelfRef.tb_core_kat__DOT__dut__DOT____VdfgRegularize_h8b075298_0_4[2U] 
        = (vlSelfRef.tb_core_kat__DOT__dut__DOT__s[2U] 
           ^ tb_core_kat__DOT__dut__DOT__d_m[2U]);
    vlSelfRef.tb_core_kat__DOT__dut__DOT____VdfgRegularize_h8b075298_0_4[3U] 
        = (vlSelfRef.tb_core_kat__DOT__dut__DOT__s[3U] 
           ^ tb_core_kat__DOT__dut__DOT__d_m[3U]);
    vlSelfRef.tb_core_kat__DOT__dut__DOT__rate_ad[0U] 
        = (vlSelfRef.tb_core_kat__DOT__dut__DOT____VdfgRegularize_h8b075298_0_4[0U] 
           ^ tb_core_kat__DOT__dut__DOT__padb[0U]);
    vlSelfRef.tb_core_kat__DOT__dut__DOT__rate_ad[1U] 
        = (vlSelfRef.tb_core_kat__DOT__dut__DOT____VdfgRegularize_h8b075298_0_4[1U] 
           ^ tb_core_kat__DOT__dut__DOT__padb[1U]);
    vlSelfRef.tb_core_kat__DOT__dut__DOT__rate_ad[2U] 
        = (vlSelfRef.tb_core_kat__DOT__dut__DOT____VdfgRegularize_h8b075298_0_4[2U] 
           ^ tb_core_kat__DOT__dut__DOT__padb[2U]);
    vlSelfRef.tb_core_kat__DOT__dut__DOT__rate_ad[3U] 
        = (vlSelfRef.tb_core_kat__DOT__dut__DOT____VdfgRegularize_h8b075298_0_4[3U] 
           ^ tb_core_kat__DOT__dut__DOT__padb[3U]);
    __Vtemp_33[0U] = 1U;
    __Vtemp_33[1U] = 0U;
    __Vtemp_33[2U] = 0U;
    __Vtemp_33[3U] = 0U;
    VL_SUB_W(4, __Vtemp_34, tb_core_kat__DOT__dut__DOT____VdfgRegularize_h8b075298_0_2, __Vtemp_33);
    if (vlSelfRef.tb_core_kat__DOT__decrypt) {
        vlSelfRef.tb_core_kat__DOT__dut__DOT__rate_msg[0U] 
            = (((((IData)(tb_core_kat__DOT__dut__DOT____VdfgRegularize_h8b075298_0_1)
                   ? 0U : (~ __Vtemp_34[0U])) & vlSelfRef.tb_core_kat__DOT__dut__DOT__s[0U]) 
                | tb_core_kat__DOT__dut__DOT__d_m[0U]) 
               ^ tb_core_kat__DOT__dut__DOT__padb[0U]);
        vlSelfRef.tb_core_kat__DOT__dut__DOT__rate_msg[1U] 
            = (((((IData)(tb_core_kat__DOT__dut__DOT____VdfgRegularize_h8b075298_0_1)
                   ? 0U : (~ __Vtemp_34[1U])) & vlSelfRef.tb_core_kat__DOT__dut__DOT__s[1U]) 
                | tb_core_kat__DOT__dut__DOT__d_m[1U]) 
               ^ tb_core_kat__DOT__dut__DOT__padb[1U]);
        vlSelfRef.tb_core_kat__DOT__dut__DOT__rate_msg[2U] 
            = (((((IData)(tb_core_kat__DOT__dut__DOT____VdfgRegularize_h8b075298_0_1)
                   ? 0U : (~ __Vtemp_34[2U])) & vlSelfRef.tb_core_kat__DOT__dut__DOT__s[2U]) 
                | tb_core_kat__DOT__dut__DOT__d_m[2U]) 
               ^ tb_core_kat__DOT__dut__DOT__padb[2U]);
        vlSelfRef.tb_core_kat__DOT__dut__DOT__rate_msg[3U] 
            = (((((IData)(tb_core_kat__DOT__dut__DOT____VdfgRegularize_h8b075298_0_1)
                   ? 0U : (~ __Vtemp_34[3U])) & vlSelfRef.tb_core_kat__DOT__dut__DOT__s[3U]) 
                | tb_core_kat__DOT__dut__DOT__d_m[3U]) 
               ^ tb_core_kat__DOT__dut__DOT__padb[3U]);
    } else {
        vlSelfRef.tb_core_kat__DOT__dut__DOT__rate_msg[0U] 
            = vlSelfRef.tb_core_kat__DOT__dut__DOT__rate_ad[0U];
        vlSelfRef.tb_core_kat__DOT__dut__DOT__rate_msg[1U] 
            = vlSelfRef.tb_core_kat__DOT__dut__DOT__rate_ad[1U];
        vlSelfRef.tb_core_kat__DOT__dut__DOT__rate_msg[2U] 
            = vlSelfRef.tb_core_kat__DOT__dut__DOT__rate_ad[2U];
        vlSelfRef.tb_core_kat__DOT__dut__DOT__rate_msg[3U] 
            = vlSelfRef.tb_core_kat__DOT__dut__DOT__rate_ad[3U];
    }
}

VL_ATTR_COLD void Vtb_core_kat___024root___eval_triggers__stl(Vtb_core_kat___024root* vlSelf);

VL_ATTR_COLD bool Vtb_core_kat___024root___eval_phase__stl(Vtb_core_kat___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_core_kat__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_core_kat___024root___eval_phase__stl\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ __VstlExecute;
    // Body
    Vtb_core_kat___024root___eval_triggers__stl(vlSelf);
    __VstlExecute = vlSelfRef.__VstlTriggered.any();
    if (__VstlExecute) {
        Vtb_core_kat___024root___eval_stl(vlSelf);
    }
    return (__VstlExecute);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_core_kat___024root___dump_triggers__act(Vtb_core_kat___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_core_kat__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_core_kat___024root___dump_triggers__act\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1U & (~ vlSelfRef.__VactTriggered.any()))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelfRef.__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 0 is active: @(posedge tb_core_kat.clk)\n");
    }
    if ((2ULL & vlSelfRef.__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 1 is active: @(negedge tb_core_kat.clk)\n");
    }
    if ((4ULL & vlSelfRef.__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 2 is active: @([true] __VdlySched.awaitingCurrentTime())\n");
    }
}
#endif  // VL_DEBUG

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_core_kat___024root___dump_triggers__nba(Vtb_core_kat___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_core_kat__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_core_kat___024root___dump_triggers__nba\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1U & (~ vlSelfRef.__VnbaTriggered.any()))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 0 is active: @(posedge tb_core_kat.clk)\n");
    }
    if ((2ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 1 is active: @(negedge tb_core_kat.clk)\n");
    }
    if ((4ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 2 is active: @([true] __VdlySched.awaitingCurrentTime())\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void Vtb_core_kat___024root___ctor_var_reset(Vtb_core_kat___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_core_kat__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_core_kat___024root___ctor_var_reset\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelf->tb_core_kat__DOT__clk = VL_RAND_RESET_I(1);
    vlSelf->tb_core_kat__DOT__rst_n = VL_RAND_RESET_I(1);
    vlSelf->tb_core_kat__DOT__start = VL_RAND_RESET_I(1);
    vlSelf->tb_core_kat__DOT__decrypt = VL_RAND_RESET_I(1);
    VL_RAND_RESET_W(128, vlSelf->tb_core_kat__DOT__key);
    VL_RAND_RESET_W(128, vlSelf->tb_core_kat__DOT__nonce);
    VL_RAND_RESET_W(128, vlSelf->tb_core_kat__DOT__tag_in);
    VL_RAND_RESET_W(256, vlSelf->tb_core_kat__DOT__ad);
    vlSelf->tb_core_kat__DOT__ad_len = VL_RAND_RESET_I(6);
    VL_RAND_RESET_W(512, vlSelf->tb_core_kat__DOT__din);
    vlSelf->tb_core_kat__DOT__din_len = VL_RAND_RESET_I(7);
    VL_RAND_RESET_W(512, vlSelf->tb_core_kat__DOT__dout);
    VL_RAND_RESET_W(128, vlSelf->tb_core_kat__DOT__tag_out);
    vlSelf->tb_core_kat__DOT__tag_ok = VL_RAND_RESET_I(1);
    vlSelf->tb_core_kat__DOT__busy = VL_RAND_RESET_I(1);
    vlSelf->tb_core_kat__DOT__done = VL_RAND_RESET_I(1);
    vlSelf->tb_core_kat__DOT__cyc = VL_RAND_RESET_I(32);
    vlSelf->tb_core_kat__DOT__errors = VL_RAND_RESET_I(32);
    vlSelf->tb_core_kat__DOT__checks = VL_RAND_RESET_I(32);
    vlSelf->tb_core_kat__DOT__n_vec = VL_RAND_RESET_I(32);
    vlSelf->tb_core_kat__DOT__lat_last = VL_RAND_RESET_I(32);
    vlSelf->tb_core_kat__DOT__lat_min = VL_RAND_RESET_I(32);
    vlSelf->tb_core_kat__DOT__lat_max = VL_RAND_RESET_I(32);
    vlSelf->tb_core_kat__DOT__lat_8_64 = VL_RAND_RESET_I(32);
    vlSelf->tb_core_kat__DOT__rc = VL_RAND_RESET_I(32);
    vlSelf->tb_core_kat__DOT__f_adl = VL_RAND_RESET_I(8);
    vlSelf->tb_core_kat__DOT__f_ptl = VL_RAND_RESET_I(8);
    VL_RAND_RESET_W(128, vlSelf->tb_core_kat__DOT__f_key);
    VL_RAND_RESET_W(128, vlSelf->tb_core_kat__DOT__f_nonce);
    VL_RAND_RESET_W(128, vlSelf->tb_core_kat__DOT__f_tag);
    VL_RAND_RESET_W(256, vlSelf->tb_core_kat__DOT__f_ad);
    VL_RAND_RESET_W(512, vlSelf->tb_core_kat__DOT__f_pt);
    VL_RAND_RESET_W(512, vlSelf->tb_core_kat__DOT__f_ct);
    vlSelf->tb_core_kat__DOT__run_op__Vstatic__t0 = VL_RAND_RESET_I(32);
    vlSelf->tb_core_kat__DOT__run_op__Vstatic__guard = VL_RAND_RESET_I(32);
    vlSelf->tb_core_kat__DOT__run_file__Vstatic__bit_i = VL_RAND_RESET_I(32);
    VL_RAND_RESET_W(320, vlSelf->tb_core_kat__DOT__dut__DOT__s);
    vlSelf->tb_core_kat__DOT__dut__DOT__phase = VL_RAND_RESET_I(2);
    vlSelf->tb_core_kat__DOT__dut__DOT__pk = VL_RAND_RESET_I(2);
    vlSelf->tb_core_kat__DOT__dut__DOT__rc_idx = VL_RAND_RESET_I(4);
    vlSelf->tb_core_kat__DOT__dut__DOT__blk = VL_RAND_RESET_I(3);
    vlSelf->tb_core_kat__DOT__dut__DOT__is_last = VL_RAND_RESET_I(1);
    VL_RAND_RESET_W(128, vlSelf->tb_core_kat__DOT__dut__DOT__mask);
    VL_RAND_RESET_W(128, vlSelf->tb_core_kat__DOT__dut__DOT__rate_ad);
    VL_RAND_RESET_W(128, vlSelf->tb_core_kat__DOT__dut__DOT__rate_msg);
    vlSelf->tb_core_kat__DOT__dut__DOT__ad_last_blk = VL_RAND_RESET_I(1);
    vlSelf->tb_core_kat__DOT__dut__DOT__last_rnd = VL_RAND_RESET_I(1);
    VL_RAND_RESET_W(320, vlSelf->tb_core_kat__DOT__dut__DOT__perm_next);
    VL_RAND_RESET_W(128, vlSelf->tb_core_kat__DOT__dut__DOT____VdfgRegularize_h8b075298_0_4);
    vlSelf->tb_core_kat__DOT__dut__DOT__u_round__DOT__z0 = VL_RAND_RESET_Q(64);
    vlSelf->tb_core_kat__DOT__dut__DOT__u_round__DOT__z1 = VL_RAND_RESET_Q(64);
    vlSelf->tb_core_kat__DOT__dut__DOT__u_round__DOT__z2 = VL_RAND_RESET_Q(64);
    vlSelf->tb_core_kat__DOT__dut__DOT__u_round__DOT__z3 = VL_RAND_RESET_Q(64);
    vlSelf->tb_core_kat__DOT__dut__DOT__u_round__DOT__z4 = VL_RAND_RESET_Q(64);
    vlSelf->__Vfunc_tb_core_kat__DOT__dut__DOT__u_round__DOT__ror__52__Vfuncout = VL_RAND_RESET_Q(64);
    vlSelf->__Vfunc_tb_core_kat__DOT__dut__DOT__u_round__DOT__ror__52__x = VL_RAND_RESET_Q(64);
    vlSelf->__Vfunc_tb_core_kat__DOT__dut__DOT__u_round__DOT__ror__53__Vfuncout = VL_RAND_RESET_Q(64);
    vlSelf->__Vfunc_tb_core_kat__DOT__dut__DOT__u_round__DOT__ror__53__x = VL_RAND_RESET_Q(64);
    vlSelf->__Vfunc_tb_core_kat__DOT__dut__DOT__u_round__DOT__ror__54__Vfuncout = VL_RAND_RESET_Q(64);
    vlSelf->__Vfunc_tb_core_kat__DOT__dut__DOT__u_round__DOT__ror__54__x = VL_RAND_RESET_Q(64);
    vlSelf->__Vfunc_tb_core_kat__DOT__dut__DOT__u_round__DOT__ror__55__Vfuncout = VL_RAND_RESET_Q(64);
    vlSelf->__Vfunc_tb_core_kat__DOT__dut__DOT__u_round__DOT__ror__55__x = VL_RAND_RESET_Q(64);
    vlSelf->__Vfunc_tb_core_kat__DOT__dut__DOT__u_round__DOT__ror__56__Vfuncout = VL_RAND_RESET_Q(64);
    vlSelf->__Vfunc_tb_core_kat__DOT__dut__DOT__u_round__DOT__ror__56__x = VL_RAND_RESET_Q(64);
    vlSelf->__Vfunc_tb_core_kat__DOT__dut__DOT__u_round__DOT__ror__57__Vfuncout = VL_RAND_RESET_Q(64);
    vlSelf->__Vfunc_tb_core_kat__DOT__dut__DOT__u_round__DOT__ror__57__x = VL_RAND_RESET_Q(64);
    vlSelf->__Vfunc_tb_core_kat__DOT__dut__DOT__u_round__DOT__ror__58__Vfuncout = VL_RAND_RESET_Q(64);
    vlSelf->__Vfunc_tb_core_kat__DOT__dut__DOT__u_round__DOT__ror__58__x = VL_RAND_RESET_Q(64);
    vlSelf->__Vfunc_tb_core_kat__DOT__dut__DOT__u_round__DOT__ror__59__Vfuncout = VL_RAND_RESET_Q(64);
    vlSelf->__Vfunc_tb_core_kat__DOT__dut__DOT__u_round__DOT__ror__59__x = VL_RAND_RESET_Q(64);
    vlSelf->__Vfunc_tb_core_kat__DOT__dut__DOT__u_round__DOT__ror__60__Vfuncout = VL_RAND_RESET_Q(64);
    vlSelf->__Vfunc_tb_core_kat__DOT__dut__DOT__u_round__DOT__ror__60__x = VL_RAND_RESET_Q(64);
    vlSelf->__Vfunc_tb_core_kat__DOT__dut__DOT__u_round__DOT__ror__61__Vfuncout = VL_RAND_RESET_Q(64);
    vlSelf->__Vfunc_tb_core_kat__DOT__dut__DOT__u_round__DOT__ror__61__x = VL_RAND_RESET_Q(64);
    vlSelf->__Vtrigprevexpr___TOP__tb_core_kat__DOT__clk__0 = VL_RAND_RESET_I(1);
}
