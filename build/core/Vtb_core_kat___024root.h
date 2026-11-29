// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vtb_core_kat.h for the primary calling header

#ifndef VERILATED_VTB_CORE_KAT___024ROOT_H_
#define VERILATED_VTB_CORE_KAT___024ROOT_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"


class Vtb_core_kat__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vtb_core_kat___024root final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    // Anonymous structures to workaround compiler member-count bugs
    struct {
        CData/*0:0*/ tb_core_kat__DOT__clk;
        CData/*0:0*/ tb_core_kat__DOT__rst_n;
        CData/*0:0*/ tb_core_kat__DOT__start;
        CData/*0:0*/ tb_core_kat__DOT__decrypt;
        CData/*5:0*/ tb_core_kat__DOT__ad_len;
        CData/*6:0*/ tb_core_kat__DOT__din_len;
        CData/*0:0*/ tb_core_kat__DOT__tag_ok;
        CData/*0:0*/ tb_core_kat__DOT__busy;
        CData/*0:0*/ tb_core_kat__DOT__done;
        CData/*7:0*/ tb_core_kat__DOT__f_adl;
        CData/*7:0*/ tb_core_kat__DOT__f_ptl;
        CData/*1:0*/ tb_core_kat__DOT__dut__DOT__phase;
        CData/*1:0*/ tb_core_kat__DOT__dut__DOT__pk;
        CData/*3:0*/ tb_core_kat__DOT__dut__DOT__rc_idx;
        CData/*2:0*/ tb_core_kat__DOT__dut__DOT__blk;
        CData/*0:0*/ tb_core_kat__DOT__dut__DOT__is_last;
        CData/*0:0*/ tb_core_kat__DOT__dut__DOT__ad_last_blk;
        CData/*0:0*/ tb_core_kat__DOT__dut__DOT__last_rnd;
        CData/*0:0*/ __VstlFirstIteration;
        CData/*0:0*/ __Vtrigprevexpr___TOP__tb_core_kat__DOT__clk__0;
        CData/*0:0*/ __VactContinue;
        VlWide<4>/*127:0*/ tb_core_kat__DOT__key;
        VlWide<4>/*127:0*/ tb_core_kat__DOT__nonce;
        VlWide<4>/*127:0*/ tb_core_kat__DOT__tag_in;
        VlWide<8>/*255:0*/ tb_core_kat__DOT__ad;
        VlWide<16>/*511:0*/ tb_core_kat__DOT__din;
        VlWide<16>/*511:0*/ tb_core_kat__DOT__dout;
        VlWide<4>/*127:0*/ tb_core_kat__DOT__tag_out;
        IData/*31:0*/ tb_core_kat__DOT__cyc;
        IData/*31:0*/ tb_core_kat__DOT__errors;
        IData/*31:0*/ tb_core_kat__DOT__checks;
        IData/*31:0*/ tb_core_kat__DOT__n_vec;
        IData/*31:0*/ tb_core_kat__DOT__lat_last;
        IData/*31:0*/ tb_core_kat__DOT__lat_min;
        IData/*31:0*/ tb_core_kat__DOT__lat_max;
        IData/*31:0*/ tb_core_kat__DOT__lat_8_64;
        IData/*31:0*/ tb_core_kat__DOT__rc;
        VlWide<4>/*127:0*/ tb_core_kat__DOT__f_key;
        VlWide<4>/*127:0*/ tb_core_kat__DOT__f_nonce;
        VlWide<4>/*127:0*/ tb_core_kat__DOT__f_tag;
        VlWide<8>/*255:0*/ tb_core_kat__DOT__f_ad;
        VlWide<16>/*511:0*/ tb_core_kat__DOT__f_pt;
        VlWide<16>/*511:0*/ tb_core_kat__DOT__f_ct;
        IData/*31:0*/ tb_core_kat__DOT__run_op__Vstatic__t0;
        IData/*31:0*/ tb_core_kat__DOT__run_op__Vstatic__guard;
        IData/*31:0*/ tb_core_kat__DOT__run_file__Vstatic__bit_i;
        VlWide<10>/*319:0*/ tb_core_kat__DOT__dut__DOT__s;
        VlWide<4>/*127:0*/ tb_core_kat__DOT__dut__DOT__mask;
        VlWide<4>/*127:0*/ tb_core_kat__DOT__dut__DOT__rate_ad;
        VlWide<4>/*127:0*/ tb_core_kat__DOT__dut__DOT__rate_msg;
        VlWide<10>/*319:0*/ tb_core_kat__DOT__dut__DOT__perm_next;
        VlWide<4>/*127:0*/ tb_core_kat__DOT__dut__DOT____VdfgRegularize_h8b075298_0_4;
        IData/*31:0*/ __VactIterCount;
        QData/*63:0*/ tb_core_kat__DOT__dut__DOT__u_round__DOT__z0;
        QData/*63:0*/ tb_core_kat__DOT__dut__DOT__u_round__DOT__z1;
        QData/*63:0*/ tb_core_kat__DOT__dut__DOT__u_round__DOT__z2;
        QData/*63:0*/ tb_core_kat__DOT__dut__DOT__u_round__DOT__z3;
        QData/*63:0*/ tb_core_kat__DOT__dut__DOT__u_round__DOT__z4;
        QData/*63:0*/ __Vfunc_tb_core_kat__DOT__dut__DOT__u_round__DOT__ror__52__Vfuncout;
        QData/*63:0*/ __Vfunc_tb_core_kat__DOT__dut__DOT__u_round__DOT__ror__52__x;
        QData/*63:0*/ __Vfunc_tb_core_kat__DOT__dut__DOT__u_round__DOT__ror__53__Vfuncout;
        QData/*63:0*/ __Vfunc_tb_core_kat__DOT__dut__DOT__u_round__DOT__ror__53__x;
        QData/*63:0*/ __Vfunc_tb_core_kat__DOT__dut__DOT__u_round__DOT__ror__54__Vfuncout;
        QData/*63:0*/ __Vfunc_tb_core_kat__DOT__dut__DOT__u_round__DOT__ror__54__x;
    };
    struct {
        QData/*63:0*/ __Vfunc_tb_core_kat__DOT__dut__DOT__u_round__DOT__ror__55__Vfuncout;
        QData/*63:0*/ __Vfunc_tb_core_kat__DOT__dut__DOT__u_round__DOT__ror__55__x;
        QData/*63:0*/ __Vfunc_tb_core_kat__DOT__dut__DOT__u_round__DOT__ror__56__Vfuncout;
        QData/*63:0*/ __Vfunc_tb_core_kat__DOT__dut__DOT__u_round__DOT__ror__56__x;
        QData/*63:0*/ __Vfunc_tb_core_kat__DOT__dut__DOT__u_round__DOT__ror__57__Vfuncout;
        QData/*63:0*/ __Vfunc_tb_core_kat__DOT__dut__DOT__u_round__DOT__ror__57__x;
        QData/*63:0*/ __Vfunc_tb_core_kat__DOT__dut__DOT__u_round__DOT__ror__58__Vfuncout;
        QData/*63:0*/ __Vfunc_tb_core_kat__DOT__dut__DOT__u_round__DOT__ror__58__x;
        QData/*63:0*/ __Vfunc_tb_core_kat__DOT__dut__DOT__u_round__DOT__ror__59__Vfuncout;
        QData/*63:0*/ __Vfunc_tb_core_kat__DOT__dut__DOT__u_round__DOT__ror__59__x;
        QData/*63:0*/ __Vfunc_tb_core_kat__DOT__dut__DOT__u_round__DOT__ror__60__Vfuncout;
        QData/*63:0*/ __Vfunc_tb_core_kat__DOT__dut__DOT__u_round__DOT__ror__60__x;
        QData/*63:0*/ __Vfunc_tb_core_kat__DOT__dut__DOT__u_round__DOT__ror__61__Vfuncout;
        QData/*63:0*/ __Vfunc_tb_core_kat__DOT__dut__DOT__u_round__DOT__ror__61__x;
    };
    VlDelayScheduler __VdlySched;
    VlTriggerScheduler __VtrigSched_hc61f5cba__0;
    VlTriggerVec<1> __VstlTriggered;
    VlTriggerVec<3> __VactTriggered;
    VlTriggerVec<3> __VnbaTriggered;

    // INTERNAL VARIABLES
    Vtb_core_kat__Syms* const vlSymsp;

    // CONSTRUCTORS
    Vtb_core_kat___024root(Vtb_core_kat__Syms* symsp, const char* v__name);
    ~Vtb_core_kat___024root();
    VL_UNCOPYABLE(Vtb_core_kat___024root);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
