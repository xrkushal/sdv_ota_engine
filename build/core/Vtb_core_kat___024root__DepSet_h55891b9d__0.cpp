// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_core_kat.h for the primary calling header

#include "Vtb_core_kat__pch.h"
#include "Vtb_core_kat___024root.h"

VlCoroutine Vtb_core_kat___024root___eval_initial__TOP__Vtiming__0(Vtb_core_kat___024root* vlSelf);
VlCoroutine Vtb_core_kat___024root___eval_initial__TOP__Vtiming__1(Vtb_core_kat___024root* vlSelf);

void Vtb_core_kat___024root___eval_initial(Vtb_core_kat___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_core_kat__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_core_kat___024root___eval_initial\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Vtb_core_kat___024root___eval_initial__TOP__Vtiming__0(vlSelf);
    Vtb_core_kat___024root___eval_initial__TOP__Vtiming__1(vlSelf);
    vlSelfRef.__Vtrigprevexpr___TOP__tb_core_kat__DOT__clk__0 
        = vlSelfRef.tb_core_kat__DOT__clk;
}

extern const VlWide<32>/*1023:0*/ Vtb_core_kat__ConstPool__CONST_hbb648a67_0;
extern const VlWide<8>/*255:0*/ Vtb_core_kat__ConstPool__CONST_he4e3fbd5_0;
extern const VlWide<8>/*255:0*/ Vtb_core_kat__ConstPool__CONST_h13d5064f_0;
extern const VlWide<8>/*255:0*/ Vtb_core_kat__ConstPool__CONST_h8f367e2d_0;
extern const VlWide<8>/*255:0*/ Vtb_core_kat__ConstPool__CONST_h6113af76_0;
extern const VlWide<8>/*255:0*/ Vtb_core_kat__ConstPool__CONST_hfd299802_0;
extern const VlWide<8>/*255:0*/ Vtb_core_kat__ConstPool__CONST_ha3a6fee0_0;
extern const VlWide<8>/*255:0*/ Vtb_core_kat__ConstPool__CONST_h7f2c2677_0;
extern const VlWide<8>/*255:0*/ Vtb_core_kat__ConstPool__CONST_hf95f16a2_0;
extern const VlWide<16>/*511:0*/ Vtb_core_kat__ConstPool__CONST_h1c449781_0;
extern const VlWide<8>/*255:0*/ Vtb_core_kat__ConstPool__CONST_h32d7e0f9_0;
extern const VlWide<32>/*1023:0*/ Vtb_core_kat__ConstPool__CONST_h0e55e155_0;
extern const VlWide<8>/*255:0*/ Vtb_core_kat__ConstPool__CONST_hc57079a4_0;
extern const VlWide<8>/*255:0*/ Vtb_core_kat__ConstPool__CONST_h54c3acea_0;

VL_INLINE_OPT VlCoroutine Vtb_core_kat___024root___eval_initial__TOP__Vtiming__0(Vtb_core_kat___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_core_kat__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_core_kat___024root___eval_initial__TOP__Vtiming__0\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    IData/*31:0*/ tb_core_kat__DOT__fd;
    tb_core_kat__DOT__fd = 0;
    VlWide<32>/*1023:0*/ __Vtask_tb_core_kat__DOT__run_file__0__path;
    VL_ZERO_W(1024, __Vtask_tb_core_kat__DOT__run_file__0__path);
    CData/*0:0*/ __Vtask_tb_core_kat__DOT__run_op__1__dec;
    __Vtask_tb_core_kat__DOT__run_op__1__dec = 0;
    VlWide<8>/*255:0*/ __Vtask_tb_core_kat__DOT__fail__2__what;
    VL_ZERO_W(256, __Vtask_tb_core_kat__DOT__fail__2__what);
    VlWide<8>/*255:0*/ __Vtask_tb_core_kat__DOT__fail__3__what;
    VL_ZERO_W(256, __Vtask_tb_core_kat__DOT__fail__3__what);
    VlWide<8>/*255:0*/ __Vtask_tb_core_kat__DOT__fail__4__what;
    VL_ZERO_W(256, __Vtask_tb_core_kat__DOT__fail__4__what);
    VlWide<8>/*255:0*/ __Vtask_tb_core_kat__DOT__fail__5__what;
    VL_ZERO_W(256, __Vtask_tb_core_kat__DOT__fail__5__what);
    VlWide<8>/*255:0*/ __Vtask_tb_core_kat__DOT__fail__6__what;
    VL_ZERO_W(256, __Vtask_tb_core_kat__DOT__fail__6__what);
    CData/*0:0*/ __Vtask_tb_core_kat__DOT__run_op__7__dec;
    __Vtask_tb_core_kat__DOT__run_op__7__dec = 0;
    VlWide<8>/*255:0*/ __Vtask_tb_core_kat__DOT__fail__8__what;
    VL_ZERO_W(256, __Vtask_tb_core_kat__DOT__fail__8__what);
    VlWide<8>/*255:0*/ __Vtask_tb_core_kat__DOT__fail__9__what;
    VL_ZERO_W(256, __Vtask_tb_core_kat__DOT__fail__9__what);
    VlWide<8>/*255:0*/ __Vtask_tb_core_kat__DOT__fail__10__what;
    VL_ZERO_W(256, __Vtask_tb_core_kat__DOT__fail__10__what);
    VlWide<8>/*255:0*/ __Vtask_tb_core_kat__DOT__fail__11__what;
    VL_ZERO_W(256, __Vtask_tb_core_kat__DOT__fail__11__what);
    VlWide<8>/*255:0*/ __Vtask_tb_core_kat__DOT__fail__12__what;
    VL_ZERO_W(256, __Vtask_tb_core_kat__DOT__fail__12__what);
    CData/*0:0*/ __Vtask_tb_core_kat__DOT__run_op__13__dec;
    __Vtask_tb_core_kat__DOT__run_op__13__dec = 0;
    VlWide<8>/*255:0*/ __Vtask_tb_core_kat__DOT__fail__14__what;
    VL_ZERO_W(256, __Vtask_tb_core_kat__DOT__fail__14__what);
    VlWide<8>/*255:0*/ __Vtask_tb_core_kat__DOT__fail__15__what;
    VL_ZERO_W(256, __Vtask_tb_core_kat__DOT__fail__15__what);
    VlWide<8>/*255:0*/ __Vtask_tb_core_kat__DOT__fail__16__what;
    VL_ZERO_W(256, __Vtask_tb_core_kat__DOT__fail__16__what);
    VlWide<8>/*255:0*/ __Vtask_tb_core_kat__DOT__fail__17__what;
    VL_ZERO_W(256, __Vtask_tb_core_kat__DOT__fail__17__what);
    CData/*0:0*/ __Vtask_tb_core_kat__DOT__run_op__18__dec;
    __Vtask_tb_core_kat__DOT__run_op__18__dec = 0;
    VlWide<8>/*255:0*/ __Vtask_tb_core_kat__DOT__fail__19__what;
    VL_ZERO_W(256, __Vtask_tb_core_kat__DOT__fail__19__what);
    VlWide<8>/*255:0*/ __Vtask_tb_core_kat__DOT__fail__20__what;
    VL_ZERO_W(256, __Vtask_tb_core_kat__DOT__fail__20__what);
    VlWide<8>/*255:0*/ __Vtask_tb_core_kat__DOT__fail__21__what;
    VL_ZERO_W(256, __Vtask_tb_core_kat__DOT__fail__21__what);
    VlWide<8>/*255:0*/ __Vtask_tb_core_kat__DOT__fail__22__what;
    VL_ZERO_W(256, __Vtask_tb_core_kat__DOT__fail__22__what);
    VlWide<32>/*1023:0*/ __Vtask_tb_core_kat__DOT__run_file__23__path;
    VL_ZERO_W(1024, __Vtask_tb_core_kat__DOT__run_file__23__path);
    CData/*0:0*/ __Vtask_tb_core_kat__DOT__run_op__24__dec;
    __Vtask_tb_core_kat__DOT__run_op__24__dec = 0;
    VlWide<8>/*255:0*/ __Vtask_tb_core_kat__DOT__fail__25__what;
    VL_ZERO_W(256, __Vtask_tb_core_kat__DOT__fail__25__what);
    VlWide<8>/*255:0*/ __Vtask_tb_core_kat__DOT__fail__26__what;
    VL_ZERO_W(256, __Vtask_tb_core_kat__DOT__fail__26__what);
    VlWide<8>/*255:0*/ __Vtask_tb_core_kat__DOT__fail__27__what;
    VL_ZERO_W(256, __Vtask_tb_core_kat__DOT__fail__27__what);
    VlWide<8>/*255:0*/ __Vtask_tb_core_kat__DOT__fail__28__what;
    VL_ZERO_W(256, __Vtask_tb_core_kat__DOT__fail__28__what);
    VlWide<8>/*255:0*/ __Vtask_tb_core_kat__DOT__fail__29__what;
    VL_ZERO_W(256, __Vtask_tb_core_kat__DOT__fail__29__what);
    CData/*0:0*/ __Vtask_tb_core_kat__DOT__run_op__30__dec;
    __Vtask_tb_core_kat__DOT__run_op__30__dec = 0;
    VlWide<8>/*255:0*/ __Vtask_tb_core_kat__DOT__fail__31__what;
    VL_ZERO_W(256, __Vtask_tb_core_kat__DOT__fail__31__what);
    VlWide<8>/*255:0*/ __Vtask_tb_core_kat__DOT__fail__32__what;
    VL_ZERO_W(256, __Vtask_tb_core_kat__DOT__fail__32__what);
    VlWide<8>/*255:0*/ __Vtask_tb_core_kat__DOT__fail__33__what;
    VL_ZERO_W(256, __Vtask_tb_core_kat__DOT__fail__33__what);
    VlWide<8>/*255:0*/ __Vtask_tb_core_kat__DOT__fail__34__what;
    VL_ZERO_W(256, __Vtask_tb_core_kat__DOT__fail__34__what);
    VlWide<8>/*255:0*/ __Vtask_tb_core_kat__DOT__fail__35__what;
    VL_ZERO_W(256, __Vtask_tb_core_kat__DOT__fail__35__what);
    CData/*0:0*/ __Vtask_tb_core_kat__DOT__run_op__36__dec;
    __Vtask_tb_core_kat__DOT__run_op__36__dec = 0;
    VlWide<8>/*255:0*/ __Vtask_tb_core_kat__DOT__fail__37__what;
    VL_ZERO_W(256, __Vtask_tb_core_kat__DOT__fail__37__what);
    VlWide<8>/*255:0*/ __Vtask_tb_core_kat__DOT__fail__38__what;
    VL_ZERO_W(256, __Vtask_tb_core_kat__DOT__fail__38__what);
    VlWide<8>/*255:0*/ __Vtask_tb_core_kat__DOT__fail__39__what;
    VL_ZERO_W(256, __Vtask_tb_core_kat__DOT__fail__39__what);
    VlWide<8>/*255:0*/ __Vtask_tb_core_kat__DOT__fail__40__what;
    VL_ZERO_W(256, __Vtask_tb_core_kat__DOT__fail__40__what);
    CData/*0:0*/ __Vtask_tb_core_kat__DOT__run_op__41__dec;
    __Vtask_tb_core_kat__DOT__run_op__41__dec = 0;
    VlWide<8>/*255:0*/ __Vtask_tb_core_kat__DOT__fail__42__what;
    VL_ZERO_W(256, __Vtask_tb_core_kat__DOT__fail__42__what);
    VlWide<8>/*255:0*/ __Vtask_tb_core_kat__DOT__fail__43__what;
    VL_ZERO_W(256, __Vtask_tb_core_kat__DOT__fail__43__what);
    VlWide<8>/*255:0*/ __Vtask_tb_core_kat__DOT__fail__44__what;
    VL_ZERO_W(256, __Vtask_tb_core_kat__DOT__fail__44__what);
    VlWide<8>/*255:0*/ __Vtask_tb_core_kat__DOT__fail__45__what;
    VL_ZERO_W(256, __Vtask_tb_core_kat__DOT__fail__45__what);
    VlWide<8>/*255:0*/ __Vtask_tb_core_kat__DOT__fail__46__what;
    VL_ZERO_W(256, __Vtask_tb_core_kat__DOT__fail__46__what);
    CData/*0:0*/ __Vtask_tb_core_kat__DOT__run_op__47__dec;
    __Vtask_tb_core_kat__DOT__run_op__47__dec = 0;
    VlWide<8>/*255:0*/ __Vtask_tb_core_kat__DOT__fail__48__what;
    VL_ZERO_W(256, __Vtask_tb_core_kat__DOT__fail__48__what);
    VlWide<8>/*255:0*/ __Vtask_tb_core_kat__DOT__fail__49__what;
    VL_ZERO_W(256, __Vtask_tb_core_kat__DOT__fail__49__what);
    VlWide<8>/*255:0*/ __Vtask_tb_core_kat__DOT__fail__50__what;
    VL_ZERO_W(256, __Vtask_tb_core_kat__DOT__fail__50__what);
    VlWide<8>/*255:0*/ __Vtask_tb_core_kat__DOT__fail__51__what;
    VL_ZERO_W(256, __Vtask_tb_core_kat__DOT__fail__51__what);
    VlWide<4>/*127:0*/ __Vtemp_17;
    VlWide<4>/*127:0*/ __Vtemp_18;
    VlWide<16>/*511:0*/ __Vtemp_25;
    VlWide<4>/*127:0*/ __Vtemp_48;
    VlWide<4>/*127:0*/ __Vtemp_49;
    VlWide<16>/*511:0*/ __Vtemp_56;
    // Body
    co_await vlSelfRef.__VtrigSched_hc61f5cba__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge tb_core_kat.clk)", 
                                                         "tb/tb_core_kat.sv", 
                                                         119);
    co_await vlSelfRef.__VtrigSched_hc61f5cba__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge tb_core_kat.clk)", 
                                                         "tb/tb_core_kat.sv", 
                                                         119);
    co_await vlSelfRef.__VtrigSched_hc61f5cba__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge tb_core_kat.clk)", 
                                                         "tb/tb_core_kat.sv", 
                                                         119);
    co_await vlSelfRef.__VtrigSched_hc61f5cba__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge tb_core_kat.clk)", 
                                                         "tb/tb_core_kat.sv", 
                                                         119);
    vlSelfRef.tb_core_kat__DOT__rst_n = 1U;
    co_await vlSelfRef.__VtrigSched_hc61f5cba__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge tb_core_kat.clk)", 
                                                         "tb/tb_core_kat.sv", 
                                                         121);
    co_await vlSelfRef.__VtrigSched_hc61f5cba__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge tb_core_kat.clk)", 
                                                         "tb/tb_core_kat.sv", 
                                                         121);
    __Vtask_tb_core_kat__DOT__run_file__0__path[0U] 
        = Vtb_core_kat__ConstPool__CONST_hbb648a67_0[0U];
    __Vtask_tb_core_kat__DOT__run_file__0__path[1U] 
        = Vtb_core_kat__ConstPool__CONST_hbb648a67_0[1U];
    __Vtask_tb_core_kat__DOT__run_file__0__path[2U] 
        = Vtb_core_kat__ConstPool__CONST_hbb648a67_0[2U];
    __Vtask_tb_core_kat__DOT__run_file__0__path[3U] 
        = Vtb_core_kat__ConstPool__CONST_hbb648a67_0[3U];
    __Vtask_tb_core_kat__DOT__run_file__0__path[4U] 
        = Vtb_core_kat__ConstPool__CONST_hbb648a67_0[4U];
    __Vtask_tb_core_kat__DOT__run_file__0__path[5U] 
        = Vtb_core_kat__ConstPool__CONST_hbb648a67_0[5U];
    __Vtask_tb_core_kat__DOT__run_file__0__path[6U] 
        = Vtb_core_kat__ConstPool__CONST_hbb648a67_0[6U];
    __Vtask_tb_core_kat__DOT__run_file__0__path[7U] 
        = Vtb_core_kat__ConstPool__CONST_hbb648a67_0[7U];
    __Vtask_tb_core_kat__DOT__run_file__0__path[8U] 
        = Vtb_core_kat__ConstPool__CONST_hbb648a67_0[8U];
    __Vtask_tb_core_kat__DOT__run_file__0__path[9U] 
        = Vtb_core_kat__ConstPool__CONST_hbb648a67_0[9U];
    __Vtask_tb_core_kat__DOT__run_file__0__path[0xaU] 
        = Vtb_core_kat__ConstPool__CONST_hbb648a67_0[0xaU];
    __Vtask_tb_core_kat__DOT__run_file__0__path[0xbU] 
        = Vtb_core_kat__ConstPool__CONST_hbb648a67_0[0xbU];
    __Vtask_tb_core_kat__DOT__run_file__0__path[0xcU] 
        = Vtb_core_kat__ConstPool__CONST_hbb648a67_0[0xcU];
    __Vtask_tb_core_kat__DOT__run_file__0__path[0xdU] 
        = Vtb_core_kat__ConstPool__CONST_hbb648a67_0[0xdU];
    __Vtask_tb_core_kat__DOT__run_file__0__path[0xeU] 
        = Vtb_core_kat__ConstPool__CONST_hbb648a67_0[0xeU];
    __Vtask_tb_core_kat__DOT__run_file__0__path[0xfU] 
        = Vtb_core_kat__ConstPool__CONST_hbb648a67_0[0xfU];
    __Vtask_tb_core_kat__DOT__run_file__0__path[0x10U] 
        = Vtb_core_kat__ConstPool__CONST_hbb648a67_0[0x10U];
    __Vtask_tb_core_kat__DOT__run_file__0__path[0x11U] 
        = Vtb_core_kat__ConstPool__CONST_hbb648a67_0[0x11U];
    __Vtask_tb_core_kat__DOT__run_file__0__path[0x12U] 
        = Vtb_core_kat__ConstPool__CONST_hbb648a67_0[0x12U];
    __Vtask_tb_core_kat__DOT__run_file__0__path[0x13U] 
        = Vtb_core_kat__ConstPool__CONST_hbb648a67_0[0x13U];
    __Vtask_tb_core_kat__DOT__run_file__0__path[0x14U] 
        = Vtb_core_kat__ConstPool__CONST_hbb648a67_0[0x14U];
    __Vtask_tb_core_kat__DOT__run_file__0__path[0x15U] 
        = Vtb_core_kat__ConstPool__CONST_hbb648a67_0[0x15U];
    __Vtask_tb_core_kat__DOT__run_file__0__path[0x16U] 
        = Vtb_core_kat__ConstPool__CONST_hbb648a67_0[0x16U];
    __Vtask_tb_core_kat__DOT__run_file__0__path[0x17U] 
        = Vtb_core_kat__ConstPool__CONST_hbb648a67_0[0x17U];
    __Vtask_tb_core_kat__DOT__run_file__0__path[0x18U] 
        = Vtb_core_kat__ConstPool__CONST_hbb648a67_0[0x18U];
    __Vtask_tb_core_kat__DOT__run_file__0__path[0x19U] 
        = Vtb_core_kat__ConstPool__CONST_hbb648a67_0[0x19U];
    __Vtask_tb_core_kat__DOT__run_file__0__path[0x1aU] 
        = Vtb_core_kat__ConstPool__CONST_hbb648a67_0[0x1aU];
    __Vtask_tb_core_kat__DOT__run_file__0__path[0x1bU] 
        = Vtb_core_kat__ConstPool__CONST_hbb648a67_0[0x1bU];
    __Vtask_tb_core_kat__DOT__run_file__0__path[0x1cU] 
        = Vtb_core_kat__ConstPool__CONST_hbb648a67_0[0x1cU];
    __Vtask_tb_core_kat__DOT__run_file__0__path[0x1dU] 
        = Vtb_core_kat__ConstPool__CONST_hbb648a67_0[0x1dU];
    __Vtask_tb_core_kat__DOT__run_file__0__path[0x1eU] 
        = Vtb_core_kat__ConstPool__CONST_hbb648a67_0[0x1eU];
    __Vtask_tb_core_kat__DOT__run_file__0__path[0x1fU] 
        = Vtb_core_kat__ConstPool__CONST_hbb648a67_0[0x1fU];
    tb_core_kat__DOT__fd = VL_FOPEN_NN(VL_CVT_PACK_STR_NW(32, __Vtask_tb_core_kat__DOT__run_file__0__path)
                                       , std::string{"r"});
    ;
    if ((0U == tb_core_kat__DOT__fd)) {
        VL_WRITEF_NX("cannot open %0s\n",0,1024,__Vtask_tb_core_kat__DOT__run_file__0__path.data());
        vlSelfRef.tb_core_kat__DOT__errors = ((IData)(1U) 
                                              + vlSelfRef.tb_core_kat__DOT__errors);
    } else {
        while ((! (tb_core_kat__DOT__fd ? feof(VL_CVT_I_FP(tb_core_kat__DOT__fd)) : true))) {
            vlSelfRef.tb_core_kat__DOT__rc = VL_FSCANF_INX(tb_core_kat__DOT__fd,"%x %x %x %x %x %x %x %x\n",0,
                                                           8,
                                                           &(vlSelfRef.tb_core_kat__DOT__f_adl),
                                                           8,
                                                           &(vlSelfRef.tb_core_kat__DOT__f_ptl),
                                                           128,
                                                           &(vlSelfRef.tb_core_kat__DOT__f_key),
                                                           128,
                                                           &(vlSelfRef.tb_core_kat__DOT__f_nonce),
                                                           256,
                                                           &(vlSelfRef.tb_core_kat__DOT__f_ad),
                                                           512,
                                                           &(vlSelfRef.tb_core_kat__DOT__f_pt),
                                                           512,
                                                           &(vlSelfRef.tb_core_kat__DOT__f_ct),
                                                           128,
                                                           &(vlSelfRef.tb_core_kat__DOT__f_tag)) ;
            if ((8U == vlSelfRef.tb_core_kat__DOT__rc)) {
                vlSelfRef.tb_core_kat__DOT__n_vec = 
                    ((IData)(1U) + vlSelfRef.tb_core_kat__DOT__n_vec);
                vlSelfRef.tb_core_kat__DOT__key[0U] 
                    = vlSelfRef.tb_core_kat__DOT__f_key[0U];
                vlSelfRef.tb_core_kat__DOT__key[1U] 
                    = vlSelfRef.tb_core_kat__DOT__f_key[1U];
                vlSelfRef.tb_core_kat__DOT__key[2U] 
                    = vlSelfRef.tb_core_kat__DOT__f_key[2U];
                vlSelfRef.tb_core_kat__DOT__key[3U] 
                    = vlSelfRef.tb_core_kat__DOT__f_key[3U];
                vlSelfRef.tb_core_kat__DOT__nonce[0U] 
                    = vlSelfRef.tb_core_kat__DOT__f_nonce[0U];
                vlSelfRef.tb_core_kat__DOT__nonce[1U] 
                    = vlSelfRef.tb_core_kat__DOT__f_nonce[1U];
                vlSelfRef.tb_core_kat__DOT__nonce[2U] 
                    = vlSelfRef.tb_core_kat__DOT__f_nonce[2U];
                vlSelfRef.tb_core_kat__DOT__nonce[3U] 
                    = vlSelfRef.tb_core_kat__DOT__f_nonce[3U];
                vlSelfRef.tb_core_kat__DOT__ad[0U] 
                    = vlSelfRef.tb_core_kat__DOT__f_ad[0U];
                vlSelfRef.tb_core_kat__DOT__ad[1U] 
                    = vlSelfRef.tb_core_kat__DOT__f_ad[1U];
                vlSelfRef.tb_core_kat__DOT__ad[2U] 
                    = vlSelfRef.tb_core_kat__DOT__f_ad[2U];
                vlSelfRef.tb_core_kat__DOT__ad[3U] 
                    = vlSelfRef.tb_core_kat__DOT__f_ad[3U];
                vlSelfRef.tb_core_kat__DOT__ad[4U] 
                    = vlSelfRef.tb_core_kat__DOT__f_ad[4U];
                vlSelfRef.tb_core_kat__DOT__ad[5U] 
                    = vlSelfRef.tb_core_kat__DOT__f_ad[5U];
                vlSelfRef.tb_core_kat__DOT__ad[6U] 
                    = vlSelfRef.tb_core_kat__DOT__f_ad[6U];
                vlSelfRef.tb_core_kat__DOT__ad[7U] 
                    = vlSelfRef.tb_core_kat__DOT__f_ad[7U];
                vlSelfRef.tb_core_kat__DOT__ad_len 
                    = (0x3fU & (IData)(vlSelfRef.tb_core_kat__DOT__f_adl));
                vlSelfRef.tb_core_kat__DOT__din_len 
                    = (0x7fU & (IData)(vlSelfRef.tb_core_kat__DOT__f_ptl));
                vlSelfRef.tb_core_kat__DOT__din[0U] 
                    = vlSelfRef.tb_core_kat__DOT__f_pt[0U];
                vlSelfRef.tb_core_kat__DOT__din[1U] 
                    = vlSelfRef.tb_core_kat__DOT__f_pt[1U];
                vlSelfRef.tb_core_kat__DOT__din[2U] 
                    = vlSelfRef.tb_core_kat__DOT__f_pt[2U];
                vlSelfRef.tb_core_kat__DOT__din[3U] 
                    = vlSelfRef.tb_core_kat__DOT__f_pt[3U];
                vlSelfRef.tb_core_kat__DOT__din[4U] 
                    = vlSelfRef.tb_core_kat__DOT__f_pt[4U];
                vlSelfRef.tb_core_kat__DOT__din[5U] 
                    = vlSelfRef.tb_core_kat__DOT__f_pt[5U];
                vlSelfRef.tb_core_kat__DOT__din[6U] 
                    = vlSelfRef.tb_core_kat__DOT__f_pt[6U];
                vlSelfRef.tb_core_kat__DOT__din[7U] 
                    = vlSelfRef.tb_core_kat__DOT__f_pt[7U];
                vlSelfRef.tb_core_kat__DOT__din[8U] 
                    = vlSelfRef.tb_core_kat__DOT__f_pt[8U];
                vlSelfRef.tb_core_kat__DOT__din[9U] 
                    = vlSelfRef.tb_core_kat__DOT__f_pt[9U];
                vlSelfRef.tb_core_kat__DOT__din[0xaU] 
                    = vlSelfRef.tb_core_kat__DOT__f_pt[0xaU];
                vlSelfRef.tb_core_kat__DOT__din[0xbU] 
                    = vlSelfRef.tb_core_kat__DOT__f_pt[0xbU];
                vlSelfRef.tb_core_kat__DOT__din[0xcU] 
                    = vlSelfRef.tb_core_kat__DOT__f_pt[0xcU];
                vlSelfRef.tb_core_kat__DOT__din[0xdU] 
                    = vlSelfRef.tb_core_kat__DOT__f_pt[0xdU];
                vlSelfRef.tb_core_kat__DOT__din[0xeU] 
                    = vlSelfRef.tb_core_kat__DOT__f_pt[0xeU];
                vlSelfRef.tb_core_kat__DOT__din[0xfU] 
                    = vlSelfRef.tb_core_kat__DOT__f_pt[0xfU];
                vlSelfRef.tb_core_kat__DOT__tag_in[0U] = 0U;
                vlSelfRef.tb_core_kat__DOT__tag_in[1U] = 0U;
                vlSelfRef.tb_core_kat__DOT__tag_in[2U] = 0U;
                vlSelfRef.tb_core_kat__DOT__tag_in[3U] = 0U;
                __Vtask_tb_core_kat__DOT__run_op__1__dec = 0U;
                co_await vlSelfRef.__VtrigSched_hc61f5cba__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_core_kat.clk)", 
                                                                     "tb/tb_core_kat.sv", 
                                                                     51);
                vlSelfRef.tb_core_kat__DOT__decrypt 
                    = __Vtask_tb_core_kat__DOT__run_op__1__dec;
                vlSelfRef.tb_core_kat__DOT__start = 1U;
                vlSelfRef.tb_core_kat__DOT__run_op__Vstatic__t0 
                    = vlSelfRef.tb_core_kat__DOT__cyc;
                co_await vlSelfRef.__VtrigSched_hc61f5cba__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_core_kat.clk)", 
                                                                     "tb/tb_core_kat.sv", 
                                                                     55);
                vlSelfRef.tb_core_kat__DOT__start = 0U;
                vlSelfRef.tb_core_kat__DOT__run_op__Vstatic__guard = 0U;
                while (((~ (IData)(vlSelfRef.tb_core_kat__DOT__done)) 
                        & VL_GTS_III(32, 0x190U, vlSelfRef.tb_core_kat__DOT__run_op__Vstatic__guard))) {
                    co_await vlSelfRef.__VtrigSched_hc61f5cba__0.trigger(0U, 
                                                                         nullptr, 
                                                                         "@(negedge tb_core_kat.clk)", 
                                                                         "tb/tb_core_kat.sv", 
                                                                         59);
                    vlSelfRef.tb_core_kat__DOT__run_op__Vstatic__guard 
                        = ((IData)(1U) + vlSelfRef.tb_core_kat__DOT__run_op__Vstatic__guard);
                }
                vlSelfRef.tb_core_kat__DOT__checks 
                    = ((IData)(1U) + vlSelfRef.tb_core_kat__DOT__checks);
                if ((1U & (~ (IData)(vlSelfRef.tb_core_kat__DOT__done)))) {
                    __Vtask_tb_core_kat__DOT__fail__2__what[0U] 
                        = Vtb_core_kat__ConstPool__CONST_he4e3fbd5_0[0U];
                    __Vtask_tb_core_kat__DOT__fail__2__what[1U] 
                        = Vtb_core_kat__ConstPool__CONST_he4e3fbd5_0[1U];
                    __Vtask_tb_core_kat__DOT__fail__2__what[2U] 
                        = Vtb_core_kat__ConstPool__CONST_he4e3fbd5_0[2U];
                    __Vtask_tb_core_kat__DOT__fail__2__what[3U] 
                        = Vtb_core_kat__ConstPool__CONST_he4e3fbd5_0[3U];
                    __Vtask_tb_core_kat__DOT__fail__2__what[4U] 
                        = Vtb_core_kat__ConstPool__CONST_he4e3fbd5_0[4U];
                    __Vtask_tb_core_kat__DOT__fail__2__what[5U] 
                        = Vtb_core_kat__ConstPool__CONST_he4e3fbd5_0[5U];
                    __Vtask_tb_core_kat__DOT__fail__2__what[6U] 
                        = Vtb_core_kat__ConstPool__CONST_he4e3fbd5_0[6U];
                    __Vtask_tb_core_kat__DOT__fail__2__what[7U] 
                        = Vtb_core_kat__ConstPool__CONST_he4e3fbd5_0[7U];
                    vlSelfRef.tb_core_kat__DOT__errors 
                        = ((IData)(1U) + vlSelfRef.tb_core_kat__DOT__errors);
                    if (VL_UNLIKELY(VL_GTES_III(32, 0xaU, vlSelfRef.tb_core_kat__DOT__errors))) {
                        VL_WRITEF_NX("MISMATCH %0s at vector %0d (ad_len=%0# pt_len=%0#)\n",0,
                                     256,__Vtask_tb_core_kat__DOT__fail__2__what.data(),
                                     32,vlSelfRef.tb_core_kat__DOT__n_vec,
                                     8,(IData)(vlSelfRef.tb_core_kat__DOT__f_adl),
                                     8,vlSelfRef.tb_core_kat__DOT__f_ptl);
                    }
                }
                vlSelfRef.tb_core_kat__DOT__lat_last 
                    = (vlSelfRef.tb_core_kat__DOT__cyc 
                       - vlSelfRef.tb_core_kat__DOT__run_op__Vstatic__t0);
                if (VL_LTS_III(32, vlSelfRef.tb_core_kat__DOT__lat_last, vlSelfRef.tb_core_kat__DOT__lat_min)) {
                    vlSelfRef.tb_core_kat__DOT__lat_min 
                        = vlSelfRef.tb_core_kat__DOT__lat_last;
                }
                if (VL_GTS_III(32, vlSelfRef.tb_core_kat__DOT__lat_last, vlSelfRef.tb_core_kat__DOT__lat_max)) {
                    vlSelfRef.tb_core_kat__DOT__lat_max 
                        = vlSelfRef.tb_core_kat__DOT__lat_last;
                }
                co_await vlSelfRef.__VtrigSched_hc61f5cba__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_core_kat.clk)", 
                                                                     "tb/tb_core_kat.sv", 
                                                                     67);
                if (vlSelfRef.tb_core_kat__DOT__done) {
                    __Vtask_tb_core_kat__DOT__fail__3__what[0U] 
                        = Vtb_core_kat__ConstPool__CONST_h13d5064f_0[0U];
                    __Vtask_tb_core_kat__DOT__fail__3__what[1U] 
                        = Vtb_core_kat__ConstPool__CONST_h13d5064f_0[1U];
                    __Vtask_tb_core_kat__DOT__fail__3__what[2U] 
                        = Vtb_core_kat__ConstPool__CONST_h13d5064f_0[2U];
                    __Vtask_tb_core_kat__DOT__fail__3__what[3U] 
                        = Vtb_core_kat__ConstPool__CONST_h13d5064f_0[3U];
                    __Vtask_tb_core_kat__DOT__fail__3__what[4U] 
                        = Vtb_core_kat__ConstPool__CONST_h13d5064f_0[4U];
                    __Vtask_tb_core_kat__DOT__fail__3__what[5U] 
                        = Vtb_core_kat__ConstPool__CONST_h13d5064f_0[5U];
                    __Vtask_tb_core_kat__DOT__fail__3__what[6U] 
                        = Vtb_core_kat__ConstPool__CONST_h13d5064f_0[6U];
                    __Vtask_tb_core_kat__DOT__fail__3__what[7U] 
                        = Vtb_core_kat__ConstPool__CONST_h13d5064f_0[7U];
                    vlSelfRef.tb_core_kat__DOT__errors 
                        = ((IData)(1U) + vlSelfRef.tb_core_kat__DOT__errors);
                    if (VL_UNLIKELY(VL_GTES_III(32, 0xaU, vlSelfRef.tb_core_kat__DOT__errors))) {
                        VL_WRITEF_NX("MISMATCH %0s at vector %0d (ad_len=%0# pt_len=%0#)\n",0,
                                     256,__Vtask_tb_core_kat__DOT__fail__3__what.data(),
                                     32,vlSelfRef.tb_core_kat__DOT__n_vec,
                                     8,(IData)(vlSelfRef.tb_core_kat__DOT__f_adl),
                                     8,vlSelfRef.tb_core_kat__DOT__f_ptl);
                    }
                }
                if (vlSelfRef.tb_core_kat__DOT__busy) {
                    __Vtask_tb_core_kat__DOT__fail__4__what[0U] 
                        = Vtb_core_kat__ConstPool__CONST_h8f367e2d_0[0U];
                    __Vtask_tb_core_kat__DOT__fail__4__what[1U] 
                        = Vtb_core_kat__ConstPool__CONST_h8f367e2d_0[1U];
                    __Vtask_tb_core_kat__DOT__fail__4__what[2U] 
                        = Vtb_core_kat__ConstPool__CONST_h8f367e2d_0[2U];
                    __Vtask_tb_core_kat__DOT__fail__4__what[3U] 
                        = Vtb_core_kat__ConstPool__CONST_h8f367e2d_0[3U];
                    __Vtask_tb_core_kat__DOT__fail__4__what[4U] 
                        = Vtb_core_kat__ConstPool__CONST_h8f367e2d_0[4U];
                    __Vtask_tb_core_kat__DOT__fail__4__what[5U] 
                        = Vtb_core_kat__ConstPool__CONST_h8f367e2d_0[5U];
                    __Vtask_tb_core_kat__DOT__fail__4__what[6U] 
                        = Vtb_core_kat__ConstPool__CONST_h8f367e2d_0[6U];
                    __Vtask_tb_core_kat__DOT__fail__4__what[7U] 
                        = Vtb_core_kat__ConstPool__CONST_h8f367e2d_0[7U];
                    vlSelfRef.tb_core_kat__DOT__errors 
                        = ((IData)(1U) + vlSelfRef.tb_core_kat__DOT__errors);
                    if (VL_UNLIKELY(VL_GTES_III(32, 0xaU, vlSelfRef.tb_core_kat__DOT__errors))) {
                        VL_WRITEF_NX("MISMATCH %0s at vector %0d (ad_len=%0# pt_len=%0#)\n",0,
                                     256,__Vtask_tb_core_kat__DOT__fail__4__what.data(),
                                     32,vlSelfRef.tb_core_kat__DOT__n_vec,
                                     8,(IData)(vlSelfRef.tb_core_kat__DOT__f_adl),
                                     8,vlSelfRef.tb_core_kat__DOT__f_ptl);
                    }
                }
                if ((0U != ((((((((((((((((vlSelfRef.tb_core_kat__DOT__dout[0U] 
                                           ^ vlSelfRef.tb_core_kat__DOT__f_ct[0U]) 
                                          | (vlSelfRef.tb_core_kat__DOT__dout[1U] 
                                             ^ vlSelfRef.tb_core_kat__DOT__f_ct[1U])) 
                                         | (vlSelfRef.tb_core_kat__DOT__dout[2U] 
                                            ^ vlSelfRef.tb_core_kat__DOT__f_ct[2U])) 
                                        | (vlSelfRef.tb_core_kat__DOT__dout[3U] 
                                           ^ vlSelfRef.tb_core_kat__DOT__f_ct[3U])) 
                                       | (vlSelfRef.tb_core_kat__DOT__dout[4U] 
                                          ^ vlSelfRef.tb_core_kat__DOT__f_ct[4U])) 
                                      | (vlSelfRef.tb_core_kat__DOT__dout[5U] 
                                         ^ vlSelfRef.tb_core_kat__DOT__f_ct[5U])) 
                                     | (vlSelfRef.tb_core_kat__DOT__dout[6U] 
                                        ^ vlSelfRef.tb_core_kat__DOT__f_ct[6U])) 
                                    | (vlSelfRef.tb_core_kat__DOT__dout[7U] 
                                       ^ vlSelfRef.tb_core_kat__DOT__f_ct[7U])) 
                                   | (vlSelfRef.tb_core_kat__DOT__dout[8U] 
                                      ^ vlSelfRef.tb_core_kat__DOT__f_ct[8U])) 
                                  | (vlSelfRef.tb_core_kat__DOT__dout[9U] 
                                     ^ vlSelfRef.tb_core_kat__DOT__f_ct[9U])) 
                                 | (vlSelfRef.tb_core_kat__DOT__dout[0xaU] 
                                    ^ vlSelfRef.tb_core_kat__DOT__f_ct[0xaU])) 
                                | (vlSelfRef.tb_core_kat__DOT__dout[0xbU] 
                                   ^ vlSelfRef.tb_core_kat__DOT__f_ct[0xbU])) 
                               | (vlSelfRef.tb_core_kat__DOT__dout[0xcU] 
                                  ^ vlSelfRef.tb_core_kat__DOT__f_ct[0xcU])) 
                              | (vlSelfRef.tb_core_kat__DOT__dout[0xdU] 
                                 ^ vlSelfRef.tb_core_kat__DOT__f_ct[0xdU])) 
                             | (vlSelfRef.tb_core_kat__DOT__dout[0xeU] 
                                ^ vlSelfRef.tb_core_kat__DOT__f_ct[0xeU])) 
                            | (vlSelfRef.tb_core_kat__DOT__dout[0xfU] 
                               ^ vlSelfRef.tb_core_kat__DOT__f_ct[0xfU])))) {
                    __Vtask_tb_core_kat__DOT__fail__5__what[0U] 
                        = Vtb_core_kat__ConstPool__CONST_h6113af76_0[0U];
                    __Vtask_tb_core_kat__DOT__fail__5__what[1U] 
                        = Vtb_core_kat__ConstPool__CONST_h6113af76_0[1U];
                    __Vtask_tb_core_kat__DOT__fail__5__what[2U] 
                        = Vtb_core_kat__ConstPool__CONST_h6113af76_0[2U];
                    __Vtask_tb_core_kat__DOT__fail__5__what[3U] 
                        = Vtb_core_kat__ConstPool__CONST_h6113af76_0[3U];
                    __Vtask_tb_core_kat__DOT__fail__5__what[4U] 
                        = Vtb_core_kat__ConstPool__CONST_h6113af76_0[4U];
                    __Vtask_tb_core_kat__DOT__fail__5__what[5U] 
                        = Vtb_core_kat__ConstPool__CONST_h6113af76_0[5U];
                    __Vtask_tb_core_kat__DOT__fail__5__what[6U] 
                        = Vtb_core_kat__ConstPool__CONST_h6113af76_0[6U];
                    __Vtask_tb_core_kat__DOT__fail__5__what[7U] 
                        = Vtb_core_kat__ConstPool__CONST_h6113af76_0[7U];
                    vlSelfRef.tb_core_kat__DOT__errors 
                        = ((IData)(1U) + vlSelfRef.tb_core_kat__DOT__errors);
                    if (VL_UNLIKELY(VL_GTES_III(32, 0xaU, vlSelfRef.tb_core_kat__DOT__errors))) {
                        VL_WRITEF_NX("MISMATCH %0s at vector %0d (ad_len=%0# pt_len=%0#)\n",0,
                                     256,__Vtask_tb_core_kat__DOT__fail__5__what.data(),
                                     32,vlSelfRef.tb_core_kat__DOT__n_vec,
                                     8,(IData)(vlSelfRef.tb_core_kat__DOT__f_adl),
                                     8,vlSelfRef.tb_core_kat__DOT__f_ptl);
                    }
                }
                if ((0U != ((((vlSelfRef.tb_core_kat__DOT__tag_out[0U] 
                               ^ vlSelfRef.tb_core_kat__DOT__f_tag[0U]) 
                              | (vlSelfRef.tb_core_kat__DOT__tag_out[1U] 
                                 ^ vlSelfRef.tb_core_kat__DOT__f_tag[1U])) 
                             | (vlSelfRef.tb_core_kat__DOT__tag_out[2U] 
                                ^ vlSelfRef.tb_core_kat__DOT__f_tag[2U])) 
                            | (vlSelfRef.tb_core_kat__DOT__tag_out[3U] 
                               ^ vlSelfRef.tb_core_kat__DOT__f_tag[3U])))) {
                    __Vtask_tb_core_kat__DOT__fail__6__what[0U] 
                        = Vtb_core_kat__ConstPool__CONST_hfd299802_0[0U];
                    __Vtask_tb_core_kat__DOT__fail__6__what[1U] 
                        = Vtb_core_kat__ConstPool__CONST_hfd299802_0[1U];
                    __Vtask_tb_core_kat__DOT__fail__6__what[2U] 
                        = Vtb_core_kat__ConstPool__CONST_hfd299802_0[2U];
                    __Vtask_tb_core_kat__DOT__fail__6__what[3U] 
                        = Vtb_core_kat__ConstPool__CONST_hfd299802_0[3U];
                    __Vtask_tb_core_kat__DOT__fail__6__what[4U] 
                        = Vtb_core_kat__ConstPool__CONST_hfd299802_0[4U];
                    __Vtask_tb_core_kat__DOT__fail__6__what[5U] 
                        = Vtb_core_kat__ConstPool__CONST_hfd299802_0[5U];
                    __Vtask_tb_core_kat__DOT__fail__6__what[6U] 
                        = Vtb_core_kat__ConstPool__CONST_hfd299802_0[6U];
                    __Vtask_tb_core_kat__DOT__fail__6__what[7U] 
                        = Vtb_core_kat__ConstPool__CONST_hfd299802_0[7U];
                    vlSelfRef.tb_core_kat__DOT__errors 
                        = ((IData)(1U) + vlSelfRef.tb_core_kat__DOT__errors);
                    if (VL_UNLIKELY(VL_GTES_III(32, 0xaU, vlSelfRef.tb_core_kat__DOT__errors))) {
                        VL_WRITEF_NX("MISMATCH %0s at vector %0d (ad_len=%0# pt_len=%0#)\n",0,
                                     256,__Vtask_tb_core_kat__DOT__fail__6__what.data(),
                                     32,vlSelfRef.tb_core_kat__DOT__n_vec,
                                     8,(IData)(vlSelfRef.tb_core_kat__DOT__f_adl),
                                     8,vlSelfRef.tb_core_kat__DOT__f_ptl);
                    }
                }
                if (((8U == (IData)(vlSelfRef.tb_core_kat__DOT__f_adl)) 
                     & (0x40U == (IData)(vlSelfRef.tb_core_kat__DOT__f_ptl)))) {
                    vlSelfRef.tb_core_kat__DOT__lat_8_64 
                        = vlSelfRef.tb_core_kat__DOT__lat_last;
                }
                vlSelfRef.tb_core_kat__DOT__din[0U] 
                    = vlSelfRef.tb_core_kat__DOT__f_ct[0U];
                vlSelfRef.tb_core_kat__DOT__din[1U] 
                    = vlSelfRef.tb_core_kat__DOT__f_ct[1U];
                vlSelfRef.tb_core_kat__DOT__din[2U] 
                    = vlSelfRef.tb_core_kat__DOT__f_ct[2U];
                vlSelfRef.tb_core_kat__DOT__din[3U] 
                    = vlSelfRef.tb_core_kat__DOT__f_ct[3U];
                vlSelfRef.tb_core_kat__DOT__din[4U] 
                    = vlSelfRef.tb_core_kat__DOT__f_ct[4U];
                vlSelfRef.tb_core_kat__DOT__din[5U] 
                    = vlSelfRef.tb_core_kat__DOT__f_ct[5U];
                vlSelfRef.tb_core_kat__DOT__din[6U] 
                    = vlSelfRef.tb_core_kat__DOT__f_ct[6U];
                vlSelfRef.tb_core_kat__DOT__din[7U] 
                    = vlSelfRef.tb_core_kat__DOT__f_ct[7U];
                vlSelfRef.tb_core_kat__DOT__din[8U] 
                    = vlSelfRef.tb_core_kat__DOT__f_ct[8U];
                vlSelfRef.tb_core_kat__DOT__din[9U] 
                    = vlSelfRef.tb_core_kat__DOT__f_ct[9U];
                vlSelfRef.tb_core_kat__DOT__din[0xaU] 
                    = vlSelfRef.tb_core_kat__DOT__f_ct[0xaU];
                vlSelfRef.tb_core_kat__DOT__din[0xbU] 
                    = vlSelfRef.tb_core_kat__DOT__f_ct[0xbU];
                vlSelfRef.tb_core_kat__DOT__din[0xcU] 
                    = vlSelfRef.tb_core_kat__DOT__f_ct[0xcU];
                vlSelfRef.tb_core_kat__DOT__din[0xdU] 
                    = vlSelfRef.tb_core_kat__DOT__f_ct[0xdU];
                vlSelfRef.tb_core_kat__DOT__din[0xeU] 
                    = vlSelfRef.tb_core_kat__DOT__f_ct[0xeU];
                vlSelfRef.tb_core_kat__DOT__din[0xfU] 
                    = vlSelfRef.tb_core_kat__DOT__f_ct[0xfU];
                vlSelfRef.tb_core_kat__DOT__tag_in[0U] 
                    = vlSelfRef.tb_core_kat__DOT__f_tag[0U];
                vlSelfRef.tb_core_kat__DOT__tag_in[1U] 
                    = vlSelfRef.tb_core_kat__DOT__f_tag[1U];
                vlSelfRef.tb_core_kat__DOT__tag_in[2U] 
                    = vlSelfRef.tb_core_kat__DOT__f_tag[2U];
                vlSelfRef.tb_core_kat__DOT__tag_in[3U] 
                    = vlSelfRef.tb_core_kat__DOT__f_tag[3U];
                __Vtask_tb_core_kat__DOT__run_op__7__dec = 1U;
                co_await vlSelfRef.__VtrigSched_hc61f5cba__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_core_kat.clk)", 
                                                                     "tb/tb_core_kat.sv", 
                                                                     51);
                vlSelfRef.tb_core_kat__DOT__decrypt 
                    = __Vtask_tb_core_kat__DOT__run_op__7__dec;
                vlSelfRef.tb_core_kat__DOT__start = 1U;
                vlSelfRef.tb_core_kat__DOT__run_op__Vstatic__t0 
                    = vlSelfRef.tb_core_kat__DOT__cyc;
                co_await vlSelfRef.__VtrigSched_hc61f5cba__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_core_kat.clk)", 
                                                                     "tb/tb_core_kat.sv", 
                                                                     55);
                vlSelfRef.tb_core_kat__DOT__start = 0U;
                vlSelfRef.tb_core_kat__DOT__run_op__Vstatic__guard = 0U;
                while (((~ (IData)(vlSelfRef.tb_core_kat__DOT__done)) 
                        & VL_GTS_III(32, 0x190U, vlSelfRef.tb_core_kat__DOT__run_op__Vstatic__guard))) {
                    co_await vlSelfRef.__VtrigSched_hc61f5cba__0.trigger(0U, 
                                                                         nullptr, 
                                                                         "@(negedge tb_core_kat.clk)", 
                                                                         "tb/tb_core_kat.sv", 
                                                                         59);
                    vlSelfRef.tb_core_kat__DOT__run_op__Vstatic__guard 
                        = ((IData)(1U) + vlSelfRef.tb_core_kat__DOT__run_op__Vstatic__guard);
                }
                vlSelfRef.tb_core_kat__DOT__checks 
                    = ((IData)(1U) + vlSelfRef.tb_core_kat__DOT__checks);
                if ((1U & (~ (IData)(vlSelfRef.tb_core_kat__DOT__done)))) {
                    __Vtask_tb_core_kat__DOT__fail__8__what[0U] 
                        = Vtb_core_kat__ConstPool__CONST_he4e3fbd5_0[0U];
                    __Vtask_tb_core_kat__DOT__fail__8__what[1U] 
                        = Vtb_core_kat__ConstPool__CONST_he4e3fbd5_0[1U];
                    __Vtask_tb_core_kat__DOT__fail__8__what[2U] 
                        = Vtb_core_kat__ConstPool__CONST_he4e3fbd5_0[2U];
                    __Vtask_tb_core_kat__DOT__fail__8__what[3U] 
                        = Vtb_core_kat__ConstPool__CONST_he4e3fbd5_0[3U];
                    __Vtask_tb_core_kat__DOT__fail__8__what[4U] 
                        = Vtb_core_kat__ConstPool__CONST_he4e3fbd5_0[4U];
                    __Vtask_tb_core_kat__DOT__fail__8__what[5U] 
                        = Vtb_core_kat__ConstPool__CONST_he4e3fbd5_0[5U];
                    __Vtask_tb_core_kat__DOT__fail__8__what[6U] 
                        = Vtb_core_kat__ConstPool__CONST_he4e3fbd5_0[6U];
                    __Vtask_tb_core_kat__DOT__fail__8__what[7U] 
                        = Vtb_core_kat__ConstPool__CONST_he4e3fbd5_0[7U];
                    vlSelfRef.tb_core_kat__DOT__errors 
                        = ((IData)(1U) + vlSelfRef.tb_core_kat__DOT__errors);
                    if (VL_UNLIKELY(VL_GTES_III(32, 0xaU, vlSelfRef.tb_core_kat__DOT__errors))) {
                        VL_WRITEF_NX("MISMATCH %0s at vector %0d (ad_len=%0# pt_len=%0#)\n",0,
                                     256,__Vtask_tb_core_kat__DOT__fail__8__what.data(),
                                     32,vlSelfRef.tb_core_kat__DOT__n_vec,
                                     8,(IData)(vlSelfRef.tb_core_kat__DOT__f_adl),
                                     8,vlSelfRef.tb_core_kat__DOT__f_ptl);
                    }
                }
                vlSelfRef.tb_core_kat__DOT__lat_last 
                    = (vlSelfRef.tb_core_kat__DOT__cyc 
                       - vlSelfRef.tb_core_kat__DOT__run_op__Vstatic__t0);
                if (VL_LTS_III(32, vlSelfRef.tb_core_kat__DOT__lat_last, vlSelfRef.tb_core_kat__DOT__lat_min)) {
                    vlSelfRef.tb_core_kat__DOT__lat_min 
                        = vlSelfRef.tb_core_kat__DOT__lat_last;
                }
                if (VL_GTS_III(32, vlSelfRef.tb_core_kat__DOT__lat_last, vlSelfRef.tb_core_kat__DOT__lat_max)) {
                    vlSelfRef.tb_core_kat__DOT__lat_max 
                        = vlSelfRef.tb_core_kat__DOT__lat_last;
                }
                co_await vlSelfRef.__VtrigSched_hc61f5cba__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_core_kat.clk)", 
                                                                     "tb/tb_core_kat.sv", 
                                                                     67);
                if (vlSelfRef.tb_core_kat__DOT__done) {
                    __Vtask_tb_core_kat__DOT__fail__9__what[0U] 
                        = Vtb_core_kat__ConstPool__CONST_h13d5064f_0[0U];
                    __Vtask_tb_core_kat__DOT__fail__9__what[1U] 
                        = Vtb_core_kat__ConstPool__CONST_h13d5064f_0[1U];
                    __Vtask_tb_core_kat__DOT__fail__9__what[2U] 
                        = Vtb_core_kat__ConstPool__CONST_h13d5064f_0[2U];
                    __Vtask_tb_core_kat__DOT__fail__9__what[3U] 
                        = Vtb_core_kat__ConstPool__CONST_h13d5064f_0[3U];
                    __Vtask_tb_core_kat__DOT__fail__9__what[4U] 
                        = Vtb_core_kat__ConstPool__CONST_h13d5064f_0[4U];
                    __Vtask_tb_core_kat__DOT__fail__9__what[5U] 
                        = Vtb_core_kat__ConstPool__CONST_h13d5064f_0[5U];
                    __Vtask_tb_core_kat__DOT__fail__9__what[6U] 
                        = Vtb_core_kat__ConstPool__CONST_h13d5064f_0[6U];
                    __Vtask_tb_core_kat__DOT__fail__9__what[7U] 
                        = Vtb_core_kat__ConstPool__CONST_h13d5064f_0[7U];
                    vlSelfRef.tb_core_kat__DOT__errors 
                        = ((IData)(1U) + vlSelfRef.tb_core_kat__DOT__errors);
                    if (VL_UNLIKELY(VL_GTES_III(32, 0xaU, vlSelfRef.tb_core_kat__DOT__errors))) {
                        VL_WRITEF_NX("MISMATCH %0s at vector %0d (ad_len=%0# pt_len=%0#)\n",0,
                                     256,__Vtask_tb_core_kat__DOT__fail__9__what.data(),
                                     32,vlSelfRef.tb_core_kat__DOT__n_vec,
                                     8,(IData)(vlSelfRef.tb_core_kat__DOT__f_adl),
                                     8,vlSelfRef.tb_core_kat__DOT__f_ptl);
                    }
                }
                if (vlSelfRef.tb_core_kat__DOT__busy) {
                    __Vtask_tb_core_kat__DOT__fail__10__what[0U] 
                        = Vtb_core_kat__ConstPool__CONST_h8f367e2d_0[0U];
                    __Vtask_tb_core_kat__DOT__fail__10__what[1U] 
                        = Vtb_core_kat__ConstPool__CONST_h8f367e2d_0[1U];
                    __Vtask_tb_core_kat__DOT__fail__10__what[2U] 
                        = Vtb_core_kat__ConstPool__CONST_h8f367e2d_0[2U];
                    __Vtask_tb_core_kat__DOT__fail__10__what[3U] 
                        = Vtb_core_kat__ConstPool__CONST_h8f367e2d_0[3U];
                    __Vtask_tb_core_kat__DOT__fail__10__what[4U] 
                        = Vtb_core_kat__ConstPool__CONST_h8f367e2d_0[4U];
                    __Vtask_tb_core_kat__DOT__fail__10__what[5U] 
                        = Vtb_core_kat__ConstPool__CONST_h8f367e2d_0[5U];
                    __Vtask_tb_core_kat__DOT__fail__10__what[6U] 
                        = Vtb_core_kat__ConstPool__CONST_h8f367e2d_0[6U];
                    __Vtask_tb_core_kat__DOT__fail__10__what[7U] 
                        = Vtb_core_kat__ConstPool__CONST_h8f367e2d_0[7U];
                    vlSelfRef.tb_core_kat__DOT__errors 
                        = ((IData)(1U) + vlSelfRef.tb_core_kat__DOT__errors);
                    if (VL_UNLIKELY(VL_GTES_III(32, 0xaU, vlSelfRef.tb_core_kat__DOT__errors))) {
                        VL_WRITEF_NX("MISMATCH %0s at vector %0d (ad_len=%0# pt_len=%0#)\n",0,
                                     256,__Vtask_tb_core_kat__DOT__fail__10__what.data(),
                                     32,vlSelfRef.tb_core_kat__DOT__n_vec,
                                     8,(IData)(vlSelfRef.tb_core_kat__DOT__f_adl),
                                     8,vlSelfRef.tb_core_kat__DOT__f_ptl);
                    }
                }
                if ((1U & (~ (IData)(vlSelfRef.tb_core_kat__DOT__tag_ok)))) {
                    __Vtask_tb_core_kat__DOT__fail__11__what[0U] 
                        = Vtb_core_kat__ConstPool__CONST_ha3a6fee0_0[0U];
                    __Vtask_tb_core_kat__DOT__fail__11__what[1U] 
                        = Vtb_core_kat__ConstPool__CONST_ha3a6fee0_0[1U];
                    __Vtask_tb_core_kat__DOT__fail__11__what[2U] 
                        = Vtb_core_kat__ConstPool__CONST_ha3a6fee0_0[2U];
                    __Vtask_tb_core_kat__DOT__fail__11__what[3U] 
                        = Vtb_core_kat__ConstPool__CONST_ha3a6fee0_0[3U];
                    __Vtask_tb_core_kat__DOT__fail__11__what[4U] 
                        = Vtb_core_kat__ConstPool__CONST_ha3a6fee0_0[4U];
                    __Vtask_tb_core_kat__DOT__fail__11__what[5U] 
                        = Vtb_core_kat__ConstPool__CONST_ha3a6fee0_0[5U];
                    __Vtask_tb_core_kat__DOT__fail__11__what[6U] 
                        = Vtb_core_kat__ConstPool__CONST_ha3a6fee0_0[6U];
                    __Vtask_tb_core_kat__DOT__fail__11__what[7U] 
                        = Vtb_core_kat__ConstPool__CONST_ha3a6fee0_0[7U];
                    vlSelfRef.tb_core_kat__DOT__errors 
                        = ((IData)(1U) + vlSelfRef.tb_core_kat__DOT__errors);
                    if (VL_UNLIKELY(VL_GTES_III(32, 0xaU, vlSelfRef.tb_core_kat__DOT__errors))) {
                        VL_WRITEF_NX("MISMATCH %0s at vector %0d (ad_len=%0# pt_len=%0#)\n",0,
                                     256,__Vtask_tb_core_kat__DOT__fail__11__what.data(),
                                     32,vlSelfRef.tb_core_kat__DOT__n_vec,
                                     8,(IData)(vlSelfRef.tb_core_kat__DOT__f_adl),
                                     8,vlSelfRef.tb_core_kat__DOT__f_ptl);
                    }
                }
                if ((0U != ((((((((((((((((vlSelfRef.tb_core_kat__DOT__dout[0U] 
                                           ^ vlSelfRef.tb_core_kat__DOT__f_pt[0U]) 
                                          | (vlSelfRef.tb_core_kat__DOT__dout[1U] 
                                             ^ vlSelfRef.tb_core_kat__DOT__f_pt[1U])) 
                                         | (vlSelfRef.tb_core_kat__DOT__dout[2U] 
                                            ^ vlSelfRef.tb_core_kat__DOT__f_pt[2U])) 
                                        | (vlSelfRef.tb_core_kat__DOT__dout[3U] 
                                           ^ vlSelfRef.tb_core_kat__DOT__f_pt[3U])) 
                                       | (vlSelfRef.tb_core_kat__DOT__dout[4U] 
                                          ^ vlSelfRef.tb_core_kat__DOT__f_pt[4U])) 
                                      | (vlSelfRef.tb_core_kat__DOT__dout[5U] 
                                         ^ vlSelfRef.tb_core_kat__DOT__f_pt[5U])) 
                                     | (vlSelfRef.tb_core_kat__DOT__dout[6U] 
                                        ^ vlSelfRef.tb_core_kat__DOT__f_pt[6U])) 
                                    | (vlSelfRef.tb_core_kat__DOT__dout[7U] 
                                       ^ vlSelfRef.tb_core_kat__DOT__f_pt[7U])) 
                                   | (vlSelfRef.tb_core_kat__DOT__dout[8U] 
                                      ^ vlSelfRef.tb_core_kat__DOT__f_pt[8U])) 
                                  | (vlSelfRef.tb_core_kat__DOT__dout[9U] 
                                     ^ vlSelfRef.tb_core_kat__DOT__f_pt[9U])) 
                                 | (vlSelfRef.tb_core_kat__DOT__dout[0xaU] 
                                    ^ vlSelfRef.tb_core_kat__DOT__f_pt[0xaU])) 
                                | (vlSelfRef.tb_core_kat__DOT__dout[0xbU] 
                                   ^ vlSelfRef.tb_core_kat__DOT__f_pt[0xbU])) 
                               | (vlSelfRef.tb_core_kat__DOT__dout[0xcU] 
                                  ^ vlSelfRef.tb_core_kat__DOT__f_pt[0xcU])) 
                              | (vlSelfRef.tb_core_kat__DOT__dout[0xdU] 
                                 ^ vlSelfRef.tb_core_kat__DOT__f_pt[0xdU])) 
                             | (vlSelfRef.tb_core_kat__DOT__dout[0xeU] 
                                ^ vlSelfRef.tb_core_kat__DOT__f_pt[0xeU])) 
                            | (vlSelfRef.tb_core_kat__DOT__dout[0xfU] 
                               ^ vlSelfRef.tb_core_kat__DOT__f_pt[0xfU])))) {
                    __Vtask_tb_core_kat__DOT__fail__12__what[0U] 
                        = Vtb_core_kat__ConstPool__CONST_h7f2c2677_0[0U];
                    __Vtask_tb_core_kat__DOT__fail__12__what[1U] 
                        = Vtb_core_kat__ConstPool__CONST_h7f2c2677_0[1U];
                    __Vtask_tb_core_kat__DOT__fail__12__what[2U] 
                        = Vtb_core_kat__ConstPool__CONST_h7f2c2677_0[2U];
                    __Vtask_tb_core_kat__DOT__fail__12__what[3U] 
                        = Vtb_core_kat__ConstPool__CONST_h7f2c2677_0[3U];
                    __Vtask_tb_core_kat__DOT__fail__12__what[4U] 
                        = Vtb_core_kat__ConstPool__CONST_h7f2c2677_0[4U];
                    __Vtask_tb_core_kat__DOT__fail__12__what[5U] 
                        = Vtb_core_kat__ConstPool__CONST_h7f2c2677_0[5U];
                    __Vtask_tb_core_kat__DOT__fail__12__what[6U] 
                        = Vtb_core_kat__ConstPool__CONST_h7f2c2677_0[6U];
                    __Vtask_tb_core_kat__DOT__fail__12__what[7U] 
                        = Vtb_core_kat__ConstPool__CONST_h7f2c2677_0[7U];
                    vlSelfRef.tb_core_kat__DOT__errors 
                        = ((IData)(1U) + vlSelfRef.tb_core_kat__DOT__errors);
                    if (VL_UNLIKELY(VL_GTES_III(32, 0xaU, vlSelfRef.tb_core_kat__DOT__errors))) {
                        VL_WRITEF_NX("MISMATCH %0s at vector %0d (ad_len=%0# pt_len=%0#)\n",0,
                                     256,__Vtask_tb_core_kat__DOT__fail__12__what.data(),
                                     32,vlSelfRef.tb_core_kat__DOT__n_vec,
                                     8,(IData)(vlSelfRef.tb_core_kat__DOT__f_adl),
                                     8,vlSelfRef.tb_core_kat__DOT__f_ptl);
                    }
                }
                __Vtemp_17[0U] = 1U;
                __Vtemp_17[1U] = 0U;
                __Vtemp_17[2U] = 0U;
                __Vtemp_17[3U] = 0U;
                VL_SHIFTL_WWI(128,128,32, __Vtemp_18, __Vtemp_17, 
                              (0x7fU & VL_RANDOM_I()));
                vlSelfRef.tb_core_kat__DOT__tag_in[0U] 
                    = (vlSelfRef.tb_core_kat__DOT__f_tag[0U] 
                       ^ __Vtemp_18[0U]);
                vlSelfRef.tb_core_kat__DOT__tag_in[1U] 
                    = (vlSelfRef.tb_core_kat__DOT__f_tag[1U] 
                       ^ __Vtemp_18[1U]);
                vlSelfRef.tb_core_kat__DOT__tag_in[2U] 
                    = (vlSelfRef.tb_core_kat__DOT__f_tag[2U] 
                       ^ __Vtemp_18[2U]);
                vlSelfRef.tb_core_kat__DOT__tag_in[3U] 
                    = (vlSelfRef.tb_core_kat__DOT__f_tag[3U] 
                       ^ __Vtemp_18[3U]);
                __Vtask_tb_core_kat__DOT__run_op__13__dec = 1U;
                co_await vlSelfRef.__VtrigSched_hc61f5cba__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_core_kat.clk)", 
                                                                     "tb/tb_core_kat.sv", 
                                                                     51);
                vlSelfRef.tb_core_kat__DOT__decrypt 
                    = __Vtask_tb_core_kat__DOT__run_op__13__dec;
                vlSelfRef.tb_core_kat__DOT__start = 1U;
                vlSelfRef.tb_core_kat__DOT__run_op__Vstatic__t0 
                    = vlSelfRef.tb_core_kat__DOT__cyc;
                co_await vlSelfRef.__VtrigSched_hc61f5cba__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_core_kat.clk)", 
                                                                     "tb/tb_core_kat.sv", 
                                                                     55);
                vlSelfRef.tb_core_kat__DOT__start = 0U;
                vlSelfRef.tb_core_kat__DOT__run_op__Vstatic__guard = 0U;
                while (((~ (IData)(vlSelfRef.tb_core_kat__DOT__done)) 
                        & VL_GTS_III(32, 0x190U, vlSelfRef.tb_core_kat__DOT__run_op__Vstatic__guard))) {
                    co_await vlSelfRef.__VtrigSched_hc61f5cba__0.trigger(0U, 
                                                                         nullptr, 
                                                                         "@(negedge tb_core_kat.clk)", 
                                                                         "tb/tb_core_kat.sv", 
                                                                         59);
                    vlSelfRef.tb_core_kat__DOT__run_op__Vstatic__guard 
                        = ((IData)(1U) + vlSelfRef.tb_core_kat__DOT__run_op__Vstatic__guard);
                }
                vlSelfRef.tb_core_kat__DOT__checks 
                    = ((IData)(1U) + vlSelfRef.tb_core_kat__DOT__checks);
                if ((1U & (~ (IData)(vlSelfRef.tb_core_kat__DOT__done)))) {
                    __Vtask_tb_core_kat__DOT__fail__14__what[0U] 
                        = Vtb_core_kat__ConstPool__CONST_he4e3fbd5_0[0U];
                    __Vtask_tb_core_kat__DOT__fail__14__what[1U] 
                        = Vtb_core_kat__ConstPool__CONST_he4e3fbd5_0[1U];
                    __Vtask_tb_core_kat__DOT__fail__14__what[2U] 
                        = Vtb_core_kat__ConstPool__CONST_he4e3fbd5_0[2U];
                    __Vtask_tb_core_kat__DOT__fail__14__what[3U] 
                        = Vtb_core_kat__ConstPool__CONST_he4e3fbd5_0[3U];
                    __Vtask_tb_core_kat__DOT__fail__14__what[4U] 
                        = Vtb_core_kat__ConstPool__CONST_he4e3fbd5_0[4U];
                    __Vtask_tb_core_kat__DOT__fail__14__what[5U] 
                        = Vtb_core_kat__ConstPool__CONST_he4e3fbd5_0[5U];
                    __Vtask_tb_core_kat__DOT__fail__14__what[6U] 
                        = Vtb_core_kat__ConstPool__CONST_he4e3fbd5_0[6U];
                    __Vtask_tb_core_kat__DOT__fail__14__what[7U] 
                        = Vtb_core_kat__ConstPool__CONST_he4e3fbd5_0[7U];
                    vlSelfRef.tb_core_kat__DOT__errors 
                        = ((IData)(1U) + vlSelfRef.tb_core_kat__DOT__errors);
                    if (VL_UNLIKELY(VL_GTES_III(32, 0xaU, vlSelfRef.tb_core_kat__DOT__errors))) {
                        VL_WRITEF_NX("MISMATCH %0s at vector %0d (ad_len=%0# pt_len=%0#)\n",0,
                                     256,__Vtask_tb_core_kat__DOT__fail__14__what.data(),
                                     32,vlSelfRef.tb_core_kat__DOT__n_vec,
                                     8,(IData)(vlSelfRef.tb_core_kat__DOT__f_adl),
                                     8,vlSelfRef.tb_core_kat__DOT__f_ptl);
                    }
                }
                vlSelfRef.tb_core_kat__DOT__lat_last 
                    = (vlSelfRef.tb_core_kat__DOT__cyc 
                       - vlSelfRef.tb_core_kat__DOT__run_op__Vstatic__t0);
                if (VL_GTS_III(32, vlSelfRef.tb_core_kat__DOT__lat_last, vlSelfRef.tb_core_kat__DOT__lat_max)) {
                    vlSelfRef.tb_core_kat__DOT__lat_max 
                        = vlSelfRef.tb_core_kat__DOT__lat_last;
                }
                if (VL_LTS_III(32, vlSelfRef.tb_core_kat__DOT__lat_last, vlSelfRef.tb_core_kat__DOT__lat_min)) {
                    vlSelfRef.tb_core_kat__DOT__lat_min 
                        = vlSelfRef.tb_core_kat__DOT__lat_last;
                }
                co_await vlSelfRef.__VtrigSched_hc61f5cba__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_core_kat.clk)", 
                                                                     "tb/tb_core_kat.sv", 
                                                                     67);
                if (vlSelfRef.tb_core_kat__DOT__done) {
                    __Vtask_tb_core_kat__DOT__fail__15__what[0U] 
                        = Vtb_core_kat__ConstPool__CONST_h13d5064f_0[0U];
                    __Vtask_tb_core_kat__DOT__fail__15__what[1U] 
                        = Vtb_core_kat__ConstPool__CONST_h13d5064f_0[1U];
                    __Vtask_tb_core_kat__DOT__fail__15__what[2U] 
                        = Vtb_core_kat__ConstPool__CONST_h13d5064f_0[2U];
                    __Vtask_tb_core_kat__DOT__fail__15__what[3U] 
                        = Vtb_core_kat__ConstPool__CONST_h13d5064f_0[3U];
                    __Vtask_tb_core_kat__DOT__fail__15__what[4U] 
                        = Vtb_core_kat__ConstPool__CONST_h13d5064f_0[4U];
                    __Vtask_tb_core_kat__DOT__fail__15__what[5U] 
                        = Vtb_core_kat__ConstPool__CONST_h13d5064f_0[5U];
                    __Vtask_tb_core_kat__DOT__fail__15__what[6U] 
                        = Vtb_core_kat__ConstPool__CONST_h13d5064f_0[6U];
                    __Vtask_tb_core_kat__DOT__fail__15__what[7U] 
                        = Vtb_core_kat__ConstPool__CONST_h13d5064f_0[7U];
                    vlSelfRef.tb_core_kat__DOT__errors 
                        = ((IData)(1U) + vlSelfRef.tb_core_kat__DOT__errors);
                    if (VL_UNLIKELY(VL_GTES_III(32, 0xaU, vlSelfRef.tb_core_kat__DOT__errors))) {
                        VL_WRITEF_NX("MISMATCH %0s at vector %0d (ad_len=%0# pt_len=%0#)\n",0,
                                     256,__Vtask_tb_core_kat__DOT__fail__15__what.data(),
                                     32,vlSelfRef.tb_core_kat__DOT__n_vec,
                                     8,(IData)(vlSelfRef.tb_core_kat__DOT__f_adl),
                                     8,vlSelfRef.tb_core_kat__DOT__f_ptl);
                    }
                }
                if (vlSelfRef.tb_core_kat__DOT__busy) {
                    __Vtask_tb_core_kat__DOT__fail__16__what[0U] 
                        = Vtb_core_kat__ConstPool__CONST_h8f367e2d_0[0U];
                    __Vtask_tb_core_kat__DOT__fail__16__what[1U] 
                        = Vtb_core_kat__ConstPool__CONST_h8f367e2d_0[1U];
                    __Vtask_tb_core_kat__DOT__fail__16__what[2U] 
                        = Vtb_core_kat__ConstPool__CONST_h8f367e2d_0[2U];
                    __Vtask_tb_core_kat__DOT__fail__16__what[3U] 
                        = Vtb_core_kat__ConstPool__CONST_h8f367e2d_0[3U];
                    __Vtask_tb_core_kat__DOT__fail__16__what[4U] 
                        = Vtb_core_kat__ConstPool__CONST_h8f367e2d_0[4U];
                    __Vtask_tb_core_kat__DOT__fail__16__what[5U] 
                        = Vtb_core_kat__ConstPool__CONST_h8f367e2d_0[5U];
                    __Vtask_tb_core_kat__DOT__fail__16__what[6U] 
                        = Vtb_core_kat__ConstPool__CONST_h8f367e2d_0[6U];
                    __Vtask_tb_core_kat__DOT__fail__16__what[7U] 
                        = Vtb_core_kat__ConstPool__CONST_h8f367e2d_0[7U];
                    vlSelfRef.tb_core_kat__DOT__errors 
                        = ((IData)(1U) + vlSelfRef.tb_core_kat__DOT__errors);
                    if (VL_UNLIKELY(VL_GTES_III(32, 0xaU, vlSelfRef.tb_core_kat__DOT__errors))) {
                        VL_WRITEF_NX("MISMATCH %0s at vector %0d (ad_len=%0# pt_len=%0#)\n",0,
                                     256,__Vtask_tb_core_kat__DOT__fail__16__what.data(),
                                     32,vlSelfRef.tb_core_kat__DOT__n_vec,
                                     8,(IData)(vlSelfRef.tb_core_kat__DOT__f_adl),
                                     8,vlSelfRef.tb_core_kat__DOT__f_ptl);
                    }
                }
                if (vlSelfRef.tb_core_kat__DOT__tag_ok) {
                    __Vtask_tb_core_kat__DOT__fail__17__what[0U] 
                        = Vtb_core_kat__ConstPool__CONST_hf95f16a2_0[0U];
                    __Vtask_tb_core_kat__DOT__fail__17__what[1U] 
                        = Vtb_core_kat__ConstPool__CONST_hf95f16a2_0[1U];
                    __Vtask_tb_core_kat__DOT__fail__17__what[2U] 
                        = Vtb_core_kat__ConstPool__CONST_hf95f16a2_0[2U];
                    __Vtask_tb_core_kat__DOT__fail__17__what[3U] 
                        = Vtb_core_kat__ConstPool__CONST_hf95f16a2_0[3U];
                    __Vtask_tb_core_kat__DOT__fail__17__what[4U] 
                        = Vtb_core_kat__ConstPool__CONST_hf95f16a2_0[4U];
                    __Vtask_tb_core_kat__DOT__fail__17__what[5U] 
                        = Vtb_core_kat__ConstPool__CONST_hf95f16a2_0[5U];
                    __Vtask_tb_core_kat__DOT__fail__17__what[6U] 
                        = Vtb_core_kat__ConstPool__CONST_hf95f16a2_0[6U];
                    __Vtask_tb_core_kat__DOT__fail__17__what[7U] 
                        = Vtb_core_kat__ConstPool__CONST_hf95f16a2_0[7U];
                    vlSelfRef.tb_core_kat__DOT__errors 
                        = ((IData)(1U) + vlSelfRef.tb_core_kat__DOT__errors);
                    if (VL_UNLIKELY(VL_GTES_III(32, 0xaU, vlSelfRef.tb_core_kat__DOT__errors))) {
                        VL_WRITEF_NX("MISMATCH %0s at vector %0d (ad_len=%0# pt_len=%0#)\n",0,
                                     256,__Vtask_tb_core_kat__DOT__fail__17__what.data(),
                                     32,vlSelfRef.tb_core_kat__DOT__n_vec,
                                     8,(IData)(vlSelfRef.tb_core_kat__DOT__f_adl),
                                     8,vlSelfRef.tb_core_kat__DOT__f_ptl);
                    }
                }
                if ((0U != (IData)(vlSelfRef.tb_core_kat__DOT__f_ptl))) {
                    vlSelfRef.tb_core_kat__DOT__run_file__Vstatic__bit_i 
                        = VL_MODDIV_III(32, (IData)(
                                                    VL_RANDOM_I()), 
                                        VL_SHIFTL_III(32,32,32, (IData)(vlSelfRef.tb_core_kat__DOT__f_ptl), 3U));
                    VL_SHIFTL_WWI(512,512,32, __Vtemp_25, Vtb_core_kat__ConstPool__CONST_h1c449781_0, vlSelfRef.tb_core_kat__DOT__run_file__Vstatic__bit_i);
                    vlSelfRef.tb_core_kat__DOT__din[0U] 
                        = (vlSelfRef.tb_core_kat__DOT__f_ct[0U] 
                           ^ __Vtemp_25[0U]);
                    vlSelfRef.tb_core_kat__DOT__din[1U] 
                        = (vlSelfRef.tb_core_kat__DOT__f_ct[1U] 
                           ^ __Vtemp_25[1U]);
                    vlSelfRef.tb_core_kat__DOT__din[2U] 
                        = (vlSelfRef.tb_core_kat__DOT__f_ct[2U] 
                           ^ __Vtemp_25[2U]);
                    vlSelfRef.tb_core_kat__DOT__din[3U] 
                        = (vlSelfRef.tb_core_kat__DOT__f_ct[3U] 
                           ^ __Vtemp_25[3U]);
                    vlSelfRef.tb_core_kat__DOT__din[4U] 
                        = (vlSelfRef.tb_core_kat__DOT__f_ct[4U] 
                           ^ __Vtemp_25[4U]);
                    vlSelfRef.tb_core_kat__DOT__din[5U] 
                        = (vlSelfRef.tb_core_kat__DOT__f_ct[5U] 
                           ^ __Vtemp_25[5U]);
                    vlSelfRef.tb_core_kat__DOT__din[6U] 
                        = (vlSelfRef.tb_core_kat__DOT__f_ct[6U] 
                           ^ __Vtemp_25[6U]);
                    vlSelfRef.tb_core_kat__DOT__din[7U] 
                        = (vlSelfRef.tb_core_kat__DOT__f_ct[7U] 
                           ^ __Vtemp_25[7U]);
                    vlSelfRef.tb_core_kat__DOT__din[8U] 
                        = (vlSelfRef.tb_core_kat__DOT__f_ct[8U] 
                           ^ __Vtemp_25[8U]);
                    vlSelfRef.tb_core_kat__DOT__din[9U] 
                        = (vlSelfRef.tb_core_kat__DOT__f_ct[9U] 
                           ^ __Vtemp_25[9U]);
                    vlSelfRef.tb_core_kat__DOT__din[0xaU] 
                        = (vlSelfRef.tb_core_kat__DOT__f_ct[0xaU] 
                           ^ __Vtemp_25[0xaU]);
                    vlSelfRef.tb_core_kat__DOT__din[0xbU] 
                        = (vlSelfRef.tb_core_kat__DOT__f_ct[0xbU] 
                           ^ __Vtemp_25[0xbU]);
                    vlSelfRef.tb_core_kat__DOT__din[0xcU] 
                        = (vlSelfRef.tb_core_kat__DOT__f_ct[0xcU] 
                           ^ __Vtemp_25[0xcU]);
                    vlSelfRef.tb_core_kat__DOT__din[0xdU] 
                        = (vlSelfRef.tb_core_kat__DOT__f_ct[0xdU] 
                           ^ __Vtemp_25[0xdU]);
                    vlSelfRef.tb_core_kat__DOT__din[0xeU] 
                        = (vlSelfRef.tb_core_kat__DOT__f_ct[0xeU] 
                           ^ __Vtemp_25[0xeU]);
                    vlSelfRef.tb_core_kat__DOT__din[0xfU] 
                        = (vlSelfRef.tb_core_kat__DOT__f_ct[0xfU] 
                           ^ __Vtemp_25[0xfU]);
                    vlSelfRef.tb_core_kat__DOT__tag_in[0U] 
                        = vlSelfRef.tb_core_kat__DOT__f_tag[0U];
                    vlSelfRef.tb_core_kat__DOT__tag_in[1U] 
                        = vlSelfRef.tb_core_kat__DOT__f_tag[1U];
                    vlSelfRef.tb_core_kat__DOT__tag_in[2U] 
                        = vlSelfRef.tb_core_kat__DOT__f_tag[2U];
                    vlSelfRef.tb_core_kat__DOT__tag_in[3U] 
                        = vlSelfRef.tb_core_kat__DOT__f_tag[3U];
                    __Vtask_tb_core_kat__DOT__run_op__18__dec = 1U;
                    co_await vlSelfRef.__VtrigSched_hc61f5cba__0.trigger(0U, 
                                                                         nullptr, 
                                                                         "@(negedge tb_core_kat.clk)", 
                                                                         "tb/tb_core_kat.sv", 
                                                                         51);
                    vlSelfRef.tb_core_kat__DOT__decrypt 
                        = __Vtask_tb_core_kat__DOT__run_op__18__dec;
                    vlSelfRef.tb_core_kat__DOT__start = 1U;
                    vlSelfRef.tb_core_kat__DOT__run_op__Vstatic__t0 
                        = vlSelfRef.tb_core_kat__DOT__cyc;
                    co_await vlSelfRef.__VtrigSched_hc61f5cba__0.trigger(0U, 
                                                                         nullptr, 
                                                                         "@(negedge tb_core_kat.clk)", 
                                                                         "tb/tb_core_kat.sv", 
                                                                         55);
                    vlSelfRef.tb_core_kat__DOT__start = 0U;
                    vlSelfRef.tb_core_kat__DOT__run_op__Vstatic__guard = 0U;
                    while (((~ (IData)(vlSelfRef.tb_core_kat__DOT__done)) 
                            & VL_GTS_III(32, 0x190U, vlSelfRef.tb_core_kat__DOT__run_op__Vstatic__guard))) {
                        co_await vlSelfRef.__VtrigSched_hc61f5cba__0.trigger(0U, 
                                                                             nullptr, 
                                                                             "@(negedge tb_core_kat.clk)", 
                                                                             "tb/tb_core_kat.sv", 
                                                                             59);
                        vlSelfRef.tb_core_kat__DOT__run_op__Vstatic__guard 
                            = ((IData)(1U) + vlSelfRef.tb_core_kat__DOT__run_op__Vstatic__guard);
                    }
                    vlSelfRef.tb_core_kat__DOT__checks 
                        = ((IData)(1U) + vlSelfRef.tb_core_kat__DOT__checks);
                    if ((1U & (~ (IData)(vlSelfRef.tb_core_kat__DOT__done)))) {
                        __Vtask_tb_core_kat__DOT__fail__19__what[0U] 
                            = Vtb_core_kat__ConstPool__CONST_he4e3fbd5_0[0U];
                        __Vtask_tb_core_kat__DOT__fail__19__what[1U] 
                            = Vtb_core_kat__ConstPool__CONST_he4e3fbd5_0[1U];
                        __Vtask_tb_core_kat__DOT__fail__19__what[2U] 
                            = Vtb_core_kat__ConstPool__CONST_he4e3fbd5_0[2U];
                        __Vtask_tb_core_kat__DOT__fail__19__what[3U] 
                            = Vtb_core_kat__ConstPool__CONST_he4e3fbd5_0[3U];
                        __Vtask_tb_core_kat__DOT__fail__19__what[4U] 
                            = Vtb_core_kat__ConstPool__CONST_he4e3fbd5_0[4U];
                        __Vtask_tb_core_kat__DOT__fail__19__what[5U] 
                            = Vtb_core_kat__ConstPool__CONST_he4e3fbd5_0[5U];
                        __Vtask_tb_core_kat__DOT__fail__19__what[6U] 
                            = Vtb_core_kat__ConstPool__CONST_he4e3fbd5_0[6U];
                        __Vtask_tb_core_kat__DOT__fail__19__what[7U] 
                            = Vtb_core_kat__ConstPool__CONST_he4e3fbd5_0[7U];
                        vlSelfRef.tb_core_kat__DOT__errors 
                            = ((IData)(1U) + vlSelfRef.tb_core_kat__DOT__errors);
                        if (VL_UNLIKELY(VL_GTES_III(32, 0xaU, vlSelfRef.tb_core_kat__DOT__errors))) {
                            VL_WRITEF_NX("MISMATCH %0s at vector %0d (ad_len=%0# pt_len=%0#)\n",0,
                                         256,__Vtask_tb_core_kat__DOT__fail__19__what.data(),
                                         32,vlSelfRef.tb_core_kat__DOT__n_vec,
                                         8,(IData)(vlSelfRef.tb_core_kat__DOT__f_adl),
                                         8,vlSelfRef.tb_core_kat__DOT__f_ptl);
                        }
                    }
                    vlSelfRef.tb_core_kat__DOT__lat_last 
                        = (vlSelfRef.tb_core_kat__DOT__cyc 
                           - vlSelfRef.tb_core_kat__DOT__run_op__Vstatic__t0);
                    if (VL_LTS_III(32, vlSelfRef.tb_core_kat__DOT__lat_last, vlSelfRef.tb_core_kat__DOT__lat_min)) {
                        vlSelfRef.tb_core_kat__DOT__lat_min 
                            = vlSelfRef.tb_core_kat__DOT__lat_last;
                    }
                    if (VL_GTS_III(32, vlSelfRef.tb_core_kat__DOT__lat_last, vlSelfRef.tb_core_kat__DOT__lat_max)) {
                        vlSelfRef.tb_core_kat__DOT__lat_max 
                            = vlSelfRef.tb_core_kat__DOT__lat_last;
                    }
                    co_await vlSelfRef.__VtrigSched_hc61f5cba__0.trigger(0U, 
                                                                         nullptr, 
                                                                         "@(negedge tb_core_kat.clk)", 
                                                                         "tb/tb_core_kat.sv", 
                                                                         67);
                    if (vlSelfRef.tb_core_kat__DOT__done) {
                        __Vtask_tb_core_kat__DOT__fail__20__what[0U] 
                            = Vtb_core_kat__ConstPool__CONST_h13d5064f_0[0U];
                        __Vtask_tb_core_kat__DOT__fail__20__what[1U] 
                            = Vtb_core_kat__ConstPool__CONST_h13d5064f_0[1U];
                        __Vtask_tb_core_kat__DOT__fail__20__what[2U] 
                            = Vtb_core_kat__ConstPool__CONST_h13d5064f_0[2U];
                        __Vtask_tb_core_kat__DOT__fail__20__what[3U] 
                            = Vtb_core_kat__ConstPool__CONST_h13d5064f_0[3U];
                        __Vtask_tb_core_kat__DOT__fail__20__what[4U] 
                            = Vtb_core_kat__ConstPool__CONST_h13d5064f_0[4U];
                        __Vtask_tb_core_kat__DOT__fail__20__what[5U] 
                            = Vtb_core_kat__ConstPool__CONST_h13d5064f_0[5U];
                        __Vtask_tb_core_kat__DOT__fail__20__what[6U] 
                            = Vtb_core_kat__ConstPool__CONST_h13d5064f_0[6U];
                        __Vtask_tb_core_kat__DOT__fail__20__what[7U] 
                            = Vtb_core_kat__ConstPool__CONST_h13d5064f_0[7U];
                        vlSelfRef.tb_core_kat__DOT__errors 
                            = ((IData)(1U) + vlSelfRef.tb_core_kat__DOT__errors);
                        if (VL_UNLIKELY(VL_GTES_III(32, 0xaU, vlSelfRef.tb_core_kat__DOT__errors))) {
                            VL_WRITEF_NX("MISMATCH %0s at vector %0d (ad_len=%0# pt_len=%0#)\n",0,
                                         256,__Vtask_tb_core_kat__DOT__fail__20__what.data(),
                                         32,vlSelfRef.tb_core_kat__DOT__n_vec,
                                         8,(IData)(vlSelfRef.tb_core_kat__DOT__f_adl),
                                         8,vlSelfRef.tb_core_kat__DOT__f_ptl);
                        }
                    }
                    if (vlSelfRef.tb_core_kat__DOT__busy) {
                        __Vtask_tb_core_kat__DOT__fail__21__what[0U] 
                            = Vtb_core_kat__ConstPool__CONST_h8f367e2d_0[0U];
                        __Vtask_tb_core_kat__DOT__fail__21__what[1U] 
                            = Vtb_core_kat__ConstPool__CONST_h8f367e2d_0[1U];
                        __Vtask_tb_core_kat__DOT__fail__21__what[2U] 
                            = Vtb_core_kat__ConstPool__CONST_h8f367e2d_0[2U];
                        __Vtask_tb_core_kat__DOT__fail__21__what[3U] 
                            = Vtb_core_kat__ConstPool__CONST_h8f367e2d_0[3U];
                        __Vtask_tb_core_kat__DOT__fail__21__what[4U] 
                            = Vtb_core_kat__ConstPool__CONST_h8f367e2d_0[4U];
                        __Vtask_tb_core_kat__DOT__fail__21__what[5U] 
                            = Vtb_core_kat__ConstPool__CONST_h8f367e2d_0[5U];
                        __Vtask_tb_core_kat__DOT__fail__21__what[6U] 
                            = Vtb_core_kat__ConstPool__CONST_h8f367e2d_0[6U];
                        __Vtask_tb_core_kat__DOT__fail__21__what[7U] 
                            = Vtb_core_kat__ConstPool__CONST_h8f367e2d_0[7U];
                        vlSelfRef.tb_core_kat__DOT__errors 
                            = ((IData)(1U) + vlSelfRef.tb_core_kat__DOT__errors);
                        if (VL_UNLIKELY(VL_GTES_III(32, 0xaU, vlSelfRef.tb_core_kat__DOT__errors))) {
                            VL_WRITEF_NX("MISMATCH %0s at vector %0d (ad_len=%0# pt_len=%0#)\n",0,
                                         256,__Vtask_tb_core_kat__DOT__fail__21__what.data(),
                                         32,vlSelfRef.tb_core_kat__DOT__n_vec,
                                         8,(IData)(vlSelfRef.tb_core_kat__DOT__f_adl),
                                         8,vlSelfRef.tb_core_kat__DOT__f_ptl);
                        }
                    }
                    if (vlSelfRef.tb_core_kat__DOT__tag_ok) {
                        __Vtask_tb_core_kat__DOT__fail__22__what[0U] 
                            = Vtb_core_kat__ConstPool__CONST_h32d7e0f9_0[0U];
                        __Vtask_tb_core_kat__DOT__fail__22__what[1U] 
                            = Vtb_core_kat__ConstPool__CONST_h32d7e0f9_0[1U];
                        __Vtask_tb_core_kat__DOT__fail__22__what[2U] 
                            = Vtb_core_kat__ConstPool__CONST_h32d7e0f9_0[2U];
                        __Vtask_tb_core_kat__DOT__fail__22__what[3U] 
                            = Vtb_core_kat__ConstPool__CONST_h32d7e0f9_0[3U];
                        __Vtask_tb_core_kat__DOT__fail__22__what[4U] 
                            = Vtb_core_kat__ConstPool__CONST_h32d7e0f9_0[4U];
                        __Vtask_tb_core_kat__DOT__fail__22__what[5U] 
                            = Vtb_core_kat__ConstPool__CONST_h32d7e0f9_0[5U];
                        __Vtask_tb_core_kat__DOT__fail__22__what[6U] 
                            = Vtb_core_kat__ConstPool__CONST_h32d7e0f9_0[6U];
                        __Vtask_tb_core_kat__DOT__fail__22__what[7U] 
                            = Vtb_core_kat__ConstPool__CONST_h32d7e0f9_0[7U];
                        vlSelfRef.tb_core_kat__DOT__errors 
                            = ((IData)(1U) + vlSelfRef.tb_core_kat__DOT__errors);
                        if (VL_UNLIKELY(VL_GTES_III(32, 0xaU, vlSelfRef.tb_core_kat__DOT__errors))) {
                            VL_WRITEF_NX("MISMATCH %0s at vector %0d (ad_len=%0# pt_len=%0#)\n",0,
                                         256,__Vtask_tb_core_kat__DOT__fail__22__what.data(),
                                         32,vlSelfRef.tb_core_kat__DOT__n_vec,
                                         8,(IData)(vlSelfRef.tb_core_kat__DOT__f_adl),
                                         8,vlSelfRef.tb_core_kat__DOT__f_ptl);
                        }
                    }
                }
            }
        }
        VL_FCLOSE_I(tb_core_kat__DOT__fd); }
    VL_WRITEF_NX("core_kat.txt done: %0d vectors so far, errors=%0d\n",0,
                 32,vlSelfRef.tb_core_kat__DOT__n_vec,
                 32,vlSelfRef.tb_core_kat__DOT__errors);
    __Vtask_tb_core_kat__DOT__run_file__23__path[0U] 
        = Vtb_core_kat__ConstPool__CONST_h0e55e155_0[0U];
    __Vtask_tb_core_kat__DOT__run_file__23__path[1U] 
        = Vtb_core_kat__ConstPool__CONST_h0e55e155_0[1U];
    __Vtask_tb_core_kat__DOT__run_file__23__path[2U] 
        = Vtb_core_kat__ConstPool__CONST_h0e55e155_0[2U];
    __Vtask_tb_core_kat__DOT__run_file__23__path[3U] 
        = Vtb_core_kat__ConstPool__CONST_h0e55e155_0[3U];
    __Vtask_tb_core_kat__DOT__run_file__23__path[4U] 
        = Vtb_core_kat__ConstPool__CONST_h0e55e155_0[4U];
    __Vtask_tb_core_kat__DOT__run_file__23__path[5U] 
        = Vtb_core_kat__ConstPool__CONST_h0e55e155_0[5U];
    __Vtask_tb_core_kat__DOT__run_file__23__path[6U] 
        = Vtb_core_kat__ConstPool__CONST_h0e55e155_0[6U];
    __Vtask_tb_core_kat__DOT__run_file__23__path[7U] 
        = Vtb_core_kat__ConstPool__CONST_h0e55e155_0[7U];
    __Vtask_tb_core_kat__DOT__run_file__23__path[8U] 
        = Vtb_core_kat__ConstPool__CONST_h0e55e155_0[8U];
    __Vtask_tb_core_kat__DOT__run_file__23__path[9U] 
        = Vtb_core_kat__ConstPool__CONST_h0e55e155_0[9U];
    __Vtask_tb_core_kat__DOT__run_file__23__path[0xaU] 
        = Vtb_core_kat__ConstPool__CONST_h0e55e155_0[0xaU];
    __Vtask_tb_core_kat__DOT__run_file__23__path[0xbU] 
        = Vtb_core_kat__ConstPool__CONST_h0e55e155_0[0xbU];
    __Vtask_tb_core_kat__DOT__run_file__23__path[0xcU] 
        = Vtb_core_kat__ConstPool__CONST_h0e55e155_0[0xcU];
    __Vtask_tb_core_kat__DOT__run_file__23__path[0xdU] 
        = Vtb_core_kat__ConstPool__CONST_h0e55e155_0[0xdU];
    __Vtask_tb_core_kat__DOT__run_file__23__path[0xeU] 
        = Vtb_core_kat__ConstPool__CONST_h0e55e155_0[0xeU];
    __Vtask_tb_core_kat__DOT__run_file__23__path[0xfU] 
        = Vtb_core_kat__ConstPool__CONST_h0e55e155_0[0xfU];
    __Vtask_tb_core_kat__DOT__run_file__23__path[0x10U] 
        = Vtb_core_kat__ConstPool__CONST_h0e55e155_0[0x10U];
    __Vtask_tb_core_kat__DOT__run_file__23__path[0x11U] 
        = Vtb_core_kat__ConstPool__CONST_h0e55e155_0[0x11U];
    __Vtask_tb_core_kat__DOT__run_file__23__path[0x12U] 
        = Vtb_core_kat__ConstPool__CONST_h0e55e155_0[0x12U];
    __Vtask_tb_core_kat__DOT__run_file__23__path[0x13U] 
        = Vtb_core_kat__ConstPool__CONST_h0e55e155_0[0x13U];
    __Vtask_tb_core_kat__DOT__run_file__23__path[0x14U] 
        = Vtb_core_kat__ConstPool__CONST_h0e55e155_0[0x14U];
    __Vtask_tb_core_kat__DOT__run_file__23__path[0x15U] 
        = Vtb_core_kat__ConstPool__CONST_h0e55e155_0[0x15U];
    __Vtask_tb_core_kat__DOT__run_file__23__path[0x16U] 
        = Vtb_core_kat__ConstPool__CONST_h0e55e155_0[0x16U];
    __Vtask_tb_core_kat__DOT__run_file__23__path[0x17U] 
        = Vtb_core_kat__ConstPool__CONST_h0e55e155_0[0x17U];
    __Vtask_tb_core_kat__DOT__run_file__23__path[0x18U] 
        = Vtb_core_kat__ConstPool__CONST_h0e55e155_0[0x18U];
    __Vtask_tb_core_kat__DOT__run_file__23__path[0x19U] 
        = Vtb_core_kat__ConstPool__CONST_h0e55e155_0[0x19U];
    __Vtask_tb_core_kat__DOT__run_file__23__path[0x1aU] 
        = Vtb_core_kat__ConstPool__CONST_h0e55e155_0[0x1aU];
    __Vtask_tb_core_kat__DOT__run_file__23__path[0x1bU] 
        = Vtb_core_kat__ConstPool__CONST_h0e55e155_0[0x1bU];
    __Vtask_tb_core_kat__DOT__run_file__23__path[0x1cU] 
        = Vtb_core_kat__ConstPool__CONST_h0e55e155_0[0x1cU];
    __Vtask_tb_core_kat__DOT__run_file__23__path[0x1dU] 
        = Vtb_core_kat__ConstPool__CONST_h0e55e155_0[0x1dU];
    __Vtask_tb_core_kat__DOT__run_file__23__path[0x1eU] 
        = Vtb_core_kat__ConstPool__CONST_h0e55e155_0[0x1eU];
    __Vtask_tb_core_kat__DOT__run_file__23__path[0x1fU] 
        = Vtb_core_kat__ConstPool__CONST_h0e55e155_0[0x1fU];
    tb_core_kat__DOT__fd = VL_FOPEN_NN(VL_CVT_PACK_STR_NW(32, __Vtask_tb_core_kat__DOT__run_file__23__path)
                                       , std::string{"r"});
    ;
    if ((0U == tb_core_kat__DOT__fd)) {
        VL_WRITEF_NX("cannot open %0s\n",0,1024,__Vtask_tb_core_kat__DOT__run_file__23__path.data());
        vlSelfRef.tb_core_kat__DOT__errors = ((IData)(1U) 
                                              + vlSelfRef.tb_core_kat__DOT__errors);
    } else {
        while ((! (tb_core_kat__DOT__fd ? feof(VL_CVT_I_FP(tb_core_kat__DOT__fd)) : true))) {
            vlSelfRef.tb_core_kat__DOT__rc = VL_FSCANF_INX(tb_core_kat__DOT__fd,"%x %x %x %x %x %x %x %x\n",0,
                                                           8,
                                                           &(vlSelfRef.tb_core_kat__DOT__f_adl),
                                                           8,
                                                           &(vlSelfRef.tb_core_kat__DOT__f_ptl),
                                                           128,
                                                           &(vlSelfRef.tb_core_kat__DOT__f_key),
                                                           128,
                                                           &(vlSelfRef.tb_core_kat__DOT__f_nonce),
                                                           256,
                                                           &(vlSelfRef.tb_core_kat__DOT__f_ad),
                                                           512,
                                                           &(vlSelfRef.tb_core_kat__DOT__f_pt),
                                                           512,
                                                           &(vlSelfRef.tb_core_kat__DOT__f_ct),
                                                           128,
                                                           &(vlSelfRef.tb_core_kat__DOT__f_tag)) ;
            if ((8U == vlSelfRef.tb_core_kat__DOT__rc)) {
                vlSelfRef.tb_core_kat__DOT__n_vec = 
                    ((IData)(1U) + vlSelfRef.tb_core_kat__DOT__n_vec);
                vlSelfRef.tb_core_kat__DOT__key[0U] 
                    = vlSelfRef.tb_core_kat__DOT__f_key[0U];
                vlSelfRef.tb_core_kat__DOT__key[1U] 
                    = vlSelfRef.tb_core_kat__DOT__f_key[1U];
                vlSelfRef.tb_core_kat__DOT__key[2U] 
                    = vlSelfRef.tb_core_kat__DOT__f_key[2U];
                vlSelfRef.tb_core_kat__DOT__key[3U] 
                    = vlSelfRef.tb_core_kat__DOT__f_key[3U];
                vlSelfRef.tb_core_kat__DOT__nonce[0U] 
                    = vlSelfRef.tb_core_kat__DOT__f_nonce[0U];
                vlSelfRef.tb_core_kat__DOT__nonce[1U] 
                    = vlSelfRef.tb_core_kat__DOT__f_nonce[1U];
                vlSelfRef.tb_core_kat__DOT__nonce[2U] 
                    = vlSelfRef.tb_core_kat__DOT__f_nonce[2U];
                vlSelfRef.tb_core_kat__DOT__nonce[3U] 
                    = vlSelfRef.tb_core_kat__DOT__f_nonce[3U];
                vlSelfRef.tb_core_kat__DOT__ad[0U] 
                    = vlSelfRef.tb_core_kat__DOT__f_ad[0U];
                vlSelfRef.tb_core_kat__DOT__ad[1U] 
                    = vlSelfRef.tb_core_kat__DOT__f_ad[1U];
                vlSelfRef.tb_core_kat__DOT__ad[2U] 
                    = vlSelfRef.tb_core_kat__DOT__f_ad[2U];
                vlSelfRef.tb_core_kat__DOT__ad[3U] 
                    = vlSelfRef.tb_core_kat__DOT__f_ad[3U];
                vlSelfRef.tb_core_kat__DOT__ad[4U] 
                    = vlSelfRef.tb_core_kat__DOT__f_ad[4U];
                vlSelfRef.tb_core_kat__DOT__ad[5U] 
                    = vlSelfRef.tb_core_kat__DOT__f_ad[5U];
                vlSelfRef.tb_core_kat__DOT__ad[6U] 
                    = vlSelfRef.tb_core_kat__DOT__f_ad[6U];
                vlSelfRef.tb_core_kat__DOT__ad[7U] 
                    = vlSelfRef.tb_core_kat__DOT__f_ad[7U];
                vlSelfRef.tb_core_kat__DOT__ad_len 
                    = (0x3fU & (IData)(vlSelfRef.tb_core_kat__DOT__f_adl));
                vlSelfRef.tb_core_kat__DOT__din_len 
                    = (0x7fU & (IData)(vlSelfRef.tb_core_kat__DOT__f_ptl));
                vlSelfRef.tb_core_kat__DOT__din[0U] 
                    = vlSelfRef.tb_core_kat__DOT__f_pt[0U];
                vlSelfRef.tb_core_kat__DOT__din[1U] 
                    = vlSelfRef.tb_core_kat__DOT__f_pt[1U];
                vlSelfRef.tb_core_kat__DOT__din[2U] 
                    = vlSelfRef.tb_core_kat__DOT__f_pt[2U];
                vlSelfRef.tb_core_kat__DOT__din[3U] 
                    = vlSelfRef.tb_core_kat__DOT__f_pt[3U];
                vlSelfRef.tb_core_kat__DOT__din[4U] 
                    = vlSelfRef.tb_core_kat__DOT__f_pt[4U];
                vlSelfRef.tb_core_kat__DOT__din[5U] 
                    = vlSelfRef.tb_core_kat__DOT__f_pt[5U];
                vlSelfRef.tb_core_kat__DOT__din[6U] 
                    = vlSelfRef.tb_core_kat__DOT__f_pt[6U];
                vlSelfRef.tb_core_kat__DOT__din[7U] 
                    = vlSelfRef.tb_core_kat__DOT__f_pt[7U];
                vlSelfRef.tb_core_kat__DOT__din[8U] 
                    = vlSelfRef.tb_core_kat__DOT__f_pt[8U];
                vlSelfRef.tb_core_kat__DOT__din[9U] 
                    = vlSelfRef.tb_core_kat__DOT__f_pt[9U];
                vlSelfRef.tb_core_kat__DOT__din[0xaU] 
                    = vlSelfRef.tb_core_kat__DOT__f_pt[0xaU];
                vlSelfRef.tb_core_kat__DOT__din[0xbU] 
                    = vlSelfRef.tb_core_kat__DOT__f_pt[0xbU];
                vlSelfRef.tb_core_kat__DOT__din[0xcU] 
                    = vlSelfRef.tb_core_kat__DOT__f_pt[0xcU];
                vlSelfRef.tb_core_kat__DOT__din[0xdU] 
                    = vlSelfRef.tb_core_kat__DOT__f_pt[0xdU];
                vlSelfRef.tb_core_kat__DOT__din[0xeU] 
                    = vlSelfRef.tb_core_kat__DOT__f_pt[0xeU];
                vlSelfRef.tb_core_kat__DOT__din[0xfU] 
                    = vlSelfRef.tb_core_kat__DOT__f_pt[0xfU];
                vlSelfRef.tb_core_kat__DOT__tag_in[0U] = 0U;
                vlSelfRef.tb_core_kat__DOT__tag_in[1U] = 0U;
                vlSelfRef.tb_core_kat__DOT__tag_in[2U] = 0U;
                vlSelfRef.tb_core_kat__DOT__tag_in[3U] = 0U;
                __Vtask_tb_core_kat__DOT__run_op__24__dec = 0U;
                co_await vlSelfRef.__VtrigSched_hc61f5cba__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_core_kat.clk)", 
                                                                     "tb/tb_core_kat.sv", 
                                                                     51);
                vlSelfRef.tb_core_kat__DOT__decrypt 
                    = __Vtask_tb_core_kat__DOT__run_op__24__dec;
                vlSelfRef.tb_core_kat__DOT__start = 1U;
                vlSelfRef.tb_core_kat__DOT__run_op__Vstatic__t0 
                    = vlSelfRef.tb_core_kat__DOT__cyc;
                co_await vlSelfRef.__VtrigSched_hc61f5cba__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_core_kat.clk)", 
                                                                     "tb/tb_core_kat.sv", 
                                                                     55);
                vlSelfRef.tb_core_kat__DOT__start = 0U;
                vlSelfRef.tb_core_kat__DOT__run_op__Vstatic__guard = 0U;
                while (((~ (IData)(vlSelfRef.tb_core_kat__DOT__done)) 
                        & VL_GTS_III(32, 0x190U, vlSelfRef.tb_core_kat__DOT__run_op__Vstatic__guard))) {
                    co_await vlSelfRef.__VtrigSched_hc61f5cba__0.trigger(0U, 
                                                                         nullptr, 
                                                                         "@(negedge tb_core_kat.clk)", 
                                                                         "tb/tb_core_kat.sv", 
                                                                         59);
                    vlSelfRef.tb_core_kat__DOT__run_op__Vstatic__guard 
                        = ((IData)(1U) + vlSelfRef.tb_core_kat__DOT__run_op__Vstatic__guard);
                }
                vlSelfRef.tb_core_kat__DOT__checks 
                    = ((IData)(1U) + vlSelfRef.tb_core_kat__DOT__checks);
                if ((1U & (~ (IData)(vlSelfRef.tb_core_kat__DOT__done)))) {
                    __Vtask_tb_core_kat__DOT__fail__25__what[0U] 
                        = Vtb_core_kat__ConstPool__CONST_he4e3fbd5_0[0U];
                    __Vtask_tb_core_kat__DOT__fail__25__what[1U] 
                        = Vtb_core_kat__ConstPool__CONST_he4e3fbd5_0[1U];
                    __Vtask_tb_core_kat__DOT__fail__25__what[2U] 
                        = Vtb_core_kat__ConstPool__CONST_he4e3fbd5_0[2U];
                    __Vtask_tb_core_kat__DOT__fail__25__what[3U] 
                        = Vtb_core_kat__ConstPool__CONST_he4e3fbd5_0[3U];
                    __Vtask_tb_core_kat__DOT__fail__25__what[4U] 
                        = Vtb_core_kat__ConstPool__CONST_he4e3fbd5_0[4U];
                    __Vtask_tb_core_kat__DOT__fail__25__what[5U] 
                        = Vtb_core_kat__ConstPool__CONST_he4e3fbd5_0[5U];
                    __Vtask_tb_core_kat__DOT__fail__25__what[6U] 
                        = Vtb_core_kat__ConstPool__CONST_he4e3fbd5_0[6U];
                    __Vtask_tb_core_kat__DOT__fail__25__what[7U] 
                        = Vtb_core_kat__ConstPool__CONST_he4e3fbd5_0[7U];
                    vlSelfRef.tb_core_kat__DOT__errors 
                        = ((IData)(1U) + vlSelfRef.tb_core_kat__DOT__errors);
                    if (VL_UNLIKELY(VL_GTES_III(32, 0xaU, vlSelfRef.tb_core_kat__DOT__errors))) {
                        VL_WRITEF_NX("MISMATCH %0s at vector %0d (ad_len=%0# pt_len=%0#)\n",0,
                                     256,__Vtask_tb_core_kat__DOT__fail__25__what.data(),
                                     32,vlSelfRef.tb_core_kat__DOT__n_vec,
                                     8,(IData)(vlSelfRef.tb_core_kat__DOT__f_adl),
                                     8,vlSelfRef.tb_core_kat__DOT__f_ptl);
                    }
                }
                vlSelfRef.tb_core_kat__DOT__lat_last 
                    = (vlSelfRef.tb_core_kat__DOT__cyc 
                       - vlSelfRef.tb_core_kat__DOT__run_op__Vstatic__t0);
                if (VL_LTS_III(32, vlSelfRef.tb_core_kat__DOT__lat_last, vlSelfRef.tb_core_kat__DOT__lat_min)) {
                    vlSelfRef.tb_core_kat__DOT__lat_min 
                        = vlSelfRef.tb_core_kat__DOT__lat_last;
                }
                if (VL_GTS_III(32, vlSelfRef.tb_core_kat__DOT__lat_last, vlSelfRef.tb_core_kat__DOT__lat_max)) {
                    vlSelfRef.tb_core_kat__DOT__lat_max 
                        = vlSelfRef.tb_core_kat__DOT__lat_last;
                }
                co_await vlSelfRef.__VtrigSched_hc61f5cba__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_core_kat.clk)", 
                                                                     "tb/tb_core_kat.sv", 
                                                                     67);
                if (vlSelfRef.tb_core_kat__DOT__done) {
                    __Vtask_tb_core_kat__DOT__fail__26__what[0U] 
                        = Vtb_core_kat__ConstPool__CONST_h13d5064f_0[0U];
                    __Vtask_tb_core_kat__DOT__fail__26__what[1U] 
                        = Vtb_core_kat__ConstPool__CONST_h13d5064f_0[1U];
                    __Vtask_tb_core_kat__DOT__fail__26__what[2U] 
                        = Vtb_core_kat__ConstPool__CONST_h13d5064f_0[2U];
                    __Vtask_tb_core_kat__DOT__fail__26__what[3U] 
                        = Vtb_core_kat__ConstPool__CONST_h13d5064f_0[3U];
                    __Vtask_tb_core_kat__DOT__fail__26__what[4U] 
                        = Vtb_core_kat__ConstPool__CONST_h13d5064f_0[4U];
                    __Vtask_tb_core_kat__DOT__fail__26__what[5U] 
                        = Vtb_core_kat__ConstPool__CONST_h13d5064f_0[5U];
                    __Vtask_tb_core_kat__DOT__fail__26__what[6U] 
                        = Vtb_core_kat__ConstPool__CONST_h13d5064f_0[6U];
                    __Vtask_tb_core_kat__DOT__fail__26__what[7U] 
                        = Vtb_core_kat__ConstPool__CONST_h13d5064f_0[7U];
                    vlSelfRef.tb_core_kat__DOT__errors 
                        = ((IData)(1U) + vlSelfRef.tb_core_kat__DOT__errors);
                    if (VL_UNLIKELY(VL_GTES_III(32, 0xaU, vlSelfRef.tb_core_kat__DOT__errors))) {
                        VL_WRITEF_NX("MISMATCH %0s at vector %0d (ad_len=%0# pt_len=%0#)\n",0,
                                     256,__Vtask_tb_core_kat__DOT__fail__26__what.data(),
                                     32,vlSelfRef.tb_core_kat__DOT__n_vec,
                                     8,(IData)(vlSelfRef.tb_core_kat__DOT__f_adl),
                                     8,vlSelfRef.tb_core_kat__DOT__f_ptl);
                    }
                }
                if (vlSelfRef.tb_core_kat__DOT__busy) {
                    __Vtask_tb_core_kat__DOT__fail__27__what[0U] 
                        = Vtb_core_kat__ConstPool__CONST_h8f367e2d_0[0U];
                    __Vtask_tb_core_kat__DOT__fail__27__what[1U] 
                        = Vtb_core_kat__ConstPool__CONST_h8f367e2d_0[1U];
                    __Vtask_tb_core_kat__DOT__fail__27__what[2U] 
                        = Vtb_core_kat__ConstPool__CONST_h8f367e2d_0[2U];
                    __Vtask_tb_core_kat__DOT__fail__27__what[3U] 
                        = Vtb_core_kat__ConstPool__CONST_h8f367e2d_0[3U];
                    __Vtask_tb_core_kat__DOT__fail__27__what[4U] 
                        = Vtb_core_kat__ConstPool__CONST_h8f367e2d_0[4U];
                    __Vtask_tb_core_kat__DOT__fail__27__what[5U] 
                        = Vtb_core_kat__ConstPool__CONST_h8f367e2d_0[5U];
                    __Vtask_tb_core_kat__DOT__fail__27__what[6U] 
                        = Vtb_core_kat__ConstPool__CONST_h8f367e2d_0[6U];
                    __Vtask_tb_core_kat__DOT__fail__27__what[7U] 
                        = Vtb_core_kat__ConstPool__CONST_h8f367e2d_0[7U];
                    vlSelfRef.tb_core_kat__DOT__errors 
                        = ((IData)(1U) + vlSelfRef.tb_core_kat__DOT__errors);
                    if (VL_UNLIKELY(VL_GTES_III(32, 0xaU, vlSelfRef.tb_core_kat__DOT__errors))) {
                        VL_WRITEF_NX("MISMATCH %0s at vector %0d (ad_len=%0# pt_len=%0#)\n",0,
                                     256,__Vtask_tb_core_kat__DOT__fail__27__what.data(),
                                     32,vlSelfRef.tb_core_kat__DOT__n_vec,
                                     8,(IData)(vlSelfRef.tb_core_kat__DOT__f_adl),
                                     8,vlSelfRef.tb_core_kat__DOT__f_ptl);
                    }
                }
                if ((0U != ((((((((((((((((vlSelfRef.tb_core_kat__DOT__dout[0U] 
                                           ^ vlSelfRef.tb_core_kat__DOT__f_ct[0U]) 
                                          | (vlSelfRef.tb_core_kat__DOT__dout[1U] 
                                             ^ vlSelfRef.tb_core_kat__DOT__f_ct[1U])) 
                                         | (vlSelfRef.tb_core_kat__DOT__dout[2U] 
                                            ^ vlSelfRef.tb_core_kat__DOT__f_ct[2U])) 
                                        | (vlSelfRef.tb_core_kat__DOT__dout[3U] 
                                           ^ vlSelfRef.tb_core_kat__DOT__f_ct[3U])) 
                                       | (vlSelfRef.tb_core_kat__DOT__dout[4U] 
                                          ^ vlSelfRef.tb_core_kat__DOT__f_ct[4U])) 
                                      | (vlSelfRef.tb_core_kat__DOT__dout[5U] 
                                         ^ vlSelfRef.tb_core_kat__DOT__f_ct[5U])) 
                                     | (vlSelfRef.tb_core_kat__DOT__dout[6U] 
                                        ^ vlSelfRef.tb_core_kat__DOT__f_ct[6U])) 
                                    | (vlSelfRef.tb_core_kat__DOT__dout[7U] 
                                       ^ vlSelfRef.tb_core_kat__DOT__f_ct[7U])) 
                                   | (vlSelfRef.tb_core_kat__DOT__dout[8U] 
                                      ^ vlSelfRef.tb_core_kat__DOT__f_ct[8U])) 
                                  | (vlSelfRef.tb_core_kat__DOT__dout[9U] 
                                     ^ vlSelfRef.tb_core_kat__DOT__f_ct[9U])) 
                                 | (vlSelfRef.tb_core_kat__DOT__dout[0xaU] 
                                    ^ vlSelfRef.tb_core_kat__DOT__f_ct[0xaU])) 
                                | (vlSelfRef.tb_core_kat__DOT__dout[0xbU] 
                                   ^ vlSelfRef.tb_core_kat__DOT__f_ct[0xbU])) 
                               | (vlSelfRef.tb_core_kat__DOT__dout[0xcU] 
                                  ^ vlSelfRef.tb_core_kat__DOT__f_ct[0xcU])) 
                              | (vlSelfRef.tb_core_kat__DOT__dout[0xdU] 
                                 ^ vlSelfRef.tb_core_kat__DOT__f_ct[0xdU])) 
                             | (vlSelfRef.tb_core_kat__DOT__dout[0xeU] 
                                ^ vlSelfRef.tb_core_kat__DOT__f_ct[0xeU])) 
                            | (vlSelfRef.tb_core_kat__DOT__dout[0xfU] 
                               ^ vlSelfRef.tb_core_kat__DOT__f_ct[0xfU])))) {
                    __Vtask_tb_core_kat__DOT__fail__28__what[0U] 
                        = Vtb_core_kat__ConstPool__CONST_h6113af76_0[0U];
                    __Vtask_tb_core_kat__DOT__fail__28__what[1U] 
                        = Vtb_core_kat__ConstPool__CONST_h6113af76_0[1U];
                    __Vtask_tb_core_kat__DOT__fail__28__what[2U] 
                        = Vtb_core_kat__ConstPool__CONST_h6113af76_0[2U];
                    __Vtask_tb_core_kat__DOT__fail__28__what[3U] 
                        = Vtb_core_kat__ConstPool__CONST_h6113af76_0[3U];
                    __Vtask_tb_core_kat__DOT__fail__28__what[4U] 
                        = Vtb_core_kat__ConstPool__CONST_h6113af76_0[4U];
                    __Vtask_tb_core_kat__DOT__fail__28__what[5U] 
                        = Vtb_core_kat__ConstPool__CONST_h6113af76_0[5U];
                    __Vtask_tb_core_kat__DOT__fail__28__what[6U] 
                        = Vtb_core_kat__ConstPool__CONST_h6113af76_0[6U];
                    __Vtask_tb_core_kat__DOT__fail__28__what[7U] 
                        = Vtb_core_kat__ConstPool__CONST_h6113af76_0[7U];
                    vlSelfRef.tb_core_kat__DOT__errors 
                        = ((IData)(1U) + vlSelfRef.tb_core_kat__DOT__errors);
                    if (VL_UNLIKELY(VL_GTES_III(32, 0xaU, vlSelfRef.tb_core_kat__DOT__errors))) {
                        VL_WRITEF_NX("MISMATCH %0s at vector %0d (ad_len=%0# pt_len=%0#)\n",0,
                                     256,__Vtask_tb_core_kat__DOT__fail__28__what.data(),
                                     32,vlSelfRef.tb_core_kat__DOT__n_vec,
                                     8,(IData)(vlSelfRef.tb_core_kat__DOT__f_adl),
                                     8,vlSelfRef.tb_core_kat__DOT__f_ptl);
                    }
                }
                if ((0U != ((((vlSelfRef.tb_core_kat__DOT__tag_out[0U] 
                               ^ vlSelfRef.tb_core_kat__DOT__f_tag[0U]) 
                              | (vlSelfRef.tb_core_kat__DOT__tag_out[1U] 
                                 ^ vlSelfRef.tb_core_kat__DOT__f_tag[1U])) 
                             | (vlSelfRef.tb_core_kat__DOT__tag_out[2U] 
                                ^ vlSelfRef.tb_core_kat__DOT__f_tag[2U])) 
                            | (vlSelfRef.tb_core_kat__DOT__tag_out[3U] 
                               ^ vlSelfRef.tb_core_kat__DOT__f_tag[3U])))) {
                    __Vtask_tb_core_kat__DOT__fail__29__what[0U] 
                        = Vtb_core_kat__ConstPool__CONST_hfd299802_0[0U];
                    __Vtask_tb_core_kat__DOT__fail__29__what[1U] 
                        = Vtb_core_kat__ConstPool__CONST_hfd299802_0[1U];
                    __Vtask_tb_core_kat__DOT__fail__29__what[2U] 
                        = Vtb_core_kat__ConstPool__CONST_hfd299802_0[2U];
                    __Vtask_tb_core_kat__DOT__fail__29__what[3U] 
                        = Vtb_core_kat__ConstPool__CONST_hfd299802_0[3U];
                    __Vtask_tb_core_kat__DOT__fail__29__what[4U] 
                        = Vtb_core_kat__ConstPool__CONST_hfd299802_0[4U];
                    __Vtask_tb_core_kat__DOT__fail__29__what[5U] 
                        = Vtb_core_kat__ConstPool__CONST_hfd299802_0[5U];
                    __Vtask_tb_core_kat__DOT__fail__29__what[6U] 
                        = Vtb_core_kat__ConstPool__CONST_hfd299802_0[6U];
                    __Vtask_tb_core_kat__DOT__fail__29__what[7U] 
                        = Vtb_core_kat__ConstPool__CONST_hfd299802_0[7U];
                    vlSelfRef.tb_core_kat__DOT__errors 
                        = ((IData)(1U) + vlSelfRef.tb_core_kat__DOT__errors);
                    if (VL_UNLIKELY(VL_GTES_III(32, 0xaU, vlSelfRef.tb_core_kat__DOT__errors))) {
                        VL_WRITEF_NX("MISMATCH %0s at vector %0d (ad_len=%0# pt_len=%0#)\n",0,
                                     256,__Vtask_tb_core_kat__DOT__fail__29__what.data(),
                                     32,vlSelfRef.tb_core_kat__DOT__n_vec,
                                     8,(IData)(vlSelfRef.tb_core_kat__DOT__f_adl),
                                     8,vlSelfRef.tb_core_kat__DOT__f_ptl);
                    }
                }
                if (((8U == (IData)(vlSelfRef.tb_core_kat__DOT__f_adl)) 
                     & (0x40U == (IData)(vlSelfRef.tb_core_kat__DOT__f_ptl)))) {
                    vlSelfRef.tb_core_kat__DOT__lat_8_64 
                        = vlSelfRef.tb_core_kat__DOT__lat_last;
                }
                vlSelfRef.tb_core_kat__DOT__din[0U] 
                    = vlSelfRef.tb_core_kat__DOT__f_ct[0U];
                vlSelfRef.tb_core_kat__DOT__din[1U] 
                    = vlSelfRef.tb_core_kat__DOT__f_ct[1U];
                vlSelfRef.tb_core_kat__DOT__din[2U] 
                    = vlSelfRef.tb_core_kat__DOT__f_ct[2U];
                vlSelfRef.tb_core_kat__DOT__din[3U] 
                    = vlSelfRef.tb_core_kat__DOT__f_ct[3U];
                vlSelfRef.tb_core_kat__DOT__din[4U] 
                    = vlSelfRef.tb_core_kat__DOT__f_ct[4U];
                vlSelfRef.tb_core_kat__DOT__din[5U] 
                    = vlSelfRef.tb_core_kat__DOT__f_ct[5U];
                vlSelfRef.tb_core_kat__DOT__din[6U] 
                    = vlSelfRef.tb_core_kat__DOT__f_ct[6U];
                vlSelfRef.tb_core_kat__DOT__din[7U] 
                    = vlSelfRef.tb_core_kat__DOT__f_ct[7U];
                vlSelfRef.tb_core_kat__DOT__din[8U] 
                    = vlSelfRef.tb_core_kat__DOT__f_ct[8U];
                vlSelfRef.tb_core_kat__DOT__din[9U] 
                    = vlSelfRef.tb_core_kat__DOT__f_ct[9U];
                vlSelfRef.tb_core_kat__DOT__din[0xaU] 
                    = vlSelfRef.tb_core_kat__DOT__f_ct[0xaU];
                vlSelfRef.tb_core_kat__DOT__din[0xbU] 
                    = vlSelfRef.tb_core_kat__DOT__f_ct[0xbU];
                vlSelfRef.tb_core_kat__DOT__din[0xcU] 
                    = vlSelfRef.tb_core_kat__DOT__f_ct[0xcU];
                vlSelfRef.tb_core_kat__DOT__din[0xdU] 
                    = vlSelfRef.tb_core_kat__DOT__f_ct[0xdU];
                vlSelfRef.tb_core_kat__DOT__din[0xeU] 
                    = vlSelfRef.tb_core_kat__DOT__f_ct[0xeU];
                vlSelfRef.tb_core_kat__DOT__din[0xfU] 
                    = vlSelfRef.tb_core_kat__DOT__f_ct[0xfU];
                vlSelfRef.tb_core_kat__DOT__tag_in[0U] 
                    = vlSelfRef.tb_core_kat__DOT__f_tag[0U];
                vlSelfRef.tb_core_kat__DOT__tag_in[1U] 
                    = vlSelfRef.tb_core_kat__DOT__f_tag[1U];
                vlSelfRef.tb_core_kat__DOT__tag_in[2U] 
                    = vlSelfRef.tb_core_kat__DOT__f_tag[2U];
                vlSelfRef.tb_core_kat__DOT__tag_in[3U] 
                    = vlSelfRef.tb_core_kat__DOT__f_tag[3U];
                __Vtask_tb_core_kat__DOT__run_op__30__dec = 1U;
                co_await vlSelfRef.__VtrigSched_hc61f5cba__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_core_kat.clk)", 
                                                                     "tb/tb_core_kat.sv", 
                                                                     51);
                vlSelfRef.tb_core_kat__DOT__decrypt 
                    = __Vtask_tb_core_kat__DOT__run_op__30__dec;
                vlSelfRef.tb_core_kat__DOT__start = 1U;
                vlSelfRef.tb_core_kat__DOT__run_op__Vstatic__t0 
                    = vlSelfRef.tb_core_kat__DOT__cyc;
                co_await vlSelfRef.__VtrigSched_hc61f5cba__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_core_kat.clk)", 
                                                                     "tb/tb_core_kat.sv", 
                                                                     55);
                vlSelfRef.tb_core_kat__DOT__start = 0U;
                vlSelfRef.tb_core_kat__DOT__run_op__Vstatic__guard = 0U;
                while (((~ (IData)(vlSelfRef.tb_core_kat__DOT__done)) 
                        & VL_GTS_III(32, 0x190U, vlSelfRef.tb_core_kat__DOT__run_op__Vstatic__guard))) {
                    co_await vlSelfRef.__VtrigSched_hc61f5cba__0.trigger(0U, 
                                                                         nullptr, 
                                                                         "@(negedge tb_core_kat.clk)", 
                                                                         "tb/tb_core_kat.sv", 
                                                                         59);
                    vlSelfRef.tb_core_kat__DOT__run_op__Vstatic__guard 
                        = ((IData)(1U) + vlSelfRef.tb_core_kat__DOT__run_op__Vstatic__guard);
                }
                vlSelfRef.tb_core_kat__DOT__checks 
                    = ((IData)(1U) + vlSelfRef.tb_core_kat__DOT__checks);
                if ((1U & (~ (IData)(vlSelfRef.tb_core_kat__DOT__done)))) {
                    __Vtask_tb_core_kat__DOT__fail__31__what[0U] 
                        = Vtb_core_kat__ConstPool__CONST_he4e3fbd5_0[0U];
                    __Vtask_tb_core_kat__DOT__fail__31__what[1U] 
                        = Vtb_core_kat__ConstPool__CONST_he4e3fbd5_0[1U];
                    __Vtask_tb_core_kat__DOT__fail__31__what[2U] 
                        = Vtb_core_kat__ConstPool__CONST_he4e3fbd5_0[2U];
                    __Vtask_tb_core_kat__DOT__fail__31__what[3U] 
                        = Vtb_core_kat__ConstPool__CONST_he4e3fbd5_0[3U];
                    __Vtask_tb_core_kat__DOT__fail__31__what[4U] 
                        = Vtb_core_kat__ConstPool__CONST_he4e3fbd5_0[4U];
                    __Vtask_tb_core_kat__DOT__fail__31__what[5U] 
                        = Vtb_core_kat__ConstPool__CONST_he4e3fbd5_0[5U];
                    __Vtask_tb_core_kat__DOT__fail__31__what[6U] 
                        = Vtb_core_kat__ConstPool__CONST_he4e3fbd5_0[6U];
                    __Vtask_tb_core_kat__DOT__fail__31__what[7U] 
                        = Vtb_core_kat__ConstPool__CONST_he4e3fbd5_0[7U];
                    vlSelfRef.tb_core_kat__DOT__errors 
                        = ((IData)(1U) + vlSelfRef.tb_core_kat__DOT__errors);
                    if (VL_UNLIKELY(VL_GTES_III(32, 0xaU, vlSelfRef.tb_core_kat__DOT__errors))) {
                        VL_WRITEF_NX("MISMATCH %0s at vector %0d (ad_len=%0# pt_len=%0#)\n",0,
                                     256,__Vtask_tb_core_kat__DOT__fail__31__what.data(),
                                     32,vlSelfRef.tb_core_kat__DOT__n_vec,
                                     8,(IData)(vlSelfRef.tb_core_kat__DOT__f_adl),
                                     8,vlSelfRef.tb_core_kat__DOT__f_ptl);
                    }
                }
                vlSelfRef.tb_core_kat__DOT__lat_last 
                    = (vlSelfRef.tb_core_kat__DOT__cyc 
                       - vlSelfRef.tb_core_kat__DOT__run_op__Vstatic__t0);
                if (VL_LTS_III(32, vlSelfRef.tb_core_kat__DOT__lat_last, vlSelfRef.tb_core_kat__DOT__lat_min)) {
                    vlSelfRef.tb_core_kat__DOT__lat_min 
                        = vlSelfRef.tb_core_kat__DOT__lat_last;
                }
                if (VL_GTS_III(32, vlSelfRef.tb_core_kat__DOT__lat_last, vlSelfRef.tb_core_kat__DOT__lat_max)) {
                    vlSelfRef.tb_core_kat__DOT__lat_max 
                        = vlSelfRef.tb_core_kat__DOT__lat_last;
                }
                co_await vlSelfRef.__VtrigSched_hc61f5cba__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_core_kat.clk)", 
                                                                     "tb/tb_core_kat.sv", 
                                                                     67);
                if (vlSelfRef.tb_core_kat__DOT__done) {
                    __Vtask_tb_core_kat__DOT__fail__32__what[0U] 
                        = Vtb_core_kat__ConstPool__CONST_h13d5064f_0[0U];
                    __Vtask_tb_core_kat__DOT__fail__32__what[1U] 
                        = Vtb_core_kat__ConstPool__CONST_h13d5064f_0[1U];
                    __Vtask_tb_core_kat__DOT__fail__32__what[2U] 
                        = Vtb_core_kat__ConstPool__CONST_h13d5064f_0[2U];
                    __Vtask_tb_core_kat__DOT__fail__32__what[3U] 
                        = Vtb_core_kat__ConstPool__CONST_h13d5064f_0[3U];
                    __Vtask_tb_core_kat__DOT__fail__32__what[4U] 
                        = Vtb_core_kat__ConstPool__CONST_h13d5064f_0[4U];
                    __Vtask_tb_core_kat__DOT__fail__32__what[5U] 
                        = Vtb_core_kat__ConstPool__CONST_h13d5064f_0[5U];
                    __Vtask_tb_core_kat__DOT__fail__32__what[6U] 
                        = Vtb_core_kat__ConstPool__CONST_h13d5064f_0[6U];
                    __Vtask_tb_core_kat__DOT__fail__32__what[7U] 
                        = Vtb_core_kat__ConstPool__CONST_h13d5064f_0[7U];
                    vlSelfRef.tb_core_kat__DOT__errors 
                        = ((IData)(1U) + vlSelfRef.tb_core_kat__DOT__errors);
                    if (VL_UNLIKELY(VL_GTES_III(32, 0xaU, vlSelfRef.tb_core_kat__DOT__errors))) {
                        VL_WRITEF_NX("MISMATCH %0s at vector %0d (ad_len=%0# pt_len=%0#)\n",0,
                                     256,__Vtask_tb_core_kat__DOT__fail__32__what.data(),
                                     32,vlSelfRef.tb_core_kat__DOT__n_vec,
                                     8,(IData)(vlSelfRef.tb_core_kat__DOT__f_adl),
                                     8,vlSelfRef.tb_core_kat__DOT__f_ptl);
                    }
                }
                if (vlSelfRef.tb_core_kat__DOT__busy) {
                    __Vtask_tb_core_kat__DOT__fail__33__what[0U] 
                        = Vtb_core_kat__ConstPool__CONST_h8f367e2d_0[0U];
                    __Vtask_tb_core_kat__DOT__fail__33__what[1U] 
                        = Vtb_core_kat__ConstPool__CONST_h8f367e2d_0[1U];
                    __Vtask_tb_core_kat__DOT__fail__33__what[2U] 
                        = Vtb_core_kat__ConstPool__CONST_h8f367e2d_0[2U];
                    __Vtask_tb_core_kat__DOT__fail__33__what[3U] 
                        = Vtb_core_kat__ConstPool__CONST_h8f367e2d_0[3U];
                    __Vtask_tb_core_kat__DOT__fail__33__what[4U] 
                        = Vtb_core_kat__ConstPool__CONST_h8f367e2d_0[4U];
                    __Vtask_tb_core_kat__DOT__fail__33__what[5U] 
                        = Vtb_core_kat__ConstPool__CONST_h8f367e2d_0[5U];
                    __Vtask_tb_core_kat__DOT__fail__33__what[6U] 
                        = Vtb_core_kat__ConstPool__CONST_h8f367e2d_0[6U];
                    __Vtask_tb_core_kat__DOT__fail__33__what[7U] 
                        = Vtb_core_kat__ConstPool__CONST_h8f367e2d_0[7U];
                    vlSelfRef.tb_core_kat__DOT__errors 
                        = ((IData)(1U) + vlSelfRef.tb_core_kat__DOT__errors);
                    if (VL_UNLIKELY(VL_GTES_III(32, 0xaU, vlSelfRef.tb_core_kat__DOT__errors))) {
                        VL_WRITEF_NX("MISMATCH %0s at vector %0d (ad_len=%0# pt_len=%0#)\n",0,
                                     256,__Vtask_tb_core_kat__DOT__fail__33__what.data(),
                                     32,vlSelfRef.tb_core_kat__DOT__n_vec,
                                     8,(IData)(vlSelfRef.tb_core_kat__DOT__f_adl),
                                     8,vlSelfRef.tb_core_kat__DOT__f_ptl);
                    }
                }
                if ((1U & (~ (IData)(vlSelfRef.tb_core_kat__DOT__tag_ok)))) {
                    __Vtask_tb_core_kat__DOT__fail__34__what[0U] 
                        = Vtb_core_kat__ConstPool__CONST_ha3a6fee0_0[0U];
                    __Vtask_tb_core_kat__DOT__fail__34__what[1U] 
                        = Vtb_core_kat__ConstPool__CONST_ha3a6fee0_0[1U];
                    __Vtask_tb_core_kat__DOT__fail__34__what[2U] 
                        = Vtb_core_kat__ConstPool__CONST_ha3a6fee0_0[2U];
                    __Vtask_tb_core_kat__DOT__fail__34__what[3U] 
                        = Vtb_core_kat__ConstPool__CONST_ha3a6fee0_0[3U];
                    __Vtask_tb_core_kat__DOT__fail__34__what[4U] 
                        = Vtb_core_kat__ConstPool__CONST_ha3a6fee0_0[4U];
                    __Vtask_tb_core_kat__DOT__fail__34__what[5U] 
                        = Vtb_core_kat__ConstPool__CONST_ha3a6fee0_0[5U];
                    __Vtask_tb_core_kat__DOT__fail__34__what[6U] 
                        = Vtb_core_kat__ConstPool__CONST_ha3a6fee0_0[6U];
                    __Vtask_tb_core_kat__DOT__fail__34__what[7U] 
                        = Vtb_core_kat__ConstPool__CONST_ha3a6fee0_0[7U];
                    vlSelfRef.tb_core_kat__DOT__errors 
                        = ((IData)(1U) + vlSelfRef.tb_core_kat__DOT__errors);
                    if (VL_UNLIKELY(VL_GTES_III(32, 0xaU, vlSelfRef.tb_core_kat__DOT__errors))) {
                        VL_WRITEF_NX("MISMATCH %0s at vector %0d (ad_len=%0# pt_len=%0#)\n",0,
                                     256,__Vtask_tb_core_kat__DOT__fail__34__what.data(),
                                     32,vlSelfRef.tb_core_kat__DOT__n_vec,
                                     8,(IData)(vlSelfRef.tb_core_kat__DOT__f_adl),
                                     8,vlSelfRef.tb_core_kat__DOT__f_ptl);
                    }
                }
                if ((0U != ((((((((((((((((vlSelfRef.tb_core_kat__DOT__dout[0U] 
                                           ^ vlSelfRef.tb_core_kat__DOT__f_pt[0U]) 
                                          | (vlSelfRef.tb_core_kat__DOT__dout[1U] 
                                             ^ vlSelfRef.tb_core_kat__DOT__f_pt[1U])) 
                                         | (vlSelfRef.tb_core_kat__DOT__dout[2U] 
                                            ^ vlSelfRef.tb_core_kat__DOT__f_pt[2U])) 
                                        | (vlSelfRef.tb_core_kat__DOT__dout[3U] 
                                           ^ vlSelfRef.tb_core_kat__DOT__f_pt[3U])) 
                                       | (vlSelfRef.tb_core_kat__DOT__dout[4U] 
                                          ^ vlSelfRef.tb_core_kat__DOT__f_pt[4U])) 
                                      | (vlSelfRef.tb_core_kat__DOT__dout[5U] 
                                         ^ vlSelfRef.tb_core_kat__DOT__f_pt[5U])) 
                                     | (vlSelfRef.tb_core_kat__DOT__dout[6U] 
                                        ^ vlSelfRef.tb_core_kat__DOT__f_pt[6U])) 
                                    | (vlSelfRef.tb_core_kat__DOT__dout[7U] 
                                       ^ vlSelfRef.tb_core_kat__DOT__f_pt[7U])) 
                                   | (vlSelfRef.tb_core_kat__DOT__dout[8U] 
                                      ^ vlSelfRef.tb_core_kat__DOT__f_pt[8U])) 
                                  | (vlSelfRef.tb_core_kat__DOT__dout[9U] 
                                     ^ vlSelfRef.tb_core_kat__DOT__f_pt[9U])) 
                                 | (vlSelfRef.tb_core_kat__DOT__dout[0xaU] 
                                    ^ vlSelfRef.tb_core_kat__DOT__f_pt[0xaU])) 
                                | (vlSelfRef.tb_core_kat__DOT__dout[0xbU] 
                                   ^ vlSelfRef.tb_core_kat__DOT__f_pt[0xbU])) 
                               | (vlSelfRef.tb_core_kat__DOT__dout[0xcU] 
                                  ^ vlSelfRef.tb_core_kat__DOT__f_pt[0xcU])) 
                              | (vlSelfRef.tb_core_kat__DOT__dout[0xdU] 
                                 ^ vlSelfRef.tb_core_kat__DOT__f_pt[0xdU])) 
                             | (vlSelfRef.tb_core_kat__DOT__dout[0xeU] 
                                ^ vlSelfRef.tb_core_kat__DOT__f_pt[0xeU])) 
                            | (vlSelfRef.tb_core_kat__DOT__dout[0xfU] 
                               ^ vlSelfRef.tb_core_kat__DOT__f_pt[0xfU])))) {
                    __Vtask_tb_core_kat__DOT__fail__35__what[0U] 
                        = Vtb_core_kat__ConstPool__CONST_h7f2c2677_0[0U];
                    __Vtask_tb_core_kat__DOT__fail__35__what[1U] 
                        = Vtb_core_kat__ConstPool__CONST_h7f2c2677_0[1U];
                    __Vtask_tb_core_kat__DOT__fail__35__what[2U] 
                        = Vtb_core_kat__ConstPool__CONST_h7f2c2677_0[2U];
                    __Vtask_tb_core_kat__DOT__fail__35__what[3U] 
                        = Vtb_core_kat__ConstPool__CONST_h7f2c2677_0[3U];
                    __Vtask_tb_core_kat__DOT__fail__35__what[4U] 
                        = Vtb_core_kat__ConstPool__CONST_h7f2c2677_0[4U];
                    __Vtask_tb_core_kat__DOT__fail__35__what[5U] 
                        = Vtb_core_kat__ConstPool__CONST_h7f2c2677_0[5U];
                    __Vtask_tb_core_kat__DOT__fail__35__what[6U] 
                        = Vtb_core_kat__ConstPool__CONST_h7f2c2677_0[6U];
                    __Vtask_tb_core_kat__DOT__fail__35__what[7U] 
                        = Vtb_core_kat__ConstPool__CONST_h7f2c2677_0[7U];
                    vlSelfRef.tb_core_kat__DOT__errors 
                        = ((IData)(1U) + vlSelfRef.tb_core_kat__DOT__errors);
                    if (VL_UNLIKELY(VL_GTES_III(32, 0xaU, vlSelfRef.tb_core_kat__DOT__errors))) {
                        VL_WRITEF_NX("MISMATCH %0s at vector %0d (ad_len=%0# pt_len=%0#)\n",0,
                                     256,__Vtask_tb_core_kat__DOT__fail__35__what.data(),
                                     32,vlSelfRef.tb_core_kat__DOT__n_vec,
                                     8,(IData)(vlSelfRef.tb_core_kat__DOT__f_adl),
                                     8,vlSelfRef.tb_core_kat__DOT__f_ptl);
                    }
                }
                __Vtemp_48[0U] = 1U;
                __Vtemp_48[1U] = 0U;
                __Vtemp_48[2U] = 0U;
                __Vtemp_48[3U] = 0U;
                VL_SHIFTL_WWI(128,128,32, __Vtemp_49, __Vtemp_48, 
                              (0x7fU & VL_RANDOM_I()));
                vlSelfRef.tb_core_kat__DOT__tag_in[0U] 
                    = (vlSelfRef.tb_core_kat__DOT__f_tag[0U] 
                       ^ __Vtemp_49[0U]);
                vlSelfRef.tb_core_kat__DOT__tag_in[1U] 
                    = (vlSelfRef.tb_core_kat__DOT__f_tag[1U] 
                       ^ __Vtemp_49[1U]);
                vlSelfRef.tb_core_kat__DOT__tag_in[2U] 
                    = (vlSelfRef.tb_core_kat__DOT__f_tag[2U] 
                       ^ __Vtemp_49[2U]);
                vlSelfRef.tb_core_kat__DOT__tag_in[3U] 
                    = (vlSelfRef.tb_core_kat__DOT__f_tag[3U] 
                       ^ __Vtemp_49[3U]);
                __Vtask_tb_core_kat__DOT__run_op__36__dec = 1U;
                co_await vlSelfRef.__VtrigSched_hc61f5cba__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_core_kat.clk)", 
                                                                     "tb/tb_core_kat.sv", 
                                                                     51);
                vlSelfRef.tb_core_kat__DOT__decrypt 
                    = __Vtask_tb_core_kat__DOT__run_op__36__dec;
                vlSelfRef.tb_core_kat__DOT__start = 1U;
                vlSelfRef.tb_core_kat__DOT__run_op__Vstatic__t0 
                    = vlSelfRef.tb_core_kat__DOT__cyc;
                co_await vlSelfRef.__VtrigSched_hc61f5cba__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_core_kat.clk)", 
                                                                     "tb/tb_core_kat.sv", 
                                                                     55);
                vlSelfRef.tb_core_kat__DOT__start = 0U;
                vlSelfRef.tb_core_kat__DOT__run_op__Vstatic__guard = 0U;
                while (((~ (IData)(vlSelfRef.tb_core_kat__DOT__done)) 
                        & VL_GTS_III(32, 0x190U, vlSelfRef.tb_core_kat__DOT__run_op__Vstatic__guard))) {
                    co_await vlSelfRef.__VtrigSched_hc61f5cba__0.trigger(0U, 
                                                                         nullptr, 
                                                                         "@(negedge tb_core_kat.clk)", 
                                                                         "tb/tb_core_kat.sv", 
                                                                         59);
                    vlSelfRef.tb_core_kat__DOT__run_op__Vstatic__guard 
                        = ((IData)(1U) + vlSelfRef.tb_core_kat__DOT__run_op__Vstatic__guard);
                }
                vlSelfRef.tb_core_kat__DOT__checks 
                    = ((IData)(1U) + vlSelfRef.tb_core_kat__DOT__checks);
                if ((1U & (~ (IData)(vlSelfRef.tb_core_kat__DOT__done)))) {
                    __Vtask_tb_core_kat__DOT__fail__37__what[0U] 
                        = Vtb_core_kat__ConstPool__CONST_he4e3fbd5_0[0U];
                    __Vtask_tb_core_kat__DOT__fail__37__what[1U] 
                        = Vtb_core_kat__ConstPool__CONST_he4e3fbd5_0[1U];
                    __Vtask_tb_core_kat__DOT__fail__37__what[2U] 
                        = Vtb_core_kat__ConstPool__CONST_he4e3fbd5_0[2U];
                    __Vtask_tb_core_kat__DOT__fail__37__what[3U] 
                        = Vtb_core_kat__ConstPool__CONST_he4e3fbd5_0[3U];
                    __Vtask_tb_core_kat__DOT__fail__37__what[4U] 
                        = Vtb_core_kat__ConstPool__CONST_he4e3fbd5_0[4U];
                    __Vtask_tb_core_kat__DOT__fail__37__what[5U] 
                        = Vtb_core_kat__ConstPool__CONST_he4e3fbd5_0[5U];
                    __Vtask_tb_core_kat__DOT__fail__37__what[6U] 
                        = Vtb_core_kat__ConstPool__CONST_he4e3fbd5_0[6U];
                    __Vtask_tb_core_kat__DOT__fail__37__what[7U] 
                        = Vtb_core_kat__ConstPool__CONST_he4e3fbd5_0[7U];
                    vlSelfRef.tb_core_kat__DOT__errors 
                        = ((IData)(1U) + vlSelfRef.tb_core_kat__DOT__errors);
                    if (VL_UNLIKELY(VL_GTES_III(32, 0xaU, vlSelfRef.tb_core_kat__DOT__errors))) {
                        VL_WRITEF_NX("MISMATCH %0s at vector %0d (ad_len=%0# pt_len=%0#)\n",0,
                                     256,__Vtask_tb_core_kat__DOT__fail__37__what.data(),
                                     32,vlSelfRef.tb_core_kat__DOT__n_vec,
                                     8,(IData)(vlSelfRef.tb_core_kat__DOT__f_adl),
                                     8,vlSelfRef.tb_core_kat__DOT__f_ptl);
                    }
                }
                vlSelfRef.tb_core_kat__DOT__lat_last 
                    = (vlSelfRef.tb_core_kat__DOT__cyc 
                       - vlSelfRef.tb_core_kat__DOT__run_op__Vstatic__t0);
                if (VL_GTS_III(32, vlSelfRef.tb_core_kat__DOT__lat_last, vlSelfRef.tb_core_kat__DOT__lat_max)) {
                    vlSelfRef.tb_core_kat__DOT__lat_max 
                        = vlSelfRef.tb_core_kat__DOT__lat_last;
                }
                if (VL_LTS_III(32, vlSelfRef.tb_core_kat__DOT__lat_last, vlSelfRef.tb_core_kat__DOT__lat_min)) {
                    vlSelfRef.tb_core_kat__DOT__lat_min 
                        = vlSelfRef.tb_core_kat__DOT__lat_last;
                }
                co_await vlSelfRef.__VtrigSched_hc61f5cba__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_core_kat.clk)", 
                                                                     "tb/tb_core_kat.sv", 
                                                                     67);
                if (vlSelfRef.tb_core_kat__DOT__done) {
                    __Vtask_tb_core_kat__DOT__fail__38__what[0U] 
                        = Vtb_core_kat__ConstPool__CONST_h13d5064f_0[0U];
                    __Vtask_tb_core_kat__DOT__fail__38__what[1U] 
                        = Vtb_core_kat__ConstPool__CONST_h13d5064f_0[1U];
                    __Vtask_tb_core_kat__DOT__fail__38__what[2U] 
                        = Vtb_core_kat__ConstPool__CONST_h13d5064f_0[2U];
                    __Vtask_tb_core_kat__DOT__fail__38__what[3U] 
                        = Vtb_core_kat__ConstPool__CONST_h13d5064f_0[3U];
                    __Vtask_tb_core_kat__DOT__fail__38__what[4U] 
                        = Vtb_core_kat__ConstPool__CONST_h13d5064f_0[4U];
                    __Vtask_tb_core_kat__DOT__fail__38__what[5U] 
                        = Vtb_core_kat__ConstPool__CONST_h13d5064f_0[5U];
                    __Vtask_tb_core_kat__DOT__fail__38__what[6U] 
                        = Vtb_core_kat__ConstPool__CONST_h13d5064f_0[6U];
                    __Vtask_tb_core_kat__DOT__fail__38__what[7U] 
                        = Vtb_core_kat__ConstPool__CONST_h13d5064f_0[7U];
                    vlSelfRef.tb_core_kat__DOT__errors 
                        = ((IData)(1U) + vlSelfRef.tb_core_kat__DOT__errors);
                    if (VL_UNLIKELY(VL_GTES_III(32, 0xaU, vlSelfRef.tb_core_kat__DOT__errors))) {
                        VL_WRITEF_NX("MISMATCH %0s at vector %0d (ad_len=%0# pt_len=%0#)\n",0,
                                     256,__Vtask_tb_core_kat__DOT__fail__38__what.data(),
                                     32,vlSelfRef.tb_core_kat__DOT__n_vec,
                                     8,(IData)(vlSelfRef.tb_core_kat__DOT__f_adl),
                                     8,vlSelfRef.tb_core_kat__DOT__f_ptl);
                    }
                }
                if (vlSelfRef.tb_core_kat__DOT__busy) {
                    __Vtask_tb_core_kat__DOT__fail__39__what[0U] 
                        = Vtb_core_kat__ConstPool__CONST_h8f367e2d_0[0U];
                    __Vtask_tb_core_kat__DOT__fail__39__what[1U] 
                        = Vtb_core_kat__ConstPool__CONST_h8f367e2d_0[1U];
                    __Vtask_tb_core_kat__DOT__fail__39__what[2U] 
                        = Vtb_core_kat__ConstPool__CONST_h8f367e2d_0[2U];
                    __Vtask_tb_core_kat__DOT__fail__39__what[3U] 
                        = Vtb_core_kat__ConstPool__CONST_h8f367e2d_0[3U];
                    __Vtask_tb_core_kat__DOT__fail__39__what[4U] 
                        = Vtb_core_kat__ConstPool__CONST_h8f367e2d_0[4U];
                    __Vtask_tb_core_kat__DOT__fail__39__what[5U] 
                        = Vtb_core_kat__ConstPool__CONST_h8f367e2d_0[5U];
                    __Vtask_tb_core_kat__DOT__fail__39__what[6U] 
                        = Vtb_core_kat__ConstPool__CONST_h8f367e2d_0[6U];
                    __Vtask_tb_core_kat__DOT__fail__39__what[7U] 
                        = Vtb_core_kat__ConstPool__CONST_h8f367e2d_0[7U];
                    vlSelfRef.tb_core_kat__DOT__errors 
                        = ((IData)(1U) + vlSelfRef.tb_core_kat__DOT__errors);
                    if (VL_UNLIKELY(VL_GTES_III(32, 0xaU, vlSelfRef.tb_core_kat__DOT__errors))) {
                        VL_WRITEF_NX("MISMATCH %0s at vector %0d (ad_len=%0# pt_len=%0#)\n",0,
                                     256,__Vtask_tb_core_kat__DOT__fail__39__what.data(),
                                     32,vlSelfRef.tb_core_kat__DOT__n_vec,
                                     8,(IData)(vlSelfRef.tb_core_kat__DOT__f_adl),
                                     8,vlSelfRef.tb_core_kat__DOT__f_ptl);
                    }
                }
                if (vlSelfRef.tb_core_kat__DOT__tag_ok) {
                    __Vtask_tb_core_kat__DOT__fail__40__what[0U] 
                        = Vtb_core_kat__ConstPool__CONST_hf95f16a2_0[0U];
                    __Vtask_tb_core_kat__DOT__fail__40__what[1U] 
                        = Vtb_core_kat__ConstPool__CONST_hf95f16a2_0[1U];
                    __Vtask_tb_core_kat__DOT__fail__40__what[2U] 
                        = Vtb_core_kat__ConstPool__CONST_hf95f16a2_0[2U];
                    __Vtask_tb_core_kat__DOT__fail__40__what[3U] 
                        = Vtb_core_kat__ConstPool__CONST_hf95f16a2_0[3U];
                    __Vtask_tb_core_kat__DOT__fail__40__what[4U] 
                        = Vtb_core_kat__ConstPool__CONST_hf95f16a2_0[4U];
                    __Vtask_tb_core_kat__DOT__fail__40__what[5U] 
                        = Vtb_core_kat__ConstPool__CONST_hf95f16a2_0[5U];
                    __Vtask_tb_core_kat__DOT__fail__40__what[6U] 
                        = Vtb_core_kat__ConstPool__CONST_hf95f16a2_0[6U];
                    __Vtask_tb_core_kat__DOT__fail__40__what[7U] 
                        = Vtb_core_kat__ConstPool__CONST_hf95f16a2_0[7U];
                    vlSelfRef.tb_core_kat__DOT__errors 
                        = ((IData)(1U) + vlSelfRef.tb_core_kat__DOT__errors);
                    if (VL_UNLIKELY(VL_GTES_III(32, 0xaU, vlSelfRef.tb_core_kat__DOT__errors))) {
                        VL_WRITEF_NX("MISMATCH %0s at vector %0d (ad_len=%0# pt_len=%0#)\n",0,
                                     256,__Vtask_tb_core_kat__DOT__fail__40__what.data(),
                                     32,vlSelfRef.tb_core_kat__DOT__n_vec,
                                     8,(IData)(vlSelfRef.tb_core_kat__DOT__f_adl),
                                     8,vlSelfRef.tb_core_kat__DOT__f_ptl);
                    }
                }
                if ((0U != (IData)(vlSelfRef.tb_core_kat__DOT__f_ptl))) {
                    vlSelfRef.tb_core_kat__DOT__run_file__Vstatic__bit_i 
                        = VL_MODDIV_III(32, (IData)(
                                                    VL_RANDOM_I()), 
                                        VL_SHIFTL_III(32,32,32, (IData)(vlSelfRef.tb_core_kat__DOT__f_ptl), 3U));
                    VL_SHIFTL_WWI(512,512,32, __Vtemp_56, Vtb_core_kat__ConstPool__CONST_h1c449781_0, vlSelfRef.tb_core_kat__DOT__run_file__Vstatic__bit_i);
                    vlSelfRef.tb_core_kat__DOT__din[0U] 
                        = (vlSelfRef.tb_core_kat__DOT__f_ct[0U] 
                           ^ __Vtemp_56[0U]);
                    vlSelfRef.tb_core_kat__DOT__din[1U] 
                        = (vlSelfRef.tb_core_kat__DOT__f_ct[1U] 
                           ^ __Vtemp_56[1U]);
                    vlSelfRef.tb_core_kat__DOT__din[2U] 
                        = (vlSelfRef.tb_core_kat__DOT__f_ct[2U] 
                           ^ __Vtemp_56[2U]);
                    vlSelfRef.tb_core_kat__DOT__din[3U] 
                        = (vlSelfRef.tb_core_kat__DOT__f_ct[3U] 
                           ^ __Vtemp_56[3U]);
                    vlSelfRef.tb_core_kat__DOT__din[4U] 
                        = (vlSelfRef.tb_core_kat__DOT__f_ct[4U] 
                           ^ __Vtemp_56[4U]);
                    vlSelfRef.tb_core_kat__DOT__din[5U] 
                        = (vlSelfRef.tb_core_kat__DOT__f_ct[5U] 
                           ^ __Vtemp_56[5U]);
                    vlSelfRef.tb_core_kat__DOT__din[6U] 
                        = (vlSelfRef.tb_core_kat__DOT__f_ct[6U] 
                           ^ __Vtemp_56[6U]);
                    vlSelfRef.tb_core_kat__DOT__din[7U] 
                        = (vlSelfRef.tb_core_kat__DOT__f_ct[7U] 
                           ^ __Vtemp_56[7U]);
                    vlSelfRef.tb_core_kat__DOT__din[8U] 
                        = (vlSelfRef.tb_core_kat__DOT__f_ct[8U] 
                           ^ __Vtemp_56[8U]);
                    vlSelfRef.tb_core_kat__DOT__din[9U] 
                        = (vlSelfRef.tb_core_kat__DOT__f_ct[9U] 
                           ^ __Vtemp_56[9U]);
                    vlSelfRef.tb_core_kat__DOT__din[0xaU] 
                        = (vlSelfRef.tb_core_kat__DOT__f_ct[0xaU] 
                           ^ __Vtemp_56[0xaU]);
                    vlSelfRef.tb_core_kat__DOT__din[0xbU] 
                        = (vlSelfRef.tb_core_kat__DOT__f_ct[0xbU] 
                           ^ __Vtemp_56[0xbU]);
                    vlSelfRef.tb_core_kat__DOT__din[0xcU] 
                        = (vlSelfRef.tb_core_kat__DOT__f_ct[0xcU] 
                           ^ __Vtemp_56[0xcU]);
                    vlSelfRef.tb_core_kat__DOT__din[0xdU] 
                        = (vlSelfRef.tb_core_kat__DOT__f_ct[0xdU] 
                           ^ __Vtemp_56[0xdU]);
                    vlSelfRef.tb_core_kat__DOT__din[0xeU] 
                        = (vlSelfRef.tb_core_kat__DOT__f_ct[0xeU] 
                           ^ __Vtemp_56[0xeU]);
                    vlSelfRef.tb_core_kat__DOT__din[0xfU] 
                        = (vlSelfRef.tb_core_kat__DOT__f_ct[0xfU] 
                           ^ __Vtemp_56[0xfU]);
                    vlSelfRef.tb_core_kat__DOT__tag_in[0U] 
                        = vlSelfRef.tb_core_kat__DOT__f_tag[0U];
                    vlSelfRef.tb_core_kat__DOT__tag_in[1U] 
                        = vlSelfRef.tb_core_kat__DOT__f_tag[1U];
                    vlSelfRef.tb_core_kat__DOT__tag_in[2U] 
                        = vlSelfRef.tb_core_kat__DOT__f_tag[2U];
                    vlSelfRef.tb_core_kat__DOT__tag_in[3U] 
                        = vlSelfRef.tb_core_kat__DOT__f_tag[3U];
                    __Vtask_tb_core_kat__DOT__run_op__41__dec = 1U;
                    co_await vlSelfRef.__VtrigSched_hc61f5cba__0.trigger(0U, 
                                                                         nullptr, 
                                                                         "@(negedge tb_core_kat.clk)", 
                                                                         "tb/tb_core_kat.sv", 
                                                                         51);
                    vlSelfRef.tb_core_kat__DOT__decrypt 
                        = __Vtask_tb_core_kat__DOT__run_op__41__dec;
                    vlSelfRef.tb_core_kat__DOT__start = 1U;
                    vlSelfRef.tb_core_kat__DOT__run_op__Vstatic__t0 
                        = vlSelfRef.tb_core_kat__DOT__cyc;
                    co_await vlSelfRef.__VtrigSched_hc61f5cba__0.trigger(0U, 
                                                                         nullptr, 
                                                                         "@(negedge tb_core_kat.clk)", 
                                                                         "tb/tb_core_kat.sv", 
                                                                         55);
                    vlSelfRef.tb_core_kat__DOT__start = 0U;
                    vlSelfRef.tb_core_kat__DOT__run_op__Vstatic__guard = 0U;
                    while (((~ (IData)(vlSelfRef.tb_core_kat__DOT__done)) 
                            & VL_GTS_III(32, 0x190U, vlSelfRef.tb_core_kat__DOT__run_op__Vstatic__guard))) {
                        co_await vlSelfRef.__VtrigSched_hc61f5cba__0.trigger(0U, 
                                                                             nullptr, 
                                                                             "@(negedge tb_core_kat.clk)", 
                                                                             "tb/tb_core_kat.sv", 
                                                                             59);
                        vlSelfRef.tb_core_kat__DOT__run_op__Vstatic__guard 
                            = ((IData)(1U) + vlSelfRef.tb_core_kat__DOT__run_op__Vstatic__guard);
                    }
                    vlSelfRef.tb_core_kat__DOT__checks 
                        = ((IData)(1U) + vlSelfRef.tb_core_kat__DOT__checks);
                    if ((1U & (~ (IData)(vlSelfRef.tb_core_kat__DOT__done)))) {
                        __Vtask_tb_core_kat__DOT__fail__42__what[0U] 
                            = Vtb_core_kat__ConstPool__CONST_he4e3fbd5_0[0U];
                        __Vtask_tb_core_kat__DOT__fail__42__what[1U] 
                            = Vtb_core_kat__ConstPool__CONST_he4e3fbd5_0[1U];
                        __Vtask_tb_core_kat__DOT__fail__42__what[2U] 
                            = Vtb_core_kat__ConstPool__CONST_he4e3fbd5_0[2U];
                        __Vtask_tb_core_kat__DOT__fail__42__what[3U] 
                            = Vtb_core_kat__ConstPool__CONST_he4e3fbd5_0[3U];
                        __Vtask_tb_core_kat__DOT__fail__42__what[4U] 
                            = Vtb_core_kat__ConstPool__CONST_he4e3fbd5_0[4U];
                        __Vtask_tb_core_kat__DOT__fail__42__what[5U] 
                            = Vtb_core_kat__ConstPool__CONST_he4e3fbd5_0[5U];
                        __Vtask_tb_core_kat__DOT__fail__42__what[6U] 
                            = Vtb_core_kat__ConstPool__CONST_he4e3fbd5_0[6U];
                        __Vtask_tb_core_kat__DOT__fail__42__what[7U] 
                            = Vtb_core_kat__ConstPool__CONST_he4e3fbd5_0[7U];
                        vlSelfRef.tb_core_kat__DOT__errors 
                            = ((IData)(1U) + vlSelfRef.tb_core_kat__DOT__errors);
                        if (VL_UNLIKELY(VL_GTES_III(32, 0xaU, vlSelfRef.tb_core_kat__DOT__errors))) {
                            VL_WRITEF_NX("MISMATCH %0s at vector %0d (ad_len=%0# pt_len=%0#)\n",0,
                                         256,__Vtask_tb_core_kat__DOT__fail__42__what.data(),
                                         32,vlSelfRef.tb_core_kat__DOT__n_vec,
                                         8,(IData)(vlSelfRef.tb_core_kat__DOT__f_adl),
                                         8,vlSelfRef.tb_core_kat__DOT__f_ptl);
                        }
                    }
                    vlSelfRef.tb_core_kat__DOT__lat_last 
                        = (vlSelfRef.tb_core_kat__DOT__cyc 
                           - vlSelfRef.tb_core_kat__DOT__run_op__Vstatic__t0);
                    if (VL_LTS_III(32, vlSelfRef.tb_core_kat__DOT__lat_last, vlSelfRef.tb_core_kat__DOT__lat_min)) {
                        vlSelfRef.tb_core_kat__DOT__lat_min 
                            = vlSelfRef.tb_core_kat__DOT__lat_last;
                    }
                    if (VL_GTS_III(32, vlSelfRef.tb_core_kat__DOT__lat_last, vlSelfRef.tb_core_kat__DOT__lat_max)) {
                        vlSelfRef.tb_core_kat__DOT__lat_max 
                            = vlSelfRef.tb_core_kat__DOT__lat_last;
                    }
                    co_await vlSelfRef.__VtrigSched_hc61f5cba__0.trigger(0U, 
                                                                         nullptr, 
                                                                         "@(negedge tb_core_kat.clk)", 
                                                                         "tb/tb_core_kat.sv", 
                                                                         67);
                    if (vlSelfRef.tb_core_kat__DOT__done) {
                        __Vtask_tb_core_kat__DOT__fail__43__what[0U] 
                            = Vtb_core_kat__ConstPool__CONST_h13d5064f_0[0U];
                        __Vtask_tb_core_kat__DOT__fail__43__what[1U] 
                            = Vtb_core_kat__ConstPool__CONST_h13d5064f_0[1U];
                        __Vtask_tb_core_kat__DOT__fail__43__what[2U] 
                            = Vtb_core_kat__ConstPool__CONST_h13d5064f_0[2U];
                        __Vtask_tb_core_kat__DOT__fail__43__what[3U] 
                            = Vtb_core_kat__ConstPool__CONST_h13d5064f_0[3U];
                        __Vtask_tb_core_kat__DOT__fail__43__what[4U] 
                            = Vtb_core_kat__ConstPool__CONST_h13d5064f_0[4U];
                        __Vtask_tb_core_kat__DOT__fail__43__what[5U] 
                            = Vtb_core_kat__ConstPool__CONST_h13d5064f_0[5U];
                        __Vtask_tb_core_kat__DOT__fail__43__what[6U] 
                            = Vtb_core_kat__ConstPool__CONST_h13d5064f_0[6U];
                        __Vtask_tb_core_kat__DOT__fail__43__what[7U] 
                            = Vtb_core_kat__ConstPool__CONST_h13d5064f_0[7U];
                        vlSelfRef.tb_core_kat__DOT__errors 
                            = ((IData)(1U) + vlSelfRef.tb_core_kat__DOT__errors);
                        if (VL_UNLIKELY(VL_GTES_III(32, 0xaU, vlSelfRef.tb_core_kat__DOT__errors))) {
                            VL_WRITEF_NX("MISMATCH %0s at vector %0d (ad_len=%0# pt_len=%0#)\n",0,
                                         256,__Vtask_tb_core_kat__DOT__fail__43__what.data(),
                                         32,vlSelfRef.tb_core_kat__DOT__n_vec,
                                         8,(IData)(vlSelfRef.tb_core_kat__DOT__f_adl),
                                         8,vlSelfRef.tb_core_kat__DOT__f_ptl);
                        }
                    }
                    if (vlSelfRef.tb_core_kat__DOT__busy) {
                        __Vtask_tb_core_kat__DOT__fail__44__what[0U] 
                            = Vtb_core_kat__ConstPool__CONST_h8f367e2d_0[0U];
                        __Vtask_tb_core_kat__DOT__fail__44__what[1U] 
                            = Vtb_core_kat__ConstPool__CONST_h8f367e2d_0[1U];
                        __Vtask_tb_core_kat__DOT__fail__44__what[2U] 
                            = Vtb_core_kat__ConstPool__CONST_h8f367e2d_0[2U];
                        __Vtask_tb_core_kat__DOT__fail__44__what[3U] 
                            = Vtb_core_kat__ConstPool__CONST_h8f367e2d_0[3U];
                        __Vtask_tb_core_kat__DOT__fail__44__what[4U] 
                            = Vtb_core_kat__ConstPool__CONST_h8f367e2d_0[4U];
                        __Vtask_tb_core_kat__DOT__fail__44__what[5U] 
                            = Vtb_core_kat__ConstPool__CONST_h8f367e2d_0[5U];
                        __Vtask_tb_core_kat__DOT__fail__44__what[6U] 
                            = Vtb_core_kat__ConstPool__CONST_h8f367e2d_0[6U];
                        __Vtask_tb_core_kat__DOT__fail__44__what[7U] 
                            = Vtb_core_kat__ConstPool__CONST_h8f367e2d_0[7U];
                        vlSelfRef.tb_core_kat__DOT__errors 
                            = ((IData)(1U) + vlSelfRef.tb_core_kat__DOT__errors);
                        if (VL_UNLIKELY(VL_GTES_III(32, 0xaU, vlSelfRef.tb_core_kat__DOT__errors))) {
                            VL_WRITEF_NX("MISMATCH %0s at vector %0d (ad_len=%0# pt_len=%0#)\n",0,
                                         256,__Vtask_tb_core_kat__DOT__fail__44__what.data(),
                                         32,vlSelfRef.tb_core_kat__DOT__n_vec,
                                         8,(IData)(vlSelfRef.tb_core_kat__DOT__f_adl),
                                         8,vlSelfRef.tb_core_kat__DOT__f_ptl);
                        }
                    }
                    if (vlSelfRef.tb_core_kat__DOT__tag_ok) {
                        __Vtask_tb_core_kat__DOT__fail__45__what[0U] 
                            = Vtb_core_kat__ConstPool__CONST_h32d7e0f9_0[0U];
                        __Vtask_tb_core_kat__DOT__fail__45__what[1U] 
                            = Vtb_core_kat__ConstPool__CONST_h32d7e0f9_0[1U];
                        __Vtask_tb_core_kat__DOT__fail__45__what[2U] 
                            = Vtb_core_kat__ConstPool__CONST_h32d7e0f9_0[2U];
                        __Vtask_tb_core_kat__DOT__fail__45__what[3U] 
                            = Vtb_core_kat__ConstPool__CONST_h32d7e0f9_0[3U];
                        __Vtask_tb_core_kat__DOT__fail__45__what[4U] 
                            = Vtb_core_kat__ConstPool__CONST_h32d7e0f9_0[4U];
                        __Vtask_tb_core_kat__DOT__fail__45__what[5U] 
                            = Vtb_core_kat__ConstPool__CONST_h32d7e0f9_0[5U];
                        __Vtask_tb_core_kat__DOT__fail__45__what[6U] 
                            = Vtb_core_kat__ConstPool__CONST_h32d7e0f9_0[6U];
                        __Vtask_tb_core_kat__DOT__fail__45__what[7U] 
                            = Vtb_core_kat__ConstPool__CONST_h32d7e0f9_0[7U];
                        vlSelfRef.tb_core_kat__DOT__errors 
                            = ((IData)(1U) + vlSelfRef.tb_core_kat__DOT__errors);
                        if (VL_UNLIKELY(VL_GTES_III(32, 0xaU, vlSelfRef.tb_core_kat__DOT__errors))) {
                            VL_WRITEF_NX("MISMATCH %0s at vector %0d (ad_len=%0# pt_len=%0#)\n",0,
                                         256,__Vtask_tb_core_kat__DOT__fail__45__what.data(),
                                         32,vlSelfRef.tb_core_kat__DOT__n_vec,
                                         8,(IData)(vlSelfRef.tb_core_kat__DOT__f_adl),
                                         8,vlSelfRef.tb_core_kat__DOT__f_ptl);
                        }
                    }
                }
            }
        }
        VL_FCLOSE_I(tb_core_kat__DOT__fd); }
    vlSelfRef.tb_core_kat__DOT__key[0U] = vlSelfRef.tb_core_kat__DOT__f_key[0U];
    vlSelfRef.tb_core_kat__DOT__key[1U] = vlSelfRef.tb_core_kat__DOT__f_key[1U];
    vlSelfRef.tb_core_kat__DOT__key[2U] = vlSelfRef.tb_core_kat__DOT__f_key[2U];
    vlSelfRef.tb_core_kat__DOT__key[3U] = vlSelfRef.tb_core_kat__DOT__f_key[3U];
    vlSelfRef.tb_core_kat__DOT__nonce[0U] = vlSelfRef.tb_core_kat__DOT__f_nonce[0U];
    vlSelfRef.tb_core_kat__DOT__nonce[1U] = vlSelfRef.tb_core_kat__DOT__f_nonce[1U];
    vlSelfRef.tb_core_kat__DOT__nonce[2U] = vlSelfRef.tb_core_kat__DOT__f_nonce[2U];
    vlSelfRef.tb_core_kat__DOT__nonce[3U] = vlSelfRef.tb_core_kat__DOT__f_nonce[3U];
    vlSelfRef.tb_core_kat__DOT__ad[0U] = vlSelfRef.tb_core_kat__DOT__f_ad[0U];
    vlSelfRef.tb_core_kat__DOT__ad[1U] = vlSelfRef.tb_core_kat__DOT__f_ad[1U];
    vlSelfRef.tb_core_kat__DOT__ad[2U] = vlSelfRef.tb_core_kat__DOT__f_ad[2U];
    vlSelfRef.tb_core_kat__DOT__ad[3U] = vlSelfRef.tb_core_kat__DOT__f_ad[3U];
    vlSelfRef.tb_core_kat__DOT__ad[4U] = vlSelfRef.tb_core_kat__DOT__f_ad[4U];
    vlSelfRef.tb_core_kat__DOT__ad[5U] = vlSelfRef.tb_core_kat__DOT__f_ad[5U];
    vlSelfRef.tb_core_kat__DOT__ad[6U] = vlSelfRef.tb_core_kat__DOT__f_ad[6U];
    vlSelfRef.tb_core_kat__DOT__ad[7U] = vlSelfRef.tb_core_kat__DOT__f_ad[7U];
    vlSelfRef.tb_core_kat__DOT__ad_len = (0x3fU & (IData)(vlSelfRef.tb_core_kat__DOT__f_adl));
    vlSelfRef.tb_core_kat__DOT__din[0U] = vlSelfRef.tb_core_kat__DOT__f_pt[0U];
    vlSelfRef.tb_core_kat__DOT__din[1U] = vlSelfRef.tb_core_kat__DOT__f_pt[1U];
    vlSelfRef.tb_core_kat__DOT__din[2U] = vlSelfRef.tb_core_kat__DOT__f_pt[2U];
    vlSelfRef.tb_core_kat__DOT__din[3U] = vlSelfRef.tb_core_kat__DOT__f_pt[3U];
    vlSelfRef.tb_core_kat__DOT__din[4U] = vlSelfRef.tb_core_kat__DOT__f_pt[4U];
    vlSelfRef.tb_core_kat__DOT__din[5U] = vlSelfRef.tb_core_kat__DOT__f_pt[5U];
    vlSelfRef.tb_core_kat__DOT__din[6U] = vlSelfRef.tb_core_kat__DOT__f_pt[6U];
    vlSelfRef.tb_core_kat__DOT__din[7U] = vlSelfRef.tb_core_kat__DOT__f_pt[7U];
    vlSelfRef.tb_core_kat__DOT__din[8U] = vlSelfRef.tb_core_kat__DOT__f_pt[8U];
    vlSelfRef.tb_core_kat__DOT__din[9U] = vlSelfRef.tb_core_kat__DOT__f_pt[9U];
    vlSelfRef.tb_core_kat__DOT__din[0xaU] = vlSelfRef.tb_core_kat__DOT__f_pt[0xaU];
    vlSelfRef.tb_core_kat__DOT__din[0xbU] = vlSelfRef.tb_core_kat__DOT__f_pt[0xbU];
    vlSelfRef.tb_core_kat__DOT__din[0xcU] = vlSelfRef.tb_core_kat__DOT__f_pt[0xcU];
    vlSelfRef.tb_core_kat__DOT__din[0xdU] = vlSelfRef.tb_core_kat__DOT__f_pt[0xdU];
    vlSelfRef.tb_core_kat__DOT__din[0xeU] = vlSelfRef.tb_core_kat__DOT__f_pt[0xeU];
    vlSelfRef.tb_core_kat__DOT__din[0xfU] = vlSelfRef.tb_core_kat__DOT__f_pt[0xfU];
    vlSelfRef.tb_core_kat__DOT__din_len = (0x7fU & (IData)(vlSelfRef.tb_core_kat__DOT__f_ptl));
    co_await vlSelfRef.__VtrigSched_hc61f5cba__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge tb_core_kat.clk)", 
                                                         "tb/tb_core_kat.sv", 
                                                         130);
    vlSelfRef.tb_core_kat__DOT__decrypt = 0U;
    vlSelfRef.tb_core_kat__DOT__start = 1U;
    co_await vlSelfRef.__VtrigSched_hc61f5cba__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge tb_core_kat.clk)", 
                                                         "tb/tb_core_kat.sv", 
                                                         131);
    vlSelfRef.tb_core_kat__DOT__start = 0U;
    co_await vlSelfRef.__VtrigSched_hc61f5cba__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge tb_core_kat.clk)", 
                                                         "tb/tb_core_kat.sv", 
                                                         132);
    co_await vlSelfRef.__VtrigSched_hc61f5cba__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge tb_core_kat.clk)", 
                                                         "tb/tb_core_kat.sv", 
                                                         132);
    co_await vlSelfRef.__VtrigSched_hc61f5cba__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge tb_core_kat.clk)", 
                                                         "tb/tb_core_kat.sv", 
                                                         132);
    co_await vlSelfRef.__VtrigSched_hc61f5cba__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge tb_core_kat.clk)", 
                                                         "tb/tb_core_kat.sv", 
                                                         132);
    co_await vlSelfRef.__VtrigSched_hc61f5cba__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge tb_core_kat.clk)", 
                                                         "tb/tb_core_kat.sv", 
                                                         132);
    co_await vlSelfRef.__VtrigSched_hc61f5cba__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge tb_core_kat.clk)", 
                                                         "tb/tb_core_kat.sv", 
                                                         132);
    co_await vlSelfRef.__VtrigSched_hc61f5cba__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge tb_core_kat.clk)", 
                                                         "tb/tb_core_kat.sv", 
                                                         132);
    co_await vlSelfRef.__VtrigSched_hc61f5cba__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge tb_core_kat.clk)", 
                                                         "tb/tb_core_kat.sv", 
                                                         132);
    co_await vlSelfRef.__VtrigSched_hc61f5cba__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge tb_core_kat.clk)", 
                                                         "tb/tb_core_kat.sv", 
                                                         132);
    co_await vlSelfRef.__VtrigSched_hc61f5cba__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge tb_core_kat.clk)", 
                                                         "tb/tb_core_kat.sv", 
                                                         132);
    co_await vlSelfRef.__VtrigSched_hc61f5cba__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge tb_core_kat.clk)", 
                                                         "tb/tb_core_kat.sv", 
                                                         132);
    co_await vlSelfRef.__VtrigSched_hc61f5cba__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge tb_core_kat.clk)", 
                                                         "tb/tb_core_kat.sv", 
                                                         132);
    co_await vlSelfRef.__VtrigSched_hc61f5cba__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge tb_core_kat.clk)", 
                                                         "tb/tb_core_kat.sv", 
                                                         132);
    co_await vlSelfRef.__VtrigSched_hc61f5cba__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge tb_core_kat.clk)", 
                                                         "tb/tb_core_kat.sv", 
                                                         132);
    co_await vlSelfRef.__VtrigSched_hc61f5cba__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge tb_core_kat.clk)", 
                                                         "tb/tb_core_kat.sv", 
                                                         132);
    co_await vlSelfRef.__VtrigSched_hc61f5cba__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge tb_core_kat.clk)", 
                                                         "tb/tb_core_kat.sv", 
                                                         132);
    co_await vlSelfRef.__VtrigSched_hc61f5cba__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge tb_core_kat.clk)", 
                                                         "tb/tb_core_kat.sv", 
                                                         132);
    co_await vlSelfRef.__VtrigSched_hc61f5cba__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge tb_core_kat.clk)", 
                                                         "tb/tb_core_kat.sv", 
                                                         132);
    co_await vlSelfRef.__VtrigSched_hc61f5cba__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge tb_core_kat.clk)", 
                                                         "tb/tb_core_kat.sv", 
                                                         132);
    co_await vlSelfRef.__VtrigSched_hc61f5cba__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge tb_core_kat.clk)", 
                                                         "tb/tb_core_kat.sv", 
                                                         132);
    vlSelfRef.tb_core_kat__DOT__rst_n = 0U;
    co_await vlSelfRef.__VtrigSched_hc61f5cba__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge tb_core_kat.clk)", 
                                                         "tb/tb_core_kat.sv", 
                                                         134);
    vlSelfRef.tb_core_kat__DOT__rst_n = 1U;
    if (vlSelfRef.tb_core_kat__DOT__busy) {
        __Vtask_tb_core_kat__DOT__fail__46__what[0U] 
            = Vtb_core_kat__ConstPool__CONST_hc57079a4_0[0U];
        __Vtask_tb_core_kat__DOT__fail__46__what[1U] 
            = Vtb_core_kat__ConstPool__CONST_hc57079a4_0[1U];
        __Vtask_tb_core_kat__DOT__fail__46__what[2U] 
            = Vtb_core_kat__ConstPool__CONST_hc57079a4_0[2U];
        __Vtask_tb_core_kat__DOT__fail__46__what[3U] 
            = Vtb_core_kat__ConstPool__CONST_hc57079a4_0[3U];
        __Vtask_tb_core_kat__DOT__fail__46__what[4U] 
            = Vtb_core_kat__ConstPool__CONST_hc57079a4_0[4U];
        __Vtask_tb_core_kat__DOT__fail__46__what[5U] 
            = Vtb_core_kat__ConstPool__CONST_hc57079a4_0[5U];
        __Vtask_tb_core_kat__DOT__fail__46__what[6U] 
            = Vtb_core_kat__ConstPool__CONST_hc57079a4_0[6U];
        __Vtask_tb_core_kat__DOT__fail__46__what[7U] 
            = Vtb_core_kat__ConstPool__CONST_hc57079a4_0[7U];
        vlSelfRef.tb_core_kat__DOT__errors = ((IData)(1U) 
                                              + vlSelfRef.tb_core_kat__DOT__errors);
        if (VL_UNLIKELY(VL_GTES_III(32, 0xaU, vlSelfRef.tb_core_kat__DOT__errors))) {
            VL_WRITEF_NX("MISMATCH %0s at vector %0d (ad_len=%0# pt_len=%0#)\n",0,
                         256,__Vtask_tb_core_kat__DOT__fail__46__what.data(),
                         32,vlSelfRef.tb_core_kat__DOT__n_vec,
                         8,(IData)(vlSelfRef.tb_core_kat__DOT__f_adl),
                         8,vlSelfRef.tb_core_kat__DOT__f_ptl);
        }
    }
    co_await vlSelfRef.__VtrigSched_hc61f5cba__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge tb_core_kat.clk)", 
                                                         "tb/tb_core_kat.sv", 
                                                         137);
    __Vtask_tb_core_kat__DOT__run_op__47__dec = 0U;
    co_await vlSelfRef.__VtrigSched_hc61f5cba__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge tb_core_kat.clk)", 
                                                         "tb/tb_core_kat.sv", 
                                                         51);
    vlSelfRef.tb_core_kat__DOT__decrypt = __Vtask_tb_core_kat__DOT__run_op__47__dec;
    vlSelfRef.tb_core_kat__DOT__start = 1U;
    vlSelfRef.tb_core_kat__DOT__run_op__Vstatic__t0 
        = vlSelfRef.tb_core_kat__DOT__cyc;
    co_await vlSelfRef.__VtrigSched_hc61f5cba__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge tb_core_kat.clk)", 
                                                         "tb/tb_core_kat.sv", 
                                                         55);
    vlSelfRef.tb_core_kat__DOT__start = 0U;
    vlSelfRef.tb_core_kat__DOT__run_op__Vstatic__guard = 0U;
    while (((~ (IData)(vlSelfRef.tb_core_kat__DOT__done)) 
            & VL_GTS_III(32, 0x190U, vlSelfRef.tb_core_kat__DOT__run_op__Vstatic__guard))) {
        co_await vlSelfRef.__VtrigSched_hc61f5cba__0.trigger(0U, 
                                                             nullptr, 
                                                             "@(negedge tb_core_kat.clk)", 
                                                             "tb/tb_core_kat.sv", 
                                                             59);
        vlSelfRef.tb_core_kat__DOT__run_op__Vstatic__guard 
            = ((IData)(1U) + vlSelfRef.tb_core_kat__DOT__run_op__Vstatic__guard);
    }
    vlSelfRef.tb_core_kat__DOT__checks = ((IData)(1U) 
                                          + vlSelfRef.tb_core_kat__DOT__checks);
    if ((1U & (~ (IData)(vlSelfRef.tb_core_kat__DOT__done)))) {
        __Vtask_tb_core_kat__DOT__fail__48__what[0U] 
            = Vtb_core_kat__ConstPool__CONST_he4e3fbd5_0[0U];
        __Vtask_tb_core_kat__DOT__fail__48__what[1U] 
            = Vtb_core_kat__ConstPool__CONST_he4e3fbd5_0[1U];
        __Vtask_tb_core_kat__DOT__fail__48__what[2U] 
            = Vtb_core_kat__ConstPool__CONST_he4e3fbd5_0[2U];
        __Vtask_tb_core_kat__DOT__fail__48__what[3U] 
            = Vtb_core_kat__ConstPool__CONST_he4e3fbd5_0[3U];
        __Vtask_tb_core_kat__DOT__fail__48__what[4U] 
            = Vtb_core_kat__ConstPool__CONST_he4e3fbd5_0[4U];
        __Vtask_tb_core_kat__DOT__fail__48__what[5U] 
            = Vtb_core_kat__ConstPool__CONST_he4e3fbd5_0[5U];
        __Vtask_tb_core_kat__DOT__fail__48__what[6U] 
            = Vtb_core_kat__ConstPool__CONST_he4e3fbd5_0[6U];
        __Vtask_tb_core_kat__DOT__fail__48__what[7U] 
            = Vtb_core_kat__ConstPool__CONST_he4e3fbd5_0[7U];
        vlSelfRef.tb_core_kat__DOT__errors = ((IData)(1U) 
                                              + vlSelfRef.tb_core_kat__DOT__errors);
        if (VL_UNLIKELY(VL_GTES_III(32, 0xaU, vlSelfRef.tb_core_kat__DOT__errors))) {
            VL_WRITEF_NX("MISMATCH %0s at vector %0d (ad_len=%0# pt_len=%0#)\n",0,
                         256,__Vtask_tb_core_kat__DOT__fail__48__what.data(),
                         32,vlSelfRef.tb_core_kat__DOT__n_vec,
                         8,(IData)(vlSelfRef.tb_core_kat__DOT__f_adl),
                         8,vlSelfRef.tb_core_kat__DOT__f_ptl);
        }
    }
    vlSelfRef.tb_core_kat__DOT__lat_last = (vlSelfRef.tb_core_kat__DOT__cyc 
                                            - vlSelfRef.tb_core_kat__DOT__run_op__Vstatic__t0);
    if (VL_LTS_III(32, vlSelfRef.tb_core_kat__DOT__lat_last, vlSelfRef.tb_core_kat__DOT__lat_min)) {
        vlSelfRef.tb_core_kat__DOT__lat_min = vlSelfRef.tb_core_kat__DOT__lat_last;
    }
    if (VL_GTS_III(32, vlSelfRef.tb_core_kat__DOT__lat_last, vlSelfRef.tb_core_kat__DOT__lat_max)) {
        vlSelfRef.tb_core_kat__DOT__lat_max = vlSelfRef.tb_core_kat__DOT__lat_last;
    }
    co_await vlSelfRef.__VtrigSched_hc61f5cba__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge tb_core_kat.clk)", 
                                                         "tb/tb_core_kat.sv", 
                                                         67);
    if (vlSelfRef.tb_core_kat__DOT__done) {
        __Vtask_tb_core_kat__DOT__fail__49__what[0U] 
            = Vtb_core_kat__ConstPool__CONST_h13d5064f_0[0U];
        __Vtask_tb_core_kat__DOT__fail__49__what[1U] 
            = Vtb_core_kat__ConstPool__CONST_h13d5064f_0[1U];
        __Vtask_tb_core_kat__DOT__fail__49__what[2U] 
            = Vtb_core_kat__ConstPool__CONST_h13d5064f_0[2U];
        __Vtask_tb_core_kat__DOT__fail__49__what[3U] 
            = Vtb_core_kat__ConstPool__CONST_h13d5064f_0[3U];
        __Vtask_tb_core_kat__DOT__fail__49__what[4U] 
            = Vtb_core_kat__ConstPool__CONST_h13d5064f_0[4U];
        __Vtask_tb_core_kat__DOT__fail__49__what[5U] 
            = Vtb_core_kat__ConstPool__CONST_h13d5064f_0[5U];
        __Vtask_tb_core_kat__DOT__fail__49__what[6U] 
            = Vtb_core_kat__ConstPool__CONST_h13d5064f_0[6U];
        __Vtask_tb_core_kat__DOT__fail__49__what[7U] 
            = Vtb_core_kat__ConstPool__CONST_h13d5064f_0[7U];
        vlSelfRef.tb_core_kat__DOT__errors = ((IData)(1U) 
                                              + vlSelfRef.tb_core_kat__DOT__errors);
        if (VL_UNLIKELY(VL_GTES_III(32, 0xaU, vlSelfRef.tb_core_kat__DOT__errors))) {
            VL_WRITEF_NX("MISMATCH %0s at vector %0d (ad_len=%0# pt_len=%0#)\n",0,
                         256,__Vtask_tb_core_kat__DOT__fail__49__what.data(),
                         32,vlSelfRef.tb_core_kat__DOT__n_vec,
                         8,(IData)(vlSelfRef.tb_core_kat__DOT__f_adl),
                         8,vlSelfRef.tb_core_kat__DOT__f_ptl);
        }
    }
    if (vlSelfRef.tb_core_kat__DOT__busy) {
        __Vtask_tb_core_kat__DOT__fail__50__what[0U] 
            = Vtb_core_kat__ConstPool__CONST_h8f367e2d_0[0U];
        __Vtask_tb_core_kat__DOT__fail__50__what[1U] 
            = Vtb_core_kat__ConstPool__CONST_h8f367e2d_0[1U];
        __Vtask_tb_core_kat__DOT__fail__50__what[2U] 
            = Vtb_core_kat__ConstPool__CONST_h8f367e2d_0[2U];
        __Vtask_tb_core_kat__DOT__fail__50__what[3U] 
            = Vtb_core_kat__ConstPool__CONST_h8f367e2d_0[3U];
        __Vtask_tb_core_kat__DOT__fail__50__what[4U] 
            = Vtb_core_kat__ConstPool__CONST_h8f367e2d_0[4U];
        __Vtask_tb_core_kat__DOT__fail__50__what[5U] 
            = Vtb_core_kat__ConstPool__CONST_h8f367e2d_0[5U];
        __Vtask_tb_core_kat__DOT__fail__50__what[6U] 
            = Vtb_core_kat__ConstPool__CONST_h8f367e2d_0[6U];
        __Vtask_tb_core_kat__DOT__fail__50__what[7U] 
            = Vtb_core_kat__ConstPool__CONST_h8f367e2d_0[7U];
        vlSelfRef.tb_core_kat__DOT__errors = ((IData)(1U) 
                                              + vlSelfRef.tb_core_kat__DOT__errors);
        if (VL_UNLIKELY(VL_GTES_III(32, 0xaU, vlSelfRef.tb_core_kat__DOT__errors))) {
            VL_WRITEF_NX("MISMATCH %0s at vector %0d (ad_len=%0# pt_len=%0#)\n",0,
                         256,__Vtask_tb_core_kat__DOT__fail__50__what.data(),
                         32,vlSelfRef.tb_core_kat__DOT__n_vec,
                         8,(IData)(vlSelfRef.tb_core_kat__DOT__f_adl),
                         8,vlSelfRef.tb_core_kat__DOT__f_ptl);
        }
    }
    if (((0U != ((((((((((((((((vlSelfRef.tb_core_kat__DOT__dout[0U] 
                                ^ vlSelfRef.tb_core_kat__DOT__f_ct[0U]) 
                               | (vlSelfRef.tb_core_kat__DOT__dout[1U] 
                                  ^ vlSelfRef.tb_core_kat__DOT__f_ct[1U])) 
                              | (vlSelfRef.tb_core_kat__DOT__dout[2U] 
                                 ^ vlSelfRef.tb_core_kat__DOT__f_ct[2U])) 
                             | (vlSelfRef.tb_core_kat__DOT__dout[3U] 
                                ^ vlSelfRef.tb_core_kat__DOT__f_ct[3U])) 
                            | (vlSelfRef.tb_core_kat__DOT__dout[4U] 
                               ^ vlSelfRef.tb_core_kat__DOT__f_ct[4U])) 
                           | (vlSelfRef.tb_core_kat__DOT__dout[5U] 
                              ^ vlSelfRef.tb_core_kat__DOT__f_ct[5U])) 
                          | (vlSelfRef.tb_core_kat__DOT__dout[6U] 
                             ^ vlSelfRef.tb_core_kat__DOT__f_ct[6U])) 
                         | (vlSelfRef.tb_core_kat__DOT__dout[7U] 
                            ^ vlSelfRef.tb_core_kat__DOT__f_ct[7U])) 
                        | (vlSelfRef.tb_core_kat__DOT__dout[8U] 
                           ^ vlSelfRef.tb_core_kat__DOT__f_ct[8U])) 
                       | (vlSelfRef.tb_core_kat__DOT__dout[9U] 
                          ^ vlSelfRef.tb_core_kat__DOT__f_ct[9U])) 
                      | (vlSelfRef.tb_core_kat__DOT__dout[0xaU] 
                         ^ vlSelfRef.tb_core_kat__DOT__f_ct[0xaU])) 
                     | (vlSelfRef.tb_core_kat__DOT__dout[0xbU] 
                        ^ vlSelfRef.tb_core_kat__DOT__f_ct[0xbU])) 
                    | (vlSelfRef.tb_core_kat__DOT__dout[0xcU] 
                       ^ vlSelfRef.tb_core_kat__DOT__f_ct[0xcU])) 
                   | (vlSelfRef.tb_core_kat__DOT__dout[0xdU] 
                      ^ vlSelfRef.tb_core_kat__DOT__f_ct[0xdU])) 
                  | (vlSelfRef.tb_core_kat__DOT__dout[0xeU] 
                     ^ vlSelfRef.tb_core_kat__DOT__f_ct[0xeU])) 
                 | (vlSelfRef.tb_core_kat__DOT__dout[0xfU] 
                    ^ vlSelfRef.tb_core_kat__DOT__f_ct[0xfU]))) 
         | (0U != ((((vlSelfRef.tb_core_kat__DOT__tag_out[0U] 
                      ^ vlSelfRef.tb_core_kat__DOT__f_tag[0U]) 
                     | (vlSelfRef.tb_core_kat__DOT__tag_out[1U] 
                        ^ vlSelfRef.tb_core_kat__DOT__f_tag[1U])) 
                    | (vlSelfRef.tb_core_kat__DOT__tag_out[2U] 
                       ^ vlSelfRef.tb_core_kat__DOT__f_tag[2U])) 
                   | (vlSelfRef.tb_core_kat__DOT__tag_out[3U] 
                      ^ vlSelfRef.tb_core_kat__DOT__f_tag[3U]))))) {
        __Vtask_tb_core_kat__DOT__fail__51__what[0U] 
            = Vtb_core_kat__ConstPool__CONST_h54c3acea_0[0U];
        __Vtask_tb_core_kat__DOT__fail__51__what[1U] 
            = Vtb_core_kat__ConstPool__CONST_h54c3acea_0[1U];
        __Vtask_tb_core_kat__DOT__fail__51__what[2U] 
            = Vtb_core_kat__ConstPool__CONST_h54c3acea_0[2U];
        __Vtask_tb_core_kat__DOT__fail__51__what[3U] 
            = Vtb_core_kat__ConstPool__CONST_h54c3acea_0[3U];
        __Vtask_tb_core_kat__DOT__fail__51__what[4U] 
            = Vtb_core_kat__ConstPool__CONST_h54c3acea_0[4U];
        __Vtask_tb_core_kat__DOT__fail__51__what[5U] 
            = Vtb_core_kat__ConstPool__CONST_h54c3acea_0[5U];
        __Vtask_tb_core_kat__DOT__fail__51__what[6U] 
            = Vtb_core_kat__ConstPool__CONST_h54c3acea_0[6U];
        __Vtask_tb_core_kat__DOT__fail__51__what[7U] 
            = Vtb_core_kat__ConstPool__CONST_h54c3acea_0[7U];
        vlSelfRef.tb_core_kat__DOT__errors = ((IData)(1U) 
                                              + vlSelfRef.tb_core_kat__DOT__errors);
        if (VL_UNLIKELY(VL_GTES_III(32, 0xaU, vlSelfRef.tb_core_kat__DOT__errors))) {
            VL_WRITEF_NX("MISMATCH %0s at vector %0d (ad_len=%0# pt_len=%0#)\n",0,
                         256,__Vtask_tb_core_kat__DOT__fail__51__what.data(),
                         32,vlSelfRef.tb_core_kat__DOT__n_vec,
                         8,(IData)(vlSelfRef.tb_core_kat__DOT__f_adl),
                         8,vlSelfRef.tb_core_kat__DOT__f_ptl);
        }
    }
    VL_WRITEF_NX("vectors=%0d operations=%0d errors=%0d\nlatency cycles: min=%0d max=%0d, 8-byte AD + 64-byte message = %0d\n",0,
                 32,vlSelfRef.tb_core_kat__DOT__n_vec,
                 32,vlSelfRef.tb_core_kat__DOT__checks,
                 32,vlSelfRef.tb_core_kat__DOT__errors,
                 32,vlSelfRef.tb_core_kat__DOT__lat_min,
                 32,vlSelfRef.tb_core_kat__DOT__lat_max,
                 32,vlSelfRef.tb_core_kat__DOT__lat_8_64);
    if ((0U == vlSelfRef.tb_core_kat__DOT__errors)) {
        VL_WRITEF_NX("RESULT: PASS tb_core_kat\n",0);
    } else {
        VL_WRITEF_NX("RESULT: FAIL tb_core_kat\n",0);
    }
    VL_FINISH_MT("tb/tb_core_kat.sv", 145, "");
}

VL_INLINE_OPT VlCoroutine Vtb_core_kat___024root___eval_initial__TOP__Vtiming__1(Vtb_core_kat___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_core_kat__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_core_kat___024root___eval_initial__TOP__Vtiming__1\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    while (1U) {
        co_await vlSelfRef.__VdlySched.delay(0x1388ULL, 
                                             nullptr, 
                                             "tb/tb_core_kat.sv", 
                                             9);
        vlSelfRef.tb_core_kat__DOT__clk = (1U & (~ (IData)(vlSelfRef.tb_core_kat__DOT__clk)));
    }
}

void Vtb_core_kat___024root___act_sequent__TOP__0(Vtb_core_kat___024root* vlSelf);

void Vtb_core_kat___024root___eval_act(Vtb_core_kat___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_core_kat__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_core_kat___024root___eval_act\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((2ULL & vlSelfRef.__VactTriggered.word(0U))) {
        Vtb_core_kat___024root___act_sequent__TOP__0(vlSelf);
    }
}

extern const VlWide<10>/*319:0*/ Vtb_core_kat__ConstPool__CONST_h2b76c978_0;
extern const VlWide<10>/*319:0*/ Vtb_core_kat__ConstPool__CONST_hab76c978_0;

VL_INLINE_OPT void Vtb_core_kat___024root___act_sequent__TOP__0(Vtb_core_kat___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_core_kat__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_core_kat___024root___act_sequent__TOP__0\n"); );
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
    VlWide<4>/*127:0*/ __Vtemp_21;
    VlWide<4>/*127:0*/ __Vtemp_24;
    VlWide<4>/*127:0*/ __Vtemp_25;
    VlWide<16>/*511:0*/ __Vtemp_28;
    VlWide<16>/*511:0*/ __Vtemp_29;
    VlWide<4>/*127:0*/ __Vtemp_33;
    VlWide<4>/*127:0*/ __Vtemp_34;
    // Body
    vlSelfRef.tb_core_kat__DOT__dut__DOT__ad_last_blk 
        = ((3U & ((IData)(vlSelfRef.tb_core_kat__DOT__ad_len) 
                  >> 4U)) == (3U & (IData)(vlSelfRef.tb_core_kat__DOT__dut__DOT__blk)));
    if ((1U == (IData)(vlSelfRef.tb_core_kat__DOT__dut__DOT__phase))) {
        tb_core_kat__DOT__dut__DOT__cur_len = vlSelfRef.tb_core_kat__DOT__ad_len;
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
        tb_core_kat__DOT__dut__DOT__cur_len = vlSelfRef.tb_core_kat__DOT__din_len;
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
    vlSelfRef.tb_core_kat__DOT__dut__DOT__is_last = 
        ((7U & ((IData)(tb_core_kat__DOT__dut__DOT__cur_len) 
                >> 4U)) == (IData)(vlSelfRef.tb_core_kat__DOT__dut__DOT__blk));
    tb_core_kat__DOT__dut__DOT____VdfgRegularize_h8b075298_0_1 
        = (0x10U == ((IData)(vlSelfRef.tb_core_kat__DOT__dut__DOT__is_last)
                      ? (0xfU & (IData)(tb_core_kat__DOT__dut__DOT__cur_len))
                      : 0x10U));
    __Vtemp_21[0U] = 1U;
    __Vtemp_21[1U] = 0U;
    __Vtemp_21[2U] = 0U;
    __Vtemp_21[3U] = 0U;
    VL_SHIFTL_WWI(128,128,7, tb_core_kat__DOT__dut__DOT____VdfgRegularize_h8b075298_0_2, __Vtemp_21, 
                  (((IData)(vlSelfRef.tb_core_kat__DOT__dut__DOT__is_last)
                     ? (0xfU & (IData)(tb_core_kat__DOT__dut__DOT__cur_len))
                     : 0U) << 3U));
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
    __Vtemp_24[0U] = 1U;
    __Vtemp_24[1U] = 0U;
    __Vtemp_24[2U] = 0U;
    __Vtemp_24[3U] = 0U;
    VL_SUB_W(4, __Vtemp_25, tb_core_kat__DOT__dut__DOT____VdfgRegularize_h8b075298_0_2, __Vtemp_24);
    if (tb_core_kat__DOT__dut__DOT____VdfgRegularize_h8b075298_0_1) {
        vlSelfRef.tb_core_kat__DOT__dut__DOT__mask[0U] = 0xffffffffU;
        vlSelfRef.tb_core_kat__DOT__dut__DOT__mask[1U] = 0xffffffffU;
        vlSelfRef.tb_core_kat__DOT__dut__DOT__mask[2U] = 0xffffffffU;
        vlSelfRef.tb_core_kat__DOT__dut__DOT__mask[3U] = 0xffffffffU;
    } else {
        vlSelfRef.tb_core_kat__DOT__dut__DOT__mask[0U] 
            = __Vtemp_25[0U];
        vlSelfRef.tb_core_kat__DOT__dut__DOT__mask[1U] 
            = __Vtemp_25[1U];
        vlSelfRef.tb_core_kat__DOT__dut__DOT__mask[2U] 
            = __Vtemp_25[2U];
        vlSelfRef.tb_core_kat__DOT__dut__DOT__mask[3U] 
            = __Vtemp_25[3U];
    }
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

void Vtb_core_kat___024root___nba_sequent__TOP__0(Vtb_core_kat___024root* vlSelf);

void Vtb_core_kat___024root___eval_nba(Vtb_core_kat___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_core_kat__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_core_kat___024root___eval_nba\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        Vtb_core_kat___024root___nba_sequent__TOP__0(vlSelf);
    }
    if ((3ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        Vtb_core_kat___024root___act_sequent__TOP__0(vlSelf);
    }
}

extern const VlWide<16>/*511:0*/ Vtb_core_kat__ConstPool__CONST_h93e1b771_0;

VL_INLINE_OPT void Vtb_core_kat___024root___nba_sequent__TOP__0(Vtb_core_kat___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_core_kat__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_core_kat___024root___nba_sequent__TOP__0\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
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
    VlWide<10>/*319:0*/ __Vdly__tb_core_kat__DOT__dut__DOT__s;
    VL_ZERO_W(320, __Vdly__tb_core_kat__DOT__dut__DOT__s);
    CData/*1:0*/ __Vdly__tb_core_kat__DOT__dut__DOT__phase;
    __Vdly__tb_core_kat__DOT__dut__DOT__phase = 0;
    CData/*2:0*/ __Vdly__tb_core_kat__DOT__dut__DOT__blk;
    __Vdly__tb_core_kat__DOT__dut__DOT__blk = 0;
    VlWide<4>/*127:0*/ __Vtemp_4;
    // Body
    __Vdly__tb_core_kat__DOT__dut__DOT__blk = vlSelfRef.tb_core_kat__DOT__dut__DOT__blk;
    __Vdly__tb_core_kat__DOT__dut__DOT__phase = vlSelfRef.tb_core_kat__DOT__dut__DOT__phase;
    __Vdly__tb_core_kat__DOT__dut__DOT__s[0U] = vlSelfRef.tb_core_kat__DOT__dut__DOT__s[0U];
    __Vdly__tb_core_kat__DOT__dut__DOT__s[1U] = vlSelfRef.tb_core_kat__DOT__dut__DOT__s[1U];
    __Vdly__tb_core_kat__DOT__dut__DOT__s[2U] = vlSelfRef.tb_core_kat__DOT__dut__DOT__s[2U];
    __Vdly__tb_core_kat__DOT__dut__DOT__s[3U] = vlSelfRef.tb_core_kat__DOT__dut__DOT__s[3U];
    __Vdly__tb_core_kat__DOT__dut__DOT__s[4U] = vlSelfRef.tb_core_kat__DOT__dut__DOT__s[4U];
    __Vdly__tb_core_kat__DOT__dut__DOT__s[5U] = vlSelfRef.tb_core_kat__DOT__dut__DOT__s[5U];
    __Vdly__tb_core_kat__DOT__dut__DOT__s[6U] = vlSelfRef.tb_core_kat__DOT__dut__DOT__s[6U];
    __Vdly__tb_core_kat__DOT__dut__DOT__s[7U] = vlSelfRef.tb_core_kat__DOT__dut__DOT__s[7U];
    __Vdly__tb_core_kat__DOT__dut__DOT__s[8U] = vlSelfRef.tb_core_kat__DOT__dut__DOT__s[8U];
    __Vdly__tb_core_kat__DOT__dut__DOT__s[9U] = vlSelfRef.tb_core_kat__DOT__dut__DOT__s[9U];
    vlSelfRef.tb_core_kat__DOT__cyc = ((IData)(1U) 
                                       + vlSelfRef.tb_core_kat__DOT__cyc);
    vlSelfRef.tb_core_kat__DOT__done = 0U;
    if (vlSelfRef.tb_core_kat__DOT__rst_n) {
        if ((2U & (IData)(vlSelfRef.tb_core_kat__DOT__dut__DOT__phase))) {
            if ((1U & (IData)(vlSelfRef.tb_core_kat__DOT__dut__DOT__phase))) {
                __Vdly__tb_core_kat__DOT__dut__DOT__s[0U] 
                    = vlSelfRef.tb_core_kat__DOT__dut__DOT__perm_next[0U];
                __Vdly__tb_core_kat__DOT__dut__DOT__s[1U] 
                    = vlSelfRef.tb_core_kat__DOT__dut__DOT__perm_next[1U];
                __Vdly__tb_core_kat__DOT__dut__DOT__s[2U] 
                    = vlSelfRef.tb_core_kat__DOT__dut__DOT__perm_next[2U];
                __Vdly__tb_core_kat__DOT__dut__DOT__s[3U] 
                    = vlSelfRef.tb_core_kat__DOT__dut__DOT__perm_next[3U];
                __Vdly__tb_core_kat__DOT__dut__DOT__s[4U] 
                    = vlSelfRef.tb_core_kat__DOT__dut__DOT__perm_next[4U];
                __Vdly__tb_core_kat__DOT__dut__DOT__s[5U] 
                    = vlSelfRef.tb_core_kat__DOT__dut__DOT__perm_next[5U];
                __Vdly__tb_core_kat__DOT__dut__DOT__s[6U] 
                    = vlSelfRef.tb_core_kat__DOT__dut__DOT__perm_next[6U];
                __Vdly__tb_core_kat__DOT__dut__DOT__s[7U] 
                    = vlSelfRef.tb_core_kat__DOT__dut__DOT__perm_next[7U];
                __Vdly__tb_core_kat__DOT__dut__DOT__s[8U] 
                    = vlSelfRef.tb_core_kat__DOT__dut__DOT__perm_next[8U];
                __Vdly__tb_core_kat__DOT__dut__DOT__s[9U] 
                    = vlSelfRef.tb_core_kat__DOT__dut__DOT__perm_next[9U];
                if (vlSelfRef.tb_core_kat__DOT__dut__DOT__last_rnd) {
                    if ((0U == (IData)(vlSelfRef.tb_core_kat__DOT__dut__DOT__pk))) {
                        __Vdly__tb_core_kat__DOT__dut__DOT__phase 
                            = ((0U != (IData)(vlSelfRef.tb_core_kat__DOT__ad_len))
                                ? 1U : 2U);
                        __Vdly__tb_core_kat__DOT__dut__DOT__blk = 0U;
                    } else if ((1U == (IData)(vlSelfRef.tb_core_kat__DOT__dut__DOT__pk))) {
                        if (vlSelfRef.tb_core_kat__DOT__dut__DOT__ad_last_blk) {
                            __Vdly__tb_core_kat__DOT__dut__DOT__phase = 2U;
                            __Vdly__tb_core_kat__DOT__dut__DOT__blk = 0U;
                        } else {
                            __Vdly__tb_core_kat__DOT__dut__DOT__blk 
                                = (7U & ((IData)(1U) 
                                         + (IData)(vlSelfRef.tb_core_kat__DOT__dut__DOT__blk)));
                            __Vdly__tb_core_kat__DOT__dut__DOT__phase = 1U;
                        }
                    } else if ((2U == (IData)(vlSelfRef.tb_core_kat__DOT__dut__DOT__pk))) {
                        __Vdly__tb_core_kat__DOT__dut__DOT__blk 
                            = (7U & ((IData)(1U) + (IData)(vlSelfRef.tb_core_kat__DOT__dut__DOT__blk)));
                        __Vdly__tb_core_kat__DOT__dut__DOT__phase = 2U;
                    } else {
                        __Vdly__tb_core_kat__DOT__dut__DOT__phase = 0U;
                        vlSelfRef.tb_core_kat__DOT__busy = 0U;
                        vlSelfRef.tb_core_kat__DOT__done = 1U;
                        vlSelfRef.tb_core_kat__DOT__tag_out[0U] 
                            = vlSelfRef.tb_core_kat__DOT__dut__DOT__perm_next[6U];
                        vlSelfRef.tb_core_kat__DOT__tag_out[1U] 
                            = vlSelfRef.tb_core_kat__DOT__dut__DOT__perm_next[7U];
                        vlSelfRef.tb_core_kat__DOT__tag_out[2U] 
                            = vlSelfRef.tb_core_kat__DOT__dut__DOT__perm_next[8U];
                        vlSelfRef.tb_core_kat__DOT__tag_out[3U] 
                            = vlSelfRef.tb_core_kat__DOT__dut__DOT__perm_next[9U];
                        vlSelfRef.tb_core_kat__DOT__tag_ok 
                            = (1U & ((~ (IData)(vlSelfRef.tb_core_kat__DOT__decrypt)) 
                                     | (0U == ((((vlSelfRef.tb_core_kat__DOT__dut__DOT__perm_next[6U] 
                                                  ^ 
                                                  vlSelfRef.tb_core_kat__DOT__tag_in[0U]) 
                                                 | (vlSelfRef.tb_core_kat__DOT__dut__DOT__perm_next[7U] 
                                                    ^ 
                                                    vlSelfRef.tb_core_kat__DOT__tag_in[1U])) 
                                                | (vlSelfRef.tb_core_kat__DOT__dut__DOT__perm_next[8U] 
                                                   ^ 
                                                   vlSelfRef.tb_core_kat__DOT__tag_in[2U])) 
                                               | (vlSelfRef.tb_core_kat__DOT__dut__DOT__perm_next[9U] 
                                                  ^ 
                                                  vlSelfRef.tb_core_kat__DOT__tag_in[3U])))));
                    }
                } else {
                    vlSelfRef.tb_core_kat__DOT__dut__DOT__rc_idx 
                        = (0xfU & ((IData)(1U) + (IData)(vlSelfRef.tb_core_kat__DOT__dut__DOT__rc_idx)));
                }
            } else {
                if ((1U & (~ ((IData)(vlSelfRef.tb_core_kat__DOT__dut__DOT__blk) 
                              >> 2U)))) {
                    __Vtemp_4[0U] = (vlSelfRef.tb_core_kat__DOT__dut__DOT____VdfgRegularize_h8b075298_0_4[0U] 
                                     & vlSelfRef.tb_core_kat__DOT__dut__DOT__mask[0U]);
                    __Vtemp_4[1U] = (vlSelfRef.tb_core_kat__DOT__dut__DOT____VdfgRegularize_h8b075298_0_4[1U] 
                                     & vlSelfRef.tb_core_kat__DOT__dut__DOT__mask[1U]);
                    __Vtemp_4[2U] = (vlSelfRef.tb_core_kat__DOT__dut__DOT____VdfgRegularize_h8b075298_0_4[2U] 
                                     & vlSelfRef.tb_core_kat__DOT__dut__DOT__mask[2U]);
                    __Vtemp_4[3U] = (vlSelfRef.tb_core_kat__DOT__dut__DOT____VdfgRegularize_h8b075298_0_4[3U] 
                                     & vlSelfRef.tb_core_kat__DOT__dut__DOT__mask[3U]);
                    VL_ASSIGNSEL_WW(512,128,(0x180U 
                                             & ((IData)(vlSelfRef.tb_core_kat__DOT__dut__DOT__blk) 
                                                << 7U)), vlSelfRef.tb_core_kat__DOT__dout, __Vtemp_4);
                }
                if (vlSelfRef.tb_core_kat__DOT__dut__DOT__is_last) {
                    __Vdly__tb_core_kat__DOT__dut__DOT__s[0U] 
                        = vlSelfRef.tb_core_kat__DOT__dut__DOT__rate_msg[0U];
                    __Vdly__tb_core_kat__DOT__dut__DOT__s[1U] 
                        = vlSelfRef.tb_core_kat__DOT__dut__DOT__rate_msg[1U];
                    __Vdly__tb_core_kat__DOT__dut__DOT__s[2U] 
                        = vlSelfRef.tb_core_kat__DOT__dut__DOT__rate_msg[2U];
                    __Vdly__tb_core_kat__DOT__dut__DOT__s[3U] 
                        = vlSelfRef.tb_core_kat__DOT__dut__DOT__rate_msg[3U];
                    __Vdly__tb_core_kat__DOT__dut__DOT__s[4U] 
                        = (vlSelfRef.tb_core_kat__DOT__dut__DOT__s[4U] 
                           ^ vlSelfRef.tb_core_kat__DOT__key[0U]);
                    __Vdly__tb_core_kat__DOT__dut__DOT__s[5U] 
                        = (vlSelfRef.tb_core_kat__DOT__dut__DOT__s[5U] 
                           ^ vlSelfRef.tb_core_kat__DOT__key[1U]);
                    __Vdly__tb_core_kat__DOT__dut__DOT__s[6U] 
                        = (vlSelfRef.tb_core_kat__DOT__dut__DOT__s[6U] 
                           ^ vlSelfRef.tb_core_kat__DOT__key[2U]);
                    __Vdly__tb_core_kat__DOT__dut__DOT__s[7U] 
                        = (vlSelfRef.tb_core_kat__DOT__dut__DOT__s[7U] 
                           ^ vlSelfRef.tb_core_kat__DOT__key[3U]);
                    __Vdly__tb_core_kat__DOT__dut__DOT__s[8U] 
                        = (IData)((((QData)((IData)(
                                                    vlSelfRef.tb_core_kat__DOT__dut__DOT__s[9U])) 
                                    << 0x20U) | (QData)((IData)(
                                                                vlSelfRef.tb_core_kat__DOT__dut__DOT__s[8U]))));
                    __Vdly__tb_core_kat__DOT__dut__DOT__s[9U] 
                        = (IData)(((((QData)((IData)(
                                                     vlSelfRef.tb_core_kat__DOT__dut__DOT__s[9U])) 
                                     << 0x20U) | (QData)((IData)(
                                                                 vlSelfRef.tb_core_kat__DOT__dut__DOT__s[8U]))) 
                                   >> 0x20U));
                    vlSelfRef.tb_core_kat__DOT__dut__DOT__pk = 3U;
                    vlSelfRef.tb_core_kat__DOT__dut__DOT__rc_idx = 0U;
                } else {
                    __Vdly__tb_core_kat__DOT__dut__DOT__s[0U] 
                        = vlSelfRef.tb_core_kat__DOT__dut__DOT__rate_msg[0U];
                    __Vdly__tb_core_kat__DOT__dut__DOT__s[1U] 
                        = vlSelfRef.tb_core_kat__DOT__dut__DOT__rate_msg[1U];
                    __Vdly__tb_core_kat__DOT__dut__DOT__s[2U] 
                        = vlSelfRef.tb_core_kat__DOT__dut__DOT__rate_msg[2U];
                    __Vdly__tb_core_kat__DOT__dut__DOT__s[3U] 
                        = vlSelfRef.tb_core_kat__DOT__dut__DOT__rate_msg[3U];
                    __Vdly__tb_core_kat__DOT__dut__DOT__s[4U] 
                        = vlSelfRef.tb_core_kat__DOT__dut__DOT__s[4U];
                    __Vdly__tb_core_kat__DOT__dut__DOT__s[5U] 
                        = vlSelfRef.tb_core_kat__DOT__dut__DOT__s[5U];
                    __Vdly__tb_core_kat__DOT__dut__DOT__s[6U] 
                        = vlSelfRef.tb_core_kat__DOT__dut__DOT__s[6U];
                    __Vdly__tb_core_kat__DOT__dut__DOT__s[7U] 
                        = vlSelfRef.tb_core_kat__DOT__dut__DOT__s[7U];
                    __Vdly__tb_core_kat__DOT__dut__DOT__s[8U] 
                        = vlSelfRef.tb_core_kat__DOT__dut__DOT__s[8U];
                    __Vdly__tb_core_kat__DOT__dut__DOT__s[9U] 
                        = vlSelfRef.tb_core_kat__DOT__dut__DOT__s[9U];
                    vlSelfRef.tb_core_kat__DOT__dut__DOT__pk = 2U;
                    vlSelfRef.tb_core_kat__DOT__dut__DOT__rc_idx = 4U;
                }
                __Vdly__tb_core_kat__DOT__dut__DOT__phase = 3U;
            }
        } else if ((1U & (IData)(vlSelfRef.tb_core_kat__DOT__dut__DOT__phase))) {
            __Vdly__tb_core_kat__DOT__dut__DOT__s[0U] 
                = vlSelfRef.tb_core_kat__DOT__dut__DOT__rate_ad[0U];
            __Vdly__tb_core_kat__DOT__dut__DOT__s[1U] 
                = vlSelfRef.tb_core_kat__DOT__dut__DOT__rate_ad[1U];
            __Vdly__tb_core_kat__DOT__dut__DOT__s[2U] 
                = vlSelfRef.tb_core_kat__DOT__dut__DOT__rate_ad[2U];
            __Vdly__tb_core_kat__DOT__dut__DOT__s[3U] 
                = vlSelfRef.tb_core_kat__DOT__dut__DOT__rate_ad[3U];
            __Vdly__tb_core_kat__DOT__dut__DOT__s[4U] 
                = vlSelfRef.tb_core_kat__DOT__dut__DOT__s[4U];
            __Vdly__tb_core_kat__DOT__dut__DOT__s[5U] 
                = vlSelfRef.tb_core_kat__DOT__dut__DOT__s[5U];
            __Vdly__tb_core_kat__DOT__dut__DOT__s[6U] 
                = vlSelfRef.tb_core_kat__DOT__dut__DOT__s[6U];
            __Vdly__tb_core_kat__DOT__dut__DOT__s[7U] 
                = vlSelfRef.tb_core_kat__DOT__dut__DOT__s[7U];
            __Vdly__tb_core_kat__DOT__dut__DOT__s[8U] 
                = vlSelfRef.tb_core_kat__DOT__dut__DOT__s[8U];
            __Vdly__tb_core_kat__DOT__dut__DOT__s[9U] 
                = vlSelfRef.tb_core_kat__DOT__dut__DOT__s[9U];
            vlSelfRef.tb_core_kat__DOT__dut__DOT__pk = 1U;
            vlSelfRef.tb_core_kat__DOT__dut__DOT__rc_idx = 4U;
            __Vdly__tb_core_kat__DOT__dut__DOT__phase = 3U;
        } else if (vlSelfRef.tb_core_kat__DOT__start) {
            __Vdly__tb_core_kat__DOT__dut__DOT__s[0U] = 0x808c0001U;
            __Vdly__tb_core_kat__DOT__dut__DOT__s[1U] = 0x1000U;
            __Vdly__tb_core_kat__DOT__dut__DOT__s[2U] 
                = (IData)((((QData)((IData)(vlSelfRef.tb_core_kat__DOT__key[1U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.tb_core_kat__DOT__key[0U]))));
            __Vdly__tb_core_kat__DOT__dut__DOT__s[3U] 
                = (IData)(((((QData)((IData)(vlSelfRef.tb_core_kat__DOT__key[1U])) 
                             << 0x20U) | (QData)((IData)(
                                                         vlSelfRef.tb_core_kat__DOT__key[0U]))) 
                           >> 0x20U));
            __Vdly__tb_core_kat__DOT__dut__DOT__s[4U] 
                = (IData)((((QData)((IData)(vlSelfRef.tb_core_kat__DOT__key[3U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.tb_core_kat__DOT__key[2U]))));
            __Vdly__tb_core_kat__DOT__dut__DOT__s[5U] 
                = (IData)(((((QData)((IData)(vlSelfRef.tb_core_kat__DOT__key[3U])) 
                             << 0x20U) | (QData)((IData)(
                                                         vlSelfRef.tb_core_kat__DOT__key[2U]))) 
                           >> 0x20U));
            __Vdly__tb_core_kat__DOT__dut__DOT__s[6U] 
                = vlSelfRef.tb_core_kat__DOT__nonce[0U];
            __Vdly__tb_core_kat__DOT__dut__DOT__s[7U] 
                = vlSelfRef.tb_core_kat__DOT__nonce[1U];
            __Vdly__tb_core_kat__DOT__dut__DOT__s[8U] 
                = vlSelfRef.tb_core_kat__DOT__nonce[2U];
            __Vdly__tb_core_kat__DOT__dut__DOT__s[9U] 
                = vlSelfRef.tb_core_kat__DOT__nonce[3U];
            vlSelfRef.tb_core_kat__DOT__dut__DOT__pk = 0U;
            vlSelfRef.tb_core_kat__DOT__dut__DOT__rc_idx = 0U;
            __Vdly__tb_core_kat__DOT__dut__DOT__phase = 3U;
            vlSelfRef.tb_core_kat__DOT__busy = 1U;
            vlSelfRef.tb_core_kat__DOT__dout[0U] = 
                Vtb_core_kat__ConstPool__CONST_h93e1b771_0[0U];
            vlSelfRef.tb_core_kat__DOT__dout[1U] = 
                Vtb_core_kat__ConstPool__CONST_h93e1b771_0[1U];
            vlSelfRef.tb_core_kat__DOT__dout[2U] = 
                Vtb_core_kat__ConstPool__CONST_h93e1b771_0[2U];
            vlSelfRef.tb_core_kat__DOT__dout[3U] = 
                Vtb_core_kat__ConstPool__CONST_h93e1b771_0[3U];
            vlSelfRef.tb_core_kat__DOT__dout[4U] = 
                Vtb_core_kat__ConstPool__CONST_h93e1b771_0[4U];
            vlSelfRef.tb_core_kat__DOT__dout[5U] = 
                Vtb_core_kat__ConstPool__CONST_h93e1b771_0[5U];
            vlSelfRef.tb_core_kat__DOT__dout[6U] = 
                Vtb_core_kat__ConstPool__CONST_h93e1b771_0[6U];
            vlSelfRef.tb_core_kat__DOT__dout[7U] = 
                Vtb_core_kat__ConstPool__CONST_h93e1b771_0[7U];
            vlSelfRef.tb_core_kat__DOT__dout[8U] = 
                Vtb_core_kat__ConstPool__CONST_h93e1b771_0[8U];
            vlSelfRef.tb_core_kat__DOT__dout[9U] = 
                Vtb_core_kat__ConstPool__CONST_h93e1b771_0[9U];
            vlSelfRef.tb_core_kat__DOT__dout[0xaU] 
                = Vtb_core_kat__ConstPool__CONST_h93e1b771_0[0xaU];
            vlSelfRef.tb_core_kat__DOT__dout[0xbU] 
                = Vtb_core_kat__ConstPool__CONST_h93e1b771_0[0xbU];
            vlSelfRef.tb_core_kat__DOT__dout[0xcU] 
                = Vtb_core_kat__ConstPool__CONST_h93e1b771_0[0xcU];
            vlSelfRef.tb_core_kat__DOT__dout[0xdU] 
                = Vtb_core_kat__ConstPool__CONST_h93e1b771_0[0xdU];
            vlSelfRef.tb_core_kat__DOT__dout[0xeU] 
                = Vtb_core_kat__ConstPool__CONST_h93e1b771_0[0xeU];
            vlSelfRef.tb_core_kat__DOT__dout[0xfU] 
                = Vtb_core_kat__ConstPool__CONST_h93e1b771_0[0xfU];
            vlSelfRef.tb_core_kat__DOT__tag_ok = 0U;
        }
    } else {
        __Vdly__tb_core_kat__DOT__dut__DOT__phase = 0U;
        vlSelfRef.tb_core_kat__DOT__dut__DOT__pk = 0U;
        vlSelfRef.tb_core_kat__DOT__dut__DOT__rc_idx = 0U;
        __Vdly__tb_core_kat__DOT__dut__DOT__blk = 0U;
        vlSelfRef.tb_core_kat__DOT__busy = 0U;
        vlSelfRef.tb_core_kat__DOT__done = 0U;
        __Vdly__tb_core_kat__DOT__dut__DOT__s[0U] = 
            Vtb_core_kat__ConstPool__CONST_hab76c978_0[0U];
        __Vdly__tb_core_kat__DOT__dut__DOT__s[1U] = 
            Vtb_core_kat__ConstPool__CONST_hab76c978_0[1U];
        __Vdly__tb_core_kat__DOT__dut__DOT__s[2U] = 
            Vtb_core_kat__ConstPool__CONST_hab76c978_0[2U];
        __Vdly__tb_core_kat__DOT__dut__DOT__s[3U] = 
            Vtb_core_kat__ConstPool__CONST_hab76c978_0[3U];
        __Vdly__tb_core_kat__DOT__dut__DOT__s[4U] = 
            Vtb_core_kat__ConstPool__CONST_hab76c978_0[4U];
        __Vdly__tb_core_kat__DOT__dut__DOT__s[5U] = 
            Vtb_core_kat__ConstPool__CONST_hab76c978_0[5U];
        __Vdly__tb_core_kat__DOT__dut__DOT__s[6U] = 
            Vtb_core_kat__ConstPool__CONST_hab76c978_0[6U];
        __Vdly__tb_core_kat__DOT__dut__DOT__s[7U] = 
            Vtb_core_kat__ConstPool__CONST_hab76c978_0[7U];
        __Vdly__tb_core_kat__DOT__dut__DOT__s[8U] = 
            Vtb_core_kat__ConstPool__CONST_hab76c978_0[8U];
        __Vdly__tb_core_kat__DOT__dut__DOT__s[9U] = 
            Vtb_core_kat__ConstPool__CONST_hab76c978_0[9U];
        vlSelfRef.tb_core_kat__DOT__dout[0U] = Vtb_core_kat__ConstPool__CONST_h93e1b771_0[0U];
        vlSelfRef.tb_core_kat__DOT__dout[1U] = Vtb_core_kat__ConstPool__CONST_h93e1b771_0[1U];
        vlSelfRef.tb_core_kat__DOT__dout[2U] = Vtb_core_kat__ConstPool__CONST_h93e1b771_0[2U];
        vlSelfRef.tb_core_kat__DOT__dout[3U] = Vtb_core_kat__ConstPool__CONST_h93e1b771_0[3U];
        vlSelfRef.tb_core_kat__DOT__dout[4U] = Vtb_core_kat__ConstPool__CONST_h93e1b771_0[4U];
        vlSelfRef.tb_core_kat__DOT__dout[5U] = Vtb_core_kat__ConstPool__CONST_h93e1b771_0[5U];
        vlSelfRef.tb_core_kat__DOT__dout[6U] = Vtb_core_kat__ConstPool__CONST_h93e1b771_0[6U];
        vlSelfRef.tb_core_kat__DOT__dout[7U] = Vtb_core_kat__ConstPool__CONST_h93e1b771_0[7U];
        vlSelfRef.tb_core_kat__DOT__dout[8U] = Vtb_core_kat__ConstPool__CONST_h93e1b771_0[8U];
        vlSelfRef.tb_core_kat__DOT__dout[9U] = Vtb_core_kat__ConstPool__CONST_h93e1b771_0[9U];
        vlSelfRef.tb_core_kat__DOT__dout[0xaU] = Vtb_core_kat__ConstPool__CONST_h93e1b771_0[0xaU];
        vlSelfRef.tb_core_kat__DOT__dout[0xbU] = Vtb_core_kat__ConstPool__CONST_h93e1b771_0[0xbU];
        vlSelfRef.tb_core_kat__DOT__dout[0xcU] = Vtb_core_kat__ConstPool__CONST_h93e1b771_0[0xcU];
        vlSelfRef.tb_core_kat__DOT__dout[0xdU] = Vtb_core_kat__ConstPool__CONST_h93e1b771_0[0xdU];
        vlSelfRef.tb_core_kat__DOT__dout[0xeU] = Vtb_core_kat__ConstPool__CONST_h93e1b771_0[0xeU];
        vlSelfRef.tb_core_kat__DOT__dout[0xfU] = Vtb_core_kat__ConstPool__CONST_h93e1b771_0[0xfU];
        vlSelfRef.tb_core_kat__DOT__tag_out[0U] = 0U;
        vlSelfRef.tb_core_kat__DOT__tag_out[1U] = 0U;
        vlSelfRef.tb_core_kat__DOT__tag_out[2U] = 0U;
        vlSelfRef.tb_core_kat__DOT__tag_out[3U] = 0U;
        vlSelfRef.tb_core_kat__DOT__tag_ok = 0U;
    }
    vlSelfRef.tb_core_kat__DOT__dut__DOT__blk = __Vdly__tb_core_kat__DOT__dut__DOT__blk;
    vlSelfRef.tb_core_kat__DOT__dut__DOT__phase = __Vdly__tb_core_kat__DOT__dut__DOT__phase;
    vlSelfRef.tb_core_kat__DOT__dut__DOT__s[0U] = __Vdly__tb_core_kat__DOT__dut__DOT__s[0U];
    vlSelfRef.tb_core_kat__DOT__dut__DOT__s[1U] = __Vdly__tb_core_kat__DOT__dut__DOT__s[1U];
    vlSelfRef.tb_core_kat__DOT__dut__DOT__s[2U] = __Vdly__tb_core_kat__DOT__dut__DOT__s[2U];
    vlSelfRef.tb_core_kat__DOT__dut__DOT__s[3U] = __Vdly__tb_core_kat__DOT__dut__DOT__s[3U];
    vlSelfRef.tb_core_kat__DOT__dut__DOT__s[4U] = __Vdly__tb_core_kat__DOT__dut__DOT__s[4U];
    vlSelfRef.tb_core_kat__DOT__dut__DOT__s[5U] = __Vdly__tb_core_kat__DOT__dut__DOT__s[5U];
    vlSelfRef.tb_core_kat__DOT__dut__DOT__s[6U] = __Vdly__tb_core_kat__DOT__dut__DOT__s[6U];
    vlSelfRef.tb_core_kat__DOT__dut__DOT__s[7U] = __Vdly__tb_core_kat__DOT__dut__DOT__s[7U];
    vlSelfRef.tb_core_kat__DOT__dut__DOT__s[8U] = __Vdly__tb_core_kat__DOT__dut__DOT__s[8U];
    vlSelfRef.tb_core_kat__DOT__dut__DOT__s[9U] = __Vdly__tb_core_kat__DOT__dut__DOT__s[9U];
    vlSelfRef.tb_core_kat__DOT__dut__DOT__last_rnd 
        = (0xbU == (IData)(vlSelfRef.tb_core_kat__DOT__dut__DOT__rc_idx));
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
}

void Vtb_core_kat___024root___timing_resume(Vtb_core_kat___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_core_kat__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_core_kat___024root___timing_resume\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((2ULL & vlSelfRef.__VactTriggered.word(0U))) {
        vlSelfRef.__VtrigSched_hc61f5cba__0.resume(
                                                   "@(negedge tb_core_kat.clk)");
    }
    if ((4ULL & vlSelfRef.__VactTriggered.word(0U))) {
        vlSelfRef.__VdlySched.resume();
    }
}

void Vtb_core_kat___024root___timing_commit(Vtb_core_kat___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_core_kat__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_core_kat___024root___timing_commit\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((! (2ULL & vlSelfRef.__VactTriggered.word(0U)))) {
        vlSelfRef.__VtrigSched_hc61f5cba__0.commit(
                                                   "@(negedge tb_core_kat.clk)");
    }
}

void Vtb_core_kat___024root___eval_triggers__act(Vtb_core_kat___024root* vlSelf);

bool Vtb_core_kat___024root___eval_phase__act(Vtb_core_kat___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_core_kat__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_core_kat___024root___eval_phase__act\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    VlTriggerVec<3> __VpreTriggered;
    CData/*0:0*/ __VactExecute;
    // Body
    Vtb_core_kat___024root___eval_triggers__act(vlSelf);
    Vtb_core_kat___024root___timing_commit(vlSelf);
    __VactExecute = vlSelfRef.__VactTriggered.any();
    if (__VactExecute) {
        __VpreTriggered.andNot(vlSelfRef.__VactTriggered, vlSelfRef.__VnbaTriggered);
        vlSelfRef.__VnbaTriggered.thisOr(vlSelfRef.__VactTriggered);
        Vtb_core_kat___024root___timing_resume(vlSelf);
        Vtb_core_kat___024root___eval_act(vlSelf);
    }
    return (__VactExecute);
}

bool Vtb_core_kat___024root___eval_phase__nba(Vtb_core_kat___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_core_kat__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_core_kat___024root___eval_phase__nba\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ __VnbaExecute;
    // Body
    __VnbaExecute = vlSelfRef.__VnbaTriggered.any();
    if (__VnbaExecute) {
        Vtb_core_kat___024root___eval_nba(vlSelf);
        vlSelfRef.__VnbaTriggered.clear();
    }
    return (__VnbaExecute);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_core_kat___024root___dump_triggers__nba(Vtb_core_kat___024root* vlSelf);
#endif  // VL_DEBUG
#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_core_kat___024root___dump_triggers__act(Vtb_core_kat___024root* vlSelf);
#endif  // VL_DEBUG

void Vtb_core_kat___024root___eval(Vtb_core_kat___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_core_kat__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_core_kat___024root___eval\n"); );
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
            Vtb_core_kat___024root___dump_triggers__nba(vlSelf);
#endif
            VL_FATAL_MT("tb/tb_core_kat.sv", 7, "", "NBA region did not converge.");
        }
        __VnbaIterCount = ((IData)(1U) + __VnbaIterCount);
        __VnbaContinue = 0U;
        vlSelfRef.__VactIterCount = 0U;
        vlSelfRef.__VactContinue = 1U;
        while (vlSelfRef.__VactContinue) {
            if (VL_UNLIKELY((0x64U < vlSelfRef.__VactIterCount))) {
#ifdef VL_DEBUG
                Vtb_core_kat___024root___dump_triggers__act(vlSelf);
#endif
                VL_FATAL_MT("tb/tb_core_kat.sv", 7, "", "Active region did not converge.");
            }
            vlSelfRef.__VactIterCount = ((IData)(1U) 
                                         + vlSelfRef.__VactIterCount);
            vlSelfRef.__VactContinue = 0U;
            if (Vtb_core_kat___024root___eval_phase__act(vlSelf)) {
                vlSelfRef.__VactContinue = 1U;
            }
        }
        if (Vtb_core_kat___024root___eval_phase__nba(vlSelf)) {
            __VnbaContinue = 1U;
        }
    }
}

#ifdef VL_DEBUG
void Vtb_core_kat___024root___eval_debug_assertions(Vtb_core_kat___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_core_kat__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_core_kat___024root___eval_debug_assertions\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
}
#endif  // VL_DEBUG
