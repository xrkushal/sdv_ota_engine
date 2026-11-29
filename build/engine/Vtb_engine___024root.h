// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vtb_engine.h for the primary calling header

#ifndef VERILATED_VTB_ENGINE___024ROOT_H_
#define VERILATED_VTB_ENGINE___024ROOT_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"


class Vtb_engine__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vtb_engine___024root final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    // Anonymous structures to workaround compiler member-count bugs
    struct {
        CData/*0:0*/ tb_engine__DOT__clk;
        CData/*0:0*/ tb_engine__DOT__rst_n;
        CData/*0:0*/ tb_engine__DOT__por_n;
        CData/*0:0*/ tb_engine__DOT__key_we;
        CData/*0:0*/ tb_engine__DOT__cmd_begin;
        CData/*0:0*/ tb_engine__DOT__cmd_submit;
        CData/*6:0*/ tb_engine__DOT__chunk_len;
        CData/*0:0*/ tb_engine__DOT__busy;
        CData/*0:0*/ tb_engine__DOT__rsp_valid;
        CData/*0:0*/ tb_engine__DOT__plain_valid;
        CData/*3:0*/ tb_engine__DOT__rsp_code;
        CData/*7:0*/ tb_engine__DOT__op;
        CData/*7:0*/ tb_engine__DOT__e_code;
        CData/*0:0*/ tb_engine__DOT__dut__DOT__valid_r;
        CData/*0:0*/ tb_engine__DOT__dut__DOT__complete_r;
        CData/*0:0*/ tb_engine__DOT__dut__DOT__st;
        CData/*0:0*/ tb_engine__DOT__dut__DOT__core_start;
        CData/*0:0*/ tb_engine__DOT__dut__DOT__is_last;
        CData/*0:0*/ tb_engine__DOT__dut__DOT__core_tag_ok;
        CData/*0:0*/ tb_engine__DOT__dut__DOT__core_done;
        CData/*1:0*/ tb_engine__DOT__dut__DOT__u_core__DOT__phase;
        CData/*1:0*/ tb_engine__DOT__dut__DOT__u_core__DOT__pk;
        CData/*3:0*/ tb_engine__DOT__dut__DOT__u_core__DOT__rc_idx;
        CData/*2:0*/ tb_engine__DOT__dut__DOT__u_core__DOT__blk;
        CData/*0:0*/ tb_engine__DOT__dut__DOT__u_core__DOT__is_last;
        CData/*0:0*/ tb_engine__DOT__dut__DOT__u_core__DOT__ad_last_blk;
        CData/*0:0*/ tb_engine__DOT__dut__DOT__u_core__DOT__last_rnd;
        CData/*0:0*/ __VstlFirstIteration;
        CData/*0:0*/ __Vtrigprevexpr___TOP__tb_engine__DOT__clk__0;
        CData/*0:0*/ __VactContinue;
        VlWide<4>/*127:0*/ tb_engine__DOT__key_in;
        IData/*31:0*/ tb_engine__DOT__begin_version;
        IData/*31:0*/ tb_engine__DOT__begin_total;
        IData/*31:0*/ tb_engine__DOT__chunk_index;
        VlWide<16>/*511:0*/ tb_engine__DOT__chunk_data;
        VlWide<4>/*127:0*/ tb_engine__DOT__chunk_tag;
        VlWide<16>/*511:0*/ tb_engine__DOT__plain_data;
        IData/*31:0*/ tb_engine__DOT__rsp_seen;
        IData/*31:0*/ tb_engine__DOT__errors;
        IData/*31:0*/ tb_engine__DOT__nlines;
        IData/*31:0*/ tb_engine__DOT__nops;
        IData/*31:0*/ tb_engine__DOT__nrsp;
        IData/*31:0*/ tb_engine__DOT__rc;
        IData/*31:0*/ tb_engine__DOT__c0;
        IData/*31:0*/ tb_engine__DOT__g;
        VlWide<4>/*127:0*/ tb_engine__DOT__a;
        VlWide<4>/*127:0*/ tb_engine__DOT__tag;
        IData/*31:0*/ tb_engine__DOT__b;
        IData/*31:0*/ tb_engine__DOT__c;
        VlWide<16>/*511:0*/ tb_engine__DOT__data;
        VlWide<16>/*511:0*/ tb_engine__DOT__e_plain;
        VlWide<16>/*511:0*/ tb_engine__DOT__m;
        VlWide<4>/*127:0*/ tb_engine__DOT__dut__DOT__key_r;
        IData/*31:0*/ tb_engine__DOT__dut__DOT__version_r;
        IData/*31:0*/ tb_engine__DOT__dut__DOT__total_r;
        IData/*31:0*/ tb_engine__DOT__dut__DOT__next_r;
        VlWide<10>/*319:0*/ tb_engine__DOT__dut__DOT__u_core__DOT__s;
        VlWide<4>/*127:0*/ tb_engine__DOT__dut__DOT__u_core__DOT__mask;
        VlWide<4>/*127:0*/ tb_engine__DOT__dut__DOT__u_core__DOT__padb;
        VlWide<4>/*127:0*/ tb_engine__DOT__dut__DOT__u_core__DOT__rate_msg;
        VlWide<10>/*319:0*/ tb_engine__DOT__dut__DOT__u_core__DOT__perm_next;
        VlWide<4>/*127:0*/ tb_engine__DOT__dut__DOT__u_core__DOT____VdfgRegularize_h8b075298_0_4;
        IData/*31:0*/ __VactIterCount;
        QData/*63:0*/ __Vfunc_tb_engine__DOT__dut__DOT__u_core__DOT__u_round__DOT__ror__63__Vfuncout;
    };
    struct {
        QData/*63:0*/ __Vfunc_tb_engine__DOT__dut__DOT__u_core__DOT__u_round__DOT__ror__63__x;
        QData/*63:0*/ __Vfunc_tb_engine__DOT__dut__DOT__u_core__DOT__u_round__DOT__ror__64__Vfuncout;
        QData/*63:0*/ __Vfunc_tb_engine__DOT__dut__DOT__u_core__DOT__u_round__DOT__ror__64__x;
        QData/*63:0*/ __Vfunc_tb_engine__DOT__dut__DOT__u_core__DOT__u_round__DOT__ror__65__Vfuncout;
        QData/*63:0*/ __Vfunc_tb_engine__DOT__dut__DOT__u_core__DOT__u_round__DOT__ror__65__x;
        QData/*63:0*/ __Vfunc_tb_engine__DOT__dut__DOT__u_core__DOT__u_round__DOT__ror__66__Vfuncout;
        QData/*63:0*/ __Vfunc_tb_engine__DOT__dut__DOT__u_core__DOT__u_round__DOT__ror__66__x;
        QData/*63:0*/ __Vfunc_tb_engine__DOT__dut__DOT__u_core__DOT__u_round__DOT__ror__67__Vfuncout;
        QData/*63:0*/ __Vfunc_tb_engine__DOT__dut__DOT__u_core__DOT__u_round__DOT__ror__67__x;
        QData/*63:0*/ __Vfunc_tb_engine__DOT__dut__DOT__u_core__DOT__u_round__DOT__ror__68__Vfuncout;
        QData/*63:0*/ __Vfunc_tb_engine__DOT__dut__DOT__u_core__DOT__u_round__DOT__ror__68__x;
        QData/*63:0*/ __Vfunc_tb_engine__DOT__dut__DOT__u_core__DOT__u_round__DOT__ror__69__Vfuncout;
        QData/*63:0*/ __Vfunc_tb_engine__DOT__dut__DOT__u_core__DOT__u_round__DOT__ror__69__x;
        QData/*63:0*/ __Vfunc_tb_engine__DOT__dut__DOT__u_core__DOT__u_round__DOT__ror__70__Vfuncout;
        QData/*63:0*/ __Vfunc_tb_engine__DOT__dut__DOT__u_core__DOT__u_round__DOT__ror__70__x;
        QData/*63:0*/ __Vfunc_tb_engine__DOT__dut__DOT__u_core__DOT__u_round__DOT__ror__71__Vfuncout;
        QData/*63:0*/ __Vfunc_tb_engine__DOT__dut__DOT__u_core__DOT__u_round__DOT__ror__71__x;
        QData/*63:0*/ __Vfunc_tb_engine__DOT__dut__DOT__u_core__DOT__u_round__DOT__ror__72__Vfuncout;
        QData/*63:0*/ __Vfunc_tb_engine__DOT__dut__DOT__u_core__DOT__u_round__DOT__ror__72__x;
    };
    VlDelayScheduler __VdlySched;
    VlTriggerScheduler __VtrigSched_hffdb937b__0;
    VlTriggerVec<1> __VstlTriggered;
    VlTriggerVec<3> __VactTriggered;
    VlTriggerVec<3> __VnbaTriggered;

    // INTERNAL VARIABLES
    Vtb_engine__Syms* const vlSymsp;

    // CONSTRUCTORS
    Vtb_engine___024root(Vtb_engine__Syms* symsp, const char* v__name);
    ~Vtb_engine___024root();
    VL_UNCOPYABLE(Vtb_engine___024root);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
