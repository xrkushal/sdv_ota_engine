// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_axi.h for the primary calling header

#include "Vtb_axi__pch.h"
#include "Vtb_axi___024root.h"

VL_INLINE_OPT VlCoroutine Vtb_axi___024root___eval_initial__TOP__Vtiming__1(Vtb_axi___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_axi__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_axi___024root___eval_initial__TOP__Vtiming__1\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    while (1U) {
        co_await vlSelfRef.__VdlySched.delay(0x1388ULL, 
                                             nullptr, 
                                             "tb/tb_axi.sv", 
                                             14);
        vlSelfRef.tb_axi__DOT__aclk = (1U & (~ (IData)(vlSelfRef.tb_axi__DOT__aclk)));
    }
}

void Vtb_axi___024root___act_sequent__TOP__0(Vtb_axi___024root* vlSelf);

void Vtb_axi___024root___eval_act(Vtb_axi___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_axi__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_axi___024root___eval_act\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((2ULL & vlSelfRef.__VactTriggered.word(0U))) {
        Vtb_axi___024root___act_sequent__TOP__0(vlSelf);
    }
}

VL_INLINE_OPT void Vtb_axi___024root___act_sequent__TOP__0(Vtb_axi___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_axi__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_axi___024root___act_sequent__TOP__0\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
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
}

void Vtb_axi___024root___nba_sequent__TOP__0(Vtb_axi___024root* vlSelf);

void Vtb_axi___024root___eval_nba(Vtb_axi___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_axi__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_axi___024root___eval_nba\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        Vtb_axi___024root___nba_sequent__TOP__0(vlSelf);
    }
    if ((3ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        Vtb_axi___024root___act_sequent__TOP__0(vlSelf);
    }
}

extern const VlWide<16>/*511:0*/ Vtb_axi__ConstPool__CONST_h93e1b771_0;
extern const VlWide<10>/*319:0*/ Vtb_axi__ConstPool__CONST_hab76c978_0;
extern const VlWide<10>/*319:0*/ Vtb_axi__ConstPool__CONST_h2b76c978_0;

VL_INLINE_OPT void Vtb_axi___024root___nba_sequent__TOP__0(Vtb_axi___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_axi__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_axi___024root___nba_sequent__TOP__0\n"); );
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
    IData/*31:0*/ __Vfunc_tb_axi__DOT__dut__DOT__wmerge__249__Vfuncout;
    __Vfunc_tb_axi__DOT__dut__DOT__wmerge__249__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi__DOT__dut__DOT__wmerge__249__old;
    __Vfunc_tb_axi__DOT__dut__DOT__wmerge__249__old = 0;
    IData/*31:0*/ __Vfunc_tb_axi__DOT__dut__DOT__wmerge__249__nw;
    __Vfunc_tb_axi__DOT__dut__DOT__wmerge__249__nw = 0;
    CData/*3:0*/ __Vfunc_tb_axi__DOT__dut__DOT__wmerge__249__st;
    __Vfunc_tb_axi__DOT__dut__DOT__wmerge__249__st = 0;
    IData/*31:0*/ __Vfunc_tb_axi__DOT__dut__DOT__wmerge__250__Vfuncout;
    __Vfunc_tb_axi__DOT__dut__DOT__wmerge__250__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi__DOT__dut__DOT__wmerge__250__old;
    __Vfunc_tb_axi__DOT__dut__DOT__wmerge__250__old = 0;
    IData/*31:0*/ __Vfunc_tb_axi__DOT__dut__DOT__wmerge__250__nw;
    __Vfunc_tb_axi__DOT__dut__DOT__wmerge__250__nw = 0;
    CData/*3:0*/ __Vfunc_tb_axi__DOT__dut__DOT__wmerge__250__st;
    __Vfunc_tb_axi__DOT__dut__DOT__wmerge__250__st = 0;
    IData/*31:0*/ __Vfunc_tb_axi__DOT__dut__DOT__wmerge__251__Vfuncout;
    __Vfunc_tb_axi__DOT__dut__DOT__wmerge__251__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi__DOT__dut__DOT__wmerge__251__old;
    __Vfunc_tb_axi__DOT__dut__DOT__wmerge__251__old = 0;
    IData/*31:0*/ __Vfunc_tb_axi__DOT__dut__DOT__wmerge__251__nw;
    __Vfunc_tb_axi__DOT__dut__DOT__wmerge__251__nw = 0;
    CData/*3:0*/ __Vfunc_tb_axi__DOT__dut__DOT__wmerge__251__st;
    __Vfunc_tb_axi__DOT__dut__DOT__wmerge__251__st = 0;
    IData/*31:0*/ __Vfunc_tb_axi__DOT__dut__DOT__wmerge__252__Vfuncout;
    __Vfunc_tb_axi__DOT__dut__DOT__wmerge__252__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi__DOT__dut__DOT__wmerge__252__old;
    __Vfunc_tb_axi__DOT__dut__DOT__wmerge__252__old = 0;
    IData/*31:0*/ __Vfunc_tb_axi__DOT__dut__DOT__wmerge__252__nw;
    __Vfunc_tb_axi__DOT__dut__DOT__wmerge__252__nw = 0;
    CData/*3:0*/ __Vfunc_tb_axi__DOT__dut__DOT__wmerge__252__st;
    __Vfunc_tb_axi__DOT__dut__DOT__wmerge__252__st = 0;
    IData/*31:0*/ __Vfunc_tb_axi__DOT__dut__DOT__wmerge__253__Vfuncout;
    __Vfunc_tb_axi__DOT__dut__DOT__wmerge__253__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi__DOT__dut__DOT__wmerge__253__old;
    __Vfunc_tb_axi__DOT__dut__DOT__wmerge__253__old = 0;
    IData/*31:0*/ __Vfunc_tb_axi__DOT__dut__DOT__wmerge__253__nw;
    __Vfunc_tb_axi__DOT__dut__DOT__wmerge__253__nw = 0;
    CData/*3:0*/ __Vfunc_tb_axi__DOT__dut__DOT__wmerge__253__st;
    __Vfunc_tb_axi__DOT__dut__DOT__wmerge__253__st = 0;
    IData/*31:0*/ __Vfunc_tb_axi__DOT__dut__DOT__wmerge__254__Vfuncout;
    __Vfunc_tb_axi__DOT__dut__DOT__wmerge__254__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi__DOT__dut__DOT__wmerge__254__old;
    __Vfunc_tb_axi__DOT__dut__DOT__wmerge__254__old = 0;
    IData/*31:0*/ __Vfunc_tb_axi__DOT__dut__DOT__wmerge__254__nw;
    __Vfunc_tb_axi__DOT__dut__DOT__wmerge__254__nw = 0;
    CData/*3:0*/ __Vfunc_tb_axi__DOT__dut__DOT__wmerge__254__st;
    __Vfunc_tb_axi__DOT__dut__DOT__wmerge__254__st = 0;
    IData/*31:0*/ __Vfunc_tb_axi__DOT__dut__DOT__wmerge__255__Vfuncout;
    __Vfunc_tb_axi__DOT__dut__DOT__wmerge__255__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi__DOT__dut__DOT__wmerge__255__old;
    __Vfunc_tb_axi__DOT__dut__DOT__wmerge__255__old = 0;
    IData/*31:0*/ __Vfunc_tb_axi__DOT__dut__DOT__wmerge__255__nw;
    __Vfunc_tb_axi__DOT__dut__DOT__wmerge__255__nw = 0;
    CData/*3:0*/ __Vfunc_tb_axi__DOT__dut__DOT__wmerge__255__st;
    __Vfunc_tb_axi__DOT__dut__DOT__wmerge__255__st = 0;
    CData/*1:0*/ __Vdly__tb_axi__DOT__dut__DOT__srst_cnt;
    __Vdly__tb_axi__DOT__dut__DOT__srst_cnt = 0;
    CData/*0:0*/ __Vdly__tb_axi__DOT__dut__DOT__pending;
    __Vdly__tb_axi__DOT__dut__DOT__pending = 0;
    IData/*31:0*/ __Vdly__tb_axi__DOT__dut__DOT__r_index;
    __Vdly__tb_axi__DOT__dut__DOT__r_index = 0;
    VlWide<4>/*127:0*/ __Vdly__tb_axi__DOT__dut__DOT__r_tag;
    VL_ZERO_W(128, __Vdly__tb_axi__DOT__dut__DOT__r_tag);
    CData/*0:0*/ __Vdly__tb_axi__DOT__rvalid;
    __Vdly__tb_axi__DOT__rvalid = 0;
    VlWide<4>/*127:0*/ __Vdly__tb_axi__DOT__dut__DOT__u_eng__DOT__key_r;
    VL_ZERO_W(128, __Vdly__tb_axi__DOT__dut__DOT__u_eng__DOT__key_r);
    CData/*0:0*/ __Vdly__tb_axi__DOT__dut__DOT__eng_rsp_valid;
    __Vdly__tb_axi__DOT__dut__DOT__eng_rsp_valid = 0;
    CData/*0:0*/ __Vdly__tb_axi__DOT__dut__DOT__u_eng__DOT__core_start;
    __Vdly__tb_axi__DOT__dut__DOT__u_eng__DOT__core_start = 0;
    IData/*31:0*/ __Vdly__tb_axi__DOT__dut__DOT__u_eng__DOT__next_r;
    __Vdly__tb_axi__DOT__dut__DOT__u_eng__DOT__next_r = 0;
    CData/*0:0*/ __Vdly__tb_axi__DOT__dut__DOT__u_eng__DOT__complete_r;
    __Vdly__tb_axi__DOT__dut__DOT__u_eng__DOT__complete_r = 0;
    IData/*31:0*/ __Vdly__tb_axi__DOT__dut__DOT__u_eng__DOT__version_r;
    __Vdly__tb_axi__DOT__dut__DOT__u_eng__DOT__version_r = 0;
    IData/*31:0*/ __Vdly__tb_axi__DOT__dut__DOT__u_eng__DOT__total_r;
    __Vdly__tb_axi__DOT__dut__DOT__u_eng__DOT__total_r = 0;
    CData/*0:0*/ __Vdly__tb_axi__DOT__dut__DOT__u_eng__DOT__valid_r;
    __Vdly__tb_axi__DOT__dut__DOT__u_eng__DOT__valid_r = 0;
    VlWide<10>/*319:0*/ __Vdly__tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__s;
    VL_ZERO_W(320, __Vdly__tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__s);
    CData/*1:0*/ __Vdly__tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__phase;
    __Vdly__tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__phase = 0;
    CData/*2:0*/ __Vdly__tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__blk;
    __Vdly__tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__blk = 0;
    VlWide<4>/*127:0*/ __Vtemp_3;
    VlWide<4>/*127:0*/ __Vtemp_14;
    VlWide<4>/*127:0*/ __Vtemp_17;
    VlWide<4>/*127:0*/ __Vtemp_18;
    VlWide<16>/*511:0*/ __Vtemp_21;
    VlWide<16>/*511:0*/ __Vtemp_22;
    VlWide<4>/*127:0*/ __Vtemp_44;
    VlWide<4>/*127:0*/ __Vtemp_45;
    // Body
    __Vdly__tb_axi__DOT__rvalid = vlSelfRef.tb_axi__DOT__rvalid;
    __Vdly__tb_axi__DOT__dut__DOT__srst_cnt = vlSelfRef.tb_axi__DOT__dut__DOT__srst_cnt;
    __Vdly__tb_axi__DOT__dut__DOT__pending = vlSelfRef.tb_axi__DOT__dut__DOT__pending;
    __Vdly__tb_axi__DOT__dut__DOT__r_tag[0U] = vlSelfRef.tb_axi__DOT__dut__DOT__r_tag[0U];
    __Vdly__tb_axi__DOT__dut__DOT__r_tag[1U] = vlSelfRef.tb_axi__DOT__dut__DOT__r_tag[1U];
    __Vdly__tb_axi__DOT__dut__DOT__r_tag[2U] = vlSelfRef.tb_axi__DOT__dut__DOT__r_tag[2U];
    __Vdly__tb_axi__DOT__dut__DOT__r_tag[3U] = vlSelfRef.tb_axi__DOT__dut__DOT__r_tag[3U];
    __Vdly__tb_axi__DOT__dut__DOT__r_index = vlSelfRef.tb_axi__DOT__dut__DOT__r_index;
    __Vdly__tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__blk 
        = vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__blk;
    __Vdly__tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__phase 
        = vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__phase;
    __Vdly__tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__s[0U] 
        = vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__s[0U];
    __Vdly__tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__s[1U] 
        = vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__s[1U];
    __Vdly__tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__s[2U] 
        = vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__s[2U];
    __Vdly__tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__s[3U] 
        = vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__s[3U];
    __Vdly__tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__s[4U] 
        = vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__s[4U];
    __Vdly__tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__s[5U] 
        = vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__s[5U];
    __Vdly__tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__s[6U] 
        = vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__s[6U];
    __Vdly__tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__s[7U] 
        = vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__s[7U];
    __Vdly__tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__s[8U] 
        = vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__s[8U];
    __Vdly__tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__s[9U] 
        = vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__s[9U];
    __Vdly__tb_axi__DOT__dut__DOT__eng_rsp_valid = vlSelfRef.tb_axi__DOT__dut__DOT__eng_rsp_valid;
    __Vdly__tb_axi__DOT__dut__DOT__u_eng__DOT__core_start 
        = vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__core_start;
    __Vdly__tb_axi__DOT__dut__DOT__u_eng__DOT__next_r 
        = vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__next_r;
    __Vdly__tb_axi__DOT__dut__DOT__u_eng__DOT__complete_r 
        = vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__complete_r;
    __Vdly__tb_axi__DOT__dut__DOT__u_eng__DOT__version_r 
        = vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__version_r;
    __Vdly__tb_axi__DOT__dut__DOT__u_eng__DOT__valid_r 
        = vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__valid_r;
    __Vdly__tb_axi__DOT__dut__DOT__u_eng__DOT__total_r 
        = vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__total_r;
    __Vdly__tb_axi__DOT__dut__DOT__u_eng__DOT__key_r[0U] 
        = vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__key_r[0U];
    __Vdly__tb_axi__DOT__dut__DOT__u_eng__DOT__key_r[1U] 
        = vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__key_r[1U];
    __Vdly__tb_axi__DOT__dut__DOT__u_eng__DOT__key_r[2U] 
        = vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__key_r[2U];
    __Vdly__tb_axi__DOT__dut__DOT__u_eng__DOT__key_r[3U] 
        = vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__key_r[3U];
    if (vlSelfRef.tb_axi__DOT__aresetn) {
        if (vlSelfRef.tb_axi__DOT__arready) {
            __Vdly__tb_axi__DOT__rvalid = 1U;
            vlSelfRef.tb_axi__DOT__rdata = vlSelfRef.tb_axi__DOT__dut__DOT__rmux;
        } else if (((IData)(vlSelfRef.tb_axi__DOT__rvalid) 
                    & (IData)(vlSelfRef.tb_axi__DOT__rready))) {
            __Vdly__tb_axi__DOT__rvalid = 0U;
        }
        vlSelfRef.tb_axi__DOT__rvalid = __Vdly__tb_axi__DOT__rvalid;
        __Vdly__tb_axi__DOT__dut__DOT__eng_rsp_valid = 0U;
        __Vdly__tb_axi__DOT__dut__DOT__u_eng__DOT__core_start = 0U;
        if (((IData)(vlSelfRef.tb_axi__DOT__bvalid) 
             & (IData)(vlSelfRef.tb_axi__DOT__bready))) {
            vlSelfRef.tb_axi__DOT__bvalid = 0U;
        }
        if ((0U != (IData)(vlSelfRef.tb_axi__DOT__dut__DOT__srst_cnt))) {
            __Vdly__tb_axi__DOT__dut__DOT__srst_cnt 
                = (3U & ((IData)(vlSelfRef.tb_axi__DOT__dut__DOT__srst_cnt) 
                         - (IData)(1U)));
        }
        if (vlSelfRef.tb_axi__DOT__dut__DOT__eng_rsp_valid) {
            vlSelfRef.tb_axi__DOT__dut__DOT__rsp_code_l 
                = vlSelfRef.tb_axi__DOT__dut__DOT__eng_rsp_code;
            __Vdly__tb_axi__DOT__dut__DOT__pending = 0U;
            vlSelfRef.tb_axi__DOT__dut__DOT__done = 1U;
        }
        if ((0U == (IData)(vlSelfRef.tb_axi__DOT__dut__DOT__srst_cnt))) {
            if (((IData)(vlSelfRef.tb_axi__DOT__dut__DOT__p_key) 
                 & (~ (IData)(vlSelfRef.tb_axi__DOT__dut__DOT__eng_busy)))) {
                __Vdly__tb_axi__DOT__dut__DOT__u_eng__DOT__key_r[0U] 
                    = vlSelfRef.tb_axi__DOT__dut__DOT__r_key[0U];
                __Vdly__tb_axi__DOT__dut__DOT__u_eng__DOT__key_r[1U] 
                    = vlSelfRef.tb_axi__DOT__dut__DOT__r_key[1U];
                __Vdly__tb_axi__DOT__dut__DOT__u_eng__DOT__key_r[2U] 
                    = vlSelfRef.tb_axi__DOT__dut__DOT__r_key[2U];
                __Vdly__tb_axi__DOT__dut__DOT__u_eng__DOT__key_r[3U] 
                    = vlSelfRef.tb_axi__DOT__dut__DOT__r_key[3U];
            }
            if (vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__st) {
                if (vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__core_done) {
                    vlSelfRef.tb_axi__DOT__dut__DOT__eng_busy = 0U;
                    vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__st = 0U;
                    if (vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__core_tag_ok) {
                        __Vdly__tb_axi__DOT__dut__DOT__u_eng__DOT__next_r 
                            = ((IData)(1U) + vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__next_r);
                        vlSelfRef.tb_axi__DOT__dut__DOT__eng_plain_valid = 1U;
                        if (vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__is_last) {
                            __Vdly__tb_axi__DOT__dut__DOT__u_eng__DOT__complete_r = 1U;
                            __Vdly__tb_axi__DOT__dut__DOT__eng_rsp_valid = 1U;
                            vlSelfRef.tb_axi__DOT__dut__DOT__eng_rsp_code = 1U;
                        } else {
                            __Vdly__tb_axi__DOT__dut__DOT__eng_rsp_valid = 1U;
                            vlSelfRef.tb_axi__DOT__dut__DOT__eng_rsp_code = 0U;
                        }
                    } else {
                        __Vdly__tb_axi__DOT__dut__DOT__eng_rsp_valid = 1U;
                        vlSelfRef.tb_axi__DOT__dut__DOT__eng_rsp_code = 4U;
                    }
                }
            } else if (vlSelfRef.tb_axi__DOT__dut__DOT__p_begin) {
                vlSelfRef.tb_axi__DOT__dut__DOT__eng_plain_valid = 0U;
                if ((0U == vlSelfRef.tb_axi__DOT__dut__DOT__r_total)) {
                    __Vdly__tb_axi__DOT__dut__DOT__eng_rsp_valid = 1U;
                    vlSelfRef.tb_axi__DOT__dut__DOT__eng_rsp_code = 9U;
                } else if ((1U & ((~ (IData)(vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__valid_r)) 
                                  | (vlSelfRef.tb_axi__DOT__dut__DOT__r_version 
                                     > vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__version_r)))) {
                    __Vdly__tb_axi__DOT__dut__DOT__u_eng__DOT__next_r = 0U;
                    __Vdly__tb_axi__DOT__dut__DOT__u_eng__DOT__version_r 
                        = vlSelfRef.tb_axi__DOT__dut__DOT__r_version;
                    __Vdly__tb_axi__DOT__dut__DOT__u_eng__DOT__total_r 
                        = vlSelfRef.tb_axi__DOT__dut__DOT__r_total;
                    __Vdly__tb_axi__DOT__dut__DOT__u_eng__DOT__valid_r = 1U;
                    __Vdly__tb_axi__DOT__dut__DOT__u_eng__DOT__complete_r = 0U;
                    __Vdly__tb_axi__DOT__dut__DOT__eng_rsp_valid = 1U;
                    vlSelfRef.tb_axi__DOT__dut__DOT__eng_rsp_code = 2U;
                } else if ((vlSelfRef.tb_axi__DOT__dut__DOT__r_version 
                            < vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__version_r)) {
                    __Vdly__tb_axi__DOT__dut__DOT__eng_rsp_valid = 1U;
                    vlSelfRef.tb_axi__DOT__dut__DOT__eng_rsp_code = 6U;
                } else if ((vlSelfRef.tb_axi__DOT__dut__DOT__r_total 
                            == vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__total_r)) {
                    __Vdly__tb_axi__DOT__dut__DOT__eng_rsp_valid = 1U;
                    vlSelfRef.tb_axi__DOT__dut__DOT__eng_rsp_code = 3U;
                } else {
                    __Vdly__tb_axi__DOT__dut__DOT__eng_rsp_valid = 1U;
                    vlSelfRef.tb_axi__DOT__dut__DOT__eng_rsp_code = 9U;
                }
            } else if (vlSelfRef.tb_axi__DOT__dut__DOT__p_submit) {
                vlSelfRef.tb_axi__DOT__dut__DOT__eng_plain_valid = 0U;
                if (vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__valid_r) {
                    if (vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__complete_r) {
                        __Vdly__tb_axi__DOT__dut__DOT__eng_rsp_valid = 1U;
                        vlSelfRef.tb_axi__DOT__dut__DOT__eng_rsp_code = 8U;
                    } else if ((vlSelfRef.tb_axi__DOT__dut__DOT__r_index 
                                != vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__next_r)) {
                        __Vdly__tb_axi__DOT__dut__DOT__eng_rsp_valid = 1U;
                        vlSelfRef.tb_axi__DOT__dut__DOT__eng_rsp_code = 5U;
                    } else if (((IData)(vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__is_last)
                                 ? ((0U != (0x7fU & vlSelfRef.tb_axi__DOT__dut__DOT__r_len)) 
                                    & (0x40U >= (0x7fU 
                                                 & vlSelfRef.tb_axi__DOT__dut__DOT__r_len)))
                                 : (0x40U == (0x7fU 
                                              & vlSelfRef.tb_axi__DOT__dut__DOT__r_len)))) {
                        __Vdly__tb_axi__DOT__dut__DOT__u_eng__DOT__core_start = 1U;
                        vlSelfRef.tb_axi__DOT__dut__DOT__eng_busy = 1U;
                        vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__st = 1U;
                    } else {
                        __Vdly__tb_axi__DOT__dut__DOT__eng_rsp_valid = 1U;
                        vlSelfRef.tb_axi__DOT__dut__DOT__eng_rsp_code = 9U;
                    }
                } else {
                    __Vdly__tb_axi__DOT__dut__DOT__eng_rsp_valid = 1U;
                    vlSelfRef.tb_axi__DOT__dut__DOT__eng_rsp_code = 7U;
                }
            }
        } else {
            vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__st = 0U;
            vlSelfRef.tb_axi__DOT__dut__DOT__eng_busy = 0U;
            vlSelfRef.tb_axi__DOT__dut__DOT__eng_plain_valid = 0U;
        }
        vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__next_r 
            = __Vdly__tb_axi__DOT__dut__DOT__u_eng__DOT__next_r;
        vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__complete_r 
            = __Vdly__tb_axi__DOT__dut__DOT__u_eng__DOT__complete_r;
        vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__valid_r 
            = __Vdly__tb_axi__DOT__dut__DOT__u_eng__DOT__valid_r;
        vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__total_r 
            = __Vdly__tb_axi__DOT__dut__DOT__u_eng__DOT__total_r;
        vlSelfRef.tb_axi__DOT__dut__DOT__p_begin = 0U;
        vlSelfRef.tb_axi__DOT__dut__DOT__p_submit = 0U;
        vlSelfRef.tb_axi__DOT__dut__DOT__p_key = 0U;
        if (vlSelfRef.tb_axi__DOT__awready) {
            vlSelfRef.tb_axi__DOT__bvalid = 1U;
            if ((0U == (0x3fU & ((IData)(vlSelfRef.tb_axi__DOT__awaddr) 
                                 >> 2U)))) {
                if ((1U & (IData)(vlSelfRef.tb_axi__DOT__wstrb))) {
                    if ((8U & vlSelfRef.tb_axi__DOT__wdata)) {
                        __Vdly__tb_axi__DOT__dut__DOT__srst_cnt = 2U;
                        __Vdly__tb_axi__DOT__dut__DOT__pending = 0U;
                        vlSelfRef.tb_axi__DOT__dut__DOT__done = 0U;
                    } else {
                        if ((0x10U & vlSelfRef.tb_axi__DOT__wdata)) {
                            vlSelfRef.tb_axi__DOT__dut__DOT__done = 0U;
                            vlSelfRef.tb_axi__DOT__dut__DOT__werr = 0U;
                        }
                        if ((0U != (7U & vlSelfRef.tb_axi__DOT__wdata))) {
                            if (vlSelfRef.tb_axi__DOT__dut__DOT__pending) {
                                vlSelfRef.tb_axi__DOT__dut__DOT__werr = 1U;
                            } else if ((4U & vlSelfRef.tb_axi__DOT__wdata)) {
                                vlSelfRef.tb_axi__DOT__dut__DOT__p_key = 1U;
                            } else if ((1U & vlSelfRef.tb_axi__DOT__wdata)) {
                                vlSelfRef.tb_axi__DOT__dut__DOT__p_begin = 1U;
                                __Vdly__tb_axi__DOT__dut__DOT__pending = 1U;
                                vlSelfRef.tb_axi__DOT__dut__DOT__done = 0U;
                            } else {
                                vlSelfRef.tb_axi__DOT__dut__DOT__p_submit = 1U;
                                __Vdly__tb_axi__DOT__dut__DOT__pending = 1U;
                                vlSelfRef.tb_axi__DOT__dut__DOT__done = 0U;
                            }
                        }
                    }
                }
            } else if (vlSelfRef.tb_axi__DOT__dut__DOT__pending) {
                if (((((((2U == (0x3fU & ((IData)(vlSelfRef.tb_axi__DOT__awaddr) 
                                          >> 2U))) 
                         | (3U == (0x3fU & ((IData)(vlSelfRef.tb_axi__DOT__awaddr) 
                                            >> 2U)))) 
                        | (4U == (0x3fU & ((IData)(vlSelfRef.tb_axi__DOT__awaddr) 
                                           >> 2U)))) 
                       | (5U == (0x3fU & ((IData)(vlSelfRef.tb_axi__DOT__awaddr) 
                                          >> 2U)))) 
                      | ((0x10U <= (0x3fU & ((IData)(vlSelfRef.tb_axi__DOT__awaddr) 
                                             >> 2U))) 
                         & (0x17U >= (0x3fU & ((IData)(vlSelfRef.tb_axi__DOT__awaddr) 
                                               >> 2U))))) 
                     | ((0x20U <= (0x3fU & ((IData)(vlSelfRef.tb_axi__DOT__awaddr) 
                                            >> 2U))) 
                        & (0x2fU >= (0x3fU & ((IData)(vlSelfRef.tb_axi__DOT__awaddr) 
                                              >> 2U)))))) {
                    vlSelfRef.tb_axi__DOT__dut__DOT__werr = 1U;
                }
            } else if ((2U == (0x3fU & ((IData)(vlSelfRef.tb_axi__DOT__awaddr) 
                                        >> 2U)))) {
                __Vfunc_tb_axi__DOT__dut__DOT__wmerge__249__st 
                    = vlSelfRef.tb_axi__DOT__wstrb;
                __Vfunc_tb_axi__DOT__dut__DOT__wmerge__249__nw 
                    = vlSelfRef.tb_axi__DOT__wdata;
                __Vfunc_tb_axi__DOT__dut__DOT__wmerge__249__old 
                    = vlSelfRef.tb_axi__DOT__dut__DOT__r_version;
                __Vfunc_tb_axi__DOT__dut__DOT__wmerge__249__Vfuncout 
                    = (((((8U & (IData)(__Vfunc_tb_axi__DOT__dut__DOT__wmerge__249__st))
                           ? (__Vfunc_tb_axi__DOT__dut__DOT__wmerge__249__nw 
                              >> 0x18U) : (__Vfunc_tb_axi__DOT__dut__DOT__wmerge__249__old 
                                           >> 0x18U)) 
                         << 0x18U) | (0xff0000U & (
                                                   ((4U 
                                                     & (IData)(__Vfunc_tb_axi__DOT__dut__DOT__wmerge__249__st))
                                                     ? 
                                                    (__Vfunc_tb_axi__DOT__dut__DOT__wmerge__249__nw 
                                                     >> 0x10U)
                                                     : 
                                                    (__Vfunc_tb_axi__DOT__dut__DOT__wmerge__249__old 
                                                     >> 0x10U)) 
                                                   << 0x10U))) 
                       | ((0xff00U & (((2U & (IData)(__Vfunc_tb_axi__DOT__dut__DOT__wmerge__249__st))
                                        ? (__Vfunc_tb_axi__DOT__dut__DOT__wmerge__249__nw 
                                           >> 8U) : 
                                       (__Vfunc_tb_axi__DOT__dut__DOT__wmerge__249__old 
                                        >> 8U)) << 8U)) 
                          | (0xffU & ((1U & (IData)(__Vfunc_tb_axi__DOT__dut__DOT__wmerge__249__st))
                                       ? __Vfunc_tb_axi__DOT__dut__DOT__wmerge__249__nw
                                       : __Vfunc_tb_axi__DOT__dut__DOT__wmerge__249__old))));
                vlSelfRef.tb_axi__DOT__dut__DOT__r_version 
                    = __Vfunc_tb_axi__DOT__dut__DOT__wmerge__249__Vfuncout;
            } else if ((3U == (0x3fU & ((IData)(vlSelfRef.tb_axi__DOT__awaddr) 
                                        >> 2U)))) {
                __Vfunc_tb_axi__DOT__dut__DOT__wmerge__250__st 
                    = vlSelfRef.tb_axi__DOT__wstrb;
                __Vfunc_tb_axi__DOT__dut__DOT__wmerge__250__nw 
                    = vlSelfRef.tb_axi__DOT__wdata;
                __Vfunc_tb_axi__DOT__dut__DOT__wmerge__250__old 
                    = vlSelfRef.tb_axi__DOT__dut__DOT__r_total;
                __Vfunc_tb_axi__DOT__dut__DOT__wmerge__250__Vfuncout 
                    = (((((8U & (IData)(__Vfunc_tb_axi__DOT__dut__DOT__wmerge__250__st))
                           ? (__Vfunc_tb_axi__DOT__dut__DOT__wmerge__250__nw 
                              >> 0x18U) : (__Vfunc_tb_axi__DOT__dut__DOT__wmerge__250__old 
                                           >> 0x18U)) 
                         << 0x18U) | (0xff0000U & (
                                                   ((4U 
                                                     & (IData)(__Vfunc_tb_axi__DOT__dut__DOT__wmerge__250__st))
                                                     ? 
                                                    (__Vfunc_tb_axi__DOT__dut__DOT__wmerge__250__nw 
                                                     >> 0x10U)
                                                     : 
                                                    (__Vfunc_tb_axi__DOT__dut__DOT__wmerge__250__old 
                                                     >> 0x10U)) 
                                                   << 0x10U))) 
                       | ((0xff00U & (((2U & (IData)(__Vfunc_tb_axi__DOT__dut__DOT__wmerge__250__st))
                                        ? (__Vfunc_tb_axi__DOT__dut__DOT__wmerge__250__nw 
                                           >> 8U) : 
                                       (__Vfunc_tb_axi__DOT__dut__DOT__wmerge__250__old 
                                        >> 8U)) << 8U)) 
                          | (0xffU & ((1U & (IData)(__Vfunc_tb_axi__DOT__dut__DOT__wmerge__250__st))
                                       ? __Vfunc_tb_axi__DOT__dut__DOT__wmerge__250__nw
                                       : __Vfunc_tb_axi__DOT__dut__DOT__wmerge__250__old))));
                vlSelfRef.tb_axi__DOT__dut__DOT__r_total 
                    = __Vfunc_tb_axi__DOT__dut__DOT__wmerge__250__Vfuncout;
            } else if ((4U == (0x3fU & ((IData)(vlSelfRef.tb_axi__DOT__awaddr) 
                                        >> 2U)))) {
                __Vfunc_tb_axi__DOT__dut__DOT__wmerge__251__st 
                    = vlSelfRef.tb_axi__DOT__wstrb;
                __Vfunc_tb_axi__DOT__dut__DOT__wmerge__251__nw 
                    = vlSelfRef.tb_axi__DOT__wdata;
                __Vfunc_tb_axi__DOT__dut__DOT__wmerge__251__old 
                    = vlSelfRef.tb_axi__DOT__dut__DOT__r_index;
                __Vfunc_tb_axi__DOT__dut__DOT__wmerge__251__Vfuncout 
                    = (((((8U & (IData)(__Vfunc_tb_axi__DOT__dut__DOT__wmerge__251__st))
                           ? (__Vfunc_tb_axi__DOT__dut__DOT__wmerge__251__nw 
                              >> 0x18U) : (__Vfunc_tb_axi__DOT__dut__DOT__wmerge__251__old 
                                           >> 0x18U)) 
                         << 0x18U) | (0xff0000U & (
                                                   ((4U 
                                                     & (IData)(__Vfunc_tb_axi__DOT__dut__DOT__wmerge__251__st))
                                                     ? 
                                                    (__Vfunc_tb_axi__DOT__dut__DOT__wmerge__251__nw 
                                                     >> 0x10U)
                                                     : 
                                                    (__Vfunc_tb_axi__DOT__dut__DOT__wmerge__251__old 
                                                     >> 0x10U)) 
                                                   << 0x10U))) 
                       | ((0xff00U & (((2U & (IData)(__Vfunc_tb_axi__DOT__dut__DOT__wmerge__251__st))
                                        ? (__Vfunc_tb_axi__DOT__dut__DOT__wmerge__251__nw 
                                           >> 8U) : 
                                       (__Vfunc_tb_axi__DOT__dut__DOT__wmerge__251__old 
                                        >> 8U)) << 8U)) 
                          | (0xffU & ((1U & (IData)(__Vfunc_tb_axi__DOT__dut__DOT__wmerge__251__st))
                                       ? __Vfunc_tb_axi__DOT__dut__DOT__wmerge__251__nw
                                       : __Vfunc_tb_axi__DOT__dut__DOT__wmerge__251__old))));
                __Vdly__tb_axi__DOT__dut__DOT__r_index 
                    = __Vfunc_tb_axi__DOT__dut__DOT__wmerge__251__Vfuncout;
            } else if ((5U == (0x3fU & ((IData)(vlSelfRef.tb_axi__DOT__awaddr) 
                                        >> 2U)))) {
                __Vfunc_tb_axi__DOT__dut__DOT__wmerge__252__st 
                    = vlSelfRef.tb_axi__DOT__wstrb;
                __Vfunc_tb_axi__DOT__dut__DOT__wmerge__252__nw 
                    = vlSelfRef.tb_axi__DOT__wdata;
                __Vfunc_tb_axi__DOT__dut__DOT__wmerge__252__old 
                    = vlSelfRef.tb_axi__DOT__dut__DOT__r_len;
                __Vfunc_tb_axi__DOT__dut__DOT__wmerge__252__Vfuncout 
                    = (((((8U & (IData)(__Vfunc_tb_axi__DOT__dut__DOT__wmerge__252__st))
                           ? (__Vfunc_tb_axi__DOT__dut__DOT__wmerge__252__nw 
                              >> 0x18U) : (__Vfunc_tb_axi__DOT__dut__DOT__wmerge__252__old 
                                           >> 0x18U)) 
                         << 0x18U) | (0xff0000U & (
                                                   ((4U 
                                                     & (IData)(__Vfunc_tb_axi__DOT__dut__DOT__wmerge__252__st))
                                                     ? 
                                                    (__Vfunc_tb_axi__DOT__dut__DOT__wmerge__252__nw 
                                                     >> 0x10U)
                                                     : 
                                                    (__Vfunc_tb_axi__DOT__dut__DOT__wmerge__252__old 
                                                     >> 0x10U)) 
                                                   << 0x10U))) 
                       | ((0xff00U & (((2U & (IData)(__Vfunc_tb_axi__DOT__dut__DOT__wmerge__252__st))
                                        ? (__Vfunc_tb_axi__DOT__dut__DOT__wmerge__252__nw 
                                           >> 8U) : 
                                       (__Vfunc_tb_axi__DOT__dut__DOT__wmerge__252__old 
                                        >> 8U)) << 8U)) 
                          | (0xffU & ((1U & (IData)(__Vfunc_tb_axi__DOT__dut__DOT__wmerge__252__st))
                                       ? __Vfunc_tb_axi__DOT__dut__DOT__wmerge__252__nw
                                       : __Vfunc_tb_axi__DOT__dut__DOT__wmerge__252__old))));
                vlSelfRef.tb_axi__DOT__dut__DOT__r_len 
                    = __Vfunc_tb_axi__DOT__dut__DOT__wmerge__252__Vfuncout;
            } else if (((0x10U <= (0x3fU & ((IData)(vlSelfRef.tb_axi__DOT__awaddr) 
                                            >> 2U))) 
                        & (0x13U >= (0x3fU & ((IData)(vlSelfRef.tb_axi__DOT__awaddr) 
                                              >> 2U))))) {
                __Vfunc_tb_axi__DOT__dut__DOT__wmerge__253__st 
                    = vlSelfRef.tb_axi__DOT__wstrb;
                __Vfunc_tb_axi__DOT__dut__DOT__wmerge__253__nw 
                    = vlSelfRef.tb_axi__DOT__wdata;
                __Vfunc_tb_axi__DOT__dut__DOT__wmerge__253__old 
                    = (((0U == (0x1fU & VL_SHIFTL_III(7,32,32, 
                                                      (3U 
                                                       & ((IData)(vlSelfRef.tb_axi__DOT__awaddr) 
                                                          >> 2U)), 5U)))
                         ? 0U : (vlSelfRef.tb_axi__DOT__dut__DOT__r_key[
                                 (((IData)(0x1fU) + 
                                   (0x7fU & VL_SHIFTL_III(7,32,32, 
                                                          (3U 
                                                           & ((IData)(vlSelfRef.tb_axi__DOT__awaddr) 
                                                              >> 2U)), 5U))) 
                                  >> 5U)] << ((IData)(0x20U) 
                                              - (0x1fU 
                                                 & VL_SHIFTL_III(7,32,32, 
                                                                 (3U 
                                                                  & ((IData)(vlSelfRef.tb_axi__DOT__awaddr) 
                                                                     >> 2U)), 5U))))) 
                       | (vlSelfRef.tb_axi__DOT__dut__DOT__r_key[
                          (3U & (VL_SHIFTL_III(7,32,32, 
                                               (3U 
                                                & ((IData)(vlSelfRef.tb_axi__DOT__awaddr) 
                                                   >> 2U)), 5U) 
                                 >> 5U))] >> (0x1fU 
                                              & VL_SHIFTL_III(7,32,32, 
                                                              (3U 
                                                               & ((IData)(vlSelfRef.tb_axi__DOT__awaddr) 
                                                                  >> 2U)), 5U))));
                __Vfunc_tb_axi__DOT__dut__DOT__wmerge__253__Vfuncout 
                    = (((((8U & (IData)(__Vfunc_tb_axi__DOT__dut__DOT__wmerge__253__st))
                           ? (__Vfunc_tb_axi__DOT__dut__DOT__wmerge__253__nw 
                              >> 0x18U) : (__Vfunc_tb_axi__DOT__dut__DOT__wmerge__253__old 
                                           >> 0x18U)) 
                         << 0x18U) | (0xff0000U & (
                                                   ((4U 
                                                     & (IData)(__Vfunc_tb_axi__DOT__dut__DOT__wmerge__253__st))
                                                     ? 
                                                    (__Vfunc_tb_axi__DOT__dut__DOT__wmerge__253__nw 
                                                     >> 0x10U)
                                                     : 
                                                    (__Vfunc_tb_axi__DOT__dut__DOT__wmerge__253__old 
                                                     >> 0x10U)) 
                                                   << 0x10U))) 
                       | ((0xff00U & (((2U & (IData)(__Vfunc_tb_axi__DOT__dut__DOT__wmerge__253__st))
                                        ? (__Vfunc_tb_axi__DOT__dut__DOT__wmerge__253__nw 
                                           >> 8U) : 
                                       (__Vfunc_tb_axi__DOT__dut__DOT__wmerge__253__old 
                                        >> 8U)) << 8U)) 
                          | (0xffU & ((1U & (IData)(__Vfunc_tb_axi__DOT__dut__DOT__wmerge__253__st))
                                       ? __Vfunc_tb_axi__DOT__dut__DOT__wmerge__253__nw
                                       : __Vfunc_tb_axi__DOT__dut__DOT__wmerge__253__old))));
                VL_ASSIGNSEL_WI(128,32,(0x7fU & VL_SHIFTL_III(7,32,32, 
                                                              (3U 
                                                               & ((IData)(vlSelfRef.tb_axi__DOT__awaddr) 
                                                                  >> 2U)), 5U)), vlSelfRef.tb_axi__DOT__dut__DOT__r_key, __Vfunc_tb_axi__DOT__dut__DOT__wmerge__253__Vfuncout);
            } else if (((0x14U <= (0x3fU & ((IData)(vlSelfRef.tb_axi__DOT__awaddr) 
                                            >> 2U))) 
                        & (0x17U >= (0x3fU & ((IData)(vlSelfRef.tb_axi__DOT__awaddr) 
                                              >> 2U))))) {
                __Vfunc_tb_axi__DOT__dut__DOT__wmerge__254__st 
                    = vlSelfRef.tb_axi__DOT__wstrb;
                __Vfunc_tb_axi__DOT__dut__DOT__wmerge__254__nw 
                    = vlSelfRef.tb_axi__DOT__wdata;
                __Vfunc_tb_axi__DOT__dut__DOT__wmerge__254__old 
                    = (((0U == (0x1fU & VL_SHIFTL_III(7,32,32, 
                                                      (3U 
                                                       & ((IData)(vlSelfRef.tb_axi__DOT__awaddr) 
                                                          >> 2U)), 5U)))
                         ? 0U : (vlSelfRef.tb_axi__DOT__dut__DOT__r_tag[
                                 (((IData)(0x1fU) + 
                                   (0x7fU & VL_SHIFTL_III(7,32,32, 
                                                          (3U 
                                                           & ((IData)(vlSelfRef.tb_axi__DOT__awaddr) 
                                                              >> 2U)), 5U))) 
                                  >> 5U)] << ((IData)(0x20U) 
                                              - (0x1fU 
                                                 & VL_SHIFTL_III(7,32,32, 
                                                                 (3U 
                                                                  & ((IData)(vlSelfRef.tb_axi__DOT__awaddr) 
                                                                     >> 2U)), 5U))))) 
                       | (vlSelfRef.tb_axi__DOT__dut__DOT__r_tag[
                          (3U & (VL_SHIFTL_III(7,32,32, 
                                               (3U 
                                                & ((IData)(vlSelfRef.tb_axi__DOT__awaddr) 
                                                   >> 2U)), 5U) 
                                 >> 5U))] >> (0x1fU 
                                              & VL_SHIFTL_III(7,32,32, 
                                                              (3U 
                                                               & ((IData)(vlSelfRef.tb_axi__DOT__awaddr) 
                                                                  >> 2U)), 5U))));
                __Vfunc_tb_axi__DOT__dut__DOT__wmerge__254__Vfuncout 
                    = (((((8U & (IData)(__Vfunc_tb_axi__DOT__dut__DOT__wmerge__254__st))
                           ? (__Vfunc_tb_axi__DOT__dut__DOT__wmerge__254__nw 
                              >> 0x18U) : (__Vfunc_tb_axi__DOT__dut__DOT__wmerge__254__old 
                                           >> 0x18U)) 
                         << 0x18U) | (0xff0000U & (
                                                   ((4U 
                                                     & (IData)(__Vfunc_tb_axi__DOT__dut__DOT__wmerge__254__st))
                                                     ? 
                                                    (__Vfunc_tb_axi__DOT__dut__DOT__wmerge__254__nw 
                                                     >> 0x10U)
                                                     : 
                                                    (__Vfunc_tb_axi__DOT__dut__DOT__wmerge__254__old 
                                                     >> 0x10U)) 
                                                   << 0x10U))) 
                       | ((0xff00U & (((2U & (IData)(__Vfunc_tb_axi__DOT__dut__DOT__wmerge__254__st))
                                        ? (__Vfunc_tb_axi__DOT__dut__DOT__wmerge__254__nw 
                                           >> 8U) : 
                                       (__Vfunc_tb_axi__DOT__dut__DOT__wmerge__254__old 
                                        >> 8U)) << 8U)) 
                          | (0xffU & ((1U & (IData)(__Vfunc_tb_axi__DOT__dut__DOT__wmerge__254__st))
                                       ? __Vfunc_tb_axi__DOT__dut__DOT__wmerge__254__nw
                                       : __Vfunc_tb_axi__DOT__dut__DOT__wmerge__254__old))));
                VL_ASSIGNSEL_WI(128,32,(0x7fU & VL_SHIFTL_III(7,32,32, 
                                                              (3U 
                                                               & ((IData)(vlSelfRef.tb_axi__DOT__awaddr) 
                                                                  >> 2U)), 5U)), __Vdly__tb_axi__DOT__dut__DOT__r_tag, __Vfunc_tb_axi__DOT__dut__DOT__wmerge__254__Vfuncout);
            } else if (((0x20U <= (0x3fU & ((IData)(vlSelfRef.tb_axi__DOT__awaddr) 
                                            >> 2U))) 
                        & (0x2fU >= (0x3fU & ((IData)(vlSelfRef.tb_axi__DOT__awaddr) 
                                              >> 2U))))) {
                __Vfunc_tb_axi__DOT__dut__DOT__wmerge__255__st 
                    = vlSelfRef.tb_axi__DOT__wstrb;
                __Vfunc_tb_axi__DOT__dut__DOT__wmerge__255__nw 
                    = vlSelfRef.tb_axi__DOT__wdata;
                __Vfunc_tb_axi__DOT__dut__DOT__wmerge__255__old 
                    = (((0U == (0x1fU & VL_SHIFTL_III(9,32,32, 
                                                      (0xfU 
                                                       & ((IData)(vlSelfRef.tb_axi__DOT__awaddr) 
                                                          >> 2U)), 5U)))
                         ? 0U : (vlSelfRef.tb_axi__DOT__dut__DOT__r_data[
                                 (((IData)(0x1fU) + 
                                   (0x1ffU & VL_SHIFTL_III(9,32,32, 
                                                           (0xfU 
                                                            & ((IData)(vlSelfRef.tb_axi__DOT__awaddr) 
                                                               >> 2U)), 5U))) 
                                  >> 5U)] << ((IData)(0x20U) 
                                              - (0x1fU 
                                                 & VL_SHIFTL_III(9,32,32, 
                                                                 (0xfU 
                                                                  & ((IData)(vlSelfRef.tb_axi__DOT__awaddr) 
                                                                     >> 2U)), 5U))))) 
                       | (vlSelfRef.tb_axi__DOT__dut__DOT__r_data[
                          (0xfU & (VL_SHIFTL_III(9,32,32, 
                                                 (0xfU 
                                                  & ((IData)(vlSelfRef.tb_axi__DOT__awaddr) 
                                                     >> 2U)), 5U) 
                                   >> 5U))] >> (0x1fU 
                                                & VL_SHIFTL_III(9,32,32, 
                                                                (0xfU 
                                                                 & ((IData)(vlSelfRef.tb_axi__DOT__awaddr) 
                                                                    >> 2U)), 5U))));
                __Vfunc_tb_axi__DOT__dut__DOT__wmerge__255__Vfuncout 
                    = (((((8U & (IData)(__Vfunc_tb_axi__DOT__dut__DOT__wmerge__255__st))
                           ? (__Vfunc_tb_axi__DOT__dut__DOT__wmerge__255__nw 
                              >> 0x18U) : (__Vfunc_tb_axi__DOT__dut__DOT__wmerge__255__old 
                                           >> 0x18U)) 
                         << 0x18U) | (0xff0000U & (
                                                   ((4U 
                                                     & (IData)(__Vfunc_tb_axi__DOT__dut__DOT__wmerge__255__st))
                                                     ? 
                                                    (__Vfunc_tb_axi__DOT__dut__DOT__wmerge__255__nw 
                                                     >> 0x10U)
                                                     : 
                                                    (__Vfunc_tb_axi__DOT__dut__DOT__wmerge__255__old 
                                                     >> 0x10U)) 
                                                   << 0x10U))) 
                       | ((0xff00U & (((2U & (IData)(__Vfunc_tb_axi__DOT__dut__DOT__wmerge__255__st))
                                        ? (__Vfunc_tb_axi__DOT__dut__DOT__wmerge__255__nw 
                                           >> 8U) : 
                                       (__Vfunc_tb_axi__DOT__dut__DOT__wmerge__255__old 
                                        >> 8U)) << 8U)) 
                          | (0xffU & ((1U & (IData)(__Vfunc_tb_axi__DOT__dut__DOT__wmerge__255__st))
                                       ? __Vfunc_tb_axi__DOT__dut__DOT__wmerge__255__nw
                                       : __Vfunc_tb_axi__DOT__dut__DOT__wmerge__255__old))));
                VL_ASSIGNSEL_WI(512,32,(0x1ffU & VL_SHIFTL_III(9,32,32, 
                                                               (0xfU 
                                                                & ((IData)(vlSelfRef.tb_axi__DOT__awaddr) 
                                                                   >> 2U)), 5U)), vlSelfRef.tb_axi__DOT__dut__DOT__r_data, __Vfunc_tb_axi__DOT__dut__DOT__wmerge__255__Vfuncout);
            }
        }
    } else {
        __Vdly__tb_axi__DOT__rvalid = 0U;
        vlSelfRef.tb_axi__DOT__rvalid = __Vdly__tb_axi__DOT__rvalid;
        __Vdly__tb_axi__DOT__dut__DOT__eng_rsp_valid = 0U;
        __Vdly__tb_axi__DOT__dut__DOT__u_eng__DOT__core_start = 0U;
        vlSelfRef.tb_axi__DOT__bvalid = 0U;
        __Vdly__tb_axi__DOT__dut__DOT__srst_cnt = 0U;
        __Vdly__tb_axi__DOT__dut__DOT__u_eng__DOT__key_r[0U] = 0U;
        __Vdly__tb_axi__DOT__dut__DOT__u_eng__DOT__key_r[1U] = 0U;
        __Vdly__tb_axi__DOT__dut__DOT__u_eng__DOT__key_r[2U] = 0U;
        __Vdly__tb_axi__DOT__dut__DOT__u_eng__DOT__key_r[3U] = 0U;
        vlSelfRef.tb_axi__DOT__rdata = 0U;
        vlSelfRef.tb_axi__DOT__dut__DOT__rsp_code_l = 0U;
        __Vdly__tb_axi__DOT__dut__DOT__u_eng__DOT__next_r = 0U;
        __Vdly__tb_axi__DOT__dut__DOT__u_eng__DOT__version_r = 0U;
        __Vdly__tb_axi__DOT__dut__DOT__u_eng__DOT__total_r = 0U;
        __Vdly__tb_axi__DOT__dut__DOT__u_eng__DOT__valid_r = 0U;
        __Vdly__tb_axi__DOT__dut__DOT__u_eng__DOT__complete_r = 0U;
        vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__st = 0U;
        vlSelfRef.tb_axi__DOT__dut__DOT__eng_busy = 0U;
        vlSelfRef.tb_axi__DOT__dut__DOT__eng_plain_valid = 0U;
        vlSelfRef.tb_axi__DOT__dut__DOT__eng_rsp_code = 0U;
        vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__next_r 
            = __Vdly__tb_axi__DOT__dut__DOT__u_eng__DOT__next_r;
        vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__complete_r 
            = __Vdly__tb_axi__DOT__dut__DOT__u_eng__DOT__complete_r;
        vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__valid_r 
            = __Vdly__tb_axi__DOT__dut__DOT__u_eng__DOT__valid_r;
        vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__total_r 
            = __Vdly__tb_axi__DOT__dut__DOT__u_eng__DOT__total_r;
        vlSelfRef.tb_axi__DOT__dut__DOT__p_begin = 0U;
        vlSelfRef.tb_axi__DOT__dut__DOT__p_submit = 0U;
        vlSelfRef.tb_axi__DOT__dut__DOT__p_key = 0U;
        __Vdly__tb_axi__DOT__dut__DOT__pending = 0U;
        vlSelfRef.tb_axi__DOT__dut__DOT__r_version = 0U;
        vlSelfRef.tb_axi__DOT__dut__DOT__r_total = 0U;
        __Vdly__tb_axi__DOT__dut__DOT__r_index = 0U;
        vlSelfRef.tb_axi__DOT__dut__DOT__r_len = 0U;
        vlSelfRef.tb_axi__DOT__dut__DOT__r_key[0U] = 0U;
        vlSelfRef.tb_axi__DOT__dut__DOT__r_key[1U] = 0U;
        vlSelfRef.tb_axi__DOT__dut__DOT__r_key[2U] = 0U;
        vlSelfRef.tb_axi__DOT__dut__DOT__r_key[3U] = 0U;
        __Vdly__tb_axi__DOT__dut__DOT__r_tag[0U] = 0U;
        __Vdly__tb_axi__DOT__dut__DOT__r_tag[1U] = 0U;
        __Vdly__tb_axi__DOT__dut__DOT__r_tag[2U] = 0U;
        __Vdly__tb_axi__DOT__dut__DOT__r_tag[3U] = 0U;
        vlSelfRef.tb_axi__DOT__dut__DOT__r_data[0U] 
            = Vtb_axi__ConstPool__CONST_h93e1b771_0[0U];
        vlSelfRef.tb_axi__DOT__dut__DOT__r_data[1U] 
            = Vtb_axi__ConstPool__CONST_h93e1b771_0[1U];
        vlSelfRef.tb_axi__DOT__dut__DOT__r_data[2U] 
            = Vtb_axi__ConstPool__CONST_h93e1b771_0[2U];
        vlSelfRef.tb_axi__DOT__dut__DOT__r_data[3U] 
            = Vtb_axi__ConstPool__CONST_h93e1b771_0[3U];
        vlSelfRef.tb_axi__DOT__dut__DOT__r_data[4U] 
            = Vtb_axi__ConstPool__CONST_h93e1b771_0[4U];
        vlSelfRef.tb_axi__DOT__dut__DOT__r_data[5U] 
            = Vtb_axi__ConstPool__CONST_h93e1b771_0[5U];
        vlSelfRef.tb_axi__DOT__dut__DOT__r_data[6U] 
            = Vtb_axi__ConstPool__CONST_h93e1b771_0[6U];
        vlSelfRef.tb_axi__DOT__dut__DOT__r_data[7U] 
            = Vtb_axi__ConstPool__CONST_h93e1b771_0[7U];
        vlSelfRef.tb_axi__DOT__dut__DOT__r_data[8U] 
            = Vtb_axi__ConstPool__CONST_h93e1b771_0[8U];
        vlSelfRef.tb_axi__DOT__dut__DOT__r_data[9U] 
            = Vtb_axi__ConstPool__CONST_h93e1b771_0[9U];
        vlSelfRef.tb_axi__DOT__dut__DOT__r_data[0xaU] 
            = Vtb_axi__ConstPool__CONST_h93e1b771_0[0xaU];
        vlSelfRef.tb_axi__DOT__dut__DOT__r_data[0xbU] 
            = Vtb_axi__ConstPool__CONST_h93e1b771_0[0xbU];
        vlSelfRef.tb_axi__DOT__dut__DOT__r_data[0xcU] 
            = Vtb_axi__ConstPool__CONST_h93e1b771_0[0xcU];
        vlSelfRef.tb_axi__DOT__dut__DOT__r_data[0xdU] 
            = Vtb_axi__ConstPool__CONST_h93e1b771_0[0xdU];
        vlSelfRef.tb_axi__DOT__dut__DOT__r_data[0xeU] 
            = Vtb_axi__ConstPool__CONST_h93e1b771_0[0xeU];
        vlSelfRef.tb_axi__DOT__dut__DOT__r_data[0xfU] 
            = Vtb_axi__ConstPool__CONST_h93e1b771_0[0xfU];
        vlSelfRef.tb_axi__DOT__dut__DOT__done = 0U;
        vlSelfRef.tb_axi__DOT__dut__DOT__werr = 0U;
    }
    vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__core_done = 0U;
    if (((IData)(vlSelfRef.tb_axi__DOT__aresetn) & 
         (0U == (IData)(vlSelfRef.tb_axi__DOT__dut__DOT__srst_cnt)))) {
        if ((2U & (IData)(vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__phase))) {
            if ((1U & (IData)(vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__phase))) {
                __Vdly__tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__s[0U] 
                    = vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__perm_next[0U];
                __Vdly__tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__s[1U] 
                    = vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__perm_next[1U];
                __Vdly__tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__s[2U] 
                    = vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__perm_next[2U];
                __Vdly__tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__s[3U] 
                    = vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__perm_next[3U];
                __Vdly__tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__s[4U] 
                    = vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__perm_next[4U];
                __Vdly__tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__s[5U] 
                    = vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__perm_next[5U];
                __Vdly__tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__s[6U] 
                    = vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__perm_next[6U];
                __Vdly__tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__s[7U] 
                    = vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__perm_next[7U];
                __Vdly__tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__s[8U] 
                    = vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__perm_next[8U];
                __Vdly__tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__s[9U] 
                    = vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__perm_next[9U];
                if (vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__last_rnd) {
                    if ((0U == (IData)(vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__pk))) {
                        __Vdly__tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__phase = 1U;
                        __Vdly__tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__blk = 0U;
                    } else if ((1U == (IData)(vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__pk))) {
                        if (vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__ad_last_blk) {
                            __Vdly__tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__phase = 2U;
                            __Vdly__tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__blk = 0U;
                        } else {
                            __Vdly__tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__blk 
                                = (7U & ((IData)(1U) 
                                         + (IData)(vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__blk)));
                            __Vdly__tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__phase = 1U;
                        }
                    } else if ((2U == (IData)(vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__pk))) {
                        __Vdly__tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__blk 
                            = (7U & ((IData)(1U) + (IData)(vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__blk)));
                        __Vdly__tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__phase = 2U;
                    } else {
                        __Vdly__tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__phase = 0U;
                        vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__core_done = 1U;
                        vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__core_tag_ok 
                            = (0U == ((((vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__perm_next[6U] 
                                         ^ vlSelfRef.tb_axi__DOT__dut__DOT__r_tag[0U]) 
                                        | (vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__perm_next[7U] 
                                           ^ vlSelfRef.tb_axi__DOT__dut__DOT__r_tag[1U])) 
                                       | (vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__perm_next[8U] 
                                          ^ vlSelfRef.tb_axi__DOT__dut__DOT__r_tag[2U])) 
                                      | (vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__perm_next[9U] 
                                         ^ vlSelfRef.tb_axi__DOT__dut__DOT__r_tag[3U])));
                    }
                } else {
                    vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__rc_idx 
                        = (0xfU & ((IData)(1U) + (IData)(vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__rc_idx)));
                }
            } else {
                if ((1U & (~ ((IData)(vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__blk) 
                              >> 2U)))) {
                    __Vtemp_3[0U] = (vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT____VdfgRegularize_h8b075298_0_4[0U] 
                                     & vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__mask[0U]);
                    __Vtemp_3[1U] = (vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT____VdfgRegularize_h8b075298_0_4[1U] 
                                     & vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__mask[1U]);
                    __Vtemp_3[2U] = (vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT____VdfgRegularize_h8b075298_0_4[2U] 
                                     & vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__mask[2U]);
                    __Vtemp_3[3U] = (vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT____VdfgRegularize_h8b075298_0_4[3U] 
                                     & vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__mask[3U]);
                    VL_ASSIGNSEL_WW(512,128,(0x180U 
                                             & ((IData)(vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__blk) 
                                                << 7U)), vlSelfRef.tb_axi__DOT__dut__DOT__eng_plain, __Vtemp_3);
                }
                if (vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__is_last) {
                    __Vdly__tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__s[0U] 
                        = vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__rate_msg[0U];
                    __Vdly__tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__s[1U] 
                        = vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__rate_msg[1U];
                    __Vdly__tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__s[2U] 
                        = vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__rate_msg[2U];
                    __Vdly__tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__s[3U] 
                        = vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__rate_msg[3U];
                    __Vdly__tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__s[4U] 
                        = (vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__s[4U] 
                           ^ vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__key_r[0U]);
                    __Vdly__tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__s[5U] 
                        = (vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__s[5U] 
                           ^ vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__key_r[1U]);
                    __Vdly__tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__s[6U] 
                        = (vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__s[6U] 
                           ^ vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__key_r[2U]);
                    __Vdly__tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__s[7U] 
                        = (vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__s[7U] 
                           ^ vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__key_r[3U]);
                    __Vdly__tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__s[8U] 
                        = (IData)((((QData)((IData)(
                                                    vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__s[9U])) 
                                    << 0x20U) | (QData)((IData)(
                                                                vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__s[8U]))));
                    __Vdly__tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__s[9U] 
                        = (IData)(((((QData)((IData)(
                                                     vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__s[9U])) 
                                     << 0x20U) | (QData)((IData)(
                                                                 vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__s[8U]))) 
                                   >> 0x20U));
                    vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__pk = 3U;
                    vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__rc_idx = 0U;
                } else {
                    __Vdly__tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__s[0U] 
                        = vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__rate_msg[0U];
                    __Vdly__tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__s[1U] 
                        = vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__rate_msg[1U];
                    __Vdly__tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__s[2U] 
                        = vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__rate_msg[2U];
                    __Vdly__tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__s[3U] 
                        = vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__rate_msg[3U];
                    __Vdly__tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__s[4U] 
                        = vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__s[4U];
                    __Vdly__tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__s[5U] 
                        = vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__s[5U];
                    __Vdly__tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__s[6U] 
                        = vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__s[6U];
                    __Vdly__tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__s[7U] 
                        = vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__s[7U];
                    __Vdly__tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__s[8U] 
                        = vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__s[8U];
                    __Vdly__tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__s[9U] 
                        = vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__s[9U];
                    vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__pk = 2U;
                    vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__rc_idx = 4U;
                }
                __Vdly__tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__phase = 3U;
            }
        } else if ((1U & (IData)(vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__phase))) {
            __Vdly__tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__s[0U] 
                = (vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT____VdfgRegularize_h8b075298_0_4[0U] 
                   ^ vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__padb[0U]);
            __Vdly__tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__s[1U] 
                = (vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT____VdfgRegularize_h8b075298_0_4[1U] 
                   ^ vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__padb[1U]);
            __Vdly__tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__s[2U] 
                = (vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT____VdfgRegularize_h8b075298_0_4[2U] 
                   ^ vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__padb[2U]);
            __Vdly__tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__s[3U] 
                = (vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT____VdfgRegularize_h8b075298_0_4[3U] 
                   ^ vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__padb[3U]);
            __Vdly__tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__s[4U] 
                = vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__s[4U];
            __Vdly__tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__s[5U] 
                = vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__s[5U];
            __Vdly__tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__s[6U] 
                = vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__s[6U];
            __Vdly__tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__s[7U] 
                = vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__s[7U];
            __Vdly__tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__s[8U] 
                = vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__s[8U];
            __Vdly__tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__s[9U] 
                = vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__s[9U];
            vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__pk = 1U;
            vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__rc_idx = 4U;
            __Vdly__tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__phase = 3U;
        } else if (vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__core_start) {
            __Vdly__tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__s[0U] = 0x808c0001U;
            __Vdly__tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__s[1U] = 0x1000U;
            __Vdly__tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__s[2U] 
                = (IData)((((QData)((IData)(vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__key_r[1U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__key_r[0U]))));
            __Vdly__tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__s[3U] 
                = (IData)(((((QData)((IData)(vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__key_r[1U])) 
                             << 0x20U) | (QData)((IData)(
                                                         vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__key_r[0U]))) 
                           >> 0x20U));
            __Vdly__tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__s[4U] 
                = (IData)((((QData)((IData)(vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__key_r[3U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__key_r[2U]))));
            __Vdly__tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__s[5U] 
                = (IData)(((((QData)((IData)(vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__key_r[3U])) 
                             << 0x20U) | (QData)((IData)(
                                                         vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__key_r[2U]))) 
                           >> 0x20U));
            __Vdly__tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__s[6U] 
                = vlSelfRef.tb_axi__DOT__dut__DOT__r_index;
            __Vdly__tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__s[7U] 
                = vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__version_r;
            __Vdly__tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__s[8U] = 0U;
            __Vdly__tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__s[9U] = 0U;
            vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__pk = 0U;
            vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__rc_idx = 0U;
            __Vdly__tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__phase = 3U;
            vlSelfRef.tb_axi__DOT__dut__DOT__eng_plain[0U] 
                = Vtb_axi__ConstPool__CONST_h93e1b771_0[0U];
            vlSelfRef.tb_axi__DOT__dut__DOT__eng_plain[1U] 
                = Vtb_axi__ConstPool__CONST_h93e1b771_0[1U];
            vlSelfRef.tb_axi__DOT__dut__DOT__eng_plain[2U] 
                = Vtb_axi__ConstPool__CONST_h93e1b771_0[2U];
            vlSelfRef.tb_axi__DOT__dut__DOT__eng_plain[3U] 
                = Vtb_axi__ConstPool__CONST_h93e1b771_0[3U];
            vlSelfRef.tb_axi__DOT__dut__DOT__eng_plain[4U] 
                = Vtb_axi__ConstPool__CONST_h93e1b771_0[4U];
            vlSelfRef.tb_axi__DOT__dut__DOT__eng_plain[5U] 
                = Vtb_axi__ConstPool__CONST_h93e1b771_0[5U];
            vlSelfRef.tb_axi__DOT__dut__DOT__eng_plain[6U] 
                = Vtb_axi__ConstPool__CONST_h93e1b771_0[6U];
            vlSelfRef.tb_axi__DOT__dut__DOT__eng_plain[7U] 
                = Vtb_axi__ConstPool__CONST_h93e1b771_0[7U];
            vlSelfRef.tb_axi__DOT__dut__DOT__eng_plain[8U] 
                = Vtb_axi__ConstPool__CONST_h93e1b771_0[8U];
            vlSelfRef.tb_axi__DOT__dut__DOT__eng_plain[9U] 
                = Vtb_axi__ConstPool__CONST_h93e1b771_0[9U];
            vlSelfRef.tb_axi__DOT__dut__DOT__eng_plain[0xaU] 
                = Vtb_axi__ConstPool__CONST_h93e1b771_0[0xaU];
            vlSelfRef.tb_axi__DOT__dut__DOT__eng_plain[0xbU] 
                = Vtb_axi__ConstPool__CONST_h93e1b771_0[0xbU];
            vlSelfRef.tb_axi__DOT__dut__DOT__eng_plain[0xcU] 
                = Vtb_axi__ConstPool__CONST_h93e1b771_0[0xcU];
            vlSelfRef.tb_axi__DOT__dut__DOT__eng_plain[0xdU] 
                = Vtb_axi__ConstPool__CONST_h93e1b771_0[0xdU];
            vlSelfRef.tb_axi__DOT__dut__DOT__eng_plain[0xeU] 
                = Vtb_axi__ConstPool__CONST_h93e1b771_0[0xeU];
            vlSelfRef.tb_axi__DOT__dut__DOT__eng_plain[0xfU] 
                = Vtb_axi__ConstPool__CONST_h93e1b771_0[0xfU];
            vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__core_tag_ok = 0U;
        }
    } else {
        __Vdly__tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__phase = 0U;
        vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__pk = 0U;
        vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__rc_idx = 0U;
        __Vdly__tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__blk = 0U;
        vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__core_done = 0U;
        __Vdly__tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__s[0U] 
            = Vtb_axi__ConstPool__CONST_hab76c978_0[0U];
        __Vdly__tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__s[1U] 
            = Vtb_axi__ConstPool__CONST_hab76c978_0[1U];
        __Vdly__tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__s[2U] 
            = Vtb_axi__ConstPool__CONST_hab76c978_0[2U];
        __Vdly__tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__s[3U] 
            = Vtb_axi__ConstPool__CONST_hab76c978_0[3U];
        __Vdly__tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__s[4U] 
            = Vtb_axi__ConstPool__CONST_hab76c978_0[4U];
        __Vdly__tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__s[5U] 
            = Vtb_axi__ConstPool__CONST_hab76c978_0[5U];
        __Vdly__tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__s[6U] 
            = Vtb_axi__ConstPool__CONST_hab76c978_0[6U];
        __Vdly__tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__s[7U] 
            = Vtb_axi__ConstPool__CONST_hab76c978_0[7U];
        __Vdly__tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__s[8U] 
            = Vtb_axi__ConstPool__CONST_hab76c978_0[8U];
        __Vdly__tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__s[9U] 
            = Vtb_axi__ConstPool__CONST_hab76c978_0[9U];
        vlSelfRef.tb_axi__DOT__dut__DOT__eng_plain[0U] 
            = Vtb_axi__ConstPool__CONST_h93e1b771_0[0U];
        vlSelfRef.tb_axi__DOT__dut__DOT__eng_plain[1U] 
            = Vtb_axi__ConstPool__CONST_h93e1b771_0[1U];
        vlSelfRef.tb_axi__DOT__dut__DOT__eng_plain[2U] 
            = Vtb_axi__ConstPool__CONST_h93e1b771_0[2U];
        vlSelfRef.tb_axi__DOT__dut__DOT__eng_plain[3U] 
            = Vtb_axi__ConstPool__CONST_h93e1b771_0[3U];
        vlSelfRef.tb_axi__DOT__dut__DOT__eng_plain[4U] 
            = Vtb_axi__ConstPool__CONST_h93e1b771_0[4U];
        vlSelfRef.tb_axi__DOT__dut__DOT__eng_plain[5U] 
            = Vtb_axi__ConstPool__CONST_h93e1b771_0[5U];
        vlSelfRef.tb_axi__DOT__dut__DOT__eng_plain[6U] 
            = Vtb_axi__ConstPool__CONST_h93e1b771_0[6U];
        vlSelfRef.tb_axi__DOT__dut__DOT__eng_plain[7U] 
            = Vtb_axi__ConstPool__CONST_h93e1b771_0[7U];
        vlSelfRef.tb_axi__DOT__dut__DOT__eng_plain[8U] 
            = Vtb_axi__ConstPool__CONST_h93e1b771_0[8U];
        vlSelfRef.tb_axi__DOT__dut__DOT__eng_plain[9U] 
            = Vtb_axi__ConstPool__CONST_h93e1b771_0[9U];
        vlSelfRef.tb_axi__DOT__dut__DOT__eng_plain[0xaU] 
            = Vtb_axi__ConstPool__CONST_h93e1b771_0[0xaU];
        vlSelfRef.tb_axi__DOT__dut__DOT__eng_plain[0xbU] 
            = Vtb_axi__ConstPool__CONST_h93e1b771_0[0xbU];
        vlSelfRef.tb_axi__DOT__dut__DOT__eng_plain[0xcU] 
            = Vtb_axi__ConstPool__CONST_h93e1b771_0[0xcU];
        vlSelfRef.tb_axi__DOT__dut__DOT__eng_plain[0xdU] 
            = Vtb_axi__ConstPool__CONST_h93e1b771_0[0xdU];
        vlSelfRef.tb_axi__DOT__dut__DOT__eng_plain[0xeU] 
            = Vtb_axi__ConstPool__CONST_h93e1b771_0[0xeU];
        vlSelfRef.tb_axi__DOT__dut__DOT__eng_plain[0xfU] 
            = Vtb_axi__ConstPool__CONST_h93e1b771_0[0xfU];
        vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__core_tag_ok = 0U;
    }
    vlSelfRef.tb_axi__DOT__dut__DOT__eng_rsp_valid 
        = __Vdly__tb_axi__DOT__dut__DOT__eng_rsp_valid;
    vlSelfRef.tb_axi__DOT__dut__DOT__pending = __Vdly__tb_axi__DOT__dut__DOT__pending;
    vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__core_start 
        = __Vdly__tb_axi__DOT__dut__DOT__u_eng__DOT__core_start;
    vlSelfRef.tb_axi__DOT__dut__DOT__srst_cnt = __Vdly__tb_axi__DOT__dut__DOT__srst_cnt;
    vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__key_r[0U] 
        = __Vdly__tb_axi__DOT__dut__DOT__u_eng__DOT__key_r[0U];
    vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__key_r[1U] 
        = __Vdly__tb_axi__DOT__dut__DOT__u_eng__DOT__key_r[1U];
    vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__key_r[2U] 
        = __Vdly__tb_axi__DOT__dut__DOT__u_eng__DOT__key_r[2U];
    vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__key_r[3U] 
        = __Vdly__tb_axi__DOT__dut__DOT__u_eng__DOT__key_r[3U];
    vlSelfRef.tb_axi__DOT__dut__DOT__r_tag[0U] = __Vdly__tb_axi__DOT__dut__DOT__r_tag[0U];
    vlSelfRef.tb_axi__DOT__dut__DOT__r_tag[1U] = __Vdly__tb_axi__DOT__dut__DOT__r_tag[1U];
    vlSelfRef.tb_axi__DOT__dut__DOT__r_tag[2U] = __Vdly__tb_axi__DOT__dut__DOT__r_tag[2U];
    vlSelfRef.tb_axi__DOT__dut__DOT__r_tag[3U] = __Vdly__tb_axi__DOT__dut__DOT__r_tag[3U];
    vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__version_r 
        = __Vdly__tb_axi__DOT__dut__DOT__u_eng__DOT__version_r;
    vlSelfRef.tb_axi__DOT__dut__DOT__r_index = __Vdly__tb_axi__DOT__dut__DOT__r_index;
    vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__blk 
        = __Vdly__tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__blk;
    vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__phase 
        = __Vdly__tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__phase;
    vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__s[0U] 
        = __Vdly__tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__s[0U];
    vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__s[1U] 
        = __Vdly__tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__s[1U];
    vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__s[2U] 
        = __Vdly__tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__s[2U];
    vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__s[3U] 
        = __Vdly__tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__s[3U];
    vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__s[4U] 
        = __Vdly__tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__s[4U];
    vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__s[5U] 
        = __Vdly__tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__s[5U];
    vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__s[6U] 
        = __Vdly__tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__s[6U];
    vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__s[7U] 
        = __Vdly__tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__s[7U];
    vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__s[8U] 
        = __Vdly__tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__s[8U];
    vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__s[9U] 
        = __Vdly__tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__s[9U];
    vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__is_last 
        = (vlSelfRef.tb_axi__DOT__dut__DOT__r_index 
           == (vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__total_r 
               - (IData)(1U)));
    vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__ad_last_blk 
        = (0U == (3U & (IData)(vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__blk)));
    vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__last_rnd 
        = (0xbU == (IData)(vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__rc_idx));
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
    tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__cur_len 
        = ((1U == (IData)(vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__phase))
            ? 8U : (0x7fU & vlSelfRef.tb_axi__DOT__dut__DOT__r_len));
    vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__is_last 
        = ((7U & ((IData)(tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__cur_len) 
                  >> 4U)) == (IData)(vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__blk));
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
    tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT____VdfgRegularize_h8b075298_0_1 
        = (0x10U == ((IData)(vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__is_last)
                      ? (0xfU & (IData)(tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__cur_len))
                      : 0x10U));
    __Vtemp_14[0U] = 1U;
    __Vtemp_14[1U] = 0U;
    __Vtemp_14[2U] = 0U;
    __Vtemp_14[3U] = 0U;
    VL_SHIFTL_WWI(128,128,7, tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT____VdfgRegularize_h8b075298_0_2, __Vtemp_14, 
                  (((IData)(vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__is_last)
                     ? (0xfU & (IData)(tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__cur_len))
                     : 0U) << 3U));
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
    __Vtemp_17[0U] = 1U;
    __Vtemp_17[1U] = 0U;
    __Vtemp_17[2U] = 0U;
    __Vtemp_17[3U] = 0U;
    VL_SUB_W(4, __Vtemp_18, tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT____VdfgRegularize_h8b075298_0_2, __Vtemp_17);
    if (tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT____VdfgRegularize_h8b075298_0_1) {
        vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__mask[0U] = 0xffffffffU;
        vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__mask[1U] = 0xffffffffU;
        vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__mask[2U] = 0xffffffffU;
        vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__mask[3U] = 0xffffffffU;
    } else {
        vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__mask[0U] 
            = __Vtemp_18[0U];
        vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__mask[1U] 
            = __Vtemp_18[1U];
        vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__mask[2U] 
            = __Vtemp_18[2U];
        vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__mask[3U] 
            = __Vtemp_18[3U];
    }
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
        __Vtemp_21[0U] = (IData)((((QData)((IData)(vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__is_last)) 
                                   << 0x20U) | (QData)((IData)(vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__total_r))));
        __Vtemp_21[1U] = (IData)(((((QData)((IData)(vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__is_last)) 
                                    << 0x20U) | (QData)((IData)(vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__total_r))) 
                                  >> 0x20U));
        __Vtemp_21[2U] = 0U;
        __Vtemp_21[3U] = 0U;
        __Vtemp_21[4U] = 0U;
        __Vtemp_21[5U] = 0U;
        __Vtemp_21[6U] = 0U;
        __Vtemp_21[7U] = 0U;
        __Vtemp_21[8U] = 0U;
        __Vtemp_21[9U] = 0U;
        __Vtemp_21[0xaU] = 0U;
        __Vtemp_21[0xbU] = 0U;
        __Vtemp_21[0xcU] = 0U;
        __Vtemp_21[0xdU] = 0U;
        __Vtemp_21[0xeU] = 0U;
        __Vtemp_21[0xfU] = 0U;
    } else {
        __Vtemp_21[0U] = vlSelfRef.tb_axi__DOT__dut__DOT__r_data[0U];
        __Vtemp_21[1U] = vlSelfRef.tb_axi__DOT__dut__DOT__r_data[1U];
        __Vtemp_21[2U] = vlSelfRef.tb_axi__DOT__dut__DOT__r_data[2U];
        __Vtemp_21[3U] = vlSelfRef.tb_axi__DOT__dut__DOT__r_data[3U];
        __Vtemp_21[4U] = vlSelfRef.tb_axi__DOT__dut__DOT__r_data[4U];
        __Vtemp_21[5U] = vlSelfRef.tb_axi__DOT__dut__DOT__r_data[5U];
        __Vtemp_21[6U] = vlSelfRef.tb_axi__DOT__dut__DOT__r_data[6U];
        __Vtemp_21[7U] = vlSelfRef.tb_axi__DOT__dut__DOT__r_data[7U];
        __Vtemp_21[8U] = vlSelfRef.tb_axi__DOT__dut__DOT__r_data[8U];
        __Vtemp_21[9U] = vlSelfRef.tb_axi__DOT__dut__DOT__r_data[9U];
        __Vtemp_21[0xaU] = vlSelfRef.tb_axi__DOT__dut__DOT__r_data[0xaU];
        __Vtemp_21[0xbU] = vlSelfRef.tb_axi__DOT__dut__DOT__r_data[0xbU];
        __Vtemp_21[0xcU] = vlSelfRef.tb_axi__DOT__dut__DOT__r_data[0xcU];
        __Vtemp_21[0xdU] = vlSelfRef.tb_axi__DOT__dut__DOT__r_data[0xdU];
        __Vtemp_21[0xeU] = vlSelfRef.tb_axi__DOT__dut__DOT__r_data[0xeU];
        __Vtemp_21[0xfU] = vlSelfRef.tb_axi__DOT__dut__DOT__r_data[0xfU];
    }
    VL_SHIFTR_WWI(512,512,10, __Vtemp_22, __Vtemp_21, 
                  ((IData)(vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__blk) 
                   << 7U));
    tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__d_m[0U] 
        = (__Vtemp_22[0U] & vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__mask[0U]);
    tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__d_m[1U] 
        = (__Vtemp_22[1U] & vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__mask[1U]);
    tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__d_m[2U] 
        = (__Vtemp_22[2U] & vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__mask[2U]);
    tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__d_m[3U] 
        = (__Vtemp_22[3U] & vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__mask[3U]);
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
    __Vtemp_44[0U] = 1U;
    __Vtemp_44[1U] = 0U;
    __Vtemp_44[2U] = 0U;
    __Vtemp_44[3U] = 0U;
    VL_SUB_W(4, __Vtemp_45, tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT____VdfgRegularize_h8b075298_0_2, __Vtemp_44);
    vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__rate_msg[0U] 
        = (((((IData)(tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT____VdfgRegularize_h8b075298_0_1)
               ? 0U : (~ __Vtemp_45[0U])) & vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__s[0U]) 
            | tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__d_m[0U]) 
           ^ vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__padb[0U]);
    vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__rate_msg[1U] 
        = (((((IData)(tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT____VdfgRegularize_h8b075298_0_1)
               ? 0U : (~ __Vtemp_45[1U])) & vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__s[1U]) 
            | tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__d_m[1U]) 
           ^ vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__padb[1U]);
    vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__rate_msg[2U] 
        = (((((IData)(tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT____VdfgRegularize_h8b075298_0_1)
               ? 0U : (~ __Vtemp_45[2U])) & vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__s[2U]) 
            | tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__d_m[2U]) 
           ^ vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__padb[2U]);
    vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__rate_msg[3U] 
        = (((((IData)(tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT____VdfgRegularize_h8b075298_0_1)
               ? 0U : (~ __Vtemp_45[3U])) & vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__s[3U]) 
            | tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__d_m[3U]) 
           ^ vlSelfRef.tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__padb[3U]);
}

void Vtb_axi___024root___timing_resume(Vtb_axi___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_axi__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_axi___024root___timing_resume\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((2ULL & vlSelfRef.__VactTriggered.word(0U))) {
        vlSelfRef.__VtrigSched_h484b3ee4__0.resume(
                                                   "@(negedge tb_axi.aclk)");
    }
    if ((4ULL & vlSelfRef.__VactTriggered.word(0U))) {
        vlSelfRef.__VdlySched.resume();
    }
}

void Vtb_axi___024root___timing_commit(Vtb_axi___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_axi__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_axi___024root___timing_commit\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((! (2ULL & vlSelfRef.__VactTriggered.word(0U)))) {
        vlSelfRef.__VtrigSched_h484b3ee4__0.commit(
                                                   "@(negedge tb_axi.aclk)");
    }
}

void Vtb_axi___024root___eval_triggers__act(Vtb_axi___024root* vlSelf);

bool Vtb_axi___024root___eval_phase__act(Vtb_axi___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_axi__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_axi___024root___eval_phase__act\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    VlTriggerVec<3> __VpreTriggered;
    CData/*0:0*/ __VactExecute;
    // Body
    Vtb_axi___024root___eval_triggers__act(vlSelf);
    Vtb_axi___024root___timing_commit(vlSelf);
    __VactExecute = vlSelfRef.__VactTriggered.any();
    if (__VactExecute) {
        __VpreTriggered.andNot(vlSelfRef.__VactTriggered, vlSelfRef.__VnbaTriggered);
        vlSelfRef.__VnbaTriggered.thisOr(vlSelfRef.__VactTriggered);
        Vtb_axi___024root___timing_resume(vlSelf);
        Vtb_axi___024root___eval_act(vlSelf);
    }
    return (__VactExecute);
}

bool Vtb_axi___024root___eval_phase__nba(Vtb_axi___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_axi__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_axi___024root___eval_phase__nba\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ __VnbaExecute;
    // Body
    __VnbaExecute = vlSelfRef.__VnbaTriggered.any();
    if (__VnbaExecute) {
        Vtb_axi___024root___eval_nba(vlSelf);
        vlSelfRef.__VnbaTriggered.clear();
    }
    return (__VnbaExecute);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_axi___024root___dump_triggers__nba(Vtb_axi___024root* vlSelf);
#endif  // VL_DEBUG
#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_axi___024root___dump_triggers__act(Vtb_axi___024root* vlSelf);
#endif  // VL_DEBUG

void Vtb_axi___024root___eval(Vtb_axi___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_axi__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_axi___024root___eval\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    IData/*31:0*/ __VnbaIterCount;
    CData/*0:0*/ __VnbaContinue;
    // Body
    __VnbaIterCount = 0U;
    __VnbaContinue = 1U;
    while (__VnbaContinue) {
        if (VL_UNLIKELY((0x64U < __VnbaIterCount))) {
#ifdef VL_DEBUG
            Vtb_axi___024root___dump_triggers__nba(vlSelf);
#endif
            VL_FATAL_MT("tb/tb_axi.sv", 12, "", "NBA region did not converge.");
        }
        __VnbaIterCount = ((IData)(1U) + __VnbaIterCount);
        __VnbaContinue = 0U;
        vlSelfRef.__VactIterCount = 0U;
        vlSelfRef.__VactContinue = 1U;
        while (vlSelfRef.__VactContinue) {
            if (VL_UNLIKELY((0x64U < vlSelfRef.__VactIterCount))) {
#ifdef VL_DEBUG
                Vtb_axi___024root___dump_triggers__act(vlSelf);
#endif
                VL_FATAL_MT("tb/tb_axi.sv", 12, "", "Active region did not converge.");
            }
            vlSelfRef.__VactIterCount = ((IData)(1U) 
                                         + vlSelfRef.__VactIterCount);
            vlSelfRef.__VactContinue = 0U;
            if (Vtb_axi___024root___eval_phase__act(vlSelf)) {
                vlSelfRef.__VactContinue = 1U;
            }
        }
        if (Vtb_axi___024root___eval_phase__nba(vlSelf)) {
            __VnbaContinue = 1U;
        }
    }
}

#ifdef VL_DEBUG
void Vtb_axi___024root___eval_debug_assertions(Vtb_axi___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_axi__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_axi___024root___eval_debug_assertions\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
}
#endif  // VL_DEBUG
