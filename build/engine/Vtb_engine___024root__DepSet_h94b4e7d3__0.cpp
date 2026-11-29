// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_engine.h for the primary calling header

#include "Vtb_engine__pch.h"
#include "Vtb_engine___024root.h"

VlCoroutine Vtb_engine___024root___eval_initial__TOP__Vtiming__0(Vtb_engine___024root* vlSelf);
VlCoroutine Vtb_engine___024root___eval_initial__TOP__Vtiming__1(Vtb_engine___024root* vlSelf);

void Vtb_engine___024root___eval_initial(Vtb_engine___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_engine__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_engine___024root___eval_initial\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Vtb_engine___024root___eval_initial__TOP__Vtiming__0(vlSelf);
    Vtb_engine___024root___eval_initial__TOP__Vtiming__1(vlSelf);
    vlSelfRef.__Vtrigprevexpr___TOP__tb_engine__DOT__clk__0 
        = vlSelfRef.tb_engine__DOT__clk;
}

extern const VlWide<16>/*511:0*/ Vtb_engine__ConstPool__CONST_heca8390f_0;
extern const VlWide<16>/*511:0*/ Vtb_engine__ConstPool__CONST_h93e1b771_0;
extern const VlWide<8>/*255:0*/ Vtb_engine__ConstPool__CONST_h411c40da_0;
extern const VlWide<16>/*511:0*/ Vtb_engine__ConstPool__CONST_h1c449781_0;
extern const VlWide<8>/*255:0*/ Vtb_engine__ConstPool__CONST_h3eb9978e_0;
extern const VlWide<8>/*255:0*/ Vtb_engine__ConstPool__CONST_h7f2c2677_0;
extern const VlWide<8>/*255:0*/ Vtb_engine__ConstPool__CONST_h97b72a41_0;
extern const VlWide<8>/*255:0*/ Vtb_engine__ConstPool__CONST_h2d5fdcd1_0;
extern const VlWide<8>/*255:0*/ Vtb_engine__ConstPool__CONST_h8f367e2d_0;
extern const VlWide<8>/*255:0*/ Vtb_engine__ConstPool__CONST_h006058b3_0;
extern const VlWide<8>/*255:0*/ Vtb_engine__ConstPool__CONST_he4e3fbd5_0;
extern const VlWide<8>/*255:0*/ Vtb_engine__ConstPool__CONST_h522b7185_0;
extern const VlWide<8>/*255:0*/ Vtb_engine__ConstPool__CONST_hc57079a4_0;
extern const VlWide<8>/*255:0*/ Vtb_engine__ConstPool__CONST_h642e4721_0;
extern const VlWide<8>/*255:0*/ Vtb_engine__ConstPool__CONST_hc8eaed03_0;
extern const VlWide<8>/*255:0*/ Vtb_engine__ConstPool__CONST_h5feec4b4_0;
extern const VlWide<8>/*255:0*/ Vtb_engine__ConstPool__CONST_h5e4669c9_0;
extern const VlWide<8>/*255:0*/ Vtb_engine__ConstPool__CONST_h8f32db41_0;
extern const VlWide<8>/*255:0*/ Vtb_engine__ConstPool__CONST_h02d8bd95_0;
extern const VlWide<8>/*255:0*/ Vtb_engine__ConstPool__CONST_h604b4499_0;
extern const VlWide<8>/*255:0*/ Vtb_engine__ConstPool__CONST_h864df68c_0;

VL_INLINE_OPT VlCoroutine Vtb_engine___024root___eval_initial__TOP__Vtiming__0(Vtb_engine___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_engine__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_engine___024root___eval_initial__TOP__Vtiming__0\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    IData/*31:0*/ tb_engine__DOT__fd;
    tb_engine__DOT__fd = 0;
    IData/*31:0*/ __Vtask_tb_engine__DOT__idle__0__n;
    __Vtask_tb_engine__DOT__idle__0__n = 0;
    IData/*31:0*/ __Vtask_tb_engine__DOT__idle__0__tb_engine__DOT__unnamedblk1_1__DOT____Vrepeat0;
    __Vtask_tb_engine__DOT__idle__0__tb_engine__DOT__unnamedblk1_1__DOT____Vrepeat0 = 0;
    IData/*31:0*/ __Vtask_tb_engine__DOT__do_begin__1__ver;
    __Vtask_tb_engine__DOT__do_begin__1__ver = 0;
    IData/*31:0*/ __Vtask_tb_engine__DOT__do_begin__1__tot;
    __Vtask_tb_engine__DOT__do_begin__1__tot = 0;
    CData/*3:0*/ __Vtask_tb_engine__DOT__do_begin__1__exp_code;
    __Vtask_tb_engine__DOT__do_begin__1__exp_code = 0;
    CData/*3:0*/ __Vtask_tb_engine__DOT__check_response__2__exp_code;
    __Vtask_tb_engine__DOT__check_response__2__exp_code = 0;
    CData/*6:0*/ __Vtask_tb_engine__DOT__check_response__2__len;
    __Vtask_tb_engine__DOT__check_response__2__len = 0;
    VlWide<16>/*511:0*/ __Vtask_tb_engine__DOT__check_response__2__exp_plain;
    VL_ZERO_W(512, __Vtask_tb_engine__DOT__check_response__2__exp_plain);
    VlWide<8>/*255:0*/ __Vtask_tb_engine__DOT__fail__3__what;
    VL_ZERO_W(256, __Vtask_tb_engine__DOT__fail__3__what);
    VlWide<8>/*255:0*/ __Vtask_tb_engine__DOT__fail__4__what;
    VL_ZERO_W(256, __Vtask_tb_engine__DOT__fail__4__what);
    VlWide<8>/*255:0*/ __Vtask_tb_engine__DOT__fail__5__what;
    VL_ZERO_W(256, __Vtask_tb_engine__DOT__fail__5__what);
    VlWide<8>/*255:0*/ __Vtask_tb_engine__DOT__fail__6__what;
    VL_ZERO_W(256, __Vtask_tb_engine__DOT__fail__6__what);
    VlWide<8>/*255:0*/ __Vtask_tb_engine__DOT__fail__7__what;
    VL_ZERO_W(256, __Vtask_tb_engine__DOT__fail__7__what);
    VlWide<8>/*255:0*/ __Vtask_tb_engine__DOT__fail__8__what;
    VL_ZERO_W(256, __Vtask_tb_engine__DOT__fail__8__what);
    IData/*31:0*/ __Vtask_tb_engine__DOT__idle__9__n;
    __Vtask_tb_engine__DOT__idle__9__n = 0;
    IData/*31:0*/ __Vtask_tb_engine__DOT__idle__9__tb_engine__DOT__unnamedblk1_1__DOT____Vrepeat0;
    __Vtask_tb_engine__DOT__idle__9__tb_engine__DOT__unnamedblk1_1__DOT____Vrepeat0 = 0;
    VlWide<8>/*255:0*/ __Vtask_tb_engine__DOT__fail__10__what;
    VL_ZERO_W(256, __Vtask_tb_engine__DOT__fail__10__what);
    VlWide<8>/*255:0*/ __Vtask_tb_engine__DOT__fail__11__what;
    VL_ZERO_W(256, __Vtask_tb_engine__DOT__fail__11__what);
    IData/*31:0*/ __Vtask_tb_engine__DOT__do_submit__12__idx;
    __Vtask_tb_engine__DOT__do_submit__12__idx = 0;
    CData/*6:0*/ __Vtask_tb_engine__DOT__do_submit__12__len;
    __Vtask_tb_engine__DOT__do_submit__12__len = 0;
    VlWide<16>/*511:0*/ __Vtask_tb_engine__DOT__do_submit__12__d;
    VL_ZERO_W(512, __Vtask_tb_engine__DOT__do_submit__12__d);
    VlWide<4>/*127:0*/ __Vtask_tb_engine__DOT__do_submit__12__t;
    VL_ZERO_W(128, __Vtask_tb_engine__DOT__do_submit__12__t);
    CData/*3:0*/ __Vtask_tb_engine__DOT__do_submit__12__exp_code;
    __Vtask_tb_engine__DOT__do_submit__12__exp_code = 0;
    VlWide<16>/*511:0*/ __Vtask_tb_engine__DOT__do_submit__12__exp_plain;
    VL_ZERO_W(512, __Vtask_tb_engine__DOT__do_submit__12__exp_plain);
    CData/*0:0*/ __Vtask_tb_engine__DOT__do_submit__12__disturb;
    __Vtask_tb_engine__DOT__do_submit__12__disturb = 0;
    CData/*3:0*/ __Vtask_tb_engine__DOT__check_response__13__exp_code;
    __Vtask_tb_engine__DOT__check_response__13__exp_code = 0;
    CData/*6:0*/ __Vtask_tb_engine__DOT__check_response__13__len;
    __Vtask_tb_engine__DOT__check_response__13__len = 0;
    VlWide<16>/*511:0*/ __Vtask_tb_engine__DOT__check_response__13__exp_plain;
    VL_ZERO_W(512, __Vtask_tb_engine__DOT__check_response__13__exp_plain);
    VlWide<8>/*255:0*/ __Vtask_tb_engine__DOT__fail__14__what;
    VL_ZERO_W(256, __Vtask_tb_engine__DOT__fail__14__what);
    VlWide<8>/*255:0*/ __Vtask_tb_engine__DOT__fail__15__what;
    VL_ZERO_W(256, __Vtask_tb_engine__DOT__fail__15__what);
    VlWide<8>/*255:0*/ __Vtask_tb_engine__DOT__fail__16__what;
    VL_ZERO_W(256, __Vtask_tb_engine__DOT__fail__16__what);
    VlWide<8>/*255:0*/ __Vtask_tb_engine__DOT__fail__17__what;
    VL_ZERO_W(256, __Vtask_tb_engine__DOT__fail__17__what);
    VlWide<8>/*255:0*/ __Vtask_tb_engine__DOT__fail__18__what;
    VL_ZERO_W(256, __Vtask_tb_engine__DOT__fail__18__what);
    VlWide<8>/*255:0*/ __Vtask_tb_engine__DOT__fail__19__what;
    VL_ZERO_W(256, __Vtask_tb_engine__DOT__fail__19__what);
    IData/*31:0*/ __Vtask_tb_engine__DOT__idle__20__n;
    __Vtask_tb_engine__DOT__idle__20__n = 0;
    IData/*31:0*/ __Vtask_tb_engine__DOT__idle__20__tb_engine__DOT__unnamedblk1_1__DOT____Vrepeat0;
    __Vtask_tb_engine__DOT__idle__20__tb_engine__DOT__unnamedblk1_1__DOT____Vrepeat0 = 0;
    VlWide<8>/*255:0*/ __Vtask_tb_engine__DOT__fail__21__what;
    VL_ZERO_W(256, __Vtask_tb_engine__DOT__fail__21__what);
    VlWide<8>/*255:0*/ __Vtask_tb_engine__DOT__fail__22__what;
    VL_ZERO_W(256, __Vtask_tb_engine__DOT__fail__22__what);
    IData/*31:0*/ __Vtask_tb_engine__DOT__idle__23__n;
    __Vtask_tb_engine__DOT__idle__23__n = 0;
    IData/*31:0*/ __Vtask_tb_engine__DOT__idle__23__tb_engine__DOT__unnamedblk1_1__DOT____Vrepeat0;
    __Vtask_tb_engine__DOT__idle__23__tb_engine__DOT__unnamedblk1_1__DOT____Vrepeat0 = 0;
    IData/*31:0*/ __Vtask_tb_engine__DOT__idle__24__n;
    __Vtask_tb_engine__DOT__idle__24__n = 0;
    IData/*31:0*/ __Vtask_tb_engine__DOT__idle__24__tb_engine__DOT__unnamedblk1_1__DOT____Vrepeat0;
    __Vtask_tb_engine__DOT__idle__24__tb_engine__DOT__unnamedblk1_1__DOT____Vrepeat0 = 0;
    IData/*31:0*/ __Vtask_tb_engine__DOT__idle__25__n;
    __Vtask_tb_engine__DOT__idle__25__n = 0;
    IData/*31:0*/ __Vtask_tb_engine__DOT__idle__25__tb_engine__DOT__unnamedblk1_1__DOT____Vrepeat0;
    __Vtask_tb_engine__DOT__idle__25__tb_engine__DOT__unnamedblk1_1__DOT____Vrepeat0 = 0;
    IData/*31:0*/ __Vtask_tb_engine__DOT__idle__26__n;
    __Vtask_tb_engine__DOT__idle__26__n = 0;
    IData/*31:0*/ __Vtask_tb_engine__DOT__idle__26__tb_engine__DOT__unnamedblk1_1__DOT____Vrepeat0;
    __Vtask_tb_engine__DOT__idle__26__tb_engine__DOT__unnamedblk1_1__DOT____Vrepeat0 = 0;
    IData/*31:0*/ __Vtask_tb_engine__DOT__do_interrupt__27__cycles;
    __Vtask_tb_engine__DOT__do_interrupt__27__cycles = 0;
    IData/*31:0*/ __Vtask_tb_engine__DOT__do_interrupt__27__idx;
    __Vtask_tb_engine__DOT__do_interrupt__27__idx = 0;
    CData/*6:0*/ __Vtask_tb_engine__DOT__do_interrupt__27__len;
    __Vtask_tb_engine__DOT__do_interrupt__27__len = 0;
    VlWide<16>/*511:0*/ __Vtask_tb_engine__DOT__do_interrupt__27__d;
    VL_ZERO_W(512, __Vtask_tb_engine__DOT__do_interrupt__27__d);
    VlWide<4>/*127:0*/ __Vtask_tb_engine__DOT__do_interrupt__27__t;
    VL_ZERO_W(128, __Vtask_tb_engine__DOT__do_interrupt__27__t);
    VlWide<8>/*255:0*/ __Vtask_tb_engine__DOT__fail__28__what;
    VL_ZERO_W(256, __Vtask_tb_engine__DOT__fail__28__what);
    IData/*31:0*/ __Vtask_tb_engine__DOT__idle__29__n;
    __Vtask_tb_engine__DOT__idle__29__n = 0;
    IData/*31:0*/ __Vtask_tb_engine__DOT__idle__29__tb_engine__DOT__unnamedblk1_1__DOT____Vrepeat0;
    __Vtask_tb_engine__DOT__idle__29__tb_engine__DOT__unnamedblk1_1__DOT____Vrepeat0 = 0;
    VlWide<8>/*255:0*/ __Vtask_tb_engine__DOT__fail__30__what;
    VL_ZERO_W(256, __Vtask_tb_engine__DOT__fail__30__what);
    VlWide<8>/*255:0*/ __Vtask_tb_engine__DOT__fail__31__what;
    VL_ZERO_W(256, __Vtask_tb_engine__DOT__fail__31__what);
    IData/*31:0*/ __Vtask_tb_engine__DOT__idle__32__n;
    __Vtask_tb_engine__DOT__idle__32__n = 0;
    IData/*31:0*/ __Vtask_tb_engine__DOT__idle__32__tb_engine__DOT__unnamedblk1_1__DOT____Vrepeat0;
    __Vtask_tb_engine__DOT__idle__32__tb_engine__DOT__unnamedblk1_1__DOT____Vrepeat0 = 0;
    VlWide<8>/*255:0*/ __Vtask_tb_engine__DOT__fail__33__what;
    VL_ZERO_W(256, __Vtask_tb_engine__DOT__fail__33__what);
    VlWide<8>/*255:0*/ __Vtask_tb_engine__DOT__fail__34__what;
    VL_ZERO_W(256, __Vtask_tb_engine__DOT__fail__34__what);
    VlWide<8>/*255:0*/ __Vtask_tb_engine__DOT__fail__35__what;
    VL_ZERO_W(256, __Vtask_tb_engine__DOT__fail__35__what);
    VlWide<8>/*255:0*/ __Vtask_tb_engine__DOT__fail__36__what;
    VL_ZERO_W(256, __Vtask_tb_engine__DOT__fail__36__what);
    VlWide<8>/*255:0*/ __Vtask_tb_engine__DOT__fail__37__what;
    VL_ZERO_W(256, __Vtask_tb_engine__DOT__fail__37__what);
    VlWide<8>/*255:0*/ __Vtask_tb_engine__DOT__fail__38__what;
    VL_ZERO_W(256, __Vtask_tb_engine__DOT__fail__38__what);
    IData/*31:0*/ __Vtask_tb_engine__DOT__do_submit__39__idx;
    __Vtask_tb_engine__DOT__do_submit__39__idx = 0;
    CData/*6:0*/ __Vtask_tb_engine__DOT__do_submit__39__len;
    __Vtask_tb_engine__DOT__do_submit__39__len = 0;
    VlWide<16>/*511:0*/ __Vtask_tb_engine__DOT__do_submit__39__d;
    VL_ZERO_W(512, __Vtask_tb_engine__DOT__do_submit__39__d);
    VlWide<4>/*127:0*/ __Vtask_tb_engine__DOT__do_submit__39__t;
    VL_ZERO_W(128, __Vtask_tb_engine__DOT__do_submit__39__t);
    CData/*3:0*/ __Vtask_tb_engine__DOT__do_submit__39__exp_code;
    __Vtask_tb_engine__DOT__do_submit__39__exp_code = 0;
    VlWide<16>/*511:0*/ __Vtask_tb_engine__DOT__do_submit__39__exp_plain;
    VL_ZERO_W(512, __Vtask_tb_engine__DOT__do_submit__39__exp_plain);
    CData/*0:0*/ __Vtask_tb_engine__DOT__do_submit__39__disturb;
    __Vtask_tb_engine__DOT__do_submit__39__disturb = 0;
    CData/*3:0*/ __Vtask_tb_engine__DOT__check_response__40__exp_code;
    __Vtask_tb_engine__DOT__check_response__40__exp_code = 0;
    CData/*6:0*/ __Vtask_tb_engine__DOT__check_response__40__len;
    __Vtask_tb_engine__DOT__check_response__40__len = 0;
    VlWide<16>/*511:0*/ __Vtask_tb_engine__DOT__check_response__40__exp_plain;
    VL_ZERO_W(512, __Vtask_tb_engine__DOT__check_response__40__exp_plain);
    VlWide<8>/*255:0*/ __Vtask_tb_engine__DOT__fail__41__what;
    VL_ZERO_W(256, __Vtask_tb_engine__DOT__fail__41__what);
    VlWide<8>/*255:0*/ __Vtask_tb_engine__DOT__fail__42__what;
    VL_ZERO_W(256, __Vtask_tb_engine__DOT__fail__42__what);
    VlWide<8>/*255:0*/ __Vtask_tb_engine__DOT__fail__43__what;
    VL_ZERO_W(256, __Vtask_tb_engine__DOT__fail__43__what);
    VlWide<8>/*255:0*/ __Vtask_tb_engine__DOT__fail__44__what;
    VL_ZERO_W(256, __Vtask_tb_engine__DOT__fail__44__what);
    VlWide<8>/*255:0*/ __Vtask_tb_engine__DOT__fail__45__what;
    VL_ZERO_W(256, __Vtask_tb_engine__DOT__fail__45__what);
    VlWide<8>/*255:0*/ __Vtask_tb_engine__DOT__fail__46__what;
    VL_ZERO_W(256, __Vtask_tb_engine__DOT__fail__46__what);
    IData/*31:0*/ __Vtask_tb_engine__DOT__idle__47__n;
    __Vtask_tb_engine__DOT__idle__47__n = 0;
    IData/*31:0*/ __Vtask_tb_engine__DOT__idle__47__tb_engine__DOT__unnamedblk1_1__DOT____Vrepeat0;
    __Vtask_tb_engine__DOT__idle__47__tb_engine__DOT__unnamedblk1_1__DOT____Vrepeat0 = 0;
    VlWide<8>/*255:0*/ __Vtask_tb_engine__DOT__fail__48__what;
    VL_ZERO_W(256, __Vtask_tb_engine__DOT__fail__48__what);
    VlWide<8>/*255:0*/ __Vtask_tb_engine__DOT__fail__49__what;
    VL_ZERO_W(256, __Vtask_tb_engine__DOT__fail__49__what);
    VlWide<8>/*255:0*/ __Vtask_tb_engine__DOT__fail__50__what;
    VL_ZERO_W(256, __Vtask_tb_engine__DOT__fail__50__what);
    VlWide<3>/*95:0*/ __Vtemp_1;
    VlWide<16>/*511:0*/ __Vtemp_8;
    VlWide<16>/*511:0*/ __Vtemp_22;
    VlWide<16>/*511:0*/ __Vtemp_51;
    // Body
    __Vtemp_1[0U] = 0x743d2573U;
    __Vtemp_1[1U] = 0x63726970U;
    __Vtemp_1[2U] = 0x73U;
    if ((! VL_VALUEPLUSARGS_INW(512, VL_CVT_PACK_STR_NW(3, __Vtemp_1), 
                                vlSelfRef.tb_engine__DOT__data))) {
        vlSelfRef.tb_engine__DOT__data[0U] = Vtb_engine__ConstPool__CONST_heca8390f_0[0U];
        vlSelfRef.tb_engine__DOT__data[1U] = Vtb_engine__ConstPool__CONST_heca8390f_0[1U];
        vlSelfRef.tb_engine__DOT__data[2U] = Vtb_engine__ConstPool__CONST_heca8390f_0[2U];
        vlSelfRef.tb_engine__DOT__data[3U] = Vtb_engine__ConstPool__CONST_heca8390f_0[3U];
        vlSelfRef.tb_engine__DOT__data[4U] = Vtb_engine__ConstPool__CONST_heca8390f_0[4U];
        vlSelfRef.tb_engine__DOT__data[5U] = Vtb_engine__ConstPool__CONST_heca8390f_0[5U];
        vlSelfRef.tb_engine__DOT__data[6U] = Vtb_engine__ConstPool__CONST_heca8390f_0[6U];
        vlSelfRef.tb_engine__DOT__data[7U] = Vtb_engine__ConstPool__CONST_heca8390f_0[7U];
        vlSelfRef.tb_engine__DOT__data[8U] = Vtb_engine__ConstPool__CONST_heca8390f_0[8U];
        vlSelfRef.tb_engine__DOT__data[9U] = Vtb_engine__ConstPool__CONST_heca8390f_0[9U];
        vlSelfRef.tb_engine__DOT__data[0xaU] = Vtb_engine__ConstPool__CONST_heca8390f_0[0xaU];
        vlSelfRef.tb_engine__DOT__data[0xbU] = Vtb_engine__ConstPool__CONST_heca8390f_0[0xbU];
        vlSelfRef.tb_engine__DOT__data[0xcU] = Vtb_engine__ConstPool__CONST_heca8390f_0[0xcU];
        vlSelfRef.tb_engine__DOT__data[0xdU] = Vtb_engine__ConstPool__CONST_heca8390f_0[0xdU];
        vlSelfRef.tb_engine__DOT__data[0xeU] = Vtb_engine__ConstPool__CONST_heca8390f_0[0xeU];
        vlSelfRef.tb_engine__DOT__data[0xfU] = Vtb_engine__ConstPool__CONST_heca8390f_0[0xfU];
    }
    tb_engine__DOT__fd = VL_FOPEN_NN(VL_CVT_PACK_STR_NW(16, vlSelfRef.tb_engine__DOT__data)
                                     , std::string{"r"});
    ;
    if (VL_UNLIKELY((0U == tb_engine__DOT__fd))) {
        VL_WRITEF_NX("cannot open script\nRESULT: FAIL tb_engine\n",0);
        VL_FINISH_MT("tb/tb_engine.sv", 148, "");
    }
    co_await vlSelfRef.__VtrigSched_hffdb937b__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge tb_engine.clk)", 
                                                         "tb/tb_engine.sv", 
                                                         150);
    co_await vlSelfRef.__VtrigSched_hffdb937b__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge tb_engine.clk)", 
                                                         "tb/tb_engine.sv", 
                                                         150);
    co_await vlSelfRef.__VtrigSched_hffdb937b__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge tb_engine.clk)", 
                                                         "tb/tb_engine.sv", 
                                                         150);
    co_await vlSelfRef.__VtrigSched_hffdb937b__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge tb_engine.clk)", 
                                                         "tb/tb_engine.sv", 
                                                         150);
    vlSelfRef.tb_engine__DOT__por_n = 1U;
    vlSelfRef.tb_engine__DOT__rst_n = 1U;
    __Vtask_tb_engine__DOT__idle__0__n = 2U;
    __Vtask_tb_engine__DOT__idle__0__tb_engine__DOT__unnamedblk1_1__DOT____Vrepeat0 
        = __Vtask_tb_engine__DOT__idle__0__n;
    while (VL_LTS_III(32, 0U, __Vtask_tb_engine__DOT__idle__0__tb_engine__DOT__unnamedblk1_1__DOT____Vrepeat0)) {
        co_await vlSelfRef.__VtrigSched_hffdb937b__0.trigger(0U, 
                                                             nullptr, 
                                                             "@(negedge tb_engine.clk)", 
                                                             "tb/tb_engine.sv", 
                                                             57);
        __Vtask_tb_engine__DOT__idle__0__tb_engine__DOT__unnamedblk1_1__DOT____Vrepeat0 
            = (__Vtask_tb_engine__DOT__idle__0__tb_engine__DOT__unnamedblk1_1__DOT____Vrepeat0 
               - (IData)(1U));
    }
    while ((! (tb_engine__DOT__fd ? feof(VL_CVT_I_FP(tb_engine__DOT__fd)) : true))) {
        vlSelfRef.tb_engine__DOT__rc = VL_FSCANF_INX(tb_engine__DOT__fd,"%x %x %x %x %x %x %x %x\n",0,
                                                     8,
                                                     &(vlSelfRef.tb_engine__DOT__op),
                                                     128,
                                                     &(vlSelfRef.tb_engine__DOT__a),
                                                     32,
                                                     &(vlSelfRef.tb_engine__DOT__b),
                                                     32,
                                                     &(vlSelfRef.tb_engine__DOT__c),
                                                     512,
                                                     &(vlSelfRef.tb_engine__DOT__data),
                                                     128,
                                                     &(vlSelfRef.tb_engine__DOT__tag),
                                                     8,
                                                     &(vlSelfRef.tb_engine__DOT__e_code),
                                                     512,
                                                     &(vlSelfRef.tb_engine__DOT__e_plain)) ;
        if ((8U == vlSelfRef.tb_engine__DOT__rc)) {
            vlSelfRef.tb_engine__DOT__nlines = ((IData)(1U) 
                                                + vlSelfRef.tb_engine__DOT__nlines);
            if ((6U != (IData)(vlSelfRef.tb_engine__DOT__op))) {
                vlSelfRef.tb_engine__DOT__nops = ((IData)(1U) 
                                                  + vlSelfRef.tb_engine__DOT__nops);
            }
            if (((((((((0U == (IData)(vlSelfRef.tb_engine__DOT__op)) 
                       | (1U == (IData)(vlSelfRef.tb_engine__DOT__op))) 
                      | (2U == (IData)(vlSelfRef.tb_engine__DOT__op))) 
                     | (3U == (IData)(vlSelfRef.tb_engine__DOT__op))) 
                    | (4U == (IData)(vlSelfRef.tb_engine__DOT__op))) 
                   | (5U == (IData)(vlSelfRef.tb_engine__DOT__op))) 
                  | (6U == (IData)(vlSelfRef.tb_engine__DOT__op))) 
                 | (7U == (IData)(vlSelfRef.tb_engine__DOT__op)))) {
                if ((0U == (IData)(vlSelfRef.tb_engine__DOT__op))) {
                    co_await vlSelfRef.__VtrigSched_hffdb937b__0.trigger(0U, 
                                                                         nullptr, 
                                                                         "@(negedge tb_engine.clk)", 
                                                                         "tb/tb_engine.sv", 
                                                                         160);
                    vlSelfRef.tb_engine__DOT__key_in[0U] 
                        = vlSelfRef.tb_engine__DOT__a[0U];
                    vlSelfRef.tb_engine__DOT__key_in[1U] 
                        = vlSelfRef.tb_engine__DOT__a[1U];
                    vlSelfRef.tb_engine__DOT__key_in[2U] 
                        = vlSelfRef.tb_engine__DOT__a[2U];
                    vlSelfRef.tb_engine__DOT__key_in[3U] 
                        = vlSelfRef.tb_engine__DOT__a[3U];
                    vlSelfRef.tb_engine__DOT__key_we = 1U;
                    co_await vlSelfRef.__VtrigSched_hffdb937b__0.trigger(0U, 
                                                                         nullptr, 
                                                                         "@(negedge tb_engine.clk)", 
                                                                         "tb/tb_engine.sv", 
                                                                         161);
                    vlSelfRef.tb_engine__DOT__key_we = 0U;
                } else if ((1U == (IData)(vlSelfRef.tb_engine__DOT__op))) {
                    __Vtask_tb_engine__DOT__do_begin__1__exp_code 
                        = (0xfU & (IData)(vlSelfRef.tb_engine__DOT__e_code));
                    __Vtask_tb_engine__DOT__do_begin__1__tot 
                        = vlSelfRef.tb_engine__DOT__c;
                    __Vtask_tb_engine__DOT__do_begin__1__ver 
                        = vlSelfRef.tb_engine__DOT__b;
                    co_await vlSelfRef.__VtrigSched_hffdb937b__0.trigger(0U, 
                                                                         nullptr, 
                                                                         "@(negedge tb_engine.clk)", 
                                                                         "tb/tb_engine.sv", 
                                                                         90);
                    vlSelfRef.tb_engine__DOT__c0 = vlSelfRef.tb_engine__DOT__rsp_seen;
                    vlSelfRef.tb_engine__DOT__begin_version 
                        = __Vtask_tb_engine__DOT__do_begin__1__ver;
                    vlSelfRef.tb_engine__DOT__begin_total 
                        = __Vtask_tb_engine__DOT__do_begin__1__tot;
                    vlSelfRef.tb_engine__DOT__cmd_begin = 1U;
                    co_await vlSelfRef.__VtrigSched_hffdb937b__0.trigger(0U, 
                                                                         nullptr, 
                                                                         "@(negedge tb_engine.clk)", 
                                                                         "tb/tb_engine.sv", 
                                                                         93);
                    vlSelfRef.tb_engine__DOT__cmd_begin = 0U;
                    __Vtask_tb_engine__DOT__check_response__2__exp_plain[0U] 
                        = Vtb_engine__ConstPool__CONST_h93e1b771_0[0U];
                    __Vtask_tb_engine__DOT__check_response__2__exp_plain[1U] 
                        = Vtb_engine__ConstPool__CONST_h93e1b771_0[1U];
                    __Vtask_tb_engine__DOT__check_response__2__exp_plain[2U] 
                        = Vtb_engine__ConstPool__CONST_h93e1b771_0[2U];
                    __Vtask_tb_engine__DOT__check_response__2__exp_plain[3U] 
                        = Vtb_engine__ConstPool__CONST_h93e1b771_0[3U];
                    __Vtask_tb_engine__DOT__check_response__2__exp_plain[4U] 
                        = Vtb_engine__ConstPool__CONST_h93e1b771_0[4U];
                    __Vtask_tb_engine__DOT__check_response__2__exp_plain[5U] 
                        = Vtb_engine__ConstPool__CONST_h93e1b771_0[5U];
                    __Vtask_tb_engine__DOT__check_response__2__exp_plain[6U] 
                        = Vtb_engine__ConstPool__CONST_h93e1b771_0[6U];
                    __Vtask_tb_engine__DOT__check_response__2__exp_plain[7U] 
                        = Vtb_engine__ConstPool__CONST_h93e1b771_0[7U];
                    __Vtask_tb_engine__DOT__check_response__2__exp_plain[8U] 
                        = Vtb_engine__ConstPool__CONST_h93e1b771_0[8U];
                    __Vtask_tb_engine__DOT__check_response__2__exp_plain[9U] 
                        = Vtb_engine__ConstPool__CONST_h93e1b771_0[9U];
                    __Vtask_tb_engine__DOT__check_response__2__exp_plain[0xaU] 
                        = Vtb_engine__ConstPool__CONST_h93e1b771_0[0xaU];
                    __Vtask_tb_engine__DOT__check_response__2__exp_plain[0xbU] 
                        = Vtb_engine__ConstPool__CONST_h93e1b771_0[0xbU];
                    __Vtask_tb_engine__DOT__check_response__2__exp_plain[0xcU] 
                        = Vtb_engine__ConstPool__CONST_h93e1b771_0[0xcU];
                    __Vtask_tb_engine__DOT__check_response__2__exp_plain[0xdU] 
                        = Vtb_engine__ConstPool__CONST_h93e1b771_0[0xdU];
                    __Vtask_tb_engine__DOT__check_response__2__exp_plain[0xeU] 
                        = Vtb_engine__ConstPool__CONST_h93e1b771_0[0xeU];
                    __Vtask_tb_engine__DOT__check_response__2__exp_plain[0xfU] 
                        = Vtb_engine__ConstPool__CONST_h93e1b771_0[0xfU];
                    __Vtask_tb_engine__DOT__check_response__2__len = 0U;
                    __Vtask_tb_engine__DOT__check_response__2__exp_code 
                        = __Vtask_tb_engine__DOT__do_begin__1__exp_code;
                    vlSelfRef.tb_engine__DOT__g = 0U;
                    while (((~ (IData)(vlSelfRef.tb_engine__DOT__rsp_valid)) 
                            & VL_GTS_III(32, 0x258U, vlSelfRef.tb_engine__DOT__g))) {
                        co_await vlSelfRef.__VtrigSched_hffdb937b__0.trigger(0U, 
                                                                             nullptr, 
                                                                             "@(negedge tb_engine.clk)", 
                                                                             "tb/tb_engine.sv", 
                                                                             64);
                        vlSelfRef.tb_engine__DOT__g 
                            = ((IData)(1U) + vlSelfRef.tb_engine__DOT__g);
                    }
                    if (vlSelfRef.tb_engine__DOT__rsp_valid) {
                        vlSelfRef.tb_engine__DOT__nrsp 
                            = ((IData)(1U) + vlSelfRef.tb_engine__DOT__nrsp);
                        if (((IData)(vlSelfRef.tb_engine__DOT__rsp_code) 
                             != (IData)(__Vtask_tb_engine__DOT__check_response__2__exp_code))) {
                            __Vtask_tb_engine__DOT__fail__3__what[0U] 
                                = Vtb_engine__ConstPool__CONST_h411c40da_0[0U];
                            __Vtask_tb_engine__DOT__fail__3__what[1U] 
                                = Vtb_engine__ConstPool__CONST_h411c40da_0[1U];
                            __Vtask_tb_engine__DOT__fail__3__what[2U] 
                                = Vtb_engine__ConstPool__CONST_h411c40da_0[2U];
                            __Vtask_tb_engine__DOT__fail__3__what[3U] 
                                = Vtb_engine__ConstPool__CONST_h411c40da_0[3U];
                            __Vtask_tb_engine__DOT__fail__3__what[4U] 
                                = Vtb_engine__ConstPool__CONST_h411c40da_0[4U];
                            __Vtask_tb_engine__DOT__fail__3__what[5U] 
                                = Vtb_engine__ConstPool__CONST_h411c40da_0[5U];
                            __Vtask_tb_engine__DOT__fail__3__what[6U] 
                                = Vtb_engine__ConstPool__CONST_h411c40da_0[6U];
                            __Vtask_tb_engine__DOT__fail__3__what[7U] 
                                = Vtb_engine__ConstPool__CONST_h411c40da_0[7U];
                            vlSelfRef.tb_engine__DOT__errors 
                                = ((IData)(1U) + vlSelfRef.tb_engine__DOT__errors);
                            if (VL_UNLIKELY(VL_GTES_III(32, 0x14U, vlSelfRef.tb_engine__DOT__errors))) {
                                VL_WRITEF_NX("MISMATCH %0s at script line %0d (op %0#)\n",0,
                                             256,__Vtask_tb_engine__DOT__fail__3__what.data(),
                                             32,vlSelfRef.tb_engine__DOT__nlines,
                                             8,(IData)(vlSelfRef.tb_engine__DOT__op));
                            }
                            if (VL_UNLIKELY(VL_GTES_III(32, 0x14U, vlSelfRef.tb_engine__DOT__errors))) {
                                VL_WRITEF_NX("   got %0# expected %0#\n",0,
                                             4,vlSelfRef.tb_engine__DOT__rsp_code,
                                             4,(IData)(__Vtask_tb_engine__DOT__check_response__2__exp_code));
                            }
                        }
                        if (((0U == (IData)(__Vtask_tb_engine__DOT__check_response__2__exp_code)) 
                             | (1U == (IData)(__Vtask_tb_engine__DOT__check_response__2__exp_code)))) {
                            VL_SHIFTL_WWI(512,512,32, __Vtemp_8, Vtb_engine__ConstPool__CONST_h1c449781_0, 
                                          VL_SHIFTL_III(32,32,32, (IData)(__Vtask_tb_engine__DOT__check_response__2__len), 3U));
                            VL_SUB_W(16, vlSelfRef.tb_engine__DOT__m, __Vtemp_8, Vtb_engine__ConstPool__CONST_h1c449781_0);
                            if ((1U & (~ (IData)(vlSelfRef.tb_engine__DOT__plain_valid)))) {
                                __Vtask_tb_engine__DOT__fail__4__what[0U] 
                                    = Vtb_engine__ConstPool__CONST_h3eb9978e_0[0U];
                                __Vtask_tb_engine__DOT__fail__4__what[1U] 
                                    = Vtb_engine__ConstPool__CONST_h3eb9978e_0[1U];
                                __Vtask_tb_engine__DOT__fail__4__what[2U] 
                                    = Vtb_engine__ConstPool__CONST_h3eb9978e_0[2U];
                                __Vtask_tb_engine__DOT__fail__4__what[3U] 
                                    = Vtb_engine__ConstPool__CONST_h3eb9978e_0[3U];
                                __Vtask_tb_engine__DOT__fail__4__what[4U] 
                                    = Vtb_engine__ConstPool__CONST_h3eb9978e_0[4U];
                                __Vtask_tb_engine__DOT__fail__4__what[5U] 
                                    = Vtb_engine__ConstPool__CONST_h3eb9978e_0[5U];
                                __Vtask_tb_engine__DOT__fail__4__what[6U] 
                                    = Vtb_engine__ConstPool__CONST_h3eb9978e_0[6U];
                                __Vtask_tb_engine__DOT__fail__4__what[7U] 
                                    = Vtb_engine__ConstPool__CONST_h3eb9978e_0[7U];
                                vlSelfRef.tb_engine__DOT__errors 
                                    = ((IData)(1U) 
                                       + vlSelfRef.tb_engine__DOT__errors);
                                if (VL_UNLIKELY(VL_GTES_III(32, 0x14U, vlSelfRef.tb_engine__DOT__errors))) {
                                    VL_WRITEF_NX("MISMATCH %0s at script line %0d (op %0#)\n",0,
                                                 256,
                                                 __Vtask_tb_engine__DOT__fail__4__what.data(),
                                                 32,
                                                 vlSelfRef.tb_engine__DOT__nlines,
                                                 8,
                                                 (IData)(vlSelfRef.tb_engine__DOT__op));
                                }
                            }
                            if ((0U != ((((((((((((
                                                   (((((vlSelfRef.tb_engine__DOT__plain_data[0U] 
                                                        & vlSelfRef.tb_engine__DOT__m[0U]) 
                                                       ^ 
                                                       (__Vtask_tb_engine__DOT__check_response__2__exp_plain[0U] 
                                                        & vlSelfRef.tb_engine__DOT__m[0U])) 
                                                      | ((vlSelfRef.tb_engine__DOT__plain_data[1U] 
                                                          & vlSelfRef.tb_engine__DOT__m[1U]) 
                                                         ^ 
                                                         (__Vtask_tb_engine__DOT__check_response__2__exp_plain[1U] 
                                                          & vlSelfRef.tb_engine__DOT__m[1U]))) 
                                                     | ((vlSelfRef.tb_engine__DOT__plain_data[2U] 
                                                         & vlSelfRef.tb_engine__DOT__m[2U]) 
                                                        ^ 
                                                        (__Vtask_tb_engine__DOT__check_response__2__exp_plain[2U] 
                                                         & vlSelfRef.tb_engine__DOT__m[2U]))) 
                                                    | ((vlSelfRef.tb_engine__DOT__plain_data[3U] 
                                                        & vlSelfRef.tb_engine__DOT__m[3U]) 
                                                       ^ 
                                                       (__Vtask_tb_engine__DOT__check_response__2__exp_plain[3U] 
                                                        & vlSelfRef.tb_engine__DOT__m[3U]))) 
                                                   | ((vlSelfRef.tb_engine__DOT__plain_data[4U] 
                                                       & vlSelfRef.tb_engine__DOT__m[4U]) 
                                                      ^ 
                                                      (__Vtask_tb_engine__DOT__check_response__2__exp_plain[4U] 
                                                       & vlSelfRef.tb_engine__DOT__m[4U]))) 
                                                  | ((vlSelfRef.tb_engine__DOT__plain_data[5U] 
                                                      & vlSelfRef.tb_engine__DOT__m[5U]) 
                                                     ^ 
                                                     (__Vtask_tb_engine__DOT__check_response__2__exp_plain[5U] 
                                                      & vlSelfRef.tb_engine__DOT__m[5U]))) 
                                                 | ((vlSelfRef.tb_engine__DOT__plain_data[6U] 
                                                     & vlSelfRef.tb_engine__DOT__m[6U]) 
                                                    ^ 
                                                    (__Vtask_tb_engine__DOT__check_response__2__exp_plain[6U] 
                                                     & vlSelfRef.tb_engine__DOT__m[6U]))) 
                                                | ((vlSelfRef.tb_engine__DOT__plain_data[7U] 
                                                    & vlSelfRef.tb_engine__DOT__m[7U]) 
                                                   ^ 
                                                   (__Vtask_tb_engine__DOT__check_response__2__exp_plain[7U] 
                                                    & vlSelfRef.tb_engine__DOT__m[7U]))) 
                                               | ((vlSelfRef.tb_engine__DOT__plain_data[8U] 
                                                   & vlSelfRef.tb_engine__DOT__m[8U]) 
                                                  ^ 
                                                  (__Vtask_tb_engine__DOT__check_response__2__exp_plain[8U] 
                                                   & vlSelfRef.tb_engine__DOT__m[8U]))) 
                                              | ((vlSelfRef.tb_engine__DOT__plain_data[9U] 
                                                  & vlSelfRef.tb_engine__DOT__m[9U]) 
                                                 ^ 
                                                 (__Vtask_tb_engine__DOT__check_response__2__exp_plain[9U] 
                                                  & vlSelfRef.tb_engine__DOT__m[9U]))) 
                                             | ((vlSelfRef.tb_engine__DOT__plain_data[0xaU] 
                                                 & vlSelfRef.tb_engine__DOT__m[0xaU]) 
                                                ^ (
                                                   __Vtask_tb_engine__DOT__check_response__2__exp_plain[0xaU] 
                                                   & vlSelfRef.tb_engine__DOT__m[0xaU]))) 
                                            | ((vlSelfRef.tb_engine__DOT__plain_data[0xbU] 
                                                & vlSelfRef.tb_engine__DOT__m[0xbU]) 
                                               ^ (__Vtask_tb_engine__DOT__check_response__2__exp_plain[0xbU] 
                                                  & vlSelfRef.tb_engine__DOT__m[0xbU]))) 
                                           | ((vlSelfRef.tb_engine__DOT__plain_data[0xcU] 
                                               & vlSelfRef.tb_engine__DOT__m[0xcU]) 
                                              ^ (__Vtask_tb_engine__DOT__check_response__2__exp_plain[0xcU] 
                                                 & vlSelfRef.tb_engine__DOT__m[0xcU]))) 
                                          | ((vlSelfRef.tb_engine__DOT__plain_data[0xdU] 
                                              & vlSelfRef.tb_engine__DOT__m[0xdU]) 
                                             ^ (__Vtask_tb_engine__DOT__check_response__2__exp_plain[0xdU] 
                                                & vlSelfRef.tb_engine__DOT__m[0xdU]))) 
                                         | ((vlSelfRef.tb_engine__DOT__plain_data[0xeU] 
                                             & vlSelfRef.tb_engine__DOT__m[0xeU]) 
                                            ^ (__Vtask_tb_engine__DOT__check_response__2__exp_plain[0xeU] 
                                               & vlSelfRef.tb_engine__DOT__m[0xeU]))) 
                                        | ((vlSelfRef.tb_engine__DOT__plain_data[0xfU] 
                                            & vlSelfRef.tb_engine__DOT__m[0xfU]) 
                                           ^ (__Vtask_tb_engine__DOT__check_response__2__exp_plain[0xfU] 
                                              & vlSelfRef.tb_engine__DOT__m[0xfU]))))) {
                                __Vtask_tb_engine__DOT__fail__5__what[0U] 
                                    = Vtb_engine__ConstPool__CONST_h7f2c2677_0[0U];
                                __Vtask_tb_engine__DOT__fail__5__what[1U] 
                                    = Vtb_engine__ConstPool__CONST_h7f2c2677_0[1U];
                                __Vtask_tb_engine__DOT__fail__5__what[2U] 
                                    = Vtb_engine__ConstPool__CONST_h7f2c2677_0[2U];
                                __Vtask_tb_engine__DOT__fail__5__what[3U] 
                                    = Vtb_engine__ConstPool__CONST_h7f2c2677_0[3U];
                                __Vtask_tb_engine__DOT__fail__5__what[4U] 
                                    = Vtb_engine__ConstPool__CONST_h7f2c2677_0[4U];
                                __Vtask_tb_engine__DOT__fail__5__what[5U] 
                                    = Vtb_engine__ConstPool__CONST_h7f2c2677_0[5U];
                                __Vtask_tb_engine__DOT__fail__5__what[6U] 
                                    = Vtb_engine__ConstPool__CONST_h7f2c2677_0[6U];
                                __Vtask_tb_engine__DOT__fail__5__what[7U] 
                                    = Vtb_engine__ConstPool__CONST_h7f2c2677_0[7U];
                                vlSelfRef.tb_engine__DOT__errors 
                                    = ((IData)(1U) 
                                       + vlSelfRef.tb_engine__DOT__errors);
                                if (VL_UNLIKELY(VL_GTES_III(32, 0x14U, vlSelfRef.tb_engine__DOT__errors))) {
                                    VL_WRITEF_NX("MISMATCH %0s at script line %0d (op %0#)\n",0,
                                                 256,
                                                 __Vtask_tb_engine__DOT__fail__5__what.data(),
                                                 32,
                                                 vlSelfRef.tb_engine__DOT__nlines,
                                                 8,
                                                 (IData)(vlSelfRef.tb_engine__DOT__op));
                                }
                            }
                        } else if (((4U <= (IData)(__Vtask_tb_engine__DOT__check_response__2__exp_code)) 
                                    & (IData)(vlSelfRef.tb_engine__DOT__plain_valid))) {
                            __Vtask_tb_engine__DOT__fail__6__what[0U] 
                                = Vtb_engine__ConstPool__CONST_h97b72a41_0[0U];
                            __Vtask_tb_engine__DOT__fail__6__what[1U] 
                                = Vtb_engine__ConstPool__CONST_h97b72a41_0[1U];
                            __Vtask_tb_engine__DOT__fail__6__what[2U] 
                                = Vtb_engine__ConstPool__CONST_h97b72a41_0[2U];
                            __Vtask_tb_engine__DOT__fail__6__what[3U] 
                                = Vtb_engine__ConstPool__CONST_h97b72a41_0[3U];
                            __Vtask_tb_engine__DOT__fail__6__what[4U] 
                                = Vtb_engine__ConstPool__CONST_h97b72a41_0[4U];
                            __Vtask_tb_engine__DOT__fail__6__what[5U] 
                                = Vtb_engine__ConstPool__CONST_h97b72a41_0[5U];
                            __Vtask_tb_engine__DOT__fail__6__what[6U] 
                                = Vtb_engine__ConstPool__CONST_h97b72a41_0[6U];
                            __Vtask_tb_engine__DOT__fail__6__what[7U] 
                                = Vtb_engine__ConstPool__CONST_h97b72a41_0[7U];
                            vlSelfRef.tb_engine__DOT__errors 
                                = ((IData)(1U) + vlSelfRef.tb_engine__DOT__errors);
                            if (VL_UNLIKELY(VL_GTES_III(32, 0x14U, vlSelfRef.tb_engine__DOT__errors))) {
                                VL_WRITEF_NX("MISMATCH %0s at script line %0d (op %0#)\n",0,
                                             256,__Vtask_tb_engine__DOT__fail__6__what.data(),
                                             32,vlSelfRef.tb_engine__DOT__nlines,
                                             8,(IData)(vlSelfRef.tb_engine__DOT__op));
                            }
                        }
                        co_await vlSelfRef.__VtrigSched_hffdb937b__0.trigger(0U, 
                                                                             nullptr, 
                                                                             "@(negedge tb_engine.clk)", 
                                                                             "tb/tb_engine.sv", 
                                                                             79);
                        if (vlSelfRef.tb_engine__DOT__rsp_valid) {
                            __Vtask_tb_engine__DOT__fail__7__what[0U] 
                                = Vtb_engine__ConstPool__CONST_h2d5fdcd1_0[0U];
                            __Vtask_tb_engine__DOT__fail__7__what[1U] 
                                = Vtb_engine__ConstPool__CONST_h2d5fdcd1_0[1U];
                            __Vtask_tb_engine__DOT__fail__7__what[2U] 
                                = Vtb_engine__ConstPool__CONST_h2d5fdcd1_0[2U];
                            __Vtask_tb_engine__DOT__fail__7__what[3U] 
                                = Vtb_engine__ConstPool__CONST_h2d5fdcd1_0[3U];
                            __Vtask_tb_engine__DOT__fail__7__what[4U] 
                                = Vtb_engine__ConstPool__CONST_h2d5fdcd1_0[4U];
                            __Vtask_tb_engine__DOT__fail__7__what[5U] 
                                = Vtb_engine__ConstPool__CONST_h2d5fdcd1_0[5U];
                            __Vtask_tb_engine__DOT__fail__7__what[6U] 
                                = Vtb_engine__ConstPool__CONST_h2d5fdcd1_0[6U];
                            __Vtask_tb_engine__DOT__fail__7__what[7U] 
                                = Vtb_engine__ConstPool__CONST_h2d5fdcd1_0[7U];
                            vlSelfRef.tb_engine__DOT__errors 
                                = ((IData)(1U) + vlSelfRef.tb_engine__DOT__errors);
                            if (VL_UNLIKELY(VL_GTES_III(32, 0x14U, vlSelfRef.tb_engine__DOT__errors))) {
                                VL_WRITEF_NX("MISMATCH %0s at script line %0d (op %0#)\n",0,
                                             256,__Vtask_tb_engine__DOT__fail__7__what.data(),
                                             32,vlSelfRef.tb_engine__DOT__nlines,
                                             8,(IData)(vlSelfRef.tb_engine__DOT__op));
                            }
                        }
                        if (vlSelfRef.tb_engine__DOT__busy) {
                            __Vtask_tb_engine__DOT__fail__8__what[0U] 
                                = Vtb_engine__ConstPool__CONST_h8f367e2d_0[0U];
                            __Vtask_tb_engine__DOT__fail__8__what[1U] 
                                = Vtb_engine__ConstPool__CONST_h8f367e2d_0[1U];
                            __Vtask_tb_engine__DOT__fail__8__what[2U] 
                                = Vtb_engine__ConstPool__CONST_h8f367e2d_0[2U];
                            __Vtask_tb_engine__DOT__fail__8__what[3U] 
                                = Vtb_engine__ConstPool__CONST_h8f367e2d_0[3U];
                            __Vtask_tb_engine__DOT__fail__8__what[4U] 
                                = Vtb_engine__ConstPool__CONST_h8f367e2d_0[4U];
                            __Vtask_tb_engine__DOT__fail__8__what[5U] 
                                = Vtb_engine__ConstPool__CONST_h8f367e2d_0[5U];
                            __Vtask_tb_engine__DOT__fail__8__what[6U] 
                                = Vtb_engine__ConstPool__CONST_h8f367e2d_0[6U];
                            __Vtask_tb_engine__DOT__fail__8__what[7U] 
                                = Vtb_engine__ConstPool__CONST_h8f367e2d_0[7U];
                            vlSelfRef.tb_engine__DOT__errors 
                                = ((IData)(1U) + vlSelfRef.tb_engine__DOT__errors);
                            if (VL_UNLIKELY(VL_GTES_III(32, 0x14U, vlSelfRef.tb_engine__DOT__errors))) {
                                VL_WRITEF_NX("MISMATCH %0s at script line %0d (op %0#)\n",0,
                                             256,__Vtask_tb_engine__DOT__fail__8__what.data(),
                                             32,vlSelfRef.tb_engine__DOT__nlines,
                                             8,(IData)(vlSelfRef.tb_engine__DOT__op));
                            }
                        }
                        __Vtask_tb_engine__DOT__idle__9__n = 3U;
                        __Vtask_tb_engine__DOT__idle__9__tb_engine__DOT__unnamedblk1_1__DOT____Vrepeat0 
                            = __Vtask_tb_engine__DOT__idle__9__n;
                        while (VL_LTS_III(32, 0U, __Vtask_tb_engine__DOT__idle__9__tb_engine__DOT__unnamedblk1_1__DOT____Vrepeat0)) {
                            co_await vlSelfRef.__VtrigSched_hffdb937b__0.trigger(0U, 
                                                                                nullptr, 
                                                                                "@(negedge tb_engine.clk)", 
                                                                                "tb/tb_engine.sv", 
                                                                                57);
                            __Vtask_tb_engine__DOT__idle__9__tb_engine__DOT__unnamedblk1_1__DOT____Vrepeat0 
                                = (__Vtask_tb_engine__DOT__idle__9__tb_engine__DOT__unnamedblk1_1__DOT____Vrepeat0 
                                   - (IData)(1U));
                        }
                        if ((1U != (vlSelfRef.tb_engine__DOT__rsp_seen 
                                    - vlSelfRef.tb_engine__DOT__c0))) {
                            __Vtask_tb_engine__DOT__fail__10__what[0U] 
                                = Vtb_engine__ConstPool__CONST_h006058b3_0[0U];
                            __Vtask_tb_engine__DOT__fail__10__what[1U] 
                                = Vtb_engine__ConstPool__CONST_h006058b3_0[1U];
                            __Vtask_tb_engine__DOT__fail__10__what[2U] 
                                = Vtb_engine__ConstPool__CONST_h006058b3_0[2U];
                            __Vtask_tb_engine__DOT__fail__10__what[3U] 
                                = Vtb_engine__ConstPool__CONST_h006058b3_0[3U];
                            __Vtask_tb_engine__DOT__fail__10__what[4U] 
                                = Vtb_engine__ConstPool__CONST_h006058b3_0[4U];
                            __Vtask_tb_engine__DOT__fail__10__what[5U] 
                                = Vtb_engine__ConstPool__CONST_h006058b3_0[5U];
                            __Vtask_tb_engine__DOT__fail__10__what[6U] 
                                = Vtb_engine__ConstPool__CONST_h006058b3_0[6U];
                            __Vtask_tb_engine__DOT__fail__10__what[7U] 
                                = Vtb_engine__ConstPool__CONST_h006058b3_0[7U];
                            vlSelfRef.tb_engine__DOT__errors 
                                = ((IData)(1U) + vlSelfRef.tb_engine__DOT__errors);
                            if (VL_UNLIKELY(VL_GTES_III(32, 0x14U, vlSelfRef.tb_engine__DOT__errors))) {
                                VL_WRITEF_NX("MISMATCH %0s at script line %0d (op %0#)\n",0,
                                             256,__Vtask_tb_engine__DOT__fail__10__what.data(),
                                             32,vlSelfRef.tb_engine__DOT__nlines,
                                             8,(IData)(vlSelfRef.tb_engine__DOT__op));
                            }
                        }
                    } else {
                        __Vtask_tb_engine__DOT__fail__11__what[0U] 
                            = Vtb_engine__ConstPool__CONST_he4e3fbd5_0[0U];
                        __Vtask_tb_engine__DOT__fail__11__what[1U] 
                            = Vtb_engine__ConstPool__CONST_he4e3fbd5_0[1U];
                        __Vtask_tb_engine__DOT__fail__11__what[2U] 
                            = Vtb_engine__ConstPool__CONST_he4e3fbd5_0[2U];
                        __Vtask_tb_engine__DOT__fail__11__what[3U] 
                            = Vtb_engine__ConstPool__CONST_he4e3fbd5_0[3U];
                        __Vtask_tb_engine__DOT__fail__11__what[4U] 
                            = Vtb_engine__ConstPool__CONST_he4e3fbd5_0[4U];
                        __Vtask_tb_engine__DOT__fail__11__what[5U] 
                            = Vtb_engine__ConstPool__CONST_he4e3fbd5_0[5U];
                        __Vtask_tb_engine__DOT__fail__11__what[6U] 
                            = Vtb_engine__ConstPool__CONST_he4e3fbd5_0[6U];
                        __Vtask_tb_engine__DOT__fail__11__what[7U] 
                            = Vtb_engine__ConstPool__CONST_he4e3fbd5_0[7U];
                        vlSelfRef.tb_engine__DOT__errors 
                            = ((IData)(1U) + vlSelfRef.tb_engine__DOT__errors);
                        if (VL_UNLIKELY(VL_GTES_III(32, 0x14U, vlSelfRef.tb_engine__DOT__errors))) {
                            VL_WRITEF_NX("MISMATCH %0s at script line %0d (op %0#)\n",0,
                                         256,__Vtask_tb_engine__DOT__fail__11__what.data(),
                                         32,vlSelfRef.tb_engine__DOT__nlines,
                                         8,(IData)(vlSelfRef.tb_engine__DOT__op));
                        }
                    }
                } else if ((2U == (IData)(vlSelfRef.tb_engine__DOT__op))) {
                    __Vtask_tb_engine__DOT__do_submit__12__disturb = 0U;
                    __Vtask_tb_engine__DOT__do_submit__12__exp_plain[0U] 
                        = vlSelfRef.tb_engine__DOT__e_plain[0U];
                    __Vtask_tb_engine__DOT__do_submit__12__exp_plain[1U] 
                        = vlSelfRef.tb_engine__DOT__e_plain[1U];
                    __Vtask_tb_engine__DOT__do_submit__12__exp_plain[2U] 
                        = vlSelfRef.tb_engine__DOT__e_plain[2U];
                    __Vtask_tb_engine__DOT__do_submit__12__exp_plain[3U] 
                        = vlSelfRef.tb_engine__DOT__e_plain[3U];
                    __Vtask_tb_engine__DOT__do_submit__12__exp_plain[4U] 
                        = vlSelfRef.tb_engine__DOT__e_plain[4U];
                    __Vtask_tb_engine__DOT__do_submit__12__exp_plain[5U] 
                        = vlSelfRef.tb_engine__DOT__e_plain[5U];
                    __Vtask_tb_engine__DOT__do_submit__12__exp_plain[6U] 
                        = vlSelfRef.tb_engine__DOT__e_plain[6U];
                    __Vtask_tb_engine__DOT__do_submit__12__exp_plain[7U] 
                        = vlSelfRef.tb_engine__DOT__e_plain[7U];
                    __Vtask_tb_engine__DOT__do_submit__12__exp_plain[8U] 
                        = vlSelfRef.tb_engine__DOT__e_plain[8U];
                    __Vtask_tb_engine__DOT__do_submit__12__exp_plain[9U] 
                        = vlSelfRef.tb_engine__DOT__e_plain[9U];
                    __Vtask_tb_engine__DOT__do_submit__12__exp_plain[0xaU] 
                        = vlSelfRef.tb_engine__DOT__e_plain[0xaU];
                    __Vtask_tb_engine__DOT__do_submit__12__exp_plain[0xbU] 
                        = vlSelfRef.tb_engine__DOT__e_plain[0xbU];
                    __Vtask_tb_engine__DOT__do_submit__12__exp_plain[0xcU] 
                        = vlSelfRef.tb_engine__DOT__e_plain[0xcU];
                    __Vtask_tb_engine__DOT__do_submit__12__exp_plain[0xdU] 
                        = vlSelfRef.tb_engine__DOT__e_plain[0xdU];
                    __Vtask_tb_engine__DOT__do_submit__12__exp_plain[0xeU] 
                        = vlSelfRef.tb_engine__DOT__e_plain[0xeU];
                    __Vtask_tb_engine__DOT__do_submit__12__exp_plain[0xfU] 
                        = vlSelfRef.tb_engine__DOT__e_plain[0xfU];
                    __Vtask_tb_engine__DOT__do_submit__12__exp_code 
                        = (0xfU & (IData)(vlSelfRef.tb_engine__DOT__e_code));
                    __Vtask_tb_engine__DOT__do_submit__12__t[0U] 
                        = vlSelfRef.tb_engine__DOT__tag[0U];
                    __Vtask_tb_engine__DOT__do_submit__12__t[1U] 
                        = vlSelfRef.tb_engine__DOT__tag[1U];
                    __Vtask_tb_engine__DOT__do_submit__12__t[2U] 
                        = vlSelfRef.tb_engine__DOT__tag[2U];
                    __Vtask_tb_engine__DOT__do_submit__12__t[3U] 
                        = vlSelfRef.tb_engine__DOT__tag[3U];
                    __Vtask_tb_engine__DOT__do_submit__12__d[0U] 
                        = vlSelfRef.tb_engine__DOT__data[0U];
                    __Vtask_tb_engine__DOT__do_submit__12__d[1U] 
                        = vlSelfRef.tb_engine__DOT__data[1U];
                    __Vtask_tb_engine__DOT__do_submit__12__d[2U] 
                        = vlSelfRef.tb_engine__DOT__data[2U];
                    __Vtask_tb_engine__DOT__do_submit__12__d[3U] 
                        = vlSelfRef.tb_engine__DOT__data[3U];
                    __Vtask_tb_engine__DOT__do_submit__12__d[4U] 
                        = vlSelfRef.tb_engine__DOT__data[4U];
                    __Vtask_tb_engine__DOT__do_submit__12__d[5U] 
                        = vlSelfRef.tb_engine__DOT__data[5U];
                    __Vtask_tb_engine__DOT__do_submit__12__d[6U] 
                        = vlSelfRef.tb_engine__DOT__data[6U];
                    __Vtask_tb_engine__DOT__do_submit__12__d[7U] 
                        = vlSelfRef.tb_engine__DOT__data[7U];
                    __Vtask_tb_engine__DOT__do_submit__12__d[8U] 
                        = vlSelfRef.tb_engine__DOT__data[8U];
                    __Vtask_tb_engine__DOT__do_submit__12__d[9U] 
                        = vlSelfRef.tb_engine__DOT__data[9U];
                    __Vtask_tb_engine__DOT__do_submit__12__d[0xaU] 
                        = vlSelfRef.tb_engine__DOT__data[0xaU];
                    __Vtask_tb_engine__DOT__do_submit__12__d[0xbU] 
                        = vlSelfRef.tb_engine__DOT__data[0xbU];
                    __Vtask_tb_engine__DOT__do_submit__12__d[0xcU] 
                        = vlSelfRef.tb_engine__DOT__data[0xcU];
                    __Vtask_tb_engine__DOT__do_submit__12__d[0xdU] 
                        = vlSelfRef.tb_engine__DOT__data[0xdU];
                    __Vtask_tb_engine__DOT__do_submit__12__d[0xeU] 
                        = vlSelfRef.tb_engine__DOT__data[0xeU];
                    __Vtask_tb_engine__DOT__do_submit__12__d[0xfU] 
                        = vlSelfRef.tb_engine__DOT__data[0xfU];
                    __Vtask_tb_engine__DOT__do_submit__12__len 
                        = (0x7fU & vlSelfRef.tb_engine__DOT__c);
                    __Vtask_tb_engine__DOT__do_submit__12__idx 
                        = vlSelfRef.tb_engine__DOT__b;
                    co_await vlSelfRef.__VtrigSched_hffdb937b__0.trigger(0U, 
                                                                         nullptr, 
                                                                         "@(negedge tb_engine.clk)", 
                                                                         "tb/tb_engine.sv", 
                                                                         103);
                    vlSelfRef.tb_engine__DOT__c0 = vlSelfRef.tb_engine__DOT__rsp_seen;
                    vlSelfRef.tb_engine__DOT__chunk_index 
                        = __Vtask_tb_engine__DOT__do_submit__12__idx;
                    vlSelfRef.tb_engine__DOT__chunk_len 
                        = __Vtask_tb_engine__DOT__do_submit__12__len;
                    vlSelfRef.tb_engine__DOT__chunk_data[0U] 
                        = __Vtask_tb_engine__DOT__do_submit__12__d[0U];
                    vlSelfRef.tb_engine__DOT__chunk_data[1U] 
                        = __Vtask_tb_engine__DOT__do_submit__12__d[1U];
                    vlSelfRef.tb_engine__DOT__chunk_data[2U] 
                        = __Vtask_tb_engine__DOT__do_submit__12__d[2U];
                    vlSelfRef.tb_engine__DOT__chunk_data[3U] 
                        = __Vtask_tb_engine__DOT__do_submit__12__d[3U];
                    vlSelfRef.tb_engine__DOT__chunk_data[4U] 
                        = __Vtask_tb_engine__DOT__do_submit__12__d[4U];
                    vlSelfRef.tb_engine__DOT__chunk_data[5U] 
                        = __Vtask_tb_engine__DOT__do_submit__12__d[5U];
                    vlSelfRef.tb_engine__DOT__chunk_data[6U] 
                        = __Vtask_tb_engine__DOT__do_submit__12__d[6U];
                    vlSelfRef.tb_engine__DOT__chunk_data[7U] 
                        = __Vtask_tb_engine__DOT__do_submit__12__d[7U];
                    vlSelfRef.tb_engine__DOT__chunk_data[8U] 
                        = __Vtask_tb_engine__DOT__do_submit__12__d[8U];
                    vlSelfRef.tb_engine__DOT__chunk_data[9U] 
                        = __Vtask_tb_engine__DOT__do_submit__12__d[9U];
                    vlSelfRef.tb_engine__DOT__chunk_data[0xaU] 
                        = __Vtask_tb_engine__DOT__do_submit__12__d[0xaU];
                    vlSelfRef.tb_engine__DOT__chunk_data[0xbU] 
                        = __Vtask_tb_engine__DOT__do_submit__12__d[0xbU];
                    vlSelfRef.tb_engine__DOT__chunk_data[0xcU] 
                        = __Vtask_tb_engine__DOT__do_submit__12__d[0xcU];
                    vlSelfRef.tb_engine__DOT__chunk_data[0xdU] 
                        = __Vtask_tb_engine__DOT__do_submit__12__d[0xdU];
                    vlSelfRef.tb_engine__DOT__chunk_data[0xeU] 
                        = __Vtask_tb_engine__DOT__do_submit__12__d[0xeU];
                    vlSelfRef.tb_engine__DOT__chunk_data[0xfU] 
                        = __Vtask_tb_engine__DOT__do_submit__12__d[0xfU];
                    vlSelfRef.tb_engine__DOT__chunk_tag[0U] 
                        = __Vtask_tb_engine__DOT__do_submit__12__t[0U];
                    vlSelfRef.tb_engine__DOT__chunk_tag[1U] 
                        = __Vtask_tb_engine__DOT__do_submit__12__t[1U];
                    vlSelfRef.tb_engine__DOT__chunk_tag[2U] 
                        = __Vtask_tb_engine__DOT__do_submit__12__t[2U];
                    vlSelfRef.tb_engine__DOT__chunk_tag[3U] 
                        = __Vtask_tb_engine__DOT__do_submit__12__t[3U];
                    vlSelfRef.tb_engine__DOT__cmd_submit = 1U;
                    co_await vlSelfRef.__VtrigSched_hffdb937b__0.trigger(0U, 
                                                                         nullptr, 
                                                                         "@(negedge tb_engine.clk)", 
                                                                         "tb/tb_engine.sv", 
                                                                         107);
                    vlSelfRef.tb_engine__DOT__cmd_submit = 0U;
                    if (__Vtask_tb_engine__DOT__do_submit__12__disturb) {
                        vlSelfRef.tb_engine__DOT__cmd_begin = 1U;
                        vlSelfRef.tb_engine__DOT__begin_version = 0xffffU;
                        vlSelfRef.tb_engine__DOT__begin_total = 9U;
                        vlSelfRef.tb_engine__DOT__key_we = 1U;
                        vlSelfRef.tb_engine__DOT__key_in[0U] = 0xdeadbeefU;
                        vlSelfRef.tb_engine__DOT__key_in[1U] = 0U;
                        vlSelfRef.tb_engine__DOT__key_in[2U] = 0U;
                        vlSelfRef.tb_engine__DOT__key_in[3U] = 0U;
                        vlSelfRef.tb_engine__DOT__cmd_submit = 1U;
                        co_await vlSelfRef.__VtrigSched_hffdb937b__0.trigger(0U, 
                                                                             nullptr, 
                                                                             "@(negedge tb_engine.clk)", 
                                                                             "tb/tb_engine.sv", 
                                                                             113);
                        vlSelfRef.tb_engine__DOT__cmd_begin = 0U;
                        vlSelfRef.tb_engine__DOT__key_we = 0U;
                        vlSelfRef.tb_engine__DOT__cmd_submit = 0U;
                    }
                    __Vtask_tb_engine__DOT__check_response__13__exp_plain[0U] 
                        = __Vtask_tb_engine__DOT__do_submit__12__exp_plain[0U];
                    __Vtask_tb_engine__DOT__check_response__13__exp_plain[1U] 
                        = __Vtask_tb_engine__DOT__do_submit__12__exp_plain[1U];
                    __Vtask_tb_engine__DOT__check_response__13__exp_plain[2U] 
                        = __Vtask_tb_engine__DOT__do_submit__12__exp_plain[2U];
                    __Vtask_tb_engine__DOT__check_response__13__exp_plain[3U] 
                        = __Vtask_tb_engine__DOT__do_submit__12__exp_plain[3U];
                    __Vtask_tb_engine__DOT__check_response__13__exp_plain[4U] 
                        = __Vtask_tb_engine__DOT__do_submit__12__exp_plain[4U];
                    __Vtask_tb_engine__DOT__check_response__13__exp_plain[5U] 
                        = __Vtask_tb_engine__DOT__do_submit__12__exp_plain[5U];
                    __Vtask_tb_engine__DOT__check_response__13__exp_plain[6U] 
                        = __Vtask_tb_engine__DOT__do_submit__12__exp_plain[6U];
                    __Vtask_tb_engine__DOT__check_response__13__exp_plain[7U] 
                        = __Vtask_tb_engine__DOT__do_submit__12__exp_plain[7U];
                    __Vtask_tb_engine__DOT__check_response__13__exp_plain[8U] 
                        = __Vtask_tb_engine__DOT__do_submit__12__exp_plain[8U];
                    __Vtask_tb_engine__DOT__check_response__13__exp_plain[9U] 
                        = __Vtask_tb_engine__DOT__do_submit__12__exp_plain[9U];
                    __Vtask_tb_engine__DOT__check_response__13__exp_plain[0xaU] 
                        = __Vtask_tb_engine__DOT__do_submit__12__exp_plain[0xaU];
                    __Vtask_tb_engine__DOT__check_response__13__exp_plain[0xbU] 
                        = __Vtask_tb_engine__DOT__do_submit__12__exp_plain[0xbU];
                    __Vtask_tb_engine__DOT__check_response__13__exp_plain[0xcU] 
                        = __Vtask_tb_engine__DOT__do_submit__12__exp_plain[0xcU];
                    __Vtask_tb_engine__DOT__check_response__13__exp_plain[0xdU] 
                        = __Vtask_tb_engine__DOT__do_submit__12__exp_plain[0xdU];
                    __Vtask_tb_engine__DOT__check_response__13__exp_plain[0xeU] 
                        = __Vtask_tb_engine__DOT__do_submit__12__exp_plain[0xeU];
                    __Vtask_tb_engine__DOT__check_response__13__exp_plain[0xfU] 
                        = __Vtask_tb_engine__DOT__do_submit__12__exp_plain[0xfU];
                    __Vtask_tb_engine__DOT__check_response__13__len 
                        = __Vtask_tb_engine__DOT__do_submit__12__len;
                    __Vtask_tb_engine__DOT__check_response__13__exp_code 
                        = __Vtask_tb_engine__DOT__do_submit__12__exp_code;
                    vlSelfRef.tb_engine__DOT__g = 0U;
                    while (((~ (IData)(vlSelfRef.tb_engine__DOT__rsp_valid)) 
                            & VL_GTS_III(32, 0x258U, vlSelfRef.tb_engine__DOT__g))) {
                        co_await vlSelfRef.__VtrigSched_hffdb937b__0.trigger(0U, 
                                                                             nullptr, 
                                                                             "@(negedge tb_engine.clk)", 
                                                                             "tb/tb_engine.sv", 
                                                                             64);
                        vlSelfRef.tb_engine__DOT__g 
                            = ((IData)(1U) + vlSelfRef.tb_engine__DOT__g);
                    }
                    if (vlSelfRef.tb_engine__DOT__rsp_valid) {
                        vlSelfRef.tb_engine__DOT__nrsp 
                            = ((IData)(1U) + vlSelfRef.tb_engine__DOT__nrsp);
                        if (((IData)(vlSelfRef.tb_engine__DOT__rsp_code) 
                             != (IData)(__Vtask_tb_engine__DOT__check_response__13__exp_code))) {
                            __Vtask_tb_engine__DOT__fail__14__what[0U] 
                                = Vtb_engine__ConstPool__CONST_h411c40da_0[0U];
                            __Vtask_tb_engine__DOT__fail__14__what[1U] 
                                = Vtb_engine__ConstPool__CONST_h411c40da_0[1U];
                            __Vtask_tb_engine__DOT__fail__14__what[2U] 
                                = Vtb_engine__ConstPool__CONST_h411c40da_0[2U];
                            __Vtask_tb_engine__DOT__fail__14__what[3U] 
                                = Vtb_engine__ConstPool__CONST_h411c40da_0[3U];
                            __Vtask_tb_engine__DOT__fail__14__what[4U] 
                                = Vtb_engine__ConstPool__CONST_h411c40da_0[4U];
                            __Vtask_tb_engine__DOT__fail__14__what[5U] 
                                = Vtb_engine__ConstPool__CONST_h411c40da_0[5U];
                            __Vtask_tb_engine__DOT__fail__14__what[6U] 
                                = Vtb_engine__ConstPool__CONST_h411c40da_0[6U];
                            __Vtask_tb_engine__DOT__fail__14__what[7U] 
                                = Vtb_engine__ConstPool__CONST_h411c40da_0[7U];
                            vlSelfRef.tb_engine__DOT__errors 
                                = ((IData)(1U) + vlSelfRef.tb_engine__DOT__errors);
                            if (VL_UNLIKELY(VL_GTES_III(32, 0x14U, vlSelfRef.tb_engine__DOT__errors))) {
                                VL_WRITEF_NX("MISMATCH %0s at script line %0d (op %0#)\n",0,
                                             256,__Vtask_tb_engine__DOT__fail__14__what.data(),
                                             32,vlSelfRef.tb_engine__DOT__nlines,
                                             8,(IData)(vlSelfRef.tb_engine__DOT__op));
                            }
                            if (VL_UNLIKELY(VL_GTES_III(32, 0x14U, vlSelfRef.tb_engine__DOT__errors))) {
                                VL_WRITEF_NX("   got %0# expected %0#\n",0,
                                             4,vlSelfRef.tb_engine__DOT__rsp_code,
                                             4,(IData)(__Vtask_tb_engine__DOT__check_response__13__exp_code));
                            }
                        }
                        if (((0U == (IData)(__Vtask_tb_engine__DOT__check_response__13__exp_code)) 
                             | (1U == (IData)(__Vtask_tb_engine__DOT__check_response__13__exp_code)))) {
                            VL_SHIFTL_WWI(512,512,32, __Vtemp_22, Vtb_engine__ConstPool__CONST_h1c449781_0, 
                                          VL_SHIFTL_III(32,32,32, (IData)(__Vtask_tb_engine__DOT__check_response__13__len), 3U));
                            VL_SUB_W(16, vlSelfRef.tb_engine__DOT__m, __Vtemp_22, Vtb_engine__ConstPool__CONST_h1c449781_0);
                            if ((1U & (~ (IData)(vlSelfRef.tb_engine__DOT__plain_valid)))) {
                                __Vtask_tb_engine__DOT__fail__15__what[0U] 
                                    = Vtb_engine__ConstPool__CONST_h3eb9978e_0[0U];
                                __Vtask_tb_engine__DOT__fail__15__what[1U] 
                                    = Vtb_engine__ConstPool__CONST_h3eb9978e_0[1U];
                                __Vtask_tb_engine__DOT__fail__15__what[2U] 
                                    = Vtb_engine__ConstPool__CONST_h3eb9978e_0[2U];
                                __Vtask_tb_engine__DOT__fail__15__what[3U] 
                                    = Vtb_engine__ConstPool__CONST_h3eb9978e_0[3U];
                                __Vtask_tb_engine__DOT__fail__15__what[4U] 
                                    = Vtb_engine__ConstPool__CONST_h3eb9978e_0[4U];
                                __Vtask_tb_engine__DOT__fail__15__what[5U] 
                                    = Vtb_engine__ConstPool__CONST_h3eb9978e_0[5U];
                                __Vtask_tb_engine__DOT__fail__15__what[6U] 
                                    = Vtb_engine__ConstPool__CONST_h3eb9978e_0[6U];
                                __Vtask_tb_engine__DOT__fail__15__what[7U] 
                                    = Vtb_engine__ConstPool__CONST_h3eb9978e_0[7U];
                                vlSelfRef.tb_engine__DOT__errors 
                                    = ((IData)(1U) 
                                       + vlSelfRef.tb_engine__DOT__errors);
                                if (VL_UNLIKELY(VL_GTES_III(32, 0x14U, vlSelfRef.tb_engine__DOT__errors))) {
                                    VL_WRITEF_NX("MISMATCH %0s at script line %0d (op %0#)\n",0,
                                                 256,
                                                 __Vtask_tb_engine__DOT__fail__15__what.data(),
                                                 32,
                                                 vlSelfRef.tb_engine__DOT__nlines,
                                                 8,
                                                 (IData)(vlSelfRef.tb_engine__DOT__op));
                                }
                            }
                            if ((0U != ((((((((((((
                                                   (((((vlSelfRef.tb_engine__DOT__plain_data[0U] 
                                                        & vlSelfRef.tb_engine__DOT__m[0U]) 
                                                       ^ 
                                                       (__Vtask_tb_engine__DOT__check_response__13__exp_plain[0U] 
                                                        & vlSelfRef.tb_engine__DOT__m[0U])) 
                                                      | ((vlSelfRef.tb_engine__DOT__plain_data[1U] 
                                                          & vlSelfRef.tb_engine__DOT__m[1U]) 
                                                         ^ 
                                                         (__Vtask_tb_engine__DOT__check_response__13__exp_plain[1U] 
                                                          & vlSelfRef.tb_engine__DOT__m[1U]))) 
                                                     | ((vlSelfRef.tb_engine__DOT__plain_data[2U] 
                                                         & vlSelfRef.tb_engine__DOT__m[2U]) 
                                                        ^ 
                                                        (__Vtask_tb_engine__DOT__check_response__13__exp_plain[2U] 
                                                         & vlSelfRef.tb_engine__DOT__m[2U]))) 
                                                    | ((vlSelfRef.tb_engine__DOT__plain_data[3U] 
                                                        & vlSelfRef.tb_engine__DOT__m[3U]) 
                                                       ^ 
                                                       (__Vtask_tb_engine__DOT__check_response__13__exp_plain[3U] 
                                                        & vlSelfRef.tb_engine__DOT__m[3U]))) 
                                                   | ((vlSelfRef.tb_engine__DOT__plain_data[4U] 
                                                       & vlSelfRef.tb_engine__DOT__m[4U]) 
                                                      ^ 
                                                      (__Vtask_tb_engine__DOT__check_response__13__exp_plain[4U] 
                                                       & vlSelfRef.tb_engine__DOT__m[4U]))) 
                                                  | ((vlSelfRef.tb_engine__DOT__plain_data[5U] 
                                                      & vlSelfRef.tb_engine__DOT__m[5U]) 
                                                     ^ 
                                                     (__Vtask_tb_engine__DOT__check_response__13__exp_plain[5U] 
                                                      & vlSelfRef.tb_engine__DOT__m[5U]))) 
                                                 | ((vlSelfRef.tb_engine__DOT__plain_data[6U] 
                                                     & vlSelfRef.tb_engine__DOT__m[6U]) 
                                                    ^ 
                                                    (__Vtask_tb_engine__DOT__check_response__13__exp_plain[6U] 
                                                     & vlSelfRef.tb_engine__DOT__m[6U]))) 
                                                | ((vlSelfRef.tb_engine__DOT__plain_data[7U] 
                                                    & vlSelfRef.tb_engine__DOT__m[7U]) 
                                                   ^ 
                                                   (__Vtask_tb_engine__DOT__check_response__13__exp_plain[7U] 
                                                    & vlSelfRef.tb_engine__DOT__m[7U]))) 
                                               | ((vlSelfRef.tb_engine__DOT__plain_data[8U] 
                                                   & vlSelfRef.tb_engine__DOT__m[8U]) 
                                                  ^ 
                                                  (__Vtask_tb_engine__DOT__check_response__13__exp_plain[8U] 
                                                   & vlSelfRef.tb_engine__DOT__m[8U]))) 
                                              | ((vlSelfRef.tb_engine__DOT__plain_data[9U] 
                                                  & vlSelfRef.tb_engine__DOT__m[9U]) 
                                                 ^ 
                                                 (__Vtask_tb_engine__DOT__check_response__13__exp_plain[9U] 
                                                  & vlSelfRef.tb_engine__DOT__m[9U]))) 
                                             | ((vlSelfRef.tb_engine__DOT__plain_data[0xaU] 
                                                 & vlSelfRef.tb_engine__DOT__m[0xaU]) 
                                                ^ (
                                                   __Vtask_tb_engine__DOT__check_response__13__exp_plain[0xaU] 
                                                   & vlSelfRef.tb_engine__DOT__m[0xaU]))) 
                                            | ((vlSelfRef.tb_engine__DOT__plain_data[0xbU] 
                                                & vlSelfRef.tb_engine__DOT__m[0xbU]) 
                                               ^ (__Vtask_tb_engine__DOT__check_response__13__exp_plain[0xbU] 
                                                  & vlSelfRef.tb_engine__DOT__m[0xbU]))) 
                                           | ((vlSelfRef.tb_engine__DOT__plain_data[0xcU] 
                                               & vlSelfRef.tb_engine__DOT__m[0xcU]) 
                                              ^ (__Vtask_tb_engine__DOT__check_response__13__exp_plain[0xcU] 
                                                 & vlSelfRef.tb_engine__DOT__m[0xcU]))) 
                                          | ((vlSelfRef.tb_engine__DOT__plain_data[0xdU] 
                                              & vlSelfRef.tb_engine__DOT__m[0xdU]) 
                                             ^ (__Vtask_tb_engine__DOT__check_response__13__exp_plain[0xdU] 
                                                & vlSelfRef.tb_engine__DOT__m[0xdU]))) 
                                         | ((vlSelfRef.tb_engine__DOT__plain_data[0xeU] 
                                             & vlSelfRef.tb_engine__DOT__m[0xeU]) 
                                            ^ (__Vtask_tb_engine__DOT__check_response__13__exp_plain[0xeU] 
                                               & vlSelfRef.tb_engine__DOT__m[0xeU]))) 
                                        | ((vlSelfRef.tb_engine__DOT__plain_data[0xfU] 
                                            & vlSelfRef.tb_engine__DOT__m[0xfU]) 
                                           ^ (__Vtask_tb_engine__DOT__check_response__13__exp_plain[0xfU] 
                                              & vlSelfRef.tb_engine__DOT__m[0xfU]))))) {
                                __Vtask_tb_engine__DOT__fail__16__what[0U] 
                                    = Vtb_engine__ConstPool__CONST_h7f2c2677_0[0U];
                                __Vtask_tb_engine__DOT__fail__16__what[1U] 
                                    = Vtb_engine__ConstPool__CONST_h7f2c2677_0[1U];
                                __Vtask_tb_engine__DOT__fail__16__what[2U] 
                                    = Vtb_engine__ConstPool__CONST_h7f2c2677_0[2U];
                                __Vtask_tb_engine__DOT__fail__16__what[3U] 
                                    = Vtb_engine__ConstPool__CONST_h7f2c2677_0[3U];
                                __Vtask_tb_engine__DOT__fail__16__what[4U] 
                                    = Vtb_engine__ConstPool__CONST_h7f2c2677_0[4U];
                                __Vtask_tb_engine__DOT__fail__16__what[5U] 
                                    = Vtb_engine__ConstPool__CONST_h7f2c2677_0[5U];
                                __Vtask_tb_engine__DOT__fail__16__what[6U] 
                                    = Vtb_engine__ConstPool__CONST_h7f2c2677_0[6U];
                                __Vtask_tb_engine__DOT__fail__16__what[7U] 
                                    = Vtb_engine__ConstPool__CONST_h7f2c2677_0[7U];
                                vlSelfRef.tb_engine__DOT__errors 
                                    = ((IData)(1U) 
                                       + vlSelfRef.tb_engine__DOT__errors);
                                if (VL_UNLIKELY(VL_GTES_III(32, 0x14U, vlSelfRef.tb_engine__DOT__errors))) {
                                    VL_WRITEF_NX("MISMATCH %0s at script line %0d (op %0#)\n",0,
                                                 256,
                                                 __Vtask_tb_engine__DOT__fail__16__what.data(),
                                                 32,
                                                 vlSelfRef.tb_engine__DOT__nlines,
                                                 8,
                                                 (IData)(vlSelfRef.tb_engine__DOT__op));
                                }
                            }
                        } else if (((4U <= (IData)(__Vtask_tb_engine__DOT__check_response__13__exp_code)) 
                                    & (IData)(vlSelfRef.tb_engine__DOT__plain_valid))) {
                            __Vtask_tb_engine__DOT__fail__17__what[0U] 
                                = Vtb_engine__ConstPool__CONST_h97b72a41_0[0U];
                            __Vtask_tb_engine__DOT__fail__17__what[1U] 
                                = Vtb_engine__ConstPool__CONST_h97b72a41_0[1U];
                            __Vtask_tb_engine__DOT__fail__17__what[2U] 
                                = Vtb_engine__ConstPool__CONST_h97b72a41_0[2U];
                            __Vtask_tb_engine__DOT__fail__17__what[3U] 
                                = Vtb_engine__ConstPool__CONST_h97b72a41_0[3U];
                            __Vtask_tb_engine__DOT__fail__17__what[4U] 
                                = Vtb_engine__ConstPool__CONST_h97b72a41_0[4U];
                            __Vtask_tb_engine__DOT__fail__17__what[5U] 
                                = Vtb_engine__ConstPool__CONST_h97b72a41_0[5U];
                            __Vtask_tb_engine__DOT__fail__17__what[6U] 
                                = Vtb_engine__ConstPool__CONST_h97b72a41_0[6U];
                            __Vtask_tb_engine__DOT__fail__17__what[7U] 
                                = Vtb_engine__ConstPool__CONST_h97b72a41_0[7U];
                            vlSelfRef.tb_engine__DOT__errors 
                                = ((IData)(1U) + vlSelfRef.tb_engine__DOT__errors);
                            if (VL_UNLIKELY(VL_GTES_III(32, 0x14U, vlSelfRef.tb_engine__DOT__errors))) {
                                VL_WRITEF_NX("MISMATCH %0s at script line %0d (op %0#)\n",0,
                                             256,__Vtask_tb_engine__DOT__fail__17__what.data(),
                                             32,vlSelfRef.tb_engine__DOT__nlines,
                                             8,(IData)(vlSelfRef.tb_engine__DOT__op));
                            }
                        }
                        co_await vlSelfRef.__VtrigSched_hffdb937b__0.trigger(0U, 
                                                                             nullptr, 
                                                                             "@(negedge tb_engine.clk)", 
                                                                             "tb/tb_engine.sv", 
                                                                             79);
                        if (vlSelfRef.tb_engine__DOT__rsp_valid) {
                            __Vtask_tb_engine__DOT__fail__18__what[0U] 
                                = Vtb_engine__ConstPool__CONST_h2d5fdcd1_0[0U];
                            __Vtask_tb_engine__DOT__fail__18__what[1U] 
                                = Vtb_engine__ConstPool__CONST_h2d5fdcd1_0[1U];
                            __Vtask_tb_engine__DOT__fail__18__what[2U] 
                                = Vtb_engine__ConstPool__CONST_h2d5fdcd1_0[2U];
                            __Vtask_tb_engine__DOT__fail__18__what[3U] 
                                = Vtb_engine__ConstPool__CONST_h2d5fdcd1_0[3U];
                            __Vtask_tb_engine__DOT__fail__18__what[4U] 
                                = Vtb_engine__ConstPool__CONST_h2d5fdcd1_0[4U];
                            __Vtask_tb_engine__DOT__fail__18__what[5U] 
                                = Vtb_engine__ConstPool__CONST_h2d5fdcd1_0[5U];
                            __Vtask_tb_engine__DOT__fail__18__what[6U] 
                                = Vtb_engine__ConstPool__CONST_h2d5fdcd1_0[6U];
                            __Vtask_tb_engine__DOT__fail__18__what[7U] 
                                = Vtb_engine__ConstPool__CONST_h2d5fdcd1_0[7U];
                            vlSelfRef.tb_engine__DOT__errors 
                                = ((IData)(1U) + vlSelfRef.tb_engine__DOT__errors);
                            if (VL_UNLIKELY(VL_GTES_III(32, 0x14U, vlSelfRef.tb_engine__DOT__errors))) {
                                VL_WRITEF_NX("MISMATCH %0s at script line %0d (op %0#)\n",0,
                                             256,__Vtask_tb_engine__DOT__fail__18__what.data(),
                                             32,vlSelfRef.tb_engine__DOT__nlines,
                                             8,(IData)(vlSelfRef.tb_engine__DOT__op));
                            }
                        }
                        if (vlSelfRef.tb_engine__DOT__busy) {
                            __Vtask_tb_engine__DOT__fail__19__what[0U] 
                                = Vtb_engine__ConstPool__CONST_h8f367e2d_0[0U];
                            __Vtask_tb_engine__DOT__fail__19__what[1U] 
                                = Vtb_engine__ConstPool__CONST_h8f367e2d_0[1U];
                            __Vtask_tb_engine__DOT__fail__19__what[2U] 
                                = Vtb_engine__ConstPool__CONST_h8f367e2d_0[2U];
                            __Vtask_tb_engine__DOT__fail__19__what[3U] 
                                = Vtb_engine__ConstPool__CONST_h8f367e2d_0[3U];
                            __Vtask_tb_engine__DOT__fail__19__what[4U] 
                                = Vtb_engine__ConstPool__CONST_h8f367e2d_0[4U];
                            __Vtask_tb_engine__DOT__fail__19__what[5U] 
                                = Vtb_engine__ConstPool__CONST_h8f367e2d_0[5U];
                            __Vtask_tb_engine__DOT__fail__19__what[6U] 
                                = Vtb_engine__ConstPool__CONST_h8f367e2d_0[6U];
                            __Vtask_tb_engine__DOT__fail__19__what[7U] 
                                = Vtb_engine__ConstPool__CONST_h8f367e2d_0[7U];
                            vlSelfRef.tb_engine__DOT__errors 
                                = ((IData)(1U) + vlSelfRef.tb_engine__DOT__errors);
                            if (VL_UNLIKELY(VL_GTES_III(32, 0x14U, vlSelfRef.tb_engine__DOT__errors))) {
                                VL_WRITEF_NX("MISMATCH %0s at script line %0d (op %0#)\n",0,
                                             256,__Vtask_tb_engine__DOT__fail__19__what.data(),
                                             32,vlSelfRef.tb_engine__DOT__nlines,
                                             8,(IData)(vlSelfRef.tb_engine__DOT__op));
                            }
                        }
                        __Vtask_tb_engine__DOT__idle__20__n = 3U;
                        __Vtask_tb_engine__DOT__idle__20__tb_engine__DOT__unnamedblk1_1__DOT____Vrepeat0 
                            = __Vtask_tb_engine__DOT__idle__20__n;
                        while (VL_LTS_III(32, 0U, __Vtask_tb_engine__DOT__idle__20__tb_engine__DOT__unnamedblk1_1__DOT____Vrepeat0)) {
                            co_await vlSelfRef.__VtrigSched_hffdb937b__0.trigger(0U, 
                                                                                nullptr, 
                                                                                "@(negedge tb_engine.clk)", 
                                                                                "tb/tb_engine.sv", 
                                                                                57);
                            __Vtask_tb_engine__DOT__idle__20__tb_engine__DOT__unnamedblk1_1__DOT____Vrepeat0 
                                = (__Vtask_tb_engine__DOT__idle__20__tb_engine__DOT__unnamedblk1_1__DOT____Vrepeat0 
                                   - (IData)(1U));
                        }
                        if ((1U != (vlSelfRef.tb_engine__DOT__rsp_seen 
                                    - vlSelfRef.tb_engine__DOT__c0))) {
                            __Vtask_tb_engine__DOT__fail__21__what[0U] 
                                = Vtb_engine__ConstPool__CONST_h006058b3_0[0U];
                            __Vtask_tb_engine__DOT__fail__21__what[1U] 
                                = Vtb_engine__ConstPool__CONST_h006058b3_0[1U];
                            __Vtask_tb_engine__DOT__fail__21__what[2U] 
                                = Vtb_engine__ConstPool__CONST_h006058b3_0[2U];
                            __Vtask_tb_engine__DOT__fail__21__what[3U] 
                                = Vtb_engine__ConstPool__CONST_h006058b3_0[3U];
                            __Vtask_tb_engine__DOT__fail__21__what[4U] 
                                = Vtb_engine__ConstPool__CONST_h006058b3_0[4U];
                            __Vtask_tb_engine__DOT__fail__21__what[5U] 
                                = Vtb_engine__ConstPool__CONST_h006058b3_0[5U];
                            __Vtask_tb_engine__DOT__fail__21__what[6U] 
                                = Vtb_engine__ConstPool__CONST_h006058b3_0[6U];
                            __Vtask_tb_engine__DOT__fail__21__what[7U] 
                                = Vtb_engine__ConstPool__CONST_h006058b3_0[7U];
                            vlSelfRef.tb_engine__DOT__errors 
                                = ((IData)(1U) + vlSelfRef.tb_engine__DOT__errors);
                            if (VL_UNLIKELY(VL_GTES_III(32, 0x14U, vlSelfRef.tb_engine__DOT__errors))) {
                                VL_WRITEF_NX("MISMATCH %0s at script line %0d (op %0#)\n",0,
                                             256,__Vtask_tb_engine__DOT__fail__21__what.data(),
                                             32,vlSelfRef.tb_engine__DOT__nlines,
                                             8,(IData)(vlSelfRef.tb_engine__DOT__op));
                            }
                        }
                    } else {
                        __Vtask_tb_engine__DOT__fail__22__what[0U] 
                            = Vtb_engine__ConstPool__CONST_he4e3fbd5_0[0U];
                        __Vtask_tb_engine__DOT__fail__22__what[1U] 
                            = Vtb_engine__ConstPool__CONST_he4e3fbd5_0[1U];
                        __Vtask_tb_engine__DOT__fail__22__what[2U] 
                            = Vtb_engine__ConstPool__CONST_he4e3fbd5_0[2U];
                        __Vtask_tb_engine__DOT__fail__22__what[3U] 
                            = Vtb_engine__ConstPool__CONST_he4e3fbd5_0[3U];
                        __Vtask_tb_engine__DOT__fail__22__what[4U] 
                            = Vtb_engine__ConstPool__CONST_he4e3fbd5_0[4U];
                        __Vtask_tb_engine__DOT__fail__22__what[5U] 
                            = Vtb_engine__ConstPool__CONST_he4e3fbd5_0[5U];
                        __Vtask_tb_engine__DOT__fail__22__what[6U] 
                            = Vtb_engine__ConstPool__CONST_he4e3fbd5_0[6U];
                        __Vtask_tb_engine__DOT__fail__22__what[7U] 
                            = Vtb_engine__ConstPool__CONST_he4e3fbd5_0[7U];
                        vlSelfRef.tb_engine__DOT__errors 
                            = ((IData)(1U) + vlSelfRef.tb_engine__DOT__errors);
                        if (VL_UNLIKELY(VL_GTES_III(32, 0x14U, vlSelfRef.tb_engine__DOT__errors))) {
                            VL_WRITEF_NX("MISMATCH %0s at script line %0d (op %0#)\n",0,
                                         256,__Vtask_tb_engine__DOT__fail__22__what.data(),
                                         32,vlSelfRef.tb_engine__DOT__nlines,
                                         8,(IData)(vlSelfRef.tb_engine__DOT__op));
                        }
                    }
                } else if ((3U == (IData)(vlSelfRef.tb_engine__DOT__op))) {
                    co_await vlSelfRef.__VtrigSched_hffdb937b__0.trigger(0U, 
                                                                         nullptr, 
                                                                         "@(negedge tb_engine.clk)", 
                                                                         "tb/tb_engine.sv", 
                                                                         164);
                    vlSelfRef.tb_engine__DOT__rst_n = 0U;
                    __Vtask_tb_engine__DOT__idle__23__n = 2U;
                    __Vtask_tb_engine__DOT__idle__23__tb_engine__DOT__unnamedblk1_1__DOT____Vrepeat0 
                        = __Vtask_tb_engine__DOT__idle__23__n;
                    while (VL_LTS_III(32, 0U, __Vtask_tb_engine__DOT__idle__23__tb_engine__DOT__unnamedblk1_1__DOT____Vrepeat0)) {
                        co_await vlSelfRef.__VtrigSched_hffdb937b__0.trigger(0U, 
                                                                             nullptr, 
                                                                             "@(negedge tb_engine.clk)", 
                                                                             "tb/tb_engine.sv", 
                                                                             57);
                        __Vtask_tb_engine__DOT__idle__23__tb_engine__DOT__unnamedblk1_1__DOT____Vrepeat0 
                            = (__Vtask_tb_engine__DOT__idle__23__tb_engine__DOT__unnamedblk1_1__DOT____Vrepeat0 
                               - (IData)(1U));
                    }
                    vlSelfRef.tb_engine__DOT__rst_n = 1U;
                    __Vtask_tb_engine__DOT__idle__24__n = 2U;
                    __Vtask_tb_engine__DOT__idle__24__tb_engine__DOT__unnamedblk1_1__DOT____Vrepeat0 
                        = __Vtask_tb_engine__DOT__idle__24__n;
                    while (VL_LTS_III(32, 0U, __Vtask_tb_engine__DOT__idle__24__tb_engine__DOT__unnamedblk1_1__DOT____Vrepeat0)) {
                        co_await vlSelfRef.__VtrigSched_hffdb937b__0.trigger(0U, 
                                                                             nullptr, 
                                                                             "@(negedge tb_engine.clk)", 
                                                                             "tb/tb_engine.sv", 
                                                                             57);
                        __Vtask_tb_engine__DOT__idle__24__tb_engine__DOT__unnamedblk1_1__DOT____Vrepeat0 
                            = (__Vtask_tb_engine__DOT__idle__24__tb_engine__DOT__unnamedblk1_1__DOT____Vrepeat0 
                               - (IData)(1U));
                    }
                } else if ((4U == (IData)(vlSelfRef.tb_engine__DOT__op))) {
                    co_await vlSelfRef.__VtrigSched_hffdb937b__0.trigger(0U, 
                                                                         nullptr, 
                                                                         "@(negedge tb_engine.clk)", 
                                                                         "tb/tb_engine.sv", 
                                                                         165);
                    vlSelfRef.tb_engine__DOT__por_n = 0U;
                    __Vtask_tb_engine__DOT__idle__25__n = 2U;
                    __Vtask_tb_engine__DOT__idle__25__tb_engine__DOT__unnamedblk1_1__DOT____Vrepeat0 
                        = __Vtask_tb_engine__DOT__idle__25__n;
                    while (VL_LTS_III(32, 0U, __Vtask_tb_engine__DOT__idle__25__tb_engine__DOT__unnamedblk1_1__DOT____Vrepeat0)) {
                        co_await vlSelfRef.__VtrigSched_hffdb937b__0.trigger(0U, 
                                                                             nullptr, 
                                                                             "@(negedge tb_engine.clk)", 
                                                                             "tb/tb_engine.sv", 
                                                                             57);
                        __Vtask_tb_engine__DOT__idle__25__tb_engine__DOT__unnamedblk1_1__DOT____Vrepeat0 
                            = (__Vtask_tb_engine__DOT__idle__25__tb_engine__DOT__unnamedblk1_1__DOT____Vrepeat0 
                               - (IData)(1U));
                    }
                    vlSelfRef.tb_engine__DOT__por_n = 1U;
                    __Vtask_tb_engine__DOT__idle__26__n = 2U;
                    __Vtask_tb_engine__DOT__idle__26__tb_engine__DOT__unnamedblk1_1__DOT____Vrepeat0 
                        = __Vtask_tb_engine__DOT__idle__26__n;
                    while (VL_LTS_III(32, 0U, __Vtask_tb_engine__DOT__idle__26__tb_engine__DOT__unnamedblk1_1__DOT____Vrepeat0)) {
                        co_await vlSelfRef.__VtrigSched_hffdb937b__0.trigger(0U, 
                                                                             nullptr, 
                                                                             "@(negedge tb_engine.clk)", 
                                                                             "tb/tb_engine.sv", 
                                                                             57);
                        __Vtask_tb_engine__DOT__idle__26__tb_engine__DOT__unnamedblk1_1__DOT____Vrepeat0 
                            = (__Vtask_tb_engine__DOT__idle__26__tb_engine__DOT__unnamedblk1_1__DOT____Vrepeat0 
                               - (IData)(1U));
                    }
                } else if ((5U == (IData)(vlSelfRef.tb_engine__DOT__op))) {
                    __Vtask_tb_engine__DOT__do_interrupt__27__t[0U] 
                        = vlSelfRef.tb_engine__DOT__tag[0U];
                    __Vtask_tb_engine__DOT__do_interrupt__27__t[1U] 
                        = vlSelfRef.tb_engine__DOT__tag[1U];
                    __Vtask_tb_engine__DOT__do_interrupt__27__t[2U] 
                        = vlSelfRef.tb_engine__DOT__tag[2U];
                    __Vtask_tb_engine__DOT__do_interrupt__27__t[3U] 
                        = vlSelfRef.tb_engine__DOT__tag[3U];
                    __Vtask_tb_engine__DOT__do_interrupt__27__d[0U] 
                        = vlSelfRef.tb_engine__DOT__data[0U];
                    __Vtask_tb_engine__DOT__do_interrupt__27__d[1U] 
                        = vlSelfRef.tb_engine__DOT__data[1U];
                    __Vtask_tb_engine__DOT__do_interrupt__27__d[2U] 
                        = vlSelfRef.tb_engine__DOT__data[2U];
                    __Vtask_tb_engine__DOT__do_interrupt__27__d[3U] 
                        = vlSelfRef.tb_engine__DOT__data[3U];
                    __Vtask_tb_engine__DOT__do_interrupt__27__d[4U] 
                        = vlSelfRef.tb_engine__DOT__data[4U];
                    __Vtask_tb_engine__DOT__do_interrupt__27__d[5U] 
                        = vlSelfRef.tb_engine__DOT__data[5U];
                    __Vtask_tb_engine__DOT__do_interrupt__27__d[6U] 
                        = vlSelfRef.tb_engine__DOT__data[6U];
                    __Vtask_tb_engine__DOT__do_interrupt__27__d[7U] 
                        = vlSelfRef.tb_engine__DOT__data[7U];
                    __Vtask_tb_engine__DOT__do_interrupt__27__d[8U] 
                        = vlSelfRef.tb_engine__DOT__data[8U];
                    __Vtask_tb_engine__DOT__do_interrupt__27__d[9U] 
                        = vlSelfRef.tb_engine__DOT__data[9U];
                    __Vtask_tb_engine__DOT__do_interrupt__27__d[0xaU] 
                        = vlSelfRef.tb_engine__DOT__data[0xaU];
                    __Vtask_tb_engine__DOT__do_interrupt__27__d[0xbU] 
                        = vlSelfRef.tb_engine__DOT__data[0xbU];
                    __Vtask_tb_engine__DOT__do_interrupt__27__d[0xcU] 
                        = vlSelfRef.tb_engine__DOT__data[0xcU];
                    __Vtask_tb_engine__DOT__do_interrupt__27__d[0xdU] 
                        = vlSelfRef.tb_engine__DOT__data[0xdU];
                    __Vtask_tb_engine__DOT__do_interrupt__27__d[0xeU] 
                        = vlSelfRef.tb_engine__DOT__data[0xeU];
                    __Vtask_tb_engine__DOT__do_interrupt__27__d[0xfU] 
                        = vlSelfRef.tb_engine__DOT__data[0xfU];
                    __Vtask_tb_engine__DOT__do_interrupt__27__len 
                        = (0x7fU & vlSelfRef.tb_engine__DOT__c);
                    __Vtask_tb_engine__DOT__do_interrupt__27__idx 
                        = vlSelfRef.tb_engine__DOT__b;
                    __Vtask_tb_engine__DOT__do_interrupt__27__cycles 
                        = (0xffU & vlSelfRef.tb_engine__DOT__a[0U]);
                    co_await vlSelfRef.__VtrigSched_hffdb937b__0.trigger(0U, 
                                                                         nullptr, 
                                                                         "@(negedge tb_engine.clk)", 
                                                                         "tb/tb_engine.sv", 
                                                                         124);
                    vlSelfRef.tb_engine__DOT__c0 = vlSelfRef.tb_engine__DOT__rsp_seen;
                    vlSelfRef.tb_engine__DOT__chunk_index 
                        = __Vtask_tb_engine__DOT__do_interrupt__27__idx;
                    vlSelfRef.tb_engine__DOT__chunk_len 
                        = __Vtask_tb_engine__DOT__do_interrupt__27__len;
                    vlSelfRef.tb_engine__DOT__chunk_data[0U] 
                        = __Vtask_tb_engine__DOT__do_interrupt__27__d[0U];
                    vlSelfRef.tb_engine__DOT__chunk_data[1U] 
                        = __Vtask_tb_engine__DOT__do_interrupt__27__d[1U];
                    vlSelfRef.tb_engine__DOT__chunk_data[2U] 
                        = __Vtask_tb_engine__DOT__do_interrupt__27__d[2U];
                    vlSelfRef.tb_engine__DOT__chunk_data[3U] 
                        = __Vtask_tb_engine__DOT__do_interrupt__27__d[3U];
                    vlSelfRef.tb_engine__DOT__chunk_data[4U] 
                        = __Vtask_tb_engine__DOT__do_interrupt__27__d[4U];
                    vlSelfRef.tb_engine__DOT__chunk_data[5U] 
                        = __Vtask_tb_engine__DOT__do_interrupt__27__d[5U];
                    vlSelfRef.tb_engine__DOT__chunk_data[6U] 
                        = __Vtask_tb_engine__DOT__do_interrupt__27__d[6U];
                    vlSelfRef.tb_engine__DOT__chunk_data[7U] 
                        = __Vtask_tb_engine__DOT__do_interrupt__27__d[7U];
                    vlSelfRef.tb_engine__DOT__chunk_data[8U] 
                        = __Vtask_tb_engine__DOT__do_interrupt__27__d[8U];
                    vlSelfRef.tb_engine__DOT__chunk_data[9U] 
                        = __Vtask_tb_engine__DOT__do_interrupt__27__d[9U];
                    vlSelfRef.tb_engine__DOT__chunk_data[0xaU] 
                        = __Vtask_tb_engine__DOT__do_interrupt__27__d[0xaU];
                    vlSelfRef.tb_engine__DOT__chunk_data[0xbU] 
                        = __Vtask_tb_engine__DOT__do_interrupt__27__d[0xbU];
                    vlSelfRef.tb_engine__DOT__chunk_data[0xcU] 
                        = __Vtask_tb_engine__DOT__do_interrupt__27__d[0xcU];
                    vlSelfRef.tb_engine__DOT__chunk_data[0xdU] 
                        = __Vtask_tb_engine__DOT__do_interrupt__27__d[0xdU];
                    vlSelfRef.tb_engine__DOT__chunk_data[0xeU] 
                        = __Vtask_tb_engine__DOT__do_interrupt__27__d[0xeU];
                    vlSelfRef.tb_engine__DOT__chunk_data[0xfU] 
                        = __Vtask_tb_engine__DOT__do_interrupt__27__d[0xfU];
                    vlSelfRef.tb_engine__DOT__chunk_tag[0U] 
                        = __Vtask_tb_engine__DOT__do_interrupt__27__t[0U];
                    vlSelfRef.tb_engine__DOT__chunk_tag[1U] 
                        = __Vtask_tb_engine__DOT__do_interrupt__27__t[1U];
                    vlSelfRef.tb_engine__DOT__chunk_tag[2U] 
                        = __Vtask_tb_engine__DOT__do_interrupt__27__t[2U];
                    vlSelfRef.tb_engine__DOT__chunk_tag[3U] 
                        = __Vtask_tb_engine__DOT__do_interrupt__27__t[3U];
                    vlSelfRef.tb_engine__DOT__cmd_submit = 1U;
                    co_await vlSelfRef.__VtrigSched_hffdb937b__0.trigger(0U, 
                                                                         nullptr, 
                                                                         "@(negedge tb_engine.clk)", 
                                                                         "tb/tb_engine.sv", 
                                                                         128);
                    vlSelfRef.tb_engine__DOT__cmd_submit = 0U;
                    if ((1U & (~ (IData)(vlSelfRef.tb_engine__DOT__busy)))) {
                        __Vtask_tb_engine__DOT__fail__28__what[0U] 
                            = Vtb_engine__ConstPool__CONST_h522b7185_0[0U];
                        __Vtask_tb_engine__DOT__fail__28__what[1U] 
                            = Vtb_engine__ConstPool__CONST_h522b7185_0[1U];
                        __Vtask_tb_engine__DOT__fail__28__what[2U] 
                            = Vtb_engine__ConstPool__CONST_h522b7185_0[2U];
                        __Vtask_tb_engine__DOT__fail__28__what[3U] 
                            = Vtb_engine__ConstPool__CONST_h522b7185_0[3U];
                        __Vtask_tb_engine__DOT__fail__28__what[4U] 
                            = Vtb_engine__ConstPool__CONST_h522b7185_0[4U];
                        __Vtask_tb_engine__DOT__fail__28__what[5U] 
                            = Vtb_engine__ConstPool__CONST_h522b7185_0[5U];
                        __Vtask_tb_engine__DOT__fail__28__what[6U] 
                            = Vtb_engine__ConstPool__CONST_h522b7185_0[6U];
                        __Vtask_tb_engine__DOT__fail__28__what[7U] 
                            = Vtb_engine__ConstPool__CONST_h522b7185_0[7U];
                        vlSelfRef.tb_engine__DOT__errors 
                            = ((IData)(1U) + vlSelfRef.tb_engine__DOT__errors);
                        if (VL_UNLIKELY(VL_GTES_III(32, 0x14U, vlSelfRef.tb_engine__DOT__errors))) {
                            VL_WRITEF_NX("MISMATCH %0s at script line %0d (op %0#)\n",0,
                                         256,__Vtask_tb_engine__DOT__fail__28__what.data(),
                                         32,vlSelfRef.tb_engine__DOT__nlines,
                                         8,(IData)(vlSelfRef.tb_engine__DOT__op));
                        }
                    }
                    __Vtask_tb_engine__DOT__idle__29__n 
                        = __Vtask_tb_engine__DOT__do_interrupt__27__cycles;
                    __Vtask_tb_engine__DOT__idle__29__tb_engine__DOT__unnamedblk1_1__DOT____Vrepeat0 
                        = __Vtask_tb_engine__DOT__idle__29__n;
                    while (VL_LTS_III(32, 0U, __Vtask_tb_engine__DOT__idle__29__tb_engine__DOT__unnamedblk1_1__DOT____Vrepeat0)) {
                        co_await vlSelfRef.__VtrigSched_hffdb937b__0.trigger(0U, 
                                                                             nullptr, 
                                                                             "@(negedge tb_engine.clk)", 
                                                                             "tb/tb_engine.sv", 
                                                                             57);
                        __Vtask_tb_engine__DOT__idle__29__tb_engine__DOT__unnamedblk1_1__DOT____Vrepeat0 
                            = (__Vtask_tb_engine__DOT__idle__29__tb_engine__DOT__unnamedblk1_1__DOT____Vrepeat0 
                               - (IData)(1U));
                    }
                    vlSelfRef.tb_engine__DOT__rst_n = 0U;
                    co_await vlSelfRef.__VtrigSched_hffdb937b__0.trigger(0U, 
                                                                         nullptr, 
                                                                         "@(negedge tb_engine.clk)", 
                                                                         "tb/tb_engine.sv", 
                                                                         133);
                    vlSelfRef.tb_engine__DOT__rst_n = 1U;
                    if (vlSelfRef.tb_engine__DOT__busy) {
                        __Vtask_tb_engine__DOT__fail__30__what[0U] 
                            = Vtb_engine__ConstPool__CONST_hc57079a4_0[0U];
                        __Vtask_tb_engine__DOT__fail__30__what[1U] 
                            = Vtb_engine__ConstPool__CONST_hc57079a4_0[1U];
                        __Vtask_tb_engine__DOT__fail__30__what[2U] 
                            = Vtb_engine__ConstPool__CONST_hc57079a4_0[2U];
                        __Vtask_tb_engine__DOT__fail__30__what[3U] 
                            = Vtb_engine__ConstPool__CONST_hc57079a4_0[3U];
                        __Vtask_tb_engine__DOT__fail__30__what[4U] 
                            = Vtb_engine__ConstPool__CONST_hc57079a4_0[4U];
                        __Vtask_tb_engine__DOT__fail__30__what[5U] 
                            = Vtb_engine__ConstPool__CONST_hc57079a4_0[5U];
                        __Vtask_tb_engine__DOT__fail__30__what[6U] 
                            = Vtb_engine__ConstPool__CONST_hc57079a4_0[6U];
                        __Vtask_tb_engine__DOT__fail__30__what[7U] 
                            = Vtb_engine__ConstPool__CONST_hc57079a4_0[7U];
                        vlSelfRef.tb_engine__DOT__errors 
                            = ((IData)(1U) + vlSelfRef.tb_engine__DOT__errors);
                        if (VL_UNLIKELY(VL_GTES_III(32, 0x14U, vlSelfRef.tb_engine__DOT__errors))) {
                            VL_WRITEF_NX("MISMATCH %0s at script line %0d (op %0#)\n",0,
                                         256,__Vtask_tb_engine__DOT__fail__30__what.data(),
                                         32,vlSelfRef.tb_engine__DOT__nlines,
                                         8,(IData)(vlSelfRef.tb_engine__DOT__op));
                        }
                    }
                    if (vlSelfRef.tb_engine__DOT__plain_valid) {
                        __Vtask_tb_engine__DOT__fail__31__what[0U] 
                            = Vtb_engine__ConstPool__CONST_h642e4721_0[0U];
                        __Vtask_tb_engine__DOT__fail__31__what[1U] 
                            = Vtb_engine__ConstPool__CONST_h642e4721_0[1U];
                        __Vtask_tb_engine__DOT__fail__31__what[2U] 
                            = Vtb_engine__ConstPool__CONST_h642e4721_0[2U];
                        __Vtask_tb_engine__DOT__fail__31__what[3U] 
                            = Vtb_engine__ConstPool__CONST_h642e4721_0[3U];
                        __Vtask_tb_engine__DOT__fail__31__what[4U] 
                            = Vtb_engine__ConstPool__CONST_h642e4721_0[4U];
                        __Vtask_tb_engine__DOT__fail__31__what[5U] 
                            = Vtb_engine__ConstPool__CONST_h642e4721_0[5U];
                        __Vtask_tb_engine__DOT__fail__31__what[6U] 
                            = Vtb_engine__ConstPool__CONST_h642e4721_0[6U];
                        __Vtask_tb_engine__DOT__fail__31__what[7U] 
                            = Vtb_engine__ConstPool__CONST_h642e4721_0[7U];
                        vlSelfRef.tb_engine__DOT__errors 
                            = ((IData)(1U) + vlSelfRef.tb_engine__DOT__errors);
                        if (VL_UNLIKELY(VL_GTES_III(32, 0x14U, vlSelfRef.tb_engine__DOT__errors))) {
                            VL_WRITEF_NX("MISMATCH %0s at script line %0d (op %0#)\n",0,
                                         256,__Vtask_tb_engine__DOT__fail__31__what.data(),
                                         32,vlSelfRef.tb_engine__DOT__nlines,
                                         8,(IData)(vlSelfRef.tb_engine__DOT__op));
                        }
                    }
                    __Vtask_tb_engine__DOT__idle__32__n = 0x50U;
                    __Vtask_tb_engine__DOT__idle__32__tb_engine__DOT__unnamedblk1_1__DOT____Vrepeat0 
                        = __Vtask_tb_engine__DOT__idle__32__n;
                    while (VL_LTS_III(32, 0U, __Vtask_tb_engine__DOT__idle__32__tb_engine__DOT__unnamedblk1_1__DOT____Vrepeat0)) {
                        co_await vlSelfRef.__VtrigSched_hffdb937b__0.trigger(0U, 
                                                                             nullptr, 
                                                                             "@(negedge tb_engine.clk)", 
                                                                             "tb/tb_engine.sv", 
                                                                             57);
                        __Vtask_tb_engine__DOT__idle__32__tb_engine__DOT__unnamedblk1_1__DOT____Vrepeat0 
                            = (__Vtask_tb_engine__DOT__idle__32__tb_engine__DOT__unnamedblk1_1__DOT____Vrepeat0 
                               - (IData)(1U));
                    }
                    if ((vlSelfRef.tb_engine__DOT__rsp_seen 
                         != vlSelfRef.tb_engine__DOT__c0)) {
                        __Vtask_tb_engine__DOT__fail__33__what[0U] 
                            = Vtb_engine__ConstPool__CONST_hc8eaed03_0[0U];
                        __Vtask_tb_engine__DOT__fail__33__what[1U] 
                            = Vtb_engine__ConstPool__CONST_hc8eaed03_0[1U];
                        __Vtask_tb_engine__DOT__fail__33__what[2U] 
                            = Vtb_engine__ConstPool__CONST_hc8eaed03_0[2U];
                        __Vtask_tb_engine__DOT__fail__33__what[3U] 
                            = Vtb_engine__ConstPool__CONST_hc8eaed03_0[3U];
                        __Vtask_tb_engine__DOT__fail__33__what[4U] 
                            = Vtb_engine__ConstPool__CONST_hc8eaed03_0[4U];
                        __Vtask_tb_engine__DOT__fail__33__what[5U] 
                            = Vtb_engine__ConstPool__CONST_hc8eaed03_0[5U];
                        __Vtask_tb_engine__DOT__fail__33__what[6U] 
                            = Vtb_engine__ConstPool__CONST_hc8eaed03_0[6U];
                        __Vtask_tb_engine__DOT__fail__33__what[7U] 
                            = Vtb_engine__ConstPool__CONST_hc8eaed03_0[7U];
                        vlSelfRef.tb_engine__DOT__errors 
                            = ((IData)(1U) + vlSelfRef.tb_engine__DOT__errors);
                        if (VL_UNLIKELY(VL_GTES_III(32, 0x14U, vlSelfRef.tb_engine__DOT__errors))) {
                            VL_WRITEF_NX("MISMATCH %0s at script line %0d (op %0#)\n",0,
                                         256,__Vtask_tb_engine__DOT__fail__33__what.data(),
                                         32,vlSelfRef.tb_engine__DOT__nlines,
                                         8,(IData)(vlSelfRef.tb_engine__DOT__op));
                        }
                    }
                } else if ((6U == (IData)(vlSelfRef.tb_engine__DOT__op))) {
                    co_await vlSelfRef.__VtrigSched_hffdb937b__0.trigger(0U, 
                                                                         nullptr, 
                                                                         "@(negedge tb_engine.clk)", 
                                                                         "tb/tb_engine.sv", 
                                                                         168);
                    if ((vlSelfRef.tb_engine__DOT__dut__DOT__version_r 
                         != vlSelfRef.tb_engine__DOT__a[0U])) {
                        __Vtask_tb_engine__DOT__fail__34__what[0U] 
                            = Vtb_engine__ConstPool__CONST_h5feec4b4_0[0U];
                        __Vtask_tb_engine__DOT__fail__34__what[1U] 
                            = Vtb_engine__ConstPool__CONST_h5feec4b4_0[1U];
                        __Vtask_tb_engine__DOT__fail__34__what[2U] 
                            = Vtb_engine__ConstPool__CONST_h5feec4b4_0[2U];
                        __Vtask_tb_engine__DOT__fail__34__what[3U] 
                            = Vtb_engine__ConstPool__CONST_h5feec4b4_0[3U];
                        __Vtask_tb_engine__DOT__fail__34__what[4U] 
                            = Vtb_engine__ConstPool__CONST_h5feec4b4_0[4U];
                        __Vtask_tb_engine__DOT__fail__34__what[5U] 
                            = Vtb_engine__ConstPool__CONST_h5feec4b4_0[5U];
                        __Vtask_tb_engine__DOT__fail__34__what[6U] 
                            = Vtb_engine__ConstPool__CONST_h5feec4b4_0[6U];
                        __Vtask_tb_engine__DOT__fail__34__what[7U] 
                            = Vtb_engine__ConstPool__CONST_h5feec4b4_0[7U];
                        vlSelfRef.tb_engine__DOT__errors 
                            = ((IData)(1U) + vlSelfRef.tb_engine__DOT__errors);
                        if (VL_UNLIKELY(VL_GTES_III(32, 0x14U, vlSelfRef.tb_engine__DOT__errors))) {
                            VL_WRITEF_NX("MISMATCH %0s at script line %0d (op %0#)\n",0,
                                         256,__Vtask_tb_engine__DOT__fail__34__what.data(),
                                         32,vlSelfRef.tb_engine__DOT__nlines,
                                         8,(IData)(vlSelfRef.tb_engine__DOT__op));
                        }
                    }
                    if ((vlSelfRef.tb_engine__DOT__dut__DOT__next_r 
                         != vlSelfRef.tb_engine__DOT__b)) {
                        __Vtask_tb_engine__DOT__fail__35__what[0U] 
                            = Vtb_engine__ConstPool__CONST_h5e4669c9_0[0U];
                        __Vtask_tb_engine__DOT__fail__35__what[1U] 
                            = Vtb_engine__ConstPool__CONST_h5e4669c9_0[1U];
                        __Vtask_tb_engine__DOT__fail__35__what[2U] 
                            = Vtb_engine__ConstPool__CONST_h5e4669c9_0[2U];
                        __Vtask_tb_engine__DOT__fail__35__what[3U] 
                            = Vtb_engine__ConstPool__CONST_h5e4669c9_0[3U];
                        __Vtask_tb_engine__DOT__fail__35__what[4U] 
                            = Vtb_engine__ConstPool__CONST_h5e4669c9_0[4U];
                        __Vtask_tb_engine__DOT__fail__35__what[5U] 
                            = Vtb_engine__ConstPool__CONST_h5e4669c9_0[5U];
                        __Vtask_tb_engine__DOT__fail__35__what[6U] 
                            = Vtb_engine__ConstPool__CONST_h5e4669c9_0[6U];
                        __Vtask_tb_engine__DOT__fail__35__what[7U] 
                            = Vtb_engine__ConstPool__CONST_h5e4669c9_0[7U];
                        vlSelfRef.tb_engine__DOT__errors 
                            = ((IData)(1U) + vlSelfRef.tb_engine__DOT__errors);
                        if (VL_UNLIKELY(VL_GTES_III(32, 0x14U, vlSelfRef.tb_engine__DOT__errors))) {
                            VL_WRITEF_NX("MISMATCH %0s at script line %0d (op %0#)\n",0,
                                         256,__Vtask_tb_engine__DOT__fail__35__what.data(),
                                         32,vlSelfRef.tb_engine__DOT__nlines,
                                         8,(IData)(vlSelfRef.tb_engine__DOT__op));
                        }
                    }
                    if ((vlSelfRef.tb_engine__DOT__dut__DOT__total_r 
                         != vlSelfRef.tb_engine__DOT__c)) {
                        __Vtask_tb_engine__DOT__fail__36__what[0U] 
                            = Vtb_engine__ConstPool__CONST_h8f32db41_0[0U];
                        __Vtask_tb_engine__DOT__fail__36__what[1U] 
                            = Vtb_engine__ConstPool__CONST_h8f32db41_0[1U];
                        __Vtask_tb_engine__DOT__fail__36__what[2U] 
                            = Vtb_engine__ConstPool__CONST_h8f32db41_0[2U];
                        __Vtask_tb_engine__DOT__fail__36__what[3U] 
                            = Vtb_engine__ConstPool__CONST_h8f32db41_0[3U];
                        __Vtask_tb_engine__DOT__fail__36__what[4U] 
                            = Vtb_engine__ConstPool__CONST_h8f32db41_0[4U];
                        __Vtask_tb_engine__DOT__fail__36__what[5U] 
                            = Vtb_engine__ConstPool__CONST_h8f32db41_0[5U];
                        __Vtask_tb_engine__DOT__fail__36__what[6U] 
                            = Vtb_engine__ConstPool__CONST_h8f32db41_0[6U];
                        __Vtask_tb_engine__DOT__fail__36__what[7U] 
                            = Vtb_engine__ConstPool__CONST_h8f32db41_0[7U];
                        vlSelfRef.tb_engine__DOT__errors 
                            = ((IData)(1U) + vlSelfRef.tb_engine__DOT__errors);
                        if (VL_UNLIKELY(VL_GTES_III(32, 0x14U, vlSelfRef.tb_engine__DOT__errors))) {
                            VL_WRITEF_NX("MISMATCH %0s at script line %0d (op %0#)\n",0,
                                         256,__Vtask_tb_engine__DOT__fail__36__what.data(),
                                         32,vlSelfRef.tb_engine__DOT__nlines,
                                         8,(IData)(vlSelfRef.tb_engine__DOT__op));
                        }
                    }
                    if (((IData)(vlSelfRef.tb_engine__DOT__dut__DOT__valid_r) 
                         != (1U & (IData)(vlSelfRef.tb_engine__DOT__e_code)))) {
                        __Vtask_tb_engine__DOT__fail__37__what[0U] 
                            = Vtb_engine__ConstPool__CONST_h02d8bd95_0[0U];
                        __Vtask_tb_engine__DOT__fail__37__what[1U] 
                            = Vtb_engine__ConstPool__CONST_h02d8bd95_0[1U];
                        __Vtask_tb_engine__DOT__fail__37__what[2U] 
                            = Vtb_engine__ConstPool__CONST_h02d8bd95_0[2U];
                        __Vtask_tb_engine__DOT__fail__37__what[3U] 
                            = Vtb_engine__ConstPool__CONST_h02d8bd95_0[3U];
                        __Vtask_tb_engine__DOT__fail__37__what[4U] 
                            = Vtb_engine__ConstPool__CONST_h02d8bd95_0[4U];
                        __Vtask_tb_engine__DOT__fail__37__what[5U] 
                            = Vtb_engine__ConstPool__CONST_h02d8bd95_0[5U];
                        __Vtask_tb_engine__DOT__fail__37__what[6U] 
                            = Vtb_engine__ConstPool__CONST_h02d8bd95_0[6U];
                        __Vtask_tb_engine__DOT__fail__37__what[7U] 
                            = Vtb_engine__ConstPool__CONST_h02d8bd95_0[7U];
                        vlSelfRef.tb_engine__DOT__errors 
                            = ((IData)(1U) + vlSelfRef.tb_engine__DOT__errors);
                        if (VL_UNLIKELY(VL_GTES_III(32, 0x14U, vlSelfRef.tb_engine__DOT__errors))) {
                            VL_WRITEF_NX("MISMATCH %0s at script line %0d (op %0#)\n",0,
                                         256,__Vtask_tb_engine__DOT__fail__37__what.data(),
                                         32,vlSelfRef.tb_engine__DOT__nlines,
                                         8,(IData)(vlSelfRef.tb_engine__DOT__op));
                        }
                    }
                    if (((IData)(vlSelfRef.tb_engine__DOT__dut__DOT__complete_r) 
                         != (1U & ((IData)(vlSelfRef.tb_engine__DOT__e_code) 
                                   >> 1U)))) {
                        __Vtask_tb_engine__DOT__fail__38__what[0U] 
                            = Vtb_engine__ConstPool__CONST_h604b4499_0[0U];
                        __Vtask_tb_engine__DOT__fail__38__what[1U] 
                            = Vtb_engine__ConstPool__CONST_h604b4499_0[1U];
                        __Vtask_tb_engine__DOT__fail__38__what[2U] 
                            = Vtb_engine__ConstPool__CONST_h604b4499_0[2U];
                        __Vtask_tb_engine__DOT__fail__38__what[3U] 
                            = Vtb_engine__ConstPool__CONST_h604b4499_0[3U];
                        __Vtask_tb_engine__DOT__fail__38__what[4U] 
                            = Vtb_engine__ConstPool__CONST_h604b4499_0[4U];
                        __Vtask_tb_engine__DOT__fail__38__what[5U] 
                            = Vtb_engine__ConstPool__CONST_h604b4499_0[5U];
                        __Vtask_tb_engine__DOT__fail__38__what[6U] 
                            = Vtb_engine__ConstPool__CONST_h604b4499_0[6U];
                        __Vtask_tb_engine__DOT__fail__38__what[7U] 
                            = Vtb_engine__ConstPool__CONST_h604b4499_0[7U];
                        vlSelfRef.tb_engine__DOT__errors 
                            = ((IData)(1U) + vlSelfRef.tb_engine__DOT__errors);
                        if (VL_UNLIKELY(VL_GTES_III(32, 0x14U, vlSelfRef.tb_engine__DOT__errors))) {
                            VL_WRITEF_NX("MISMATCH %0s at script line %0d (op %0#)\n",0,
                                         256,__Vtask_tb_engine__DOT__fail__38__what.data(),
                                         32,vlSelfRef.tb_engine__DOT__nlines,
                                         8,(IData)(vlSelfRef.tb_engine__DOT__op));
                        }
                    }
                } else {
                    __Vtask_tb_engine__DOT__do_submit__39__disturb = 1U;
                    __Vtask_tb_engine__DOT__do_submit__39__exp_plain[0U] 
                        = vlSelfRef.tb_engine__DOT__e_plain[0U];
                    __Vtask_tb_engine__DOT__do_submit__39__exp_plain[1U] 
                        = vlSelfRef.tb_engine__DOT__e_plain[1U];
                    __Vtask_tb_engine__DOT__do_submit__39__exp_plain[2U] 
                        = vlSelfRef.tb_engine__DOT__e_plain[2U];
                    __Vtask_tb_engine__DOT__do_submit__39__exp_plain[3U] 
                        = vlSelfRef.tb_engine__DOT__e_plain[3U];
                    __Vtask_tb_engine__DOT__do_submit__39__exp_plain[4U] 
                        = vlSelfRef.tb_engine__DOT__e_plain[4U];
                    __Vtask_tb_engine__DOT__do_submit__39__exp_plain[5U] 
                        = vlSelfRef.tb_engine__DOT__e_plain[5U];
                    __Vtask_tb_engine__DOT__do_submit__39__exp_plain[6U] 
                        = vlSelfRef.tb_engine__DOT__e_plain[6U];
                    __Vtask_tb_engine__DOT__do_submit__39__exp_plain[7U] 
                        = vlSelfRef.tb_engine__DOT__e_plain[7U];
                    __Vtask_tb_engine__DOT__do_submit__39__exp_plain[8U] 
                        = vlSelfRef.tb_engine__DOT__e_plain[8U];
                    __Vtask_tb_engine__DOT__do_submit__39__exp_plain[9U] 
                        = vlSelfRef.tb_engine__DOT__e_plain[9U];
                    __Vtask_tb_engine__DOT__do_submit__39__exp_plain[0xaU] 
                        = vlSelfRef.tb_engine__DOT__e_plain[0xaU];
                    __Vtask_tb_engine__DOT__do_submit__39__exp_plain[0xbU] 
                        = vlSelfRef.tb_engine__DOT__e_plain[0xbU];
                    __Vtask_tb_engine__DOT__do_submit__39__exp_plain[0xcU] 
                        = vlSelfRef.tb_engine__DOT__e_plain[0xcU];
                    __Vtask_tb_engine__DOT__do_submit__39__exp_plain[0xdU] 
                        = vlSelfRef.tb_engine__DOT__e_plain[0xdU];
                    __Vtask_tb_engine__DOT__do_submit__39__exp_plain[0xeU] 
                        = vlSelfRef.tb_engine__DOT__e_plain[0xeU];
                    __Vtask_tb_engine__DOT__do_submit__39__exp_plain[0xfU] 
                        = vlSelfRef.tb_engine__DOT__e_plain[0xfU];
                    __Vtask_tb_engine__DOT__do_submit__39__exp_code 
                        = (0xfU & (IData)(vlSelfRef.tb_engine__DOT__e_code));
                    __Vtask_tb_engine__DOT__do_submit__39__t[0U] 
                        = vlSelfRef.tb_engine__DOT__tag[0U];
                    __Vtask_tb_engine__DOT__do_submit__39__t[1U] 
                        = vlSelfRef.tb_engine__DOT__tag[1U];
                    __Vtask_tb_engine__DOT__do_submit__39__t[2U] 
                        = vlSelfRef.tb_engine__DOT__tag[2U];
                    __Vtask_tb_engine__DOT__do_submit__39__t[3U] 
                        = vlSelfRef.tb_engine__DOT__tag[3U];
                    __Vtask_tb_engine__DOT__do_submit__39__d[0U] 
                        = vlSelfRef.tb_engine__DOT__data[0U];
                    __Vtask_tb_engine__DOT__do_submit__39__d[1U] 
                        = vlSelfRef.tb_engine__DOT__data[1U];
                    __Vtask_tb_engine__DOT__do_submit__39__d[2U] 
                        = vlSelfRef.tb_engine__DOT__data[2U];
                    __Vtask_tb_engine__DOT__do_submit__39__d[3U] 
                        = vlSelfRef.tb_engine__DOT__data[3U];
                    __Vtask_tb_engine__DOT__do_submit__39__d[4U] 
                        = vlSelfRef.tb_engine__DOT__data[4U];
                    __Vtask_tb_engine__DOT__do_submit__39__d[5U] 
                        = vlSelfRef.tb_engine__DOT__data[5U];
                    __Vtask_tb_engine__DOT__do_submit__39__d[6U] 
                        = vlSelfRef.tb_engine__DOT__data[6U];
                    __Vtask_tb_engine__DOT__do_submit__39__d[7U] 
                        = vlSelfRef.tb_engine__DOT__data[7U];
                    __Vtask_tb_engine__DOT__do_submit__39__d[8U] 
                        = vlSelfRef.tb_engine__DOT__data[8U];
                    __Vtask_tb_engine__DOT__do_submit__39__d[9U] 
                        = vlSelfRef.tb_engine__DOT__data[9U];
                    __Vtask_tb_engine__DOT__do_submit__39__d[0xaU] 
                        = vlSelfRef.tb_engine__DOT__data[0xaU];
                    __Vtask_tb_engine__DOT__do_submit__39__d[0xbU] 
                        = vlSelfRef.tb_engine__DOT__data[0xbU];
                    __Vtask_tb_engine__DOT__do_submit__39__d[0xcU] 
                        = vlSelfRef.tb_engine__DOT__data[0xcU];
                    __Vtask_tb_engine__DOT__do_submit__39__d[0xdU] 
                        = vlSelfRef.tb_engine__DOT__data[0xdU];
                    __Vtask_tb_engine__DOT__do_submit__39__d[0xeU] 
                        = vlSelfRef.tb_engine__DOT__data[0xeU];
                    __Vtask_tb_engine__DOT__do_submit__39__d[0xfU] 
                        = vlSelfRef.tb_engine__DOT__data[0xfU];
                    __Vtask_tb_engine__DOT__do_submit__39__len 
                        = (0x7fU & vlSelfRef.tb_engine__DOT__c);
                    __Vtask_tb_engine__DOT__do_submit__39__idx 
                        = vlSelfRef.tb_engine__DOT__b;
                    co_await vlSelfRef.__VtrigSched_hffdb937b__0.trigger(0U, 
                                                                         nullptr, 
                                                                         "@(negedge tb_engine.clk)", 
                                                                         "tb/tb_engine.sv", 
                                                                         103);
                    vlSelfRef.tb_engine__DOT__c0 = vlSelfRef.tb_engine__DOT__rsp_seen;
                    vlSelfRef.tb_engine__DOT__chunk_index 
                        = __Vtask_tb_engine__DOT__do_submit__39__idx;
                    vlSelfRef.tb_engine__DOT__chunk_len 
                        = __Vtask_tb_engine__DOT__do_submit__39__len;
                    vlSelfRef.tb_engine__DOT__chunk_data[0U] 
                        = __Vtask_tb_engine__DOT__do_submit__39__d[0U];
                    vlSelfRef.tb_engine__DOT__chunk_data[1U] 
                        = __Vtask_tb_engine__DOT__do_submit__39__d[1U];
                    vlSelfRef.tb_engine__DOT__chunk_data[2U] 
                        = __Vtask_tb_engine__DOT__do_submit__39__d[2U];
                    vlSelfRef.tb_engine__DOT__chunk_data[3U] 
                        = __Vtask_tb_engine__DOT__do_submit__39__d[3U];
                    vlSelfRef.tb_engine__DOT__chunk_data[4U] 
                        = __Vtask_tb_engine__DOT__do_submit__39__d[4U];
                    vlSelfRef.tb_engine__DOT__chunk_data[5U] 
                        = __Vtask_tb_engine__DOT__do_submit__39__d[5U];
                    vlSelfRef.tb_engine__DOT__chunk_data[6U] 
                        = __Vtask_tb_engine__DOT__do_submit__39__d[6U];
                    vlSelfRef.tb_engine__DOT__chunk_data[7U] 
                        = __Vtask_tb_engine__DOT__do_submit__39__d[7U];
                    vlSelfRef.tb_engine__DOT__chunk_data[8U] 
                        = __Vtask_tb_engine__DOT__do_submit__39__d[8U];
                    vlSelfRef.tb_engine__DOT__chunk_data[9U] 
                        = __Vtask_tb_engine__DOT__do_submit__39__d[9U];
                    vlSelfRef.tb_engine__DOT__chunk_data[0xaU] 
                        = __Vtask_tb_engine__DOT__do_submit__39__d[0xaU];
                    vlSelfRef.tb_engine__DOT__chunk_data[0xbU] 
                        = __Vtask_tb_engine__DOT__do_submit__39__d[0xbU];
                    vlSelfRef.tb_engine__DOT__chunk_data[0xcU] 
                        = __Vtask_tb_engine__DOT__do_submit__39__d[0xcU];
                    vlSelfRef.tb_engine__DOT__chunk_data[0xdU] 
                        = __Vtask_tb_engine__DOT__do_submit__39__d[0xdU];
                    vlSelfRef.tb_engine__DOT__chunk_data[0xeU] 
                        = __Vtask_tb_engine__DOT__do_submit__39__d[0xeU];
                    vlSelfRef.tb_engine__DOT__chunk_data[0xfU] 
                        = __Vtask_tb_engine__DOT__do_submit__39__d[0xfU];
                    vlSelfRef.tb_engine__DOT__chunk_tag[0U] 
                        = __Vtask_tb_engine__DOT__do_submit__39__t[0U];
                    vlSelfRef.tb_engine__DOT__chunk_tag[1U] 
                        = __Vtask_tb_engine__DOT__do_submit__39__t[1U];
                    vlSelfRef.tb_engine__DOT__chunk_tag[2U] 
                        = __Vtask_tb_engine__DOT__do_submit__39__t[2U];
                    vlSelfRef.tb_engine__DOT__chunk_tag[3U] 
                        = __Vtask_tb_engine__DOT__do_submit__39__t[3U];
                    vlSelfRef.tb_engine__DOT__cmd_submit = 1U;
                    co_await vlSelfRef.__VtrigSched_hffdb937b__0.trigger(0U, 
                                                                         nullptr, 
                                                                         "@(negedge tb_engine.clk)", 
                                                                         "tb/tb_engine.sv", 
                                                                         107);
                    vlSelfRef.tb_engine__DOT__cmd_submit = 0U;
                    if (__Vtask_tb_engine__DOT__do_submit__39__disturb) {
                        vlSelfRef.tb_engine__DOT__cmd_begin = 1U;
                        vlSelfRef.tb_engine__DOT__begin_version = 0xffffU;
                        vlSelfRef.tb_engine__DOT__begin_total = 9U;
                        vlSelfRef.tb_engine__DOT__key_we = 1U;
                        vlSelfRef.tb_engine__DOT__key_in[0U] = 0xdeadbeefU;
                        vlSelfRef.tb_engine__DOT__key_in[1U] = 0U;
                        vlSelfRef.tb_engine__DOT__key_in[2U] = 0U;
                        vlSelfRef.tb_engine__DOT__key_in[3U] = 0U;
                        vlSelfRef.tb_engine__DOT__cmd_submit = 1U;
                        co_await vlSelfRef.__VtrigSched_hffdb937b__0.trigger(0U, 
                                                                             nullptr, 
                                                                             "@(negedge tb_engine.clk)", 
                                                                             "tb/tb_engine.sv", 
                                                                             113);
                        vlSelfRef.tb_engine__DOT__cmd_begin = 0U;
                        vlSelfRef.tb_engine__DOT__key_we = 0U;
                        vlSelfRef.tb_engine__DOT__cmd_submit = 0U;
                    }
                    __Vtask_tb_engine__DOT__check_response__40__exp_plain[0U] 
                        = __Vtask_tb_engine__DOT__do_submit__39__exp_plain[0U];
                    __Vtask_tb_engine__DOT__check_response__40__exp_plain[1U] 
                        = __Vtask_tb_engine__DOT__do_submit__39__exp_plain[1U];
                    __Vtask_tb_engine__DOT__check_response__40__exp_plain[2U] 
                        = __Vtask_tb_engine__DOT__do_submit__39__exp_plain[2U];
                    __Vtask_tb_engine__DOT__check_response__40__exp_plain[3U] 
                        = __Vtask_tb_engine__DOT__do_submit__39__exp_plain[3U];
                    __Vtask_tb_engine__DOT__check_response__40__exp_plain[4U] 
                        = __Vtask_tb_engine__DOT__do_submit__39__exp_plain[4U];
                    __Vtask_tb_engine__DOT__check_response__40__exp_plain[5U] 
                        = __Vtask_tb_engine__DOT__do_submit__39__exp_plain[5U];
                    __Vtask_tb_engine__DOT__check_response__40__exp_plain[6U] 
                        = __Vtask_tb_engine__DOT__do_submit__39__exp_plain[6U];
                    __Vtask_tb_engine__DOT__check_response__40__exp_plain[7U] 
                        = __Vtask_tb_engine__DOT__do_submit__39__exp_plain[7U];
                    __Vtask_tb_engine__DOT__check_response__40__exp_plain[8U] 
                        = __Vtask_tb_engine__DOT__do_submit__39__exp_plain[8U];
                    __Vtask_tb_engine__DOT__check_response__40__exp_plain[9U] 
                        = __Vtask_tb_engine__DOT__do_submit__39__exp_plain[9U];
                    __Vtask_tb_engine__DOT__check_response__40__exp_plain[0xaU] 
                        = __Vtask_tb_engine__DOT__do_submit__39__exp_plain[0xaU];
                    __Vtask_tb_engine__DOT__check_response__40__exp_plain[0xbU] 
                        = __Vtask_tb_engine__DOT__do_submit__39__exp_plain[0xbU];
                    __Vtask_tb_engine__DOT__check_response__40__exp_plain[0xcU] 
                        = __Vtask_tb_engine__DOT__do_submit__39__exp_plain[0xcU];
                    __Vtask_tb_engine__DOT__check_response__40__exp_plain[0xdU] 
                        = __Vtask_tb_engine__DOT__do_submit__39__exp_plain[0xdU];
                    __Vtask_tb_engine__DOT__check_response__40__exp_plain[0xeU] 
                        = __Vtask_tb_engine__DOT__do_submit__39__exp_plain[0xeU];
                    __Vtask_tb_engine__DOT__check_response__40__exp_plain[0xfU] 
                        = __Vtask_tb_engine__DOT__do_submit__39__exp_plain[0xfU];
                    __Vtask_tb_engine__DOT__check_response__40__len 
                        = __Vtask_tb_engine__DOT__do_submit__39__len;
                    __Vtask_tb_engine__DOT__check_response__40__exp_code 
                        = __Vtask_tb_engine__DOT__do_submit__39__exp_code;
                    vlSelfRef.tb_engine__DOT__g = 0U;
                    while (((~ (IData)(vlSelfRef.tb_engine__DOT__rsp_valid)) 
                            & VL_GTS_III(32, 0x258U, vlSelfRef.tb_engine__DOT__g))) {
                        co_await vlSelfRef.__VtrigSched_hffdb937b__0.trigger(0U, 
                                                                             nullptr, 
                                                                             "@(negedge tb_engine.clk)", 
                                                                             "tb/tb_engine.sv", 
                                                                             64);
                        vlSelfRef.tb_engine__DOT__g 
                            = ((IData)(1U) + vlSelfRef.tb_engine__DOT__g);
                    }
                    if (vlSelfRef.tb_engine__DOT__rsp_valid) {
                        vlSelfRef.tb_engine__DOT__nrsp 
                            = ((IData)(1U) + vlSelfRef.tb_engine__DOT__nrsp);
                        if (((IData)(vlSelfRef.tb_engine__DOT__rsp_code) 
                             != (IData)(__Vtask_tb_engine__DOT__check_response__40__exp_code))) {
                            __Vtask_tb_engine__DOT__fail__41__what[0U] 
                                = Vtb_engine__ConstPool__CONST_h411c40da_0[0U];
                            __Vtask_tb_engine__DOT__fail__41__what[1U] 
                                = Vtb_engine__ConstPool__CONST_h411c40da_0[1U];
                            __Vtask_tb_engine__DOT__fail__41__what[2U] 
                                = Vtb_engine__ConstPool__CONST_h411c40da_0[2U];
                            __Vtask_tb_engine__DOT__fail__41__what[3U] 
                                = Vtb_engine__ConstPool__CONST_h411c40da_0[3U];
                            __Vtask_tb_engine__DOT__fail__41__what[4U] 
                                = Vtb_engine__ConstPool__CONST_h411c40da_0[4U];
                            __Vtask_tb_engine__DOT__fail__41__what[5U] 
                                = Vtb_engine__ConstPool__CONST_h411c40da_0[5U];
                            __Vtask_tb_engine__DOT__fail__41__what[6U] 
                                = Vtb_engine__ConstPool__CONST_h411c40da_0[6U];
                            __Vtask_tb_engine__DOT__fail__41__what[7U] 
                                = Vtb_engine__ConstPool__CONST_h411c40da_0[7U];
                            vlSelfRef.tb_engine__DOT__errors 
                                = ((IData)(1U) + vlSelfRef.tb_engine__DOT__errors);
                            if (VL_UNLIKELY(VL_GTES_III(32, 0x14U, vlSelfRef.tb_engine__DOT__errors))) {
                                VL_WRITEF_NX("MISMATCH %0s at script line %0d (op %0#)\n",0,
                                             256,__Vtask_tb_engine__DOT__fail__41__what.data(),
                                             32,vlSelfRef.tb_engine__DOT__nlines,
                                             8,(IData)(vlSelfRef.tb_engine__DOT__op));
                            }
                            if (VL_UNLIKELY(VL_GTES_III(32, 0x14U, vlSelfRef.tb_engine__DOT__errors))) {
                                VL_WRITEF_NX("   got %0# expected %0#\n",0,
                                             4,vlSelfRef.tb_engine__DOT__rsp_code,
                                             4,(IData)(__Vtask_tb_engine__DOT__check_response__40__exp_code));
                            }
                        }
                        if (((0U == (IData)(__Vtask_tb_engine__DOT__check_response__40__exp_code)) 
                             | (1U == (IData)(__Vtask_tb_engine__DOT__check_response__40__exp_code)))) {
                            VL_SHIFTL_WWI(512,512,32, __Vtemp_51, Vtb_engine__ConstPool__CONST_h1c449781_0, 
                                          VL_SHIFTL_III(32,32,32, (IData)(__Vtask_tb_engine__DOT__check_response__40__len), 3U));
                            VL_SUB_W(16, vlSelfRef.tb_engine__DOT__m, __Vtemp_51, Vtb_engine__ConstPool__CONST_h1c449781_0);
                            if ((1U & (~ (IData)(vlSelfRef.tb_engine__DOT__plain_valid)))) {
                                __Vtask_tb_engine__DOT__fail__42__what[0U] 
                                    = Vtb_engine__ConstPool__CONST_h3eb9978e_0[0U];
                                __Vtask_tb_engine__DOT__fail__42__what[1U] 
                                    = Vtb_engine__ConstPool__CONST_h3eb9978e_0[1U];
                                __Vtask_tb_engine__DOT__fail__42__what[2U] 
                                    = Vtb_engine__ConstPool__CONST_h3eb9978e_0[2U];
                                __Vtask_tb_engine__DOT__fail__42__what[3U] 
                                    = Vtb_engine__ConstPool__CONST_h3eb9978e_0[3U];
                                __Vtask_tb_engine__DOT__fail__42__what[4U] 
                                    = Vtb_engine__ConstPool__CONST_h3eb9978e_0[4U];
                                __Vtask_tb_engine__DOT__fail__42__what[5U] 
                                    = Vtb_engine__ConstPool__CONST_h3eb9978e_0[5U];
                                __Vtask_tb_engine__DOT__fail__42__what[6U] 
                                    = Vtb_engine__ConstPool__CONST_h3eb9978e_0[6U];
                                __Vtask_tb_engine__DOT__fail__42__what[7U] 
                                    = Vtb_engine__ConstPool__CONST_h3eb9978e_0[7U];
                                vlSelfRef.tb_engine__DOT__errors 
                                    = ((IData)(1U) 
                                       + vlSelfRef.tb_engine__DOT__errors);
                                if (VL_UNLIKELY(VL_GTES_III(32, 0x14U, vlSelfRef.tb_engine__DOT__errors))) {
                                    VL_WRITEF_NX("MISMATCH %0s at script line %0d (op %0#)\n",0,
                                                 256,
                                                 __Vtask_tb_engine__DOT__fail__42__what.data(),
                                                 32,
                                                 vlSelfRef.tb_engine__DOT__nlines,
                                                 8,
                                                 (IData)(vlSelfRef.tb_engine__DOT__op));
                                }
                            }
                            if ((0U != ((((((((((((
                                                   (((((vlSelfRef.tb_engine__DOT__plain_data[0U] 
                                                        & vlSelfRef.tb_engine__DOT__m[0U]) 
                                                       ^ 
                                                       (__Vtask_tb_engine__DOT__check_response__40__exp_plain[0U] 
                                                        & vlSelfRef.tb_engine__DOT__m[0U])) 
                                                      | ((vlSelfRef.tb_engine__DOT__plain_data[1U] 
                                                          & vlSelfRef.tb_engine__DOT__m[1U]) 
                                                         ^ 
                                                         (__Vtask_tb_engine__DOT__check_response__40__exp_plain[1U] 
                                                          & vlSelfRef.tb_engine__DOT__m[1U]))) 
                                                     | ((vlSelfRef.tb_engine__DOT__plain_data[2U] 
                                                         & vlSelfRef.tb_engine__DOT__m[2U]) 
                                                        ^ 
                                                        (__Vtask_tb_engine__DOT__check_response__40__exp_plain[2U] 
                                                         & vlSelfRef.tb_engine__DOT__m[2U]))) 
                                                    | ((vlSelfRef.tb_engine__DOT__plain_data[3U] 
                                                        & vlSelfRef.tb_engine__DOT__m[3U]) 
                                                       ^ 
                                                       (__Vtask_tb_engine__DOT__check_response__40__exp_plain[3U] 
                                                        & vlSelfRef.tb_engine__DOT__m[3U]))) 
                                                   | ((vlSelfRef.tb_engine__DOT__plain_data[4U] 
                                                       & vlSelfRef.tb_engine__DOT__m[4U]) 
                                                      ^ 
                                                      (__Vtask_tb_engine__DOT__check_response__40__exp_plain[4U] 
                                                       & vlSelfRef.tb_engine__DOT__m[4U]))) 
                                                  | ((vlSelfRef.tb_engine__DOT__plain_data[5U] 
                                                      & vlSelfRef.tb_engine__DOT__m[5U]) 
                                                     ^ 
                                                     (__Vtask_tb_engine__DOT__check_response__40__exp_plain[5U] 
                                                      & vlSelfRef.tb_engine__DOT__m[5U]))) 
                                                 | ((vlSelfRef.tb_engine__DOT__plain_data[6U] 
                                                     & vlSelfRef.tb_engine__DOT__m[6U]) 
                                                    ^ 
                                                    (__Vtask_tb_engine__DOT__check_response__40__exp_plain[6U] 
                                                     & vlSelfRef.tb_engine__DOT__m[6U]))) 
                                                | ((vlSelfRef.tb_engine__DOT__plain_data[7U] 
                                                    & vlSelfRef.tb_engine__DOT__m[7U]) 
                                                   ^ 
                                                   (__Vtask_tb_engine__DOT__check_response__40__exp_plain[7U] 
                                                    & vlSelfRef.tb_engine__DOT__m[7U]))) 
                                               | ((vlSelfRef.tb_engine__DOT__plain_data[8U] 
                                                   & vlSelfRef.tb_engine__DOT__m[8U]) 
                                                  ^ 
                                                  (__Vtask_tb_engine__DOT__check_response__40__exp_plain[8U] 
                                                   & vlSelfRef.tb_engine__DOT__m[8U]))) 
                                              | ((vlSelfRef.tb_engine__DOT__plain_data[9U] 
                                                  & vlSelfRef.tb_engine__DOT__m[9U]) 
                                                 ^ 
                                                 (__Vtask_tb_engine__DOT__check_response__40__exp_plain[9U] 
                                                  & vlSelfRef.tb_engine__DOT__m[9U]))) 
                                             | ((vlSelfRef.tb_engine__DOT__plain_data[0xaU] 
                                                 & vlSelfRef.tb_engine__DOT__m[0xaU]) 
                                                ^ (
                                                   __Vtask_tb_engine__DOT__check_response__40__exp_plain[0xaU] 
                                                   & vlSelfRef.tb_engine__DOT__m[0xaU]))) 
                                            | ((vlSelfRef.tb_engine__DOT__plain_data[0xbU] 
                                                & vlSelfRef.tb_engine__DOT__m[0xbU]) 
                                               ^ (__Vtask_tb_engine__DOT__check_response__40__exp_plain[0xbU] 
                                                  & vlSelfRef.tb_engine__DOT__m[0xbU]))) 
                                           | ((vlSelfRef.tb_engine__DOT__plain_data[0xcU] 
                                               & vlSelfRef.tb_engine__DOT__m[0xcU]) 
                                              ^ (__Vtask_tb_engine__DOT__check_response__40__exp_plain[0xcU] 
                                                 & vlSelfRef.tb_engine__DOT__m[0xcU]))) 
                                          | ((vlSelfRef.tb_engine__DOT__plain_data[0xdU] 
                                              & vlSelfRef.tb_engine__DOT__m[0xdU]) 
                                             ^ (__Vtask_tb_engine__DOT__check_response__40__exp_plain[0xdU] 
                                                & vlSelfRef.tb_engine__DOT__m[0xdU]))) 
                                         | ((vlSelfRef.tb_engine__DOT__plain_data[0xeU] 
                                             & vlSelfRef.tb_engine__DOT__m[0xeU]) 
                                            ^ (__Vtask_tb_engine__DOT__check_response__40__exp_plain[0xeU] 
                                               & vlSelfRef.tb_engine__DOT__m[0xeU]))) 
                                        | ((vlSelfRef.tb_engine__DOT__plain_data[0xfU] 
                                            & vlSelfRef.tb_engine__DOT__m[0xfU]) 
                                           ^ (__Vtask_tb_engine__DOT__check_response__40__exp_plain[0xfU] 
                                              & vlSelfRef.tb_engine__DOT__m[0xfU]))))) {
                                __Vtask_tb_engine__DOT__fail__43__what[0U] 
                                    = Vtb_engine__ConstPool__CONST_h7f2c2677_0[0U];
                                __Vtask_tb_engine__DOT__fail__43__what[1U] 
                                    = Vtb_engine__ConstPool__CONST_h7f2c2677_0[1U];
                                __Vtask_tb_engine__DOT__fail__43__what[2U] 
                                    = Vtb_engine__ConstPool__CONST_h7f2c2677_0[2U];
                                __Vtask_tb_engine__DOT__fail__43__what[3U] 
                                    = Vtb_engine__ConstPool__CONST_h7f2c2677_0[3U];
                                __Vtask_tb_engine__DOT__fail__43__what[4U] 
                                    = Vtb_engine__ConstPool__CONST_h7f2c2677_0[4U];
                                __Vtask_tb_engine__DOT__fail__43__what[5U] 
                                    = Vtb_engine__ConstPool__CONST_h7f2c2677_0[5U];
                                __Vtask_tb_engine__DOT__fail__43__what[6U] 
                                    = Vtb_engine__ConstPool__CONST_h7f2c2677_0[6U];
                                __Vtask_tb_engine__DOT__fail__43__what[7U] 
                                    = Vtb_engine__ConstPool__CONST_h7f2c2677_0[7U];
                                vlSelfRef.tb_engine__DOT__errors 
                                    = ((IData)(1U) 
                                       + vlSelfRef.tb_engine__DOT__errors);
                                if (VL_UNLIKELY(VL_GTES_III(32, 0x14U, vlSelfRef.tb_engine__DOT__errors))) {
                                    VL_WRITEF_NX("MISMATCH %0s at script line %0d (op %0#)\n",0,
                                                 256,
                                                 __Vtask_tb_engine__DOT__fail__43__what.data(),
                                                 32,
                                                 vlSelfRef.tb_engine__DOT__nlines,
                                                 8,
                                                 (IData)(vlSelfRef.tb_engine__DOT__op));
                                }
                            }
                        } else if (((4U <= (IData)(__Vtask_tb_engine__DOT__check_response__40__exp_code)) 
                                    & (IData)(vlSelfRef.tb_engine__DOT__plain_valid))) {
                            __Vtask_tb_engine__DOT__fail__44__what[0U] 
                                = Vtb_engine__ConstPool__CONST_h97b72a41_0[0U];
                            __Vtask_tb_engine__DOT__fail__44__what[1U] 
                                = Vtb_engine__ConstPool__CONST_h97b72a41_0[1U];
                            __Vtask_tb_engine__DOT__fail__44__what[2U] 
                                = Vtb_engine__ConstPool__CONST_h97b72a41_0[2U];
                            __Vtask_tb_engine__DOT__fail__44__what[3U] 
                                = Vtb_engine__ConstPool__CONST_h97b72a41_0[3U];
                            __Vtask_tb_engine__DOT__fail__44__what[4U] 
                                = Vtb_engine__ConstPool__CONST_h97b72a41_0[4U];
                            __Vtask_tb_engine__DOT__fail__44__what[5U] 
                                = Vtb_engine__ConstPool__CONST_h97b72a41_0[5U];
                            __Vtask_tb_engine__DOT__fail__44__what[6U] 
                                = Vtb_engine__ConstPool__CONST_h97b72a41_0[6U];
                            __Vtask_tb_engine__DOT__fail__44__what[7U] 
                                = Vtb_engine__ConstPool__CONST_h97b72a41_0[7U];
                            vlSelfRef.tb_engine__DOT__errors 
                                = ((IData)(1U) + vlSelfRef.tb_engine__DOT__errors);
                            if (VL_UNLIKELY(VL_GTES_III(32, 0x14U, vlSelfRef.tb_engine__DOT__errors))) {
                                VL_WRITEF_NX("MISMATCH %0s at script line %0d (op %0#)\n",0,
                                             256,__Vtask_tb_engine__DOT__fail__44__what.data(),
                                             32,vlSelfRef.tb_engine__DOT__nlines,
                                             8,(IData)(vlSelfRef.tb_engine__DOT__op));
                            }
                        }
                        co_await vlSelfRef.__VtrigSched_hffdb937b__0.trigger(0U, 
                                                                             nullptr, 
                                                                             "@(negedge tb_engine.clk)", 
                                                                             "tb/tb_engine.sv", 
                                                                             79);
                        if (vlSelfRef.tb_engine__DOT__rsp_valid) {
                            __Vtask_tb_engine__DOT__fail__45__what[0U] 
                                = Vtb_engine__ConstPool__CONST_h2d5fdcd1_0[0U];
                            __Vtask_tb_engine__DOT__fail__45__what[1U] 
                                = Vtb_engine__ConstPool__CONST_h2d5fdcd1_0[1U];
                            __Vtask_tb_engine__DOT__fail__45__what[2U] 
                                = Vtb_engine__ConstPool__CONST_h2d5fdcd1_0[2U];
                            __Vtask_tb_engine__DOT__fail__45__what[3U] 
                                = Vtb_engine__ConstPool__CONST_h2d5fdcd1_0[3U];
                            __Vtask_tb_engine__DOT__fail__45__what[4U] 
                                = Vtb_engine__ConstPool__CONST_h2d5fdcd1_0[4U];
                            __Vtask_tb_engine__DOT__fail__45__what[5U] 
                                = Vtb_engine__ConstPool__CONST_h2d5fdcd1_0[5U];
                            __Vtask_tb_engine__DOT__fail__45__what[6U] 
                                = Vtb_engine__ConstPool__CONST_h2d5fdcd1_0[6U];
                            __Vtask_tb_engine__DOT__fail__45__what[7U] 
                                = Vtb_engine__ConstPool__CONST_h2d5fdcd1_0[7U];
                            vlSelfRef.tb_engine__DOT__errors 
                                = ((IData)(1U) + vlSelfRef.tb_engine__DOT__errors);
                            if (VL_UNLIKELY(VL_GTES_III(32, 0x14U, vlSelfRef.tb_engine__DOT__errors))) {
                                VL_WRITEF_NX("MISMATCH %0s at script line %0d (op %0#)\n",0,
                                             256,__Vtask_tb_engine__DOT__fail__45__what.data(),
                                             32,vlSelfRef.tb_engine__DOT__nlines,
                                             8,(IData)(vlSelfRef.tb_engine__DOT__op));
                            }
                        }
                        if (vlSelfRef.tb_engine__DOT__busy) {
                            __Vtask_tb_engine__DOT__fail__46__what[0U] 
                                = Vtb_engine__ConstPool__CONST_h8f367e2d_0[0U];
                            __Vtask_tb_engine__DOT__fail__46__what[1U] 
                                = Vtb_engine__ConstPool__CONST_h8f367e2d_0[1U];
                            __Vtask_tb_engine__DOT__fail__46__what[2U] 
                                = Vtb_engine__ConstPool__CONST_h8f367e2d_0[2U];
                            __Vtask_tb_engine__DOT__fail__46__what[3U] 
                                = Vtb_engine__ConstPool__CONST_h8f367e2d_0[3U];
                            __Vtask_tb_engine__DOT__fail__46__what[4U] 
                                = Vtb_engine__ConstPool__CONST_h8f367e2d_0[4U];
                            __Vtask_tb_engine__DOT__fail__46__what[5U] 
                                = Vtb_engine__ConstPool__CONST_h8f367e2d_0[5U];
                            __Vtask_tb_engine__DOT__fail__46__what[6U] 
                                = Vtb_engine__ConstPool__CONST_h8f367e2d_0[6U];
                            __Vtask_tb_engine__DOT__fail__46__what[7U] 
                                = Vtb_engine__ConstPool__CONST_h8f367e2d_0[7U];
                            vlSelfRef.tb_engine__DOT__errors 
                                = ((IData)(1U) + vlSelfRef.tb_engine__DOT__errors);
                            if (VL_UNLIKELY(VL_GTES_III(32, 0x14U, vlSelfRef.tb_engine__DOT__errors))) {
                                VL_WRITEF_NX("MISMATCH %0s at script line %0d (op %0#)\n",0,
                                             256,__Vtask_tb_engine__DOT__fail__46__what.data(),
                                             32,vlSelfRef.tb_engine__DOT__nlines,
                                             8,(IData)(vlSelfRef.tb_engine__DOT__op));
                            }
                        }
                        __Vtask_tb_engine__DOT__idle__47__n = 3U;
                        __Vtask_tb_engine__DOT__idle__47__tb_engine__DOT__unnamedblk1_1__DOT____Vrepeat0 
                            = __Vtask_tb_engine__DOT__idle__47__n;
                        while (VL_LTS_III(32, 0U, __Vtask_tb_engine__DOT__idle__47__tb_engine__DOT__unnamedblk1_1__DOT____Vrepeat0)) {
                            co_await vlSelfRef.__VtrigSched_hffdb937b__0.trigger(0U, 
                                                                                nullptr, 
                                                                                "@(negedge tb_engine.clk)", 
                                                                                "tb/tb_engine.sv", 
                                                                                57);
                            __Vtask_tb_engine__DOT__idle__47__tb_engine__DOT__unnamedblk1_1__DOT____Vrepeat0 
                                = (__Vtask_tb_engine__DOT__idle__47__tb_engine__DOT__unnamedblk1_1__DOT____Vrepeat0 
                                   - (IData)(1U));
                        }
                        if ((1U != (vlSelfRef.tb_engine__DOT__rsp_seen 
                                    - vlSelfRef.tb_engine__DOT__c0))) {
                            __Vtask_tb_engine__DOT__fail__48__what[0U] 
                                = Vtb_engine__ConstPool__CONST_h006058b3_0[0U];
                            __Vtask_tb_engine__DOT__fail__48__what[1U] 
                                = Vtb_engine__ConstPool__CONST_h006058b3_0[1U];
                            __Vtask_tb_engine__DOT__fail__48__what[2U] 
                                = Vtb_engine__ConstPool__CONST_h006058b3_0[2U];
                            __Vtask_tb_engine__DOT__fail__48__what[3U] 
                                = Vtb_engine__ConstPool__CONST_h006058b3_0[3U];
                            __Vtask_tb_engine__DOT__fail__48__what[4U] 
                                = Vtb_engine__ConstPool__CONST_h006058b3_0[4U];
                            __Vtask_tb_engine__DOT__fail__48__what[5U] 
                                = Vtb_engine__ConstPool__CONST_h006058b3_0[5U];
                            __Vtask_tb_engine__DOT__fail__48__what[6U] 
                                = Vtb_engine__ConstPool__CONST_h006058b3_0[6U];
                            __Vtask_tb_engine__DOT__fail__48__what[7U] 
                                = Vtb_engine__ConstPool__CONST_h006058b3_0[7U];
                            vlSelfRef.tb_engine__DOT__errors 
                                = ((IData)(1U) + vlSelfRef.tb_engine__DOT__errors);
                            if (VL_UNLIKELY(VL_GTES_III(32, 0x14U, vlSelfRef.tb_engine__DOT__errors))) {
                                VL_WRITEF_NX("MISMATCH %0s at script line %0d (op %0#)\n",0,
                                             256,__Vtask_tb_engine__DOT__fail__48__what.data(),
                                             32,vlSelfRef.tb_engine__DOT__nlines,
                                             8,(IData)(vlSelfRef.tb_engine__DOT__op));
                            }
                        }
                    } else {
                        __Vtask_tb_engine__DOT__fail__49__what[0U] 
                            = Vtb_engine__ConstPool__CONST_he4e3fbd5_0[0U];
                        __Vtask_tb_engine__DOT__fail__49__what[1U] 
                            = Vtb_engine__ConstPool__CONST_he4e3fbd5_0[1U];
                        __Vtask_tb_engine__DOT__fail__49__what[2U] 
                            = Vtb_engine__ConstPool__CONST_he4e3fbd5_0[2U];
                        __Vtask_tb_engine__DOT__fail__49__what[3U] 
                            = Vtb_engine__ConstPool__CONST_he4e3fbd5_0[3U];
                        __Vtask_tb_engine__DOT__fail__49__what[4U] 
                            = Vtb_engine__ConstPool__CONST_he4e3fbd5_0[4U];
                        __Vtask_tb_engine__DOT__fail__49__what[5U] 
                            = Vtb_engine__ConstPool__CONST_he4e3fbd5_0[5U];
                        __Vtask_tb_engine__DOT__fail__49__what[6U] 
                            = Vtb_engine__ConstPool__CONST_he4e3fbd5_0[6U];
                        __Vtask_tb_engine__DOT__fail__49__what[7U] 
                            = Vtb_engine__ConstPool__CONST_he4e3fbd5_0[7U];
                        vlSelfRef.tb_engine__DOT__errors 
                            = ((IData)(1U) + vlSelfRef.tb_engine__DOT__errors);
                        if (VL_UNLIKELY(VL_GTES_III(32, 0x14U, vlSelfRef.tb_engine__DOT__errors))) {
                            VL_WRITEF_NX("MISMATCH %0s at script line %0d (op %0#)\n",0,
                                         256,__Vtask_tb_engine__DOT__fail__49__what.data(),
                                         32,vlSelfRef.tb_engine__DOT__nlines,
                                         8,(IData)(vlSelfRef.tb_engine__DOT__op));
                        }
                    }
                }
            } else {
                __Vtask_tb_engine__DOT__fail__50__what[0U] 
                    = Vtb_engine__ConstPool__CONST_h864df68c_0[0U];
                __Vtask_tb_engine__DOT__fail__50__what[1U] 
                    = Vtb_engine__ConstPool__CONST_h864df68c_0[1U];
                __Vtask_tb_engine__DOT__fail__50__what[2U] 
                    = Vtb_engine__ConstPool__CONST_h864df68c_0[2U];
                __Vtask_tb_engine__DOT__fail__50__what[3U] 
                    = Vtb_engine__ConstPool__CONST_h864df68c_0[3U];
                __Vtask_tb_engine__DOT__fail__50__what[4U] 
                    = Vtb_engine__ConstPool__CONST_h864df68c_0[4U];
                __Vtask_tb_engine__DOT__fail__50__what[5U] 
                    = Vtb_engine__ConstPool__CONST_h864df68c_0[5U];
                __Vtask_tb_engine__DOT__fail__50__what[6U] 
                    = Vtb_engine__ConstPool__CONST_h864df68c_0[6U];
                __Vtask_tb_engine__DOT__fail__50__what[7U] 
                    = Vtb_engine__ConstPool__CONST_h864df68c_0[7U];
                vlSelfRef.tb_engine__DOT__errors = 
                    ((IData)(1U) + vlSelfRef.tb_engine__DOT__errors);
                if (VL_UNLIKELY(VL_GTES_III(32, 0x14U, vlSelfRef.tb_engine__DOT__errors))) {
                    VL_WRITEF_NX("MISMATCH %0s at script line %0d (op %0#)\n",0,
                                 256,__Vtask_tb_engine__DOT__fail__50__what.data(),
                                 32,vlSelfRef.tb_engine__DOT__nlines,
                                 8,(IData)(vlSelfRef.tb_engine__DOT__op));
                }
            }
        }
    }
    VL_FCLOSE_I(tb_engine__DOT__fd); VL_WRITEF_NX("script lines=%0d operations=%0d responses checked=%0d errors=%0d\n",0,
                                                  32,
                                                  vlSelfRef.tb_engine__DOT__nlines,
                                                  32,
                                                  vlSelfRef.tb_engine__DOT__nops,
                                                  32,
                                                  vlSelfRef.tb_engine__DOT__nrsp,
                                                  32,
                                                  vlSelfRef.tb_engine__DOT__errors);
    if (((0U == vlSelfRef.tb_engine__DOT__errors) & 
         VL_LTS_III(32, 0U, vlSelfRef.tb_engine__DOT__nlines))) {
        VL_WRITEF_NX("RESULT: PASS tb_engine\n",0);
    } else {
        VL_WRITEF_NX("RESULT: FAIL tb_engine\n",0);
    }
    VL_FINISH_MT("tb/tb_engine.sv", 184, "");
}

VL_INLINE_OPT VlCoroutine Vtb_engine___024root___eval_initial__TOP__Vtiming__1(Vtb_engine___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_engine__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_engine___024root___eval_initial__TOP__Vtiming__1\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    while (1U) {
        co_await vlSelfRef.__VdlySched.delay(0x1388ULL, 
                                             nullptr, 
                                             "tb/tb_engine.sv", 
                                             11);
        vlSelfRef.tb_engine__DOT__clk = (1U & (~ (IData)(vlSelfRef.tb_engine__DOT__clk)));
    }
}

void Vtb_engine___024root___act_sequent__TOP__0(Vtb_engine___024root* vlSelf);

void Vtb_engine___024root___eval_act(Vtb_engine___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_engine__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_engine___024root___eval_act\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((2ULL & vlSelfRef.__VactTriggered.word(0U))) {
        Vtb_engine___024root___act_sequent__TOP__0(vlSelf);
    }
}

VL_INLINE_OPT void Vtb_engine___024root___act_sequent__TOP__0(Vtb_engine___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_engine__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_engine___024root___act_sequent__TOP__0\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*6:0*/ tb_engine__DOT__dut__DOT__u_core__DOT__cur_len;
    tb_engine__DOT__dut__DOT__u_core__DOT__cur_len = 0;
    VlWide<4>/*127:0*/ tb_engine__DOT__dut__DOT__u_core__DOT__d_m;
    VL_ZERO_W(128, tb_engine__DOT__dut__DOT__u_core__DOT__d_m);
    CData/*0:0*/ tb_engine__DOT__dut__DOT__u_core__DOT____VdfgRegularize_h8b075298_0_1;
    tb_engine__DOT__dut__DOT__u_core__DOT____VdfgRegularize_h8b075298_0_1 = 0;
    VlWide<4>/*127:0*/ tb_engine__DOT__dut__DOT__u_core__DOT____VdfgRegularize_h8b075298_0_2;
    VL_ZERO_W(128, tb_engine__DOT__dut__DOT__u_core__DOT____VdfgRegularize_h8b075298_0_2);
    VlWide<4>/*127:0*/ __Vtemp_1;
    VlWide<4>/*127:0*/ __Vtemp_4;
    VlWide<4>/*127:0*/ __Vtemp_5;
    VlWide<16>/*511:0*/ __Vtemp_8;
    VlWide<16>/*511:0*/ __Vtemp_9;
    VlWide<4>/*127:0*/ __Vtemp_13;
    VlWide<4>/*127:0*/ __Vtemp_14;
    // Body
    vlSelfRef.tb_engine__DOT__dut__DOT__is_last = (vlSelfRef.tb_engine__DOT__chunk_index 
                                                   == 
                                                   (vlSelfRef.tb_engine__DOT__dut__DOT__total_r 
                                                    - (IData)(1U)));
    if ((1U == (IData)(vlSelfRef.tb_engine__DOT__dut__DOT__u_core__DOT__phase))) {
        tb_engine__DOT__dut__DOT__u_core__DOT__cur_len = 8U;
        __Vtemp_8[0U] = (IData)((((QData)((IData)(vlSelfRef.tb_engine__DOT__dut__DOT__is_last)) 
                                  << 0x20U) | (QData)((IData)(vlSelfRef.tb_engine__DOT__dut__DOT__total_r))));
        __Vtemp_8[1U] = (IData)(((((QData)((IData)(vlSelfRef.tb_engine__DOT__dut__DOT__is_last)) 
                                   << 0x20U) | (QData)((IData)(vlSelfRef.tb_engine__DOT__dut__DOT__total_r))) 
                                 >> 0x20U));
        __Vtemp_8[2U] = 0U;
        __Vtemp_8[3U] = 0U;
        __Vtemp_8[4U] = 0U;
        __Vtemp_8[5U] = 0U;
        __Vtemp_8[6U] = 0U;
        __Vtemp_8[7U] = 0U;
        __Vtemp_8[8U] = 0U;
        __Vtemp_8[9U] = 0U;
        __Vtemp_8[0xaU] = 0U;
        __Vtemp_8[0xbU] = 0U;
        __Vtemp_8[0xcU] = 0U;
        __Vtemp_8[0xdU] = 0U;
        __Vtemp_8[0xeU] = 0U;
        __Vtemp_8[0xfU] = 0U;
    } else {
        tb_engine__DOT__dut__DOT__u_core__DOT__cur_len 
            = vlSelfRef.tb_engine__DOT__chunk_len;
        __Vtemp_8[0U] = vlSelfRef.tb_engine__DOT__chunk_data[0U];
        __Vtemp_8[1U] = vlSelfRef.tb_engine__DOT__chunk_data[1U];
        __Vtemp_8[2U] = vlSelfRef.tb_engine__DOT__chunk_data[2U];
        __Vtemp_8[3U] = vlSelfRef.tb_engine__DOT__chunk_data[3U];
        __Vtemp_8[4U] = vlSelfRef.tb_engine__DOT__chunk_data[4U];
        __Vtemp_8[5U] = vlSelfRef.tb_engine__DOT__chunk_data[5U];
        __Vtemp_8[6U] = vlSelfRef.tb_engine__DOT__chunk_data[6U];
        __Vtemp_8[7U] = vlSelfRef.tb_engine__DOT__chunk_data[7U];
        __Vtemp_8[8U] = vlSelfRef.tb_engine__DOT__chunk_data[8U];
        __Vtemp_8[9U] = vlSelfRef.tb_engine__DOT__chunk_data[9U];
        __Vtemp_8[0xaU] = vlSelfRef.tb_engine__DOT__chunk_data[0xaU];
        __Vtemp_8[0xbU] = vlSelfRef.tb_engine__DOT__chunk_data[0xbU];
        __Vtemp_8[0xcU] = vlSelfRef.tb_engine__DOT__chunk_data[0xcU];
        __Vtemp_8[0xdU] = vlSelfRef.tb_engine__DOT__chunk_data[0xdU];
        __Vtemp_8[0xeU] = vlSelfRef.tb_engine__DOT__chunk_data[0xeU];
        __Vtemp_8[0xfU] = vlSelfRef.tb_engine__DOT__chunk_data[0xfU];
    }
    vlSelfRef.tb_engine__DOT__dut__DOT__u_core__DOT__is_last 
        = ((7U & ((IData)(tb_engine__DOT__dut__DOT__u_core__DOT__cur_len) 
                  >> 4U)) == (IData)(vlSelfRef.tb_engine__DOT__dut__DOT__u_core__DOT__blk));
    tb_engine__DOT__dut__DOT__u_core__DOT____VdfgRegularize_h8b075298_0_1 
        = (0x10U == ((IData)(vlSelfRef.tb_engine__DOT__dut__DOT__u_core__DOT__is_last)
                      ? (0xfU & (IData)(tb_engine__DOT__dut__DOT__u_core__DOT__cur_len))
                      : 0x10U));
    __Vtemp_1[0U] = 1U;
    __Vtemp_1[1U] = 0U;
    __Vtemp_1[2U] = 0U;
    __Vtemp_1[3U] = 0U;
    VL_SHIFTL_WWI(128,128,7, tb_engine__DOT__dut__DOT__u_core__DOT____VdfgRegularize_h8b075298_0_2, __Vtemp_1, 
                  (((IData)(vlSelfRef.tb_engine__DOT__dut__DOT__u_core__DOT__is_last)
                     ? (0xfU & (IData)(tb_engine__DOT__dut__DOT__u_core__DOT__cur_len))
                     : 0U) << 3U));
    if (vlSelfRef.tb_engine__DOT__dut__DOT__u_core__DOT__is_last) {
        vlSelfRef.tb_engine__DOT__dut__DOT__u_core__DOT__padb[0U] 
            = tb_engine__DOT__dut__DOT__u_core__DOT____VdfgRegularize_h8b075298_0_2[0U];
        vlSelfRef.tb_engine__DOT__dut__DOT__u_core__DOT__padb[1U] 
            = tb_engine__DOT__dut__DOT__u_core__DOT____VdfgRegularize_h8b075298_0_2[1U];
        vlSelfRef.tb_engine__DOT__dut__DOT__u_core__DOT__padb[2U] 
            = tb_engine__DOT__dut__DOT__u_core__DOT____VdfgRegularize_h8b075298_0_2[2U];
        vlSelfRef.tb_engine__DOT__dut__DOT__u_core__DOT__padb[3U] 
            = tb_engine__DOT__dut__DOT__u_core__DOT____VdfgRegularize_h8b075298_0_2[3U];
    } else {
        vlSelfRef.tb_engine__DOT__dut__DOT__u_core__DOT__padb[0U] = 0U;
        vlSelfRef.tb_engine__DOT__dut__DOT__u_core__DOT__padb[1U] = 0U;
        vlSelfRef.tb_engine__DOT__dut__DOT__u_core__DOT__padb[2U] = 0U;
        vlSelfRef.tb_engine__DOT__dut__DOT__u_core__DOT__padb[3U] = 0U;
    }
    __Vtemp_4[0U] = 1U;
    __Vtemp_4[1U] = 0U;
    __Vtemp_4[2U] = 0U;
    __Vtemp_4[3U] = 0U;
    VL_SUB_W(4, __Vtemp_5, tb_engine__DOT__dut__DOT__u_core__DOT____VdfgRegularize_h8b075298_0_2, __Vtemp_4);
    if (tb_engine__DOT__dut__DOT__u_core__DOT____VdfgRegularize_h8b075298_0_1) {
        vlSelfRef.tb_engine__DOT__dut__DOT__u_core__DOT__mask[0U] = 0xffffffffU;
        vlSelfRef.tb_engine__DOT__dut__DOT__u_core__DOT__mask[1U] = 0xffffffffU;
        vlSelfRef.tb_engine__DOT__dut__DOT__u_core__DOT__mask[2U] = 0xffffffffU;
        vlSelfRef.tb_engine__DOT__dut__DOT__u_core__DOT__mask[3U] = 0xffffffffU;
    } else {
        vlSelfRef.tb_engine__DOT__dut__DOT__u_core__DOT__mask[0U] 
            = __Vtemp_5[0U];
        vlSelfRef.tb_engine__DOT__dut__DOT__u_core__DOT__mask[1U] 
            = __Vtemp_5[1U];
        vlSelfRef.tb_engine__DOT__dut__DOT__u_core__DOT__mask[2U] 
            = __Vtemp_5[2U];
        vlSelfRef.tb_engine__DOT__dut__DOT__u_core__DOT__mask[3U] 
            = __Vtemp_5[3U];
    }
    VL_SHIFTR_WWI(512,512,10, __Vtemp_9, __Vtemp_8, 
                  ((IData)(vlSelfRef.tb_engine__DOT__dut__DOT__u_core__DOT__blk) 
                   << 7U));
    tb_engine__DOT__dut__DOT__u_core__DOT__d_m[0U] 
        = (__Vtemp_9[0U] & vlSelfRef.tb_engine__DOT__dut__DOT__u_core__DOT__mask[0U]);
    tb_engine__DOT__dut__DOT__u_core__DOT__d_m[1U] 
        = (__Vtemp_9[1U] & vlSelfRef.tb_engine__DOT__dut__DOT__u_core__DOT__mask[1U]);
    tb_engine__DOT__dut__DOT__u_core__DOT__d_m[2U] 
        = (__Vtemp_9[2U] & vlSelfRef.tb_engine__DOT__dut__DOT__u_core__DOT__mask[2U]);
    tb_engine__DOT__dut__DOT__u_core__DOT__d_m[3U] 
        = (__Vtemp_9[3U] & vlSelfRef.tb_engine__DOT__dut__DOT__u_core__DOT__mask[3U]);
    vlSelfRef.tb_engine__DOT__dut__DOT__u_core__DOT____VdfgRegularize_h8b075298_0_4[0U] 
        = (vlSelfRef.tb_engine__DOT__dut__DOT__u_core__DOT__s[0U] 
           ^ tb_engine__DOT__dut__DOT__u_core__DOT__d_m[0U]);
    vlSelfRef.tb_engine__DOT__dut__DOT__u_core__DOT____VdfgRegularize_h8b075298_0_4[1U] 
        = (vlSelfRef.tb_engine__DOT__dut__DOT__u_core__DOT__s[1U] 
           ^ tb_engine__DOT__dut__DOT__u_core__DOT__d_m[1U]);
    vlSelfRef.tb_engine__DOT__dut__DOT__u_core__DOT____VdfgRegularize_h8b075298_0_4[2U] 
        = (vlSelfRef.tb_engine__DOT__dut__DOT__u_core__DOT__s[2U] 
           ^ tb_engine__DOT__dut__DOT__u_core__DOT__d_m[2U]);
    vlSelfRef.tb_engine__DOT__dut__DOT__u_core__DOT____VdfgRegularize_h8b075298_0_4[3U] 
        = (vlSelfRef.tb_engine__DOT__dut__DOT__u_core__DOT__s[3U] 
           ^ tb_engine__DOT__dut__DOT__u_core__DOT__d_m[3U]);
    __Vtemp_13[0U] = 1U;
    __Vtemp_13[1U] = 0U;
    __Vtemp_13[2U] = 0U;
    __Vtemp_13[3U] = 0U;
    VL_SUB_W(4, __Vtemp_14, tb_engine__DOT__dut__DOT__u_core__DOT____VdfgRegularize_h8b075298_0_2, __Vtemp_13);
    vlSelfRef.tb_engine__DOT__dut__DOT__u_core__DOT__rate_msg[0U] 
        = (((((IData)(tb_engine__DOT__dut__DOT__u_core__DOT____VdfgRegularize_h8b075298_0_1)
               ? 0U : (~ __Vtemp_14[0U])) & vlSelfRef.tb_engine__DOT__dut__DOT__u_core__DOT__s[0U]) 
            | tb_engine__DOT__dut__DOT__u_core__DOT__d_m[0U]) 
           ^ vlSelfRef.tb_engine__DOT__dut__DOT__u_core__DOT__padb[0U]);
    vlSelfRef.tb_engine__DOT__dut__DOT__u_core__DOT__rate_msg[1U] 
        = (((((IData)(tb_engine__DOT__dut__DOT__u_core__DOT____VdfgRegularize_h8b075298_0_1)
               ? 0U : (~ __Vtemp_14[1U])) & vlSelfRef.tb_engine__DOT__dut__DOT__u_core__DOT__s[1U]) 
            | tb_engine__DOT__dut__DOT__u_core__DOT__d_m[1U]) 
           ^ vlSelfRef.tb_engine__DOT__dut__DOT__u_core__DOT__padb[1U]);
    vlSelfRef.tb_engine__DOT__dut__DOT__u_core__DOT__rate_msg[2U] 
        = (((((IData)(tb_engine__DOT__dut__DOT__u_core__DOT____VdfgRegularize_h8b075298_0_1)
               ? 0U : (~ __Vtemp_14[2U])) & vlSelfRef.tb_engine__DOT__dut__DOT__u_core__DOT__s[2U]) 
            | tb_engine__DOT__dut__DOT__u_core__DOT__d_m[2U]) 
           ^ vlSelfRef.tb_engine__DOT__dut__DOT__u_core__DOT__padb[2U]);
    vlSelfRef.tb_engine__DOT__dut__DOT__u_core__DOT__rate_msg[3U] 
        = (((((IData)(tb_engine__DOT__dut__DOT__u_core__DOT____VdfgRegularize_h8b075298_0_1)
               ? 0U : (~ __Vtemp_14[3U])) & vlSelfRef.tb_engine__DOT__dut__DOT__u_core__DOT__s[3U]) 
            | tb_engine__DOT__dut__DOT__u_core__DOT__d_m[3U]) 
           ^ vlSelfRef.tb_engine__DOT__dut__DOT__u_core__DOT__padb[3U]);
}

void Vtb_engine___024root___nba_sequent__TOP__0(Vtb_engine___024root* vlSelf);

void Vtb_engine___024root___eval_nba(Vtb_engine___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_engine__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_engine___024root___eval_nba\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        Vtb_engine___024root___nba_sequent__TOP__0(vlSelf);
    }
    if ((3ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        Vtb_engine___024root___act_sequent__TOP__0(vlSelf);
    }
}

extern const VlWide<10>/*319:0*/ Vtb_engine__ConstPool__CONST_hab76c978_0;
extern const VlWide<10>/*319:0*/ Vtb_engine__ConstPool__CONST_h2b76c978_0;

VL_INLINE_OPT void Vtb_engine___024root___nba_sequent__TOP__0(Vtb_engine___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_engine__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_engine___024root___nba_sequent__TOP__0\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    QData/*63:0*/ tb_engine__DOT__dut__DOT__u_core__DOT__u_round__DOT__y0;
    tb_engine__DOT__dut__DOT__u_core__DOT__u_round__DOT__y0 = 0;
    QData/*63:0*/ tb_engine__DOT__dut__DOT__u_core__DOT__u_round__DOT__y2;
    tb_engine__DOT__dut__DOT__u_core__DOT__u_round__DOT__y2 = 0;
    QData/*63:0*/ tb_engine__DOT__dut__DOT__u_core__DOT__u_round__DOT__y4;
    tb_engine__DOT__dut__DOT__u_core__DOT__u_round__DOT__y4 = 0;
    QData/*63:0*/ tb_engine__DOT__dut__DOT__u_core__DOT__u_round__DOT__t0;
    tb_engine__DOT__dut__DOT__u_core__DOT__u_round__DOT__t0 = 0;
    QData/*63:0*/ tb_engine__DOT__dut__DOT__u_core__DOT__u_round__DOT__t2;
    tb_engine__DOT__dut__DOT__u_core__DOT__u_round__DOT__t2 = 0;
    QData/*63:0*/ tb_engine__DOT__dut__DOT__u_core__DOT__u_round__DOT__u0;
    tb_engine__DOT__dut__DOT__u_core__DOT__u_round__DOT__u0 = 0;
    QData/*63:0*/ tb_engine__DOT__dut__DOT__u_core__DOT__u_round__DOT__u1;
    tb_engine__DOT__dut__DOT__u_core__DOT__u_round__DOT__u1 = 0;
    QData/*63:0*/ tb_engine__DOT__dut__DOT__u_core__DOT__u_round__DOT__u3;
    tb_engine__DOT__dut__DOT__u_core__DOT__u_round__DOT__u3 = 0;
    QData/*63:0*/ tb_engine__DOT__dut__DOT__u_core__DOT__u_round__DOT__u4;
    tb_engine__DOT__dut__DOT__u_core__DOT__u_round__DOT__u4 = 0;
    QData/*63:0*/ tb_engine__DOT__dut__DOT__u_core__DOT__u_round__DOT__z0;
    tb_engine__DOT__dut__DOT__u_core__DOT__u_round__DOT__z0 = 0;
    QData/*63:0*/ tb_engine__DOT__dut__DOT__u_core__DOT__u_round__DOT__z1;
    tb_engine__DOT__dut__DOT__u_core__DOT__u_round__DOT__z1 = 0;
    QData/*63:0*/ tb_engine__DOT__dut__DOT__u_core__DOT__u_round__DOT__z2;
    tb_engine__DOT__dut__DOT__u_core__DOT__u_round__DOT__z2 = 0;
    QData/*63:0*/ tb_engine__DOT__dut__DOT__u_core__DOT__u_round__DOT__z3;
    tb_engine__DOT__dut__DOT__u_core__DOT__u_round__DOT__z3 = 0;
    QData/*63:0*/ tb_engine__DOT__dut__DOT__u_core__DOT__u_round__DOT__z4;
    tb_engine__DOT__dut__DOT__u_core__DOT__u_round__DOT__z4 = 0;
    CData/*0:0*/ __Vdly__tb_engine__DOT__dut__DOT__core_start;
    __Vdly__tb_engine__DOT__dut__DOT__core_start = 0;
    CData/*0:0*/ __Vdly__tb_engine__DOT__busy;
    __Vdly__tb_engine__DOT__busy = 0;
    IData/*31:0*/ __Vdly__tb_engine__DOT__dut__DOT__next_r;
    __Vdly__tb_engine__DOT__dut__DOT__next_r = 0;
    CData/*0:0*/ __Vdly__tb_engine__DOT__dut__DOT__complete_r;
    __Vdly__tb_engine__DOT__dut__DOT__complete_r = 0;
    IData/*31:0*/ __Vdly__tb_engine__DOT__dut__DOT__version_r;
    __Vdly__tb_engine__DOT__dut__DOT__version_r = 0;
    IData/*31:0*/ __Vdly__tb_engine__DOT__dut__DOT__total_r;
    __Vdly__tb_engine__DOT__dut__DOT__total_r = 0;
    CData/*0:0*/ __Vdly__tb_engine__DOT__dut__DOT__valid_r;
    __Vdly__tb_engine__DOT__dut__DOT__valid_r = 0;
    VlWide<10>/*319:0*/ __Vdly__tb_engine__DOT__dut__DOT__u_core__DOT__s;
    VL_ZERO_W(320, __Vdly__tb_engine__DOT__dut__DOT__u_core__DOT__s);
    CData/*1:0*/ __Vdly__tb_engine__DOT__dut__DOT__u_core__DOT__phase;
    __Vdly__tb_engine__DOT__dut__DOT__u_core__DOT__phase = 0;
    CData/*2:0*/ __Vdly__tb_engine__DOT__dut__DOT__u_core__DOT__blk;
    __Vdly__tb_engine__DOT__dut__DOT__u_core__DOT__blk = 0;
    VlWide<4>/*127:0*/ __Vtemp_4;
    // Body
    __Vdly__tb_engine__DOT__dut__DOT__u_core__DOT__blk 
        = vlSelfRef.tb_engine__DOT__dut__DOT__u_core__DOT__blk;
    __Vdly__tb_engine__DOT__dut__DOT__u_core__DOT__phase 
        = vlSelfRef.tb_engine__DOT__dut__DOT__u_core__DOT__phase;
    __Vdly__tb_engine__DOT__dut__DOT__u_core__DOT__s[0U] 
        = vlSelfRef.tb_engine__DOT__dut__DOT__u_core__DOT__s[0U];
    __Vdly__tb_engine__DOT__dut__DOT__u_core__DOT__s[1U] 
        = vlSelfRef.tb_engine__DOT__dut__DOT__u_core__DOT__s[1U];
    __Vdly__tb_engine__DOT__dut__DOT__u_core__DOT__s[2U] 
        = vlSelfRef.tb_engine__DOT__dut__DOT__u_core__DOT__s[2U];
    __Vdly__tb_engine__DOT__dut__DOT__u_core__DOT__s[3U] 
        = vlSelfRef.tb_engine__DOT__dut__DOT__u_core__DOT__s[3U];
    __Vdly__tb_engine__DOT__dut__DOT__u_core__DOT__s[4U] 
        = vlSelfRef.tb_engine__DOT__dut__DOT__u_core__DOT__s[4U];
    __Vdly__tb_engine__DOT__dut__DOT__u_core__DOT__s[5U] 
        = vlSelfRef.tb_engine__DOT__dut__DOT__u_core__DOT__s[5U];
    __Vdly__tb_engine__DOT__dut__DOT__u_core__DOT__s[6U] 
        = vlSelfRef.tb_engine__DOT__dut__DOT__u_core__DOT__s[6U];
    __Vdly__tb_engine__DOT__dut__DOT__u_core__DOT__s[7U] 
        = vlSelfRef.tb_engine__DOT__dut__DOT__u_core__DOT__s[7U];
    __Vdly__tb_engine__DOT__dut__DOT__u_core__DOT__s[8U] 
        = vlSelfRef.tb_engine__DOT__dut__DOT__u_core__DOT__s[8U];
    __Vdly__tb_engine__DOT__dut__DOT__u_core__DOT__s[9U] 
        = vlSelfRef.tb_engine__DOT__dut__DOT__u_core__DOT__s[9U];
    __Vdly__tb_engine__DOT__dut__DOT__core_start = vlSelfRef.tb_engine__DOT__dut__DOT__core_start;
    __Vdly__tb_engine__DOT__busy = vlSelfRef.tb_engine__DOT__busy;
    __Vdly__tb_engine__DOT__dut__DOT__next_r = vlSelfRef.tb_engine__DOT__dut__DOT__next_r;
    __Vdly__tb_engine__DOT__dut__DOT__complete_r = vlSelfRef.tb_engine__DOT__dut__DOT__complete_r;
    __Vdly__tb_engine__DOT__dut__DOT__version_r = vlSelfRef.tb_engine__DOT__dut__DOT__version_r;
    __Vdly__tb_engine__DOT__dut__DOT__valid_r = vlSelfRef.tb_engine__DOT__dut__DOT__valid_r;
    __Vdly__tb_engine__DOT__dut__DOT__total_r = vlSelfRef.tb_engine__DOT__dut__DOT__total_r;
    if (vlSelfRef.tb_engine__DOT__rsp_valid) {
        vlSelfRef.tb_engine__DOT__rsp_seen = ((IData)(1U) 
                                              + vlSelfRef.tb_engine__DOT__rsp_seen);
    }
    vlSelfRef.tb_engine__DOT__rsp_valid = 0U;
    __Vdly__tb_engine__DOT__dut__DOT__core_start = 0U;
    if (vlSelfRef.tb_engine__DOT__por_n) {
        if (vlSelfRef.tb_engine__DOT__rst_n) {
            if (vlSelfRef.tb_engine__DOT__dut__DOT__st) {
                if (vlSelfRef.tb_engine__DOT__dut__DOT__core_done) {
                    __Vdly__tb_engine__DOT__busy = 0U;
                    vlSelfRef.tb_engine__DOT__dut__DOT__st = 0U;
                    if (vlSelfRef.tb_engine__DOT__dut__DOT__core_tag_ok) {
                        __Vdly__tb_engine__DOT__dut__DOT__next_r 
                            = ((IData)(1U) + vlSelfRef.tb_engine__DOT__dut__DOT__next_r);
                        vlSelfRef.tb_engine__DOT__plain_valid = 1U;
                        if (vlSelfRef.tb_engine__DOT__dut__DOT__is_last) {
                            __Vdly__tb_engine__DOT__dut__DOT__complete_r = 1U;
                            vlSelfRef.tb_engine__DOT__rsp_valid = 1U;
                            vlSelfRef.tb_engine__DOT__rsp_code = 1U;
                        } else {
                            vlSelfRef.tb_engine__DOT__rsp_valid = 1U;
                            vlSelfRef.tb_engine__DOT__rsp_code = 0U;
                        }
                    } else {
                        vlSelfRef.tb_engine__DOT__rsp_valid = 1U;
                        vlSelfRef.tb_engine__DOT__rsp_code = 4U;
                    }
                }
            } else if (vlSelfRef.tb_engine__DOT__cmd_begin) {
                vlSelfRef.tb_engine__DOT__plain_valid = 0U;
                if ((0U == vlSelfRef.tb_engine__DOT__begin_total)) {
                    vlSelfRef.tb_engine__DOT__rsp_valid = 1U;
                    vlSelfRef.tb_engine__DOT__rsp_code = 9U;
                } else if ((1U & ((~ (IData)(vlSelfRef.tb_engine__DOT__dut__DOT__valid_r)) 
                                  | (vlSelfRef.tb_engine__DOT__begin_version 
                                     > vlSelfRef.tb_engine__DOT__dut__DOT__version_r)))) {
                    __Vdly__tb_engine__DOT__dut__DOT__next_r = 0U;
                    __Vdly__tb_engine__DOT__dut__DOT__version_r 
                        = vlSelfRef.tb_engine__DOT__begin_version;
                    __Vdly__tb_engine__DOT__dut__DOT__total_r 
                        = vlSelfRef.tb_engine__DOT__begin_total;
                    __Vdly__tb_engine__DOT__dut__DOT__valid_r = 1U;
                    __Vdly__tb_engine__DOT__dut__DOT__complete_r = 0U;
                    vlSelfRef.tb_engine__DOT__rsp_valid = 1U;
                    vlSelfRef.tb_engine__DOT__rsp_code = 2U;
                } else if ((vlSelfRef.tb_engine__DOT__begin_version 
                            < vlSelfRef.tb_engine__DOT__dut__DOT__version_r)) {
                    vlSelfRef.tb_engine__DOT__rsp_valid = 1U;
                    vlSelfRef.tb_engine__DOT__rsp_code = 6U;
                } else if ((vlSelfRef.tb_engine__DOT__begin_total 
                            == vlSelfRef.tb_engine__DOT__dut__DOT__total_r)) {
                    vlSelfRef.tb_engine__DOT__rsp_valid = 1U;
                    vlSelfRef.tb_engine__DOT__rsp_code = 3U;
                } else {
                    vlSelfRef.tb_engine__DOT__rsp_valid = 1U;
                    vlSelfRef.tb_engine__DOT__rsp_code = 9U;
                }
            } else if (vlSelfRef.tb_engine__DOT__cmd_submit) {
                vlSelfRef.tb_engine__DOT__plain_valid = 0U;
                if (vlSelfRef.tb_engine__DOT__dut__DOT__valid_r) {
                    if (vlSelfRef.tb_engine__DOT__dut__DOT__complete_r) {
                        vlSelfRef.tb_engine__DOT__rsp_valid = 1U;
                        vlSelfRef.tb_engine__DOT__rsp_code = 8U;
                    } else if ((vlSelfRef.tb_engine__DOT__chunk_index 
                                != vlSelfRef.tb_engine__DOT__dut__DOT__next_r)) {
                        vlSelfRef.tb_engine__DOT__rsp_valid = 1U;
                        vlSelfRef.tb_engine__DOT__rsp_code = 5U;
                    } else if (((IData)(vlSelfRef.tb_engine__DOT__dut__DOT__is_last)
                                 ? ((0U != (IData)(vlSelfRef.tb_engine__DOT__chunk_len)) 
                                    & (0x40U >= (IData)(vlSelfRef.tb_engine__DOT__chunk_len)))
                                 : (0x40U == (IData)(vlSelfRef.tb_engine__DOT__chunk_len)))) {
                        __Vdly__tb_engine__DOT__dut__DOT__core_start = 1U;
                        __Vdly__tb_engine__DOT__busy = 1U;
                        vlSelfRef.tb_engine__DOT__dut__DOT__st = 1U;
                    } else {
                        vlSelfRef.tb_engine__DOT__rsp_valid = 1U;
                        vlSelfRef.tb_engine__DOT__rsp_code = 9U;
                    }
                } else {
                    vlSelfRef.tb_engine__DOT__rsp_valid = 1U;
                    vlSelfRef.tb_engine__DOT__rsp_code = 7U;
                }
            }
        } else {
            vlSelfRef.tb_engine__DOT__dut__DOT__st = 0U;
            __Vdly__tb_engine__DOT__busy = 0U;
            vlSelfRef.tb_engine__DOT__plain_valid = 0U;
        }
    } else {
        __Vdly__tb_engine__DOT__dut__DOT__next_r = 0U;
        __Vdly__tb_engine__DOT__dut__DOT__version_r = 0U;
        __Vdly__tb_engine__DOT__dut__DOT__total_r = 0U;
        __Vdly__tb_engine__DOT__dut__DOT__valid_r = 0U;
        __Vdly__tb_engine__DOT__dut__DOT__complete_r = 0U;
        vlSelfRef.tb_engine__DOT__dut__DOT__st = 0U;
        __Vdly__tb_engine__DOT__busy = 0U;
        vlSelfRef.tb_engine__DOT__plain_valid = 0U;
        vlSelfRef.tb_engine__DOT__rsp_code = 0U;
    }
    vlSelfRef.tb_engine__DOT__dut__DOT__next_r = __Vdly__tb_engine__DOT__dut__DOT__next_r;
    vlSelfRef.tb_engine__DOT__dut__DOT__complete_r 
        = __Vdly__tb_engine__DOT__dut__DOT__complete_r;
    vlSelfRef.tb_engine__DOT__dut__DOT__valid_r = __Vdly__tb_engine__DOT__dut__DOT__valid_r;
    vlSelfRef.tb_engine__DOT__dut__DOT__total_r = __Vdly__tb_engine__DOT__dut__DOT__total_r;
    vlSelfRef.tb_engine__DOT__dut__DOT__core_done = 0U;
    if (((IData)(vlSelfRef.tb_engine__DOT__por_n) & (IData)(vlSelfRef.tb_engine__DOT__rst_n))) {
        if ((2U & (IData)(vlSelfRef.tb_engine__DOT__dut__DOT__u_core__DOT__phase))) {
            if ((1U & (IData)(vlSelfRef.tb_engine__DOT__dut__DOT__u_core__DOT__phase))) {
                __Vdly__tb_engine__DOT__dut__DOT__u_core__DOT__s[0U] 
                    = vlSelfRef.tb_engine__DOT__dut__DOT__u_core__DOT__perm_next[0U];
                __Vdly__tb_engine__DOT__dut__DOT__u_core__DOT__s[1U] 
                    = vlSelfRef.tb_engine__DOT__dut__DOT__u_core__DOT__perm_next[1U];
                __Vdly__tb_engine__DOT__dut__DOT__u_core__DOT__s[2U] 
                    = vlSelfRef.tb_engine__DOT__dut__DOT__u_core__DOT__perm_next[2U];
                __Vdly__tb_engine__DOT__dut__DOT__u_core__DOT__s[3U] 
                    = vlSelfRef.tb_engine__DOT__dut__DOT__u_core__DOT__perm_next[3U];
                __Vdly__tb_engine__DOT__dut__DOT__u_core__DOT__s[4U] 
                    = vlSelfRef.tb_engine__DOT__dut__DOT__u_core__DOT__perm_next[4U];
                __Vdly__tb_engine__DOT__dut__DOT__u_core__DOT__s[5U] 
                    = vlSelfRef.tb_engine__DOT__dut__DOT__u_core__DOT__perm_next[5U];
                __Vdly__tb_engine__DOT__dut__DOT__u_core__DOT__s[6U] 
                    = vlSelfRef.tb_engine__DOT__dut__DOT__u_core__DOT__perm_next[6U];
                __Vdly__tb_engine__DOT__dut__DOT__u_core__DOT__s[7U] 
                    = vlSelfRef.tb_engine__DOT__dut__DOT__u_core__DOT__perm_next[7U];
                __Vdly__tb_engine__DOT__dut__DOT__u_core__DOT__s[8U] 
                    = vlSelfRef.tb_engine__DOT__dut__DOT__u_core__DOT__perm_next[8U];
                __Vdly__tb_engine__DOT__dut__DOT__u_core__DOT__s[9U] 
                    = vlSelfRef.tb_engine__DOT__dut__DOT__u_core__DOT__perm_next[9U];
                if (vlSelfRef.tb_engine__DOT__dut__DOT__u_core__DOT__last_rnd) {
                    if ((0U == (IData)(vlSelfRef.tb_engine__DOT__dut__DOT__u_core__DOT__pk))) {
                        __Vdly__tb_engine__DOT__dut__DOT__u_core__DOT__phase = 1U;
                        __Vdly__tb_engine__DOT__dut__DOT__u_core__DOT__blk = 0U;
                    } else if ((1U == (IData)(vlSelfRef.tb_engine__DOT__dut__DOT__u_core__DOT__pk))) {
                        if (vlSelfRef.tb_engine__DOT__dut__DOT__u_core__DOT__ad_last_blk) {
                            __Vdly__tb_engine__DOT__dut__DOT__u_core__DOT__phase = 2U;
                            __Vdly__tb_engine__DOT__dut__DOT__u_core__DOT__blk = 0U;
                        } else {
                            __Vdly__tb_engine__DOT__dut__DOT__u_core__DOT__blk 
                                = (7U & ((IData)(1U) 
                                         + (IData)(vlSelfRef.tb_engine__DOT__dut__DOT__u_core__DOT__blk)));
                            __Vdly__tb_engine__DOT__dut__DOT__u_core__DOT__phase = 1U;
                        }
                    } else if ((2U == (IData)(vlSelfRef.tb_engine__DOT__dut__DOT__u_core__DOT__pk))) {
                        __Vdly__tb_engine__DOT__dut__DOT__u_core__DOT__blk 
                            = (7U & ((IData)(1U) + (IData)(vlSelfRef.tb_engine__DOT__dut__DOT__u_core__DOT__blk)));
                        __Vdly__tb_engine__DOT__dut__DOT__u_core__DOT__phase = 2U;
                    } else {
                        __Vdly__tb_engine__DOT__dut__DOT__u_core__DOT__phase = 0U;
                        vlSelfRef.tb_engine__DOT__dut__DOT__core_done = 1U;
                        vlSelfRef.tb_engine__DOT__dut__DOT__core_tag_ok 
                            = (0U == ((((vlSelfRef.tb_engine__DOT__dut__DOT__u_core__DOT__perm_next[6U] 
                                         ^ vlSelfRef.tb_engine__DOT__chunk_tag[0U]) 
                                        | (vlSelfRef.tb_engine__DOT__dut__DOT__u_core__DOT__perm_next[7U] 
                                           ^ vlSelfRef.tb_engine__DOT__chunk_tag[1U])) 
                                       | (vlSelfRef.tb_engine__DOT__dut__DOT__u_core__DOT__perm_next[8U] 
                                          ^ vlSelfRef.tb_engine__DOT__chunk_tag[2U])) 
                                      | (vlSelfRef.tb_engine__DOT__dut__DOT__u_core__DOT__perm_next[9U] 
                                         ^ vlSelfRef.tb_engine__DOT__chunk_tag[3U])));
                    }
                } else {
                    vlSelfRef.tb_engine__DOT__dut__DOT__u_core__DOT__rc_idx 
                        = (0xfU & ((IData)(1U) + (IData)(vlSelfRef.tb_engine__DOT__dut__DOT__u_core__DOT__rc_idx)));
                }
            } else {
                if ((1U & (~ ((IData)(vlSelfRef.tb_engine__DOT__dut__DOT__u_core__DOT__blk) 
                              >> 2U)))) {
                    __Vtemp_4[0U] = (vlSelfRef.tb_engine__DOT__dut__DOT__u_core__DOT____VdfgRegularize_h8b075298_0_4[0U] 
                                     & vlSelfRef.tb_engine__DOT__dut__DOT__u_core__DOT__mask[0U]);
                    __Vtemp_4[1U] = (vlSelfRef.tb_engine__DOT__dut__DOT__u_core__DOT____VdfgRegularize_h8b075298_0_4[1U] 
                                     & vlSelfRef.tb_engine__DOT__dut__DOT__u_core__DOT__mask[1U]);
                    __Vtemp_4[2U] = (vlSelfRef.tb_engine__DOT__dut__DOT__u_core__DOT____VdfgRegularize_h8b075298_0_4[2U] 
                                     & vlSelfRef.tb_engine__DOT__dut__DOT__u_core__DOT__mask[2U]);
                    __Vtemp_4[3U] = (vlSelfRef.tb_engine__DOT__dut__DOT__u_core__DOT____VdfgRegularize_h8b075298_0_4[3U] 
                                     & vlSelfRef.tb_engine__DOT__dut__DOT__u_core__DOT__mask[3U]);
                    VL_ASSIGNSEL_WW(512,128,(0x180U 
                                             & ((IData)(vlSelfRef.tb_engine__DOT__dut__DOT__u_core__DOT__blk) 
                                                << 7U)), vlSelfRef.tb_engine__DOT__plain_data, __Vtemp_4);
                }
                if (vlSelfRef.tb_engine__DOT__dut__DOT__u_core__DOT__is_last) {
                    __Vdly__tb_engine__DOT__dut__DOT__u_core__DOT__s[0U] 
                        = vlSelfRef.tb_engine__DOT__dut__DOT__u_core__DOT__rate_msg[0U];
                    __Vdly__tb_engine__DOT__dut__DOT__u_core__DOT__s[1U] 
                        = vlSelfRef.tb_engine__DOT__dut__DOT__u_core__DOT__rate_msg[1U];
                    __Vdly__tb_engine__DOT__dut__DOT__u_core__DOT__s[2U] 
                        = vlSelfRef.tb_engine__DOT__dut__DOT__u_core__DOT__rate_msg[2U];
                    __Vdly__tb_engine__DOT__dut__DOT__u_core__DOT__s[3U] 
                        = vlSelfRef.tb_engine__DOT__dut__DOT__u_core__DOT__rate_msg[3U];
                    __Vdly__tb_engine__DOT__dut__DOT__u_core__DOT__s[4U] 
                        = (vlSelfRef.tb_engine__DOT__dut__DOT__u_core__DOT__s[4U] 
                           ^ vlSelfRef.tb_engine__DOT__dut__DOT__key_r[0U]);
                    __Vdly__tb_engine__DOT__dut__DOT__u_core__DOT__s[5U] 
                        = (vlSelfRef.tb_engine__DOT__dut__DOT__u_core__DOT__s[5U] 
                           ^ vlSelfRef.tb_engine__DOT__dut__DOT__key_r[1U]);
                    __Vdly__tb_engine__DOT__dut__DOT__u_core__DOT__s[6U] 
                        = (vlSelfRef.tb_engine__DOT__dut__DOT__u_core__DOT__s[6U] 
                           ^ vlSelfRef.tb_engine__DOT__dut__DOT__key_r[2U]);
                    __Vdly__tb_engine__DOT__dut__DOT__u_core__DOT__s[7U] 
                        = (vlSelfRef.tb_engine__DOT__dut__DOT__u_core__DOT__s[7U] 
                           ^ vlSelfRef.tb_engine__DOT__dut__DOT__key_r[3U]);
                    __Vdly__tb_engine__DOT__dut__DOT__u_core__DOT__s[8U] 
                        = (IData)((((QData)((IData)(
                                                    vlSelfRef.tb_engine__DOT__dut__DOT__u_core__DOT__s[9U])) 
                                    << 0x20U) | (QData)((IData)(
                                                                vlSelfRef.tb_engine__DOT__dut__DOT__u_core__DOT__s[8U]))));
                    __Vdly__tb_engine__DOT__dut__DOT__u_core__DOT__s[9U] 
                        = (IData)(((((QData)((IData)(
                                                     vlSelfRef.tb_engine__DOT__dut__DOT__u_core__DOT__s[9U])) 
                                     << 0x20U) | (QData)((IData)(
                                                                 vlSelfRef.tb_engine__DOT__dut__DOT__u_core__DOT__s[8U]))) 
                                   >> 0x20U));
                    vlSelfRef.tb_engine__DOT__dut__DOT__u_core__DOT__pk = 3U;
                    vlSelfRef.tb_engine__DOT__dut__DOT__u_core__DOT__rc_idx = 0U;
                } else {
                    __Vdly__tb_engine__DOT__dut__DOT__u_core__DOT__s[0U] 
                        = vlSelfRef.tb_engine__DOT__dut__DOT__u_core__DOT__rate_msg[0U];
                    __Vdly__tb_engine__DOT__dut__DOT__u_core__DOT__s[1U] 
                        = vlSelfRef.tb_engine__DOT__dut__DOT__u_core__DOT__rate_msg[1U];
                    __Vdly__tb_engine__DOT__dut__DOT__u_core__DOT__s[2U] 
                        = vlSelfRef.tb_engine__DOT__dut__DOT__u_core__DOT__rate_msg[2U];
                    __Vdly__tb_engine__DOT__dut__DOT__u_core__DOT__s[3U] 
                        = vlSelfRef.tb_engine__DOT__dut__DOT__u_core__DOT__rate_msg[3U];
                    __Vdly__tb_engine__DOT__dut__DOT__u_core__DOT__s[4U] 
                        = vlSelfRef.tb_engine__DOT__dut__DOT__u_core__DOT__s[4U];
                    __Vdly__tb_engine__DOT__dut__DOT__u_core__DOT__s[5U] 
                        = vlSelfRef.tb_engine__DOT__dut__DOT__u_core__DOT__s[5U];
                    __Vdly__tb_engine__DOT__dut__DOT__u_core__DOT__s[6U] 
                        = vlSelfRef.tb_engine__DOT__dut__DOT__u_core__DOT__s[6U];
                    __Vdly__tb_engine__DOT__dut__DOT__u_core__DOT__s[7U] 
                        = vlSelfRef.tb_engine__DOT__dut__DOT__u_core__DOT__s[7U];
                    __Vdly__tb_engine__DOT__dut__DOT__u_core__DOT__s[8U] 
                        = vlSelfRef.tb_engine__DOT__dut__DOT__u_core__DOT__s[8U];
                    __Vdly__tb_engine__DOT__dut__DOT__u_core__DOT__s[9U] 
                        = vlSelfRef.tb_engine__DOT__dut__DOT__u_core__DOT__s[9U];
                    vlSelfRef.tb_engine__DOT__dut__DOT__u_core__DOT__pk = 2U;
                    vlSelfRef.tb_engine__DOT__dut__DOT__u_core__DOT__rc_idx = 4U;
                }
                __Vdly__tb_engine__DOT__dut__DOT__u_core__DOT__phase = 3U;
            }
        } else if ((1U & (IData)(vlSelfRef.tb_engine__DOT__dut__DOT__u_core__DOT__phase))) {
            __Vdly__tb_engine__DOT__dut__DOT__u_core__DOT__s[0U] 
                = (vlSelfRef.tb_engine__DOT__dut__DOT__u_core__DOT____VdfgRegularize_h8b075298_0_4[0U] 
                   ^ vlSelfRef.tb_engine__DOT__dut__DOT__u_core__DOT__padb[0U]);
            __Vdly__tb_engine__DOT__dut__DOT__u_core__DOT__s[1U] 
                = (vlSelfRef.tb_engine__DOT__dut__DOT__u_core__DOT____VdfgRegularize_h8b075298_0_4[1U] 
                   ^ vlSelfRef.tb_engine__DOT__dut__DOT__u_core__DOT__padb[1U]);
            __Vdly__tb_engine__DOT__dut__DOT__u_core__DOT__s[2U] 
                = (vlSelfRef.tb_engine__DOT__dut__DOT__u_core__DOT____VdfgRegularize_h8b075298_0_4[2U] 
                   ^ vlSelfRef.tb_engine__DOT__dut__DOT__u_core__DOT__padb[2U]);
            __Vdly__tb_engine__DOT__dut__DOT__u_core__DOT__s[3U] 
                = (vlSelfRef.tb_engine__DOT__dut__DOT__u_core__DOT____VdfgRegularize_h8b075298_0_4[3U] 
                   ^ vlSelfRef.tb_engine__DOT__dut__DOT__u_core__DOT__padb[3U]);
            __Vdly__tb_engine__DOT__dut__DOT__u_core__DOT__s[4U] 
                = vlSelfRef.tb_engine__DOT__dut__DOT__u_core__DOT__s[4U];
            __Vdly__tb_engine__DOT__dut__DOT__u_core__DOT__s[5U] 
                = vlSelfRef.tb_engine__DOT__dut__DOT__u_core__DOT__s[5U];
            __Vdly__tb_engine__DOT__dut__DOT__u_core__DOT__s[6U] 
                = vlSelfRef.tb_engine__DOT__dut__DOT__u_core__DOT__s[6U];
            __Vdly__tb_engine__DOT__dut__DOT__u_core__DOT__s[7U] 
                = vlSelfRef.tb_engine__DOT__dut__DOT__u_core__DOT__s[7U];
            __Vdly__tb_engine__DOT__dut__DOT__u_core__DOT__s[8U] 
                = vlSelfRef.tb_engine__DOT__dut__DOT__u_core__DOT__s[8U];
            __Vdly__tb_engine__DOT__dut__DOT__u_core__DOT__s[9U] 
                = vlSelfRef.tb_engine__DOT__dut__DOT__u_core__DOT__s[9U];
            vlSelfRef.tb_engine__DOT__dut__DOT__u_core__DOT__pk = 1U;
            vlSelfRef.tb_engine__DOT__dut__DOT__u_core__DOT__rc_idx = 4U;
            __Vdly__tb_engine__DOT__dut__DOT__u_core__DOT__phase = 3U;
        } else if (vlSelfRef.tb_engine__DOT__dut__DOT__core_start) {
            __Vdly__tb_engine__DOT__dut__DOT__u_core__DOT__s[0U] = 0x808c0001U;
            __Vdly__tb_engine__DOT__dut__DOT__u_core__DOT__s[1U] = 0x1000U;
            __Vdly__tb_engine__DOT__dut__DOT__u_core__DOT__s[2U] 
                = (IData)((((QData)((IData)(vlSelfRef.tb_engine__DOT__dut__DOT__key_r[1U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.tb_engine__DOT__dut__DOT__key_r[0U]))));
            __Vdly__tb_engine__DOT__dut__DOT__u_core__DOT__s[3U] 
                = (IData)(((((QData)((IData)(vlSelfRef.tb_engine__DOT__dut__DOT__key_r[1U])) 
                             << 0x20U) | (QData)((IData)(
                                                         vlSelfRef.tb_engine__DOT__dut__DOT__key_r[0U]))) 
                           >> 0x20U));
            __Vdly__tb_engine__DOT__dut__DOT__u_core__DOT__s[4U] 
                = (IData)((((QData)((IData)(vlSelfRef.tb_engine__DOT__dut__DOT__key_r[3U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.tb_engine__DOT__dut__DOT__key_r[2U]))));
            __Vdly__tb_engine__DOT__dut__DOT__u_core__DOT__s[5U] 
                = (IData)(((((QData)((IData)(vlSelfRef.tb_engine__DOT__dut__DOT__key_r[3U])) 
                             << 0x20U) | (QData)((IData)(
                                                         vlSelfRef.tb_engine__DOT__dut__DOT__key_r[2U]))) 
                           >> 0x20U));
            __Vdly__tb_engine__DOT__dut__DOT__u_core__DOT__s[6U] 
                = vlSelfRef.tb_engine__DOT__chunk_index;
            __Vdly__tb_engine__DOT__dut__DOT__u_core__DOT__s[7U] 
                = vlSelfRef.tb_engine__DOT__dut__DOT__version_r;
            __Vdly__tb_engine__DOT__dut__DOT__u_core__DOT__s[8U] = 0U;
            __Vdly__tb_engine__DOT__dut__DOT__u_core__DOT__s[9U] = 0U;
            vlSelfRef.tb_engine__DOT__dut__DOT__u_core__DOT__pk = 0U;
            vlSelfRef.tb_engine__DOT__dut__DOT__u_core__DOT__rc_idx = 0U;
            __Vdly__tb_engine__DOT__dut__DOT__u_core__DOT__phase = 3U;
            vlSelfRef.tb_engine__DOT__plain_data[0U] 
                = Vtb_engine__ConstPool__CONST_h93e1b771_0[0U];
            vlSelfRef.tb_engine__DOT__plain_data[1U] 
                = Vtb_engine__ConstPool__CONST_h93e1b771_0[1U];
            vlSelfRef.tb_engine__DOT__plain_data[2U] 
                = Vtb_engine__ConstPool__CONST_h93e1b771_0[2U];
            vlSelfRef.tb_engine__DOT__plain_data[3U] 
                = Vtb_engine__ConstPool__CONST_h93e1b771_0[3U];
            vlSelfRef.tb_engine__DOT__plain_data[4U] 
                = Vtb_engine__ConstPool__CONST_h93e1b771_0[4U];
            vlSelfRef.tb_engine__DOT__plain_data[5U] 
                = Vtb_engine__ConstPool__CONST_h93e1b771_0[5U];
            vlSelfRef.tb_engine__DOT__plain_data[6U] 
                = Vtb_engine__ConstPool__CONST_h93e1b771_0[6U];
            vlSelfRef.tb_engine__DOT__plain_data[7U] 
                = Vtb_engine__ConstPool__CONST_h93e1b771_0[7U];
            vlSelfRef.tb_engine__DOT__plain_data[8U] 
                = Vtb_engine__ConstPool__CONST_h93e1b771_0[8U];
            vlSelfRef.tb_engine__DOT__plain_data[9U] 
                = Vtb_engine__ConstPool__CONST_h93e1b771_0[9U];
            vlSelfRef.tb_engine__DOT__plain_data[0xaU] 
                = Vtb_engine__ConstPool__CONST_h93e1b771_0[0xaU];
            vlSelfRef.tb_engine__DOT__plain_data[0xbU] 
                = Vtb_engine__ConstPool__CONST_h93e1b771_0[0xbU];
            vlSelfRef.tb_engine__DOT__plain_data[0xcU] 
                = Vtb_engine__ConstPool__CONST_h93e1b771_0[0xcU];
            vlSelfRef.tb_engine__DOT__plain_data[0xdU] 
                = Vtb_engine__ConstPool__CONST_h93e1b771_0[0xdU];
            vlSelfRef.tb_engine__DOT__plain_data[0xeU] 
                = Vtb_engine__ConstPool__CONST_h93e1b771_0[0xeU];
            vlSelfRef.tb_engine__DOT__plain_data[0xfU] 
                = Vtb_engine__ConstPool__CONST_h93e1b771_0[0xfU];
            vlSelfRef.tb_engine__DOT__dut__DOT__core_tag_ok = 0U;
        }
    } else {
        __Vdly__tb_engine__DOT__dut__DOT__u_core__DOT__phase = 0U;
        vlSelfRef.tb_engine__DOT__dut__DOT__u_core__DOT__pk = 0U;
        vlSelfRef.tb_engine__DOT__dut__DOT__u_core__DOT__rc_idx = 0U;
        __Vdly__tb_engine__DOT__dut__DOT__u_core__DOT__blk = 0U;
        vlSelfRef.tb_engine__DOT__dut__DOT__core_done = 0U;
        __Vdly__tb_engine__DOT__dut__DOT__u_core__DOT__s[0U] 
            = Vtb_engine__ConstPool__CONST_hab76c978_0[0U];
        __Vdly__tb_engine__DOT__dut__DOT__u_core__DOT__s[1U] 
            = Vtb_engine__ConstPool__CONST_hab76c978_0[1U];
        __Vdly__tb_engine__DOT__dut__DOT__u_core__DOT__s[2U] 
            = Vtb_engine__ConstPool__CONST_hab76c978_0[2U];
        __Vdly__tb_engine__DOT__dut__DOT__u_core__DOT__s[3U] 
            = Vtb_engine__ConstPool__CONST_hab76c978_0[3U];
        __Vdly__tb_engine__DOT__dut__DOT__u_core__DOT__s[4U] 
            = Vtb_engine__ConstPool__CONST_hab76c978_0[4U];
        __Vdly__tb_engine__DOT__dut__DOT__u_core__DOT__s[5U] 
            = Vtb_engine__ConstPool__CONST_hab76c978_0[5U];
        __Vdly__tb_engine__DOT__dut__DOT__u_core__DOT__s[6U] 
            = Vtb_engine__ConstPool__CONST_hab76c978_0[6U];
        __Vdly__tb_engine__DOT__dut__DOT__u_core__DOT__s[7U] 
            = Vtb_engine__ConstPool__CONST_hab76c978_0[7U];
        __Vdly__tb_engine__DOT__dut__DOT__u_core__DOT__s[8U] 
            = Vtb_engine__ConstPool__CONST_hab76c978_0[8U];
        __Vdly__tb_engine__DOT__dut__DOT__u_core__DOT__s[9U] 
            = Vtb_engine__ConstPool__CONST_hab76c978_0[9U];
        vlSelfRef.tb_engine__DOT__plain_data[0U] = 
            Vtb_engine__ConstPool__CONST_h93e1b771_0[0U];
        vlSelfRef.tb_engine__DOT__plain_data[1U] = 
            Vtb_engine__ConstPool__CONST_h93e1b771_0[1U];
        vlSelfRef.tb_engine__DOT__plain_data[2U] = 
            Vtb_engine__ConstPool__CONST_h93e1b771_0[2U];
        vlSelfRef.tb_engine__DOT__plain_data[3U] = 
            Vtb_engine__ConstPool__CONST_h93e1b771_0[3U];
        vlSelfRef.tb_engine__DOT__plain_data[4U] = 
            Vtb_engine__ConstPool__CONST_h93e1b771_0[4U];
        vlSelfRef.tb_engine__DOT__plain_data[5U] = 
            Vtb_engine__ConstPool__CONST_h93e1b771_0[5U];
        vlSelfRef.tb_engine__DOT__plain_data[6U] = 
            Vtb_engine__ConstPool__CONST_h93e1b771_0[6U];
        vlSelfRef.tb_engine__DOT__plain_data[7U] = 
            Vtb_engine__ConstPool__CONST_h93e1b771_0[7U];
        vlSelfRef.tb_engine__DOT__plain_data[8U] = 
            Vtb_engine__ConstPool__CONST_h93e1b771_0[8U];
        vlSelfRef.tb_engine__DOT__plain_data[9U] = 
            Vtb_engine__ConstPool__CONST_h93e1b771_0[9U];
        vlSelfRef.tb_engine__DOT__plain_data[0xaU] 
            = Vtb_engine__ConstPool__CONST_h93e1b771_0[0xaU];
        vlSelfRef.tb_engine__DOT__plain_data[0xbU] 
            = Vtb_engine__ConstPool__CONST_h93e1b771_0[0xbU];
        vlSelfRef.tb_engine__DOT__plain_data[0xcU] 
            = Vtb_engine__ConstPool__CONST_h93e1b771_0[0xcU];
        vlSelfRef.tb_engine__DOT__plain_data[0xdU] 
            = Vtb_engine__ConstPool__CONST_h93e1b771_0[0xdU];
        vlSelfRef.tb_engine__DOT__plain_data[0xeU] 
            = Vtb_engine__ConstPool__CONST_h93e1b771_0[0xeU];
        vlSelfRef.tb_engine__DOT__plain_data[0xfU] 
            = Vtb_engine__ConstPool__CONST_h93e1b771_0[0xfU];
        vlSelfRef.tb_engine__DOT__dut__DOT__core_tag_ok = 0U;
    }
    if (vlSelfRef.tb_engine__DOT__por_n) {
        if (vlSelfRef.tb_engine__DOT__rst_n) {
            if (((IData)(vlSelfRef.tb_engine__DOT__key_we) 
                 & (~ (IData)(vlSelfRef.tb_engine__DOT__busy)))) {
                vlSelfRef.tb_engine__DOT__dut__DOT__key_r[0U] 
                    = vlSelfRef.tb_engine__DOT__key_in[0U];
                vlSelfRef.tb_engine__DOT__dut__DOT__key_r[1U] 
                    = vlSelfRef.tb_engine__DOT__key_in[1U];
                vlSelfRef.tb_engine__DOT__dut__DOT__key_r[2U] 
                    = vlSelfRef.tb_engine__DOT__key_in[2U];
                vlSelfRef.tb_engine__DOT__dut__DOT__key_r[3U] 
                    = vlSelfRef.tb_engine__DOT__key_in[3U];
            }
        }
    } else {
        vlSelfRef.tb_engine__DOT__dut__DOT__key_r[0U] = 0U;
        vlSelfRef.tb_engine__DOT__dut__DOT__key_r[1U] = 0U;
        vlSelfRef.tb_engine__DOT__dut__DOT__key_r[2U] = 0U;
        vlSelfRef.tb_engine__DOT__dut__DOT__key_r[3U] = 0U;
    }
    vlSelfRef.tb_engine__DOT__dut__DOT__core_start 
        = __Vdly__tb_engine__DOT__dut__DOT__core_start;
    vlSelfRef.tb_engine__DOT__dut__DOT__version_r = __Vdly__tb_engine__DOT__dut__DOT__version_r;
    vlSelfRef.tb_engine__DOT__dut__DOT__u_core__DOT__blk 
        = __Vdly__tb_engine__DOT__dut__DOT__u_core__DOT__blk;
    vlSelfRef.tb_engine__DOT__dut__DOT__u_core__DOT__phase 
        = __Vdly__tb_engine__DOT__dut__DOT__u_core__DOT__phase;
    vlSelfRef.tb_engine__DOT__dut__DOT__u_core__DOT__s[0U] 
        = __Vdly__tb_engine__DOT__dut__DOT__u_core__DOT__s[0U];
    vlSelfRef.tb_engine__DOT__dut__DOT__u_core__DOT__s[1U] 
        = __Vdly__tb_engine__DOT__dut__DOT__u_core__DOT__s[1U];
    vlSelfRef.tb_engine__DOT__dut__DOT__u_core__DOT__s[2U] 
        = __Vdly__tb_engine__DOT__dut__DOT__u_core__DOT__s[2U];
    vlSelfRef.tb_engine__DOT__dut__DOT__u_core__DOT__s[3U] 
        = __Vdly__tb_engine__DOT__dut__DOT__u_core__DOT__s[3U];
    vlSelfRef.tb_engine__DOT__dut__DOT__u_core__DOT__s[4U] 
        = __Vdly__tb_engine__DOT__dut__DOT__u_core__DOT__s[4U];
    vlSelfRef.tb_engine__DOT__dut__DOT__u_core__DOT__s[5U] 
        = __Vdly__tb_engine__DOT__dut__DOT__u_core__DOT__s[5U];
    vlSelfRef.tb_engine__DOT__dut__DOT__u_core__DOT__s[6U] 
        = __Vdly__tb_engine__DOT__dut__DOT__u_core__DOT__s[6U];
    vlSelfRef.tb_engine__DOT__dut__DOT__u_core__DOT__s[7U] 
        = __Vdly__tb_engine__DOT__dut__DOT__u_core__DOT__s[7U];
    vlSelfRef.tb_engine__DOT__dut__DOT__u_core__DOT__s[8U] 
        = __Vdly__tb_engine__DOT__dut__DOT__u_core__DOT__s[8U];
    vlSelfRef.tb_engine__DOT__dut__DOT__u_core__DOT__s[9U] 
        = __Vdly__tb_engine__DOT__dut__DOT__u_core__DOT__s[9U];
    vlSelfRef.tb_engine__DOT__dut__DOT__u_core__DOT__ad_last_blk 
        = (0U == (3U & (IData)(vlSelfRef.tb_engine__DOT__dut__DOT__u_core__DOT__blk)));
    vlSelfRef.tb_engine__DOT__dut__DOT__u_core__DOT__last_rnd 
        = (0xbU == (IData)(vlSelfRef.tb_engine__DOT__dut__DOT__u_core__DOT__rc_idx));
    tb_engine__DOT__dut__DOT__u_core__DOT__u_round__DOT__y4 
        = ((((QData)((IData)(vlSelfRef.tb_engine__DOT__dut__DOT__u_core__DOT__s[9U])) 
             << 0x20U) | (QData)((IData)(vlSelfRef.tb_engine__DOT__dut__DOT__u_core__DOT__s[8U]))) 
           ^ (((QData)((IData)(vlSelfRef.tb_engine__DOT__dut__DOT__u_core__DOT__s[7U])) 
               << 0x20U) | (QData)((IData)(vlSelfRef.tb_engine__DOT__dut__DOT__u_core__DOT__s[6U]))));
    tb_engine__DOT__dut__DOT__u_core__DOT__u_round__DOT__y0 
        = ((((QData)((IData)(vlSelfRef.tb_engine__DOT__dut__DOT__u_core__DOT__s[1U])) 
             << 0x20U) | (QData)((IData)(vlSelfRef.tb_engine__DOT__dut__DOT__u_core__DOT__s[0U]))) 
           ^ (((QData)((IData)(vlSelfRef.tb_engine__DOT__dut__DOT__u_core__DOT__s[9U])) 
               << 0x20U) | (QData)((IData)(vlSelfRef.tb_engine__DOT__dut__DOT__u_core__DOT__s[8U]))));
    tb_engine__DOT__dut__DOT__u_core__DOT__u_round__DOT__y2 
        = ((((QData)((IData)(vlSelfRef.tb_engine__DOT__dut__DOT__u_core__DOT__s[5U])) 
             << 0x20U) | (QData)((IData)(vlSelfRef.tb_engine__DOT__dut__DOT__u_core__DOT__s[4U]))) 
           ^ ((QData)((IData)(((0xf0U & (((IData)(0xfU) 
                                          - (IData)(vlSelfRef.tb_engine__DOT__dut__DOT__u_core__DOT__rc_idx)) 
                                         << 4U)) | (IData)(vlSelfRef.tb_engine__DOT__dut__DOT__u_core__DOT__rc_idx)))) 
              ^ (((QData)((IData)(vlSelfRef.tb_engine__DOT__dut__DOT__u_core__DOT__s[3U])) 
                  << 0x20U) | (QData)((IData)(vlSelfRef.tb_engine__DOT__dut__DOT__u_core__DOT__s[2U])))));
    vlSelfRef.tb_engine__DOT__busy = __Vdly__tb_engine__DOT__busy;
    tb_engine__DOT__dut__DOT__u_core__DOT__u_round__DOT__u4 
        = (tb_engine__DOT__dut__DOT__u_core__DOT__u_round__DOT__y4 
           ^ ((~ tb_engine__DOT__dut__DOT__u_core__DOT__u_round__DOT__y0) 
              & (((QData)((IData)(vlSelfRef.tb_engine__DOT__dut__DOT__u_core__DOT__s[3U])) 
                  << 0x20U) | (QData)((IData)(vlSelfRef.tb_engine__DOT__dut__DOT__u_core__DOT__s[2U])))));
    tb_engine__DOT__dut__DOT__u_core__DOT__u_round__DOT__t2 
        = (tb_engine__DOT__dut__DOT__u_core__DOT__u_round__DOT__y2 
           ^ ((~ (((QData)((IData)(vlSelfRef.tb_engine__DOT__dut__DOT__u_core__DOT__s[7U])) 
                   << 0x20U) | (QData)((IData)(vlSelfRef.tb_engine__DOT__dut__DOT__u_core__DOT__s[6U])))) 
              & tb_engine__DOT__dut__DOT__u_core__DOT__u_round__DOT__y4));
    tb_engine__DOT__dut__DOT__u_core__DOT__u_round__DOT__t0 
        = (tb_engine__DOT__dut__DOT__u_core__DOT__u_round__DOT__y0 
           ^ ((~ (((QData)((IData)(vlSelfRef.tb_engine__DOT__dut__DOT__u_core__DOT__s[3U])) 
                   << 0x20U) | (QData)((IData)(vlSelfRef.tb_engine__DOT__dut__DOT__u_core__DOT__s[2U])))) 
              & tb_engine__DOT__dut__DOT__u_core__DOT__u_round__DOT__y2));
    tb_engine__DOT__dut__DOT__u_core__DOT__u_round__DOT__z4 
        = ((tb_engine__DOT__dut__DOT__u_core__DOT__u_round__DOT__u4 
            ^ ([&]() {
                    vlSelfRef.__Vfunc_tb_engine__DOT__dut__DOT__u_core__DOT__u_round__DOT__ror__71__x 
                        = tb_engine__DOT__dut__DOT__u_core__DOT__u_round__DOT__u4;
                    vlSelfRef.__Vfunc_tb_engine__DOT__dut__DOT__u_core__DOT__u_round__DOT__ror__71__Vfuncout 
                        = (VL_SHIFTR_QQI(64,64,32, vlSelfRef.__Vfunc_tb_engine__DOT__dut__DOT__u_core__DOT__u_round__DOT__ror__71__x, 7U) 
                           | VL_SHIFTL_QQI(64,64,32, vlSelfRef.__Vfunc_tb_engine__DOT__dut__DOT__u_core__DOT__u_round__DOT__ror__71__x, 0x39U));
                }(), vlSelfRef.__Vfunc_tb_engine__DOT__dut__DOT__u_core__DOT__u_round__DOT__ror__71__Vfuncout)) 
           ^ ([&]() {
                vlSelfRef.__Vfunc_tb_engine__DOT__dut__DOT__u_core__DOT__u_round__DOT__ror__72__x 
                    = tb_engine__DOT__dut__DOT__u_core__DOT__u_round__DOT__u4;
                vlSelfRef.__Vfunc_tb_engine__DOT__dut__DOT__u_core__DOT__u_round__DOT__ror__72__Vfuncout 
                    = (VL_SHIFTR_QQI(64,64,32, vlSelfRef.__Vfunc_tb_engine__DOT__dut__DOT__u_core__DOT__u_round__DOT__ror__72__x, 0x29U) 
                       | VL_SHIFTL_QQI(64,64,32, vlSelfRef.__Vfunc_tb_engine__DOT__dut__DOT__u_core__DOT__u_round__DOT__ror__72__x, 0x17U));
            }(), vlSelfRef.__Vfunc_tb_engine__DOT__dut__DOT__u_core__DOT__u_round__DOT__ror__72__Vfuncout));
    tb_engine__DOT__dut__DOT__u_core__DOT__u_round__DOT__z2 
        = (((~ tb_engine__DOT__dut__DOT__u_core__DOT__u_round__DOT__t2) 
            ^ ([&]() {
                    vlSelfRef.__Vfunc_tb_engine__DOT__dut__DOT__u_core__DOT__u_round__DOT__ror__67__x 
                        = (~ tb_engine__DOT__dut__DOT__u_core__DOT__u_round__DOT__t2);
                    vlSelfRef.__Vfunc_tb_engine__DOT__dut__DOT__u_core__DOT__u_round__DOT__ror__67__Vfuncout 
                        = (VL_SHIFTR_QQI(64,64,32, vlSelfRef.__Vfunc_tb_engine__DOT__dut__DOT__u_core__DOT__u_round__DOT__ror__67__x, 1U) 
                           | VL_SHIFTL_QQI(64,64,32, vlSelfRef.__Vfunc_tb_engine__DOT__dut__DOT__u_core__DOT__u_round__DOT__ror__67__x, 0x3fU));
                }(), vlSelfRef.__Vfunc_tb_engine__DOT__dut__DOT__u_core__DOT__u_round__DOT__ror__67__Vfuncout)) 
           ^ ([&]() {
                vlSelfRef.__Vfunc_tb_engine__DOT__dut__DOT__u_core__DOT__u_round__DOT__ror__68__x 
                    = (~ tb_engine__DOT__dut__DOT__u_core__DOT__u_round__DOT__t2);
                vlSelfRef.__Vfunc_tb_engine__DOT__dut__DOT__u_core__DOT__u_round__DOT__ror__68__Vfuncout 
                    = (VL_SHIFTR_QQI(64,64,32, vlSelfRef.__Vfunc_tb_engine__DOT__dut__DOT__u_core__DOT__u_round__DOT__ror__68__x, 6U) 
                       | VL_SHIFTL_QQI(64,64,32, vlSelfRef.__Vfunc_tb_engine__DOT__dut__DOT__u_core__DOT__u_round__DOT__ror__68__x, 0x3aU));
            }(), vlSelfRef.__Vfunc_tb_engine__DOT__dut__DOT__u_core__DOT__u_round__DOT__ror__68__Vfuncout));
    tb_engine__DOT__dut__DOT__u_core__DOT__u_round__DOT__u3 
        = ((((QData)((IData)(vlSelfRef.tb_engine__DOT__dut__DOT__u_core__DOT__s[7U])) 
             << 0x20U) | (QData)((IData)(vlSelfRef.tb_engine__DOT__dut__DOT__u_core__DOT__s[6U]))) 
           ^ (((~ tb_engine__DOT__dut__DOT__u_core__DOT__u_round__DOT__y4) 
               & tb_engine__DOT__dut__DOT__u_core__DOT__u_round__DOT__y0) 
              ^ tb_engine__DOT__dut__DOT__u_core__DOT__u_round__DOT__t2));
    tb_engine__DOT__dut__DOT__u_core__DOT__u_round__DOT__u0 
        = (tb_engine__DOT__dut__DOT__u_core__DOT__u_round__DOT__t0 
           ^ tb_engine__DOT__dut__DOT__u_core__DOT__u_round__DOT__u4);
    tb_engine__DOT__dut__DOT__u_core__DOT__u_round__DOT__u1 
        = ((((QData)((IData)(vlSelfRef.tb_engine__DOT__dut__DOT__u_core__DOT__s[3U])) 
             << 0x20U) | (QData)((IData)(vlSelfRef.tb_engine__DOT__dut__DOT__u_core__DOT__s[2U]))) 
           ^ (((~ tb_engine__DOT__dut__DOT__u_core__DOT__u_round__DOT__y2) 
               & (((QData)((IData)(vlSelfRef.tb_engine__DOT__dut__DOT__u_core__DOT__s[7U])) 
                   << 0x20U) | (QData)((IData)(vlSelfRef.tb_engine__DOT__dut__DOT__u_core__DOT__s[6U])))) 
              ^ tb_engine__DOT__dut__DOT__u_core__DOT__u_round__DOT__t0));
    tb_engine__DOT__dut__DOT__u_core__DOT__u_round__DOT__z3 
        = ((tb_engine__DOT__dut__DOT__u_core__DOT__u_round__DOT__u3 
            ^ ([&]() {
                    vlSelfRef.__Vfunc_tb_engine__DOT__dut__DOT__u_core__DOT__u_round__DOT__ror__69__x 
                        = tb_engine__DOT__dut__DOT__u_core__DOT__u_round__DOT__u3;
                    vlSelfRef.__Vfunc_tb_engine__DOT__dut__DOT__u_core__DOT__u_round__DOT__ror__69__Vfuncout 
                        = (VL_SHIFTR_QQI(64,64,32, vlSelfRef.__Vfunc_tb_engine__DOT__dut__DOT__u_core__DOT__u_round__DOT__ror__69__x, 0xaU) 
                           | VL_SHIFTL_QQI(64,64,32, vlSelfRef.__Vfunc_tb_engine__DOT__dut__DOT__u_core__DOT__u_round__DOT__ror__69__x, 0x36U));
                }(), vlSelfRef.__Vfunc_tb_engine__DOT__dut__DOT__u_core__DOT__u_round__DOT__ror__69__Vfuncout)) 
           ^ ([&]() {
                vlSelfRef.__Vfunc_tb_engine__DOT__dut__DOT__u_core__DOT__u_round__DOT__ror__70__x 
                    = tb_engine__DOT__dut__DOT__u_core__DOT__u_round__DOT__u3;
                vlSelfRef.__Vfunc_tb_engine__DOT__dut__DOT__u_core__DOT__u_round__DOT__ror__70__Vfuncout 
                    = (VL_SHIFTR_QQI(64,64,32, vlSelfRef.__Vfunc_tb_engine__DOT__dut__DOT__u_core__DOT__u_round__DOT__ror__70__x, 0x11U) 
                       | VL_SHIFTL_QQI(64,64,32, vlSelfRef.__Vfunc_tb_engine__DOT__dut__DOT__u_core__DOT__u_round__DOT__ror__70__x, 0x2fU));
            }(), vlSelfRef.__Vfunc_tb_engine__DOT__dut__DOT__u_core__DOT__u_round__DOT__ror__70__Vfuncout));
    tb_engine__DOT__dut__DOT__u_core__DOT__u_round__DOT__z0 
        = ((tb_engine__DOT__dut__DOT__u_core__DOT__u_round__DOT__u0 
            ^ ([&]() {
                    vlSelfRef.__Vfunc_tb_engine__DOT__dut__DOT__u_core__DOT__u_round__DOT__ror__63__x 
                        = tb_engine__DOT__dut__DOT__u_core__DOT__u_round__DOT__u0;
                    vlSelfRef.__Vfunc_tb_engine__DOT__dut__DOT__u_core__DOT__u_round__DOT__ror__63__Vfuncout 
                        = (VL_SHIFTR_QQI(64,64,32, vlSelfRef.__Vfunc_tb_engine__DOT__dut__DOT__u_core__DOT__u_round__DOT__ror__63__x, 0x13U) 
                           | VL_SHIFTL_QQI(64,64,32, vlSelfRef.__Vfunc_tb_engine__DOT__dut__DOT__u_core__DOT__u_round__DOT__ror__63__x, 0x2dU));
                }(), vlSelfRef.__Vfunc_tb_engine__DOT__dut__DOT__u_core__DOT__u_round__DOT__ror__63__Vfuncout)) 
           ^ ([&]() {
                vlSelfRef.__Vfunc_tb_engine__DOT__dut__DOT__u_core__DOT__u_round__DOT__ror__64__x 
                    = tb_engine__DOT__dut__DOT__u_core__DOT__u_round__DOT__u0;
                vlSelfRef.__Vfunc_tb_engine__DOT__dut__DOT__u_core__DOT__u_round__DOT__ror__64__Vfuncout 
                    = (VL_SHIFTR_QQI(64,64,32, vlSelfRef.__Vfunc_tb_engine__DOT__dut__DOT__u_core__DOT__u_round__DOT__ror__64__x, 0x1cU) 
                       | VL_SHIFTL_QQI(64,64,32, vlSelfRef.__Vfunc_tb_engine__DOT__dut__DOT__u_core__DOT__u_round__DOT__ror__64__x, 0x24U));
            }(), vlSelfRef.__Vfunc_tb_engine__DOT__dut__DOT__u_core__DOT__u_round__DOT__ror__64__Vfuncout));
    tb_engine__DOT__dut__DOT__u_core__DOT__u_round__DOT__z1 
        = ((tb_engine__DOT__dut__DOT__u_core__DOT__u_round__DOT__u1 
            ^ ([&]() {
                    vlSelfRef.__Vfunc_tb_engine__DOT__dut__DOT__u_core__DOT__u_round__DOT__ror__65__x 
                        = tb_engine__DOT__dut__DOT__u_core__DOT__u_round__DOT__u1;
                    vlSelfRef.__Vfunc_tb_engine__DOT__dut__DOT__u_core__DOT__u_round__DOT__ror__65__Vfuncout 
                        = (VL_SHIFTR_QQI(64,64,32, vlSelfRef.__Vfunc_tb_engine__DOT__dut__DOT__u_core__DOT__u_round__DOT__ror__65__x, 0x3dU) 
                           | VL_SHIFTL_QQI(64,64,32, vlSelfRef.__Vfunc_tb_engine__DOT__dut__DOT__u_core__DOT__u_round__DOT__ror__65__x, 3U));
                }(), vlSelfRef.__Vfunc_tb_engine__DOT__dut__DOT__u_core__DOT__u_round__DOT__ror__65__Vfuncout)) 
           ^ ([&]() {
                vlSelfRef.__Vfunc_tb_engine__DOT__dut__DOT__u_core__DOT__u_round__DOT__ror__66__x 
                    = tb_engine__DOT__dut__DOT__u_core__DOT__u_round__DOT__u1;
                vlSelfRef.__Vfunc_tb_engine__DOT__dut__DOT__u_core__DOT__u_round__DOT__ror__66__Vfuncout 
                    = (VL_SHIFTR_QQI(64,64,32, vlSelfRef.__Vfunc_tb_engine__DOT__dut__DOT__u_core__DOT__u_round__DOT__ror__66__x, 0x27U) 
                       | VL_SHIFTL_QQI(64,64,32, vlSelfRef.__Vfunc_tb_engine__DOT__dut__DOT__u_core__DOT__u_round__DOT__ror__66__x, 0x19U));
            }(), vlSelfRef.__Vfunc_tb_engine__DOT__dut__DOT__u_core__DOT__u_round__DOT__ror__66__Vfuncout));
    vlSelfRef.tb_engine__DOT__dut__DOT__u_core__DOT__perm_next[0U] 
        = ((IData)(tb_engine__DOT__dut__DOT__u_core__DOT__u_round__DOT__z0) 
           ^ ((0xbU == (IData)(vlSelfRef.tb_engine__DOT__dut__DOT__u_core__DOT__rc_idx))
               ? ((0U == (IData)(vlSelfRef.tb_engine__DOT__dut__DOT__u_core__DOT__pk))
                   ? 0U : ((1U == (IData)(vlSelfRef.tb_engine__DOT__dut__DOT__u_core__DOT__pk))
                            ? ((0U == (3U & (IData)(vlSelfRef.tb_engine__DOT__dut__DOT__u_core__DOT__blk)))
                                ? Vtb_engine__ConstPool__CONST_h2b76c978_0[0U]
                                : Vtb_engine__ConstPool__CONST_hab76c978_0[0U])
                            : ((3U == (IData)(vlSelfRef.tb_engine__DOT__dut__DOT__u_core__DOT__pk))
                                ? 0U : Vtb_engine__ConstPool__CONST_hab76c978_0[0U])))
               : Vtb_engine__ConstPool__CONST_hab76c978_0[0U]));
    vlSelfRef.tb_engine__DOT__dut__DOT__u_core__DOT__perm_next[1U] 
        = ((IData)((tb_engine__DOT__dut__DOT__u_core__DOT__u_round__DOT__z0 
                    >> 0x20U)) ^ ((0xbU == (IData)(vlSelfRef.tb_engine__DOT__dut__DOT__u_core__DOT__rc_idx))
                                   ? ((0U == (IData)(vlSelfRef.tb_engine__DOT__dut__DOT__u_core__DOT__pk))
                                       ? 0U : ((1U 
                                                == (IData)(vlSelfRef.tb_engine__DOT__dut__DOT__u_core__DOT__pk))
                                                ? (
                                                   (0U 
                                                    == 
                                                    (3U 
                                                     & (IData)(vlSelfRef.tb_engine__DOT__dut__DOT__u_core__DOT__blk)))
                                                    ? 
                                                   Vtb_engine__ConstPool__CONST_h2b76c978_0[1U]
                                                    : 
                                                   Vtb_engine__ConstPool__CONST_hab76c978_0[1U])
                                                : (
                                                   (3U 
                                                    == (IData)(vlSelfRef.tb_engine__DOT__dut__DOT__u_core__DOT__pk))
                                                    ? 0U
                                                    : 
                                                   Vtb_engine__ConstPool__CONST_hab76c978_0[1U])))
                                   : Vtb_engine__ConstPool__CONST_hab76c978_0[1U]));
    vlSelfRef.tb_engine__DOT__dut__DOT__u_core__DOT__perm_next[2U] 
        = ((IData)(tb_engine__DOT__dut__DOT__u_core__DOT__u_round__DOT__z1) 
           ^ ((0xbU == (IData)(vlSelfRef.tb_engine__DOT__dut__DOT__u_core__DOT__rc_idx))
               ? ((0U == (IData)(vlSelfRef.tb_engine__DOT__dut__DOT__u_core__DOT__pk))
                   ? 0U : ((1U == (IData)(vlSelfRef.tb_engine__DOT__dut__DOT__u_core__DOT__pk))
                            ? ((0U == (3U & (IData)(vlSelfRef.tb_engine__DOT__dut__DOT__u_core__DOT__blk)))
                                ? Vtb_engine__ConstPool__CONST_h2b76c978_0[2U]
                                : Vtb_engine__ConstPool__CONST_hab76c978_0[2U])
                            : ((3U == (IData)(vlSelfRef.tb_engine__DOT__dut__DOT__u_core__DOT__pk))
                                ? 0U : Vtb_engine__ConstPool__CONST_hab76c978_0[2U])))
               : Vtb_engine__ConstPool__CONST_hab76c978_0[2U]));
    vlSelfRef.tb_engine__DOT__dut__DOT__u_core__DOT__perm_next[3U] 
        = ((IData)((tb_engine__DOT__dut__DOT__u_core__DOT__u_round__DOT__z1 
                    >> 0x20U)) ^ ((0xbU == (IData)(vlSelfRef.tb_engine__DOT__dut__DOT__u_core__DOT__rc_idx))
                                   ? ((0U == (IData)(vlSelfRef.tb_engine__DOT__dut__DOT__u_core__DOT__pk))
                                       ? 0U : ((1U 
                                                == (IData)(vlSelfRef.tb_engine__DOT__dut__DOT__u_core__DOT__pk))
                                                ? (
                                                   (0U 
                                                    == 
                                                    (3U 
                                                     & (IData)(vlSelfRef.tb_engine__DOT__dut__DOT__u_core__DOT__blk)))
                                                    ? 
                                                   Vtb_engine__ConstPool__CONST_h2b76c978_0[3U]
                                                    : 
                                                   Vtb_engine__ConstPool__CONST_hab76c978_0[3U])
                                                : (
                                                   (3U 
                                                    == (IData)(vlSelfRef.tb_engine__DOT__dut__DOT__u_core__DOT__pk))
                                                    ? 0U
                                                    : 
                                                   Vtb_engine__ConstPool__CONST_hab76c978_0[3U])))
                                   : Vtb_engine__ConstPool__CONST_hab76c978_0[3U]));
    vlSelfRef.tb_engine__DOT__dut__DOT__u_core__DOT__perm_next[4U] 
        = ((IData)(tb_engine__DOT__dut__DOT__u_core__DOT__u_round__DOT__z2) 
           ^ ((0xbU == (IData)(vlSelfRef.tb_engine__DOT__dut__DOT__u_core__DOT__rc_idx))
               ? ((0U == (IData)(vlSelfRef.tb_engine__DOT__dut__DOT__u_core__DOT__pk))
                   ? 0U : ((1U == (IData)(vlSelfRef.tb_engine__DOT__dut__DOT__u_core__DOT__pk))
                            ? ((0U == (3U & (IData)(vlSelfRef.tb_engine__DOT__dut__DOT__u_core__DOT__blk)))
                                ? Vtb_engine__ConstPool__CONST_h2b76c978_0[4U]
                                : Vtb_engine__ConstPool__CONST_hab76c978_0[4U])
                            : ((3U == (IData)(vlSelfRef.tb_engine__DOT__dut__DOT__u_core__DOT__pk))
                                ? 0U : Vtb_engine__ConstPool__CONST_hab76c978_0[4U])))
               : Vtb_engine__ConstPool__CONST_hab76c978_0[4U]));
    vlSelfRef.tb_engine__DOT__dut__DOT__u_core__DOT__perm_next[5U] 
        = ((IData)((tb_engine__DOT__dut__DOT__u_core__DOT__u_round__DOT__z2 
                    >> 0x20U)) ^ ((0xbU == (IData)(vlSelfRef.tb_engine__DOT__dut__DOT__u_core__DOT__rc_idx))
                                   ? ((0U == (IData)(vlSelfRef.tb_engine__DOT__dut__DOT__u_core__DOT__pk))
                                       ? 0U : ((1U 
                                                == (IData)(vlSelfRef.tb_engine__DOT__dut__DOT__u_core__DOT__pk))
                                                ? (
                                                   (0U 
                                                    == 
                                                    (3U 
                                                     & (IData)(vlSelfRef.tb_engine__DOT__dut__DOT__u_core__DOT__blk)))
                                                    ? 
                                                   Vtb_engine__ConstPool__CONST_h2b76c978_0[5U]
                                                    : 
                                                   Vtb_engine__ConstPool__CONST_hab76c978_0[5U])
                                                : (
                                                   (3U 
                                                    == (IData)(vlSelfRef.tb_engine__DOT__dut__DOT__u_core__DOT__pk))
                                                    ? 0U
                                                    : 
                                                   Vtb_engine__ConstPool__CONST_hab76c978_0[5U])))
                                   : Vtb_engine__ConstPool__CONST_hab76c978_0[5U]));
    vlSelfRef.tb_engine__DOT__dut__DOT__u_core__DOT__perm_next[6U] 
        = ((IData)(tb_engine__DOT__dut__DOT__u_core__DOT__u_round__DOT__z3) 
           ^ ((0xbU == (IData)(vlSelfRef.tb_engine__DOT__dut__DOT__u_core__DOT__rc_idx))
               ? ((0U == (IData)(vlSelfRef.tb_engine__DOT__dut__DOT__u_core__DOT__pk))
                   ? vlSelfRef.tb_engine__DOT__dut__DOT__key_r[0U]
                   : ((1U == (IData)(vlSelfRef.tb_engine__DOT__dut__DOT__u_core__DOT__pk))
                       ? ((0U == (3U & (IData)(vlSelfRef.tb_engine__DOT__dut__DOT__u_core__DOT__blk)))
                           ? Vtb_engine__ConstPool__CONST_h2b76c978_0[6U]
                           : Vtb_engine__ConstPool__CONST_hab76c978_0[6U])
                       : ((3U == (IData)(vlSelfRef.tb_engine__DOT__dut__DOT__u_core__DOT__pk))
                           ? vlSelfRef.tb_engine__DOT__dut__DOT__key_r[0U]
                           : Vtb_engine__ConstPool__CONST_hab76c978_0[6U])))
               : Vtb_engine__ConstPool__CONST_hab76c978_0[6U]));
    vlSelfRef.tb_engine__DOT__dut__DOT__u_core__DOT__perm_next[7U] 
        = ((IData)((tb_engine__DOT__dut__DOT__u_core__DOT__u_round__DOT__z3 
                    >> 0x20U)) ^ ((0xbU == (IData)(vlSelfRef.tb_engine__DOT__dut__DOT__u_core__DOT__rc_idx))
                                   ? ((0U == (IData)(vlSelfRef.tb_engine__DOT__dut__DOT__u_core__DOT__pk))
                                       ? vlSelfRef.tb_engine__DOT__dut__DOT__key_r[1U]
                                       : ((1U == (IData)(vlSelfRef.tb_engine__DOT__dut__DOT__u_core__DOT__pk))
                                           ? ((0U == 
                                               (3U 
                                                & (IData)(vlSelfRef.tb_engine__DOT__dut__DOT__u_core__DOT__blk)))
                                               ? Vtb_engine__ConstPool__CONST_h2b76c978_0[7U]
                                               : Vtb_engine__ConstPool__CONST_hab76c978_0[7U])
                                           : ((3U == (IData)(vlSelfRef.tb_engine__DOT__dut__DOT__u_core__DOT__pk))
                                               ? vlSelfRef.tb_engine__DOT__dut__DOT__key_r[1U]
                                               : Vtb_engine__ConstPool__CONST_hab76c978_0[7U])))
                                   : Vtb_engine__ConstPool__CONST_hab76c978_0[7U]));
    vlSelfRef.tb_engine__DOT__dut__DOT__u_core__DOT__perm_next[8U] 
        = ((IData)(tb_engine__DOT__dut__DOT__u_core__DOT__u_round__DOT__z4) 
           ^ ((0xbU == (IData)(vlSelfRef.tb_engine__DOT__dut__DOT__u_core__DOT__rc_idx))
               ? ((0U == (IData)(vlSelfRef.tb_engine__DOT__dut__DOT__u_core__DOT__pk))
                   ? vlSelfRef.tb_engine__DOT__dut__DOT__key_r[2U]
                   : ((1U == (IData)(vlSelfRef.tb_engine__DOT__dut__DOT__u_core__DOT__pk))
                       ? ((0U == (3U & (IData)(vlSelfRef.tb_engine__DOT__dut__DOT__u_core__DOT__blk)))
                           ? Vtb_engine__ConstPool__CONST_h2b76c978_0[8U]
                           : Vtb_engine__ConstPool__CONST_hab76c978_0[8U])
                       : ((3U == (IData)(vlSelfRef.tb_engine__DOT__dut__DOT__u_core__DOT__pk))
                           ? vlSelfRef.tb_engine__DOT__dut__DOT__key_r[2U]
                           : Vtb_engine__ConstPool__CONST_hab76c978_0[8U])))
               : Vtb_engine__ConstPool__CONST_hab76c978_0[8U]));
    vlSelfRef.tb_engine__DOT__dut__DOT__u_core__DOT__perm_next[9U] 
        = ((IData)((tb_engine__DOT__dut__DOT__u_core__DOT__u_round__DOT__z4 
                    >> 0x20U)) ^ ((0xbU == (IData)(vlSelfRef.tb_engine__DOT__dut__DOT__u_core__DOT__rc_idx))
                                   ? ((0U == (IData)(vlSelfRef.tb_engine__DOT__dut__DOT__u_core__DOT__pk))
                                       ? vlSelfRef.tb_engine__DOT__dut__DOT__key_r[3U]
                                       : ((1U == (IData)(vlSelfRef.tb_engine__DOT__dut__DOT__u_core__DOT__pk))
                                           ? ((0U == 
                                               (3U 
                                                & (IData)(vlSelfRef.tb_engine__DOT__dut__DOT__u_core__DOT__blk)))
                                               ? Vtb_engine__ConstPool__CONST_h2b76c978_0[9U]
                                               : Vtb_engine__ConstPool__CONST_hab76c978_0[9U])
                                           : ((3U == (IData)(vlSelfRef.tb_engine__DOT__dut__DOT__u_core__DOT__pk))
                                               ? vlSelfRef.tb_engine__DOT__dut__DOT__key_r[3U]
                                               : Vtb_engine__ConstPool__CONST_hab76c978_0[9U])))
                                   : Vtb_engine__ConstPool__CONST_hab76c978_0[9U]));
}

void Vtb_engine___024root___timing_resume(Vtb_engine___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_engine__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_engine___024root___timing_resume\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((2ULL & vlSelfRef.__VactTriggered.word(0U))) {
        vlSelfRef.__VtrigSched_hffdb937b__0.resume(
                                                   "@(negedge tb_engine.clk)");
    }
    if ((4ULL & vlSelfRef.__VactTriggered.word(0U))) {
        vlSelfRef.__VdlySched.resume();
    }
}

void Vtb_engine___024root___timing_commit(Vtb_engine___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_engine__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_engine___024root___timing_commit\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((! (2ULL & vlSelfRef.__VactTriggered.word(0U)))) {
        vlSelfRef.__VtrigSched_hffdb937b__0.commit(
                                                   "@(negedge tb_engine.clk)");
    }
}

void Vtb_engine___024root___eval_triggers__act(Vtb_engine___024root* vlSelf);

bool Vtb_engine___024root___eval_phase__act(Vtb_engine___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_engine__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_engine___024root___eval_phase__act\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    VlTriggerVec<3> __VpreTriggered;
    CData/*0:0*/ __VactExecute;
    // Body
    Vtb_engine___024root___eval_triggers__act(vlSelf);
    Vtb_engine___024root___timing_commit(vlSelf);
    __VactExecute = vlSelfRef.__VactTriggered.any();
    if (__VactExecute) {
        __VpreTriggered.andNot(vlSelfRef.__VactTriggered, vlSelfRef.__VnbaTriggered);
        vlSelfRef.__VnbaTriggered.thisOr(vlSelfRef.__VactTriggered);
        Vtb_engine___024root___timing_resume(vlSelf);
        Vtb_engine___024root___eval_act(vlSelf);
    }
    return (__VactExecute);
}

bool Vtb_engine___024root___eval_phase__nba(Vtb_engine___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_engine__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_engine___024root___eval_phase__nba\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ __VnbaExecute;
    // Body
    __VnbaExecute = vlSelfRef.__VnbaTriggered.any();
    if (__VnbaExecute) {
        Vtb_engine___024root___eval_nba(vlSelf);
        vlSelfRef.__VnbaTriggered.clear();
    }
    return (__VnbaExecute);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_engine___024root___dump_triggers__nba(Vtb_engine___024root* vlSelf);
#endif  // VL_DEBUG
#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_engine___024root___dump_triggers__act(Vtb_engine___024root* vlSelf);
#endif  // VL_DEBUG

void Vtb_engine___024root___eval(Vtb_engine___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_engine__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_engine___024root___eval\n"); );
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
            Vtb_engine___024root___dump_triggers__nba(vlSelf);
#endif
            VL_FATAL_MT("tb/tb_engine.sv", 9, "", "NBA region did not converge.");
        }
        __VnbaIterCount = ((IData)(1U) + __VnbaIterCount);
        __VnbaContinue = 0U;
        vlSelfRef.__VactIterCount = 0U;
        vlSelfRef.__VactContinue = 1U;
        while (vlSelfRef.__VactContinue) {
            if (VL_UNLIKELY((0x64U < vlSelfRef.__VactIterCount))) {
#ifdef VL_DEBUG
                Vtb_engine___024root___dump_triggers__act(vlSelf);
#endif
                VL_FATAL_MT("tb/tb_engine.sv", 9, "", "Active region did not converge.");
            }
            vlSelfRef.__VactIterCount = ((IData)(1U) 
                                         + vlSelfRef.__VactIterCount);
            vlSelfRef.__VactContinue = 0U;
            if (Vtb_engine___024root___eval_phase__act(vlSelf)) {
                vlSelfRef.__VactContinue = 1U;
            }
        }
        if (Vtb_engine___024root___eval_phase__nba(vlSelf)) {
            __VnbaContinue = 1U;
        }
    }
}

#ifdef VL_DEBUG
void Vtb_engine___024root___eval_debug_assertions(Vtb_engine___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_engine__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_engine___024root___eval_debug_assertions\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
}
#endif  // VL_DEBUG
