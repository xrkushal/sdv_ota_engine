// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vtb_axi.h for the primary calling header

#ifndef VERILATED_VTB_AXI___024ROOT_H_
#define VERILATED_VTB_AXI___024ROOT_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"


class Vtb_axi__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vtb_axi___024root final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    // Anonymous structures to workaround compiler member-count bugs
    struct {
        CData/*0:0*/ tb_axi__DOT__aclk;
        CData/*0:0*/ tb_axi__DOT__aresetn;
        CData/*7:0*/ tb_axi__DOT__awaddr;
        CData/*0:0*/ tb_axi__DOT__awvalid;
        CData/*0:0*/ tb_axi__DOT__awready;
        CData/*3:0*/ tb_axi__DOT__wstrb;
        CData/*0:0*/ tb_axi__DOT__wvalid;
        CData/*0:0*/ tb_axi__DOT__bvalid;
        CData/*0:0*/ tb_axi__DOT__bready;
        CData/*7:0*/ tb_axi__DOT__araddr;
        CData/*0:0*/ tb_axi__DOT__arvalid;
        CData/*0:0*/ tb_axi__DOT__arready;
        CData/*0:0*/ tb_axi__DOT__rvalid;
        CData/*0:0*/ tb_axi__DOT__rready;
        CData/*7:0*/ tb_axi__DOT__op;
        CData/*7:0*/ tb_axi__DOT__e_code;
        CData/*0:0*/ tb_axi__DOT__dut__DOT__pending;
        CData/*0:0*/ tb_axi__DOT__dut__DOT__done;
        CData/*0:0*/ tb_axi__DOT__dut__DOT__werr;
        CData/*3:0*/ tb_axi__DOT__dut__DOT__rsp_code_l;
        CData/*1:0*/ tb_axi__DOT__dut__DOT__srst_cnt;
        CData/*0:0*/ tb_axi__DOT__dut__DOT__p_begin;
        CData/*0:0*/ tb_axi__DOT__dut__DOT__p_submit;
        CData/*0:0*/ tb_axi__DOT__dut__DOT__p_key;
        CData/*0:0*/ tb_axi__DOT__dut__DOT__eng_rsp_valid;
        CData/*0:0*/ tb_axi__DOT__dut__DOT__eng_plain_valid;
        CData/*0:0*/ tb_axi__DOT__dut__DOT__eng_busy;
        CData/*3:0*/ tb_axi__DOT__dut__DOT__eng_rsp_code;
        CData/*0:0*/ tb_axi__DOT__dut__DOT__u_eng__DOT__valid_r;
        CData/*0:0*/ tb_axi__DOT__dut__DOT__u_eng__DOT__complete_r;
        CData/*0:0*/ tb_axi__DOT__dut__DOT__u_eng__DOT__st;
        CData/*0:0*/ tb_axi__DOT__dut__DOT__u_eng__DOT__core_start;
        CData/*0:0*/ tb_axi__DOT__dut__DOT__u_eng__DOT__is_last;
        CData/*0:0*/ tb_axi__DOT__dut__DOT__u_eng__DOT__core_tag_ok;
        CData/*0:0*/ tb_axi__DOT__dut__DOT__u_eng__DOT__core_done;
        CData/*1:0*/ tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__phase;
        CData/*1:0*/ tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__pk;
        CData/*3:0*/ tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__rc_idx;
        CData/*2:0*/ tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__blk;
        CData/*0:0*/ tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__is_last;
        CData/*0:0*/ tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__ad_last_blk;
        CData/*0:0*/ tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__last_rnd;
        CData/*0:0*/ __VstlFirstIteration;
        CData/*0:0*/ __Vtrigprevexpr___TOP__tb_axi__DOT__aclk__0;
        CData/*0:0*/ __VactContinue;
        IData/*31:0*/ tb_axi__DOT__wdata;
        IData/*31:0*/ tb_axi__DOT__rdata;
        IData/*31:0*/ tb_axi__DOT__errors;
        IData/*31:0*/ tb_axi__DOT__nlines;
        IData/*31:0*/ tb_axi__DOT__nops;
        IData/*31:0*/ tb_axi__DOT__nrsp;
        IData/*31:0*/ tb_axi__DOT__nwr;
        IData/*31:0*/ tb_axi__DOT__nrd;
        IData/*31:0*/ tb_axi__DOT__fd;
        IData/*31:0*/ tb_axi__DOT__rc;
        VlWide<4>/*127:0*/ tb_axi__DOT__a;
        VlWide<4>/*127:0*/ tb_axi__DOT__tag;
        IData/*31:0*/ tb_axi__DOT__b;
        IData/*31:0*/ tb_axi__DOT__c;
        VlWide<16>/*511:0*/ tb_axi__DOT__data;
        VlWide<16>/*511:0*/ tb_axi__DOT__e_plain;
        VlWide<16>/*511:0*/ tb_axi__DOT__m;
        VlWide<16>/*511:0*/ tb_axi__DOT__pl;
        IData/*31:0*/ tb_axi__DOT__st;
    };
    struct {
        IData/*31:0*/ tb_axi__DOT__q;
        IData/*31:0*/ tb_axi__DOT__axi_wr__Vstatic__gg;
        IData/*31:0*/ tb_axi__DOT__axi_rd__Vstatic__gg;
        IData/*31:0*/ tb_axi__DOT__wait_done__Vstatic__n;
        IData/*31:0*/ tb_axi__DOT__rd_plain__Vstatic__w;
        IData/*31:0*/ tb_axi__DOT__dut__DOT__r_version;
        IData/*31:0*/ tb_axi__DOT__dut__DOT__r_total;
        IData/*31:0*/ tb_axi__DOT__dut__DOT__r_index;
        IData/*31:0*/ tb_axi__DOT__dut__DOT__r_len;
        VlWide<4>/*127:0*/ tb_axi__DOT__dut__DOT__r_key;
        VlWide<4>/*127:0*/ tb_axi__DOT__dut__DOT__r_tag;
        VlWide<16>/*511:0*/ tb_axi__DOT__dut__DOT__r_data;
        VlWide<16>/*511:0*/ tb_axi__DOT__dut__DOT__eng_plain;
        IData/*31:0*/ tb_axi__DOT__dut__DOT__rmux;
        VlWide<4>/*127:0*/ tb_axi__DOT__dut__DOT__u_eng__DOT__key_r;
        IData/*31:0*/ tb_axi__DOT__dut__DOT__u_eng__DOT__version_r;
        IData/*31:0*/ tb_axi__DOT__dut__DOT__u_eng__DOT__total_r;
        IData/*31:0*/ tb_axi__DOT__dut__DOT__u_eng__DOT__next_r;
        VlWide<10>/*319:0*/ tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__s;
        VlWide<4>/*127:0*/ tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__mask;
        VlWide<4>/*127:0*/ tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__padb;
        VlWide<4>/*127:0*/ tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__rate_msg;
        VlWide<10>/*319:0*/ tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__perm_next;
        VlWide<4>/*127:0*/ tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT____VdfgRegularize_h8b075298_0_4;
        IData/*31:0*/ __VactIterCount;
        QData/*63:0*/ __Vfunc_tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__u_round__DOT__ror__268__Vfuncout;
        QData/*63:0*/ __Vfunc_tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__u_round__DOT__ror__268__x;
        QData/*63:0*/ __Vfunc_tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__u_round__DOT__ror__269__Vfuncout;
        QData/*63:0*/ __Vfunc_tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__u_round__DOT__ror__269__x;
        QData/*63:0*/ __Vfunc_tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__u_round__DOT__ror__270__Vfuncout;
        QData/*63:0*/ __Vfunc_tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__u_round__DOT__ror__270__x;
        QData/*63:0*/ __Vfunc_tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__u_round__DOT__ror__271__Vfuncout;
        QData/*63:0*/ __Vfunc_tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__u_round__DOT__ror__271__x;
        QData/*63:0*/ __Vfunc_tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__u_round__DOT__ror__272__Vfuncout;
        QData/*63:0*/ __Vfunc_tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__u_round__DOT__ror__272__x;
        QData/*63:0*/ __Vfunc_tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__u_round__DOT__ror__273__Vfuncout;
        QData/*63:0*/ __Vfunc_tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__u_round__DOT__ror__273__x;
        QData/*63:0*/ __Vfunc_tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__u_round__DOT__ror__274__Vfuncout;
        QData/*63:0*/ __Vfunc_tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__u_round__DOT__ror__274__x;
        QData/*63:0*/ __Vfunc_tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__u_round__DOT__ror__275__Vfuncout;
        QData/*63:0*/ __Vfunc_tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__u_round__DOT__ror__275__x;
        QData/*63:0*/ __Vfunc_tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__u_round__DOT__ror__276__Vfuncout;
        QData/*63:0*/ __Vfunc_tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__u_round__DOT__ror__276__x;
        QData/*63:0*/ __Vfunc_tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__u_round__DOT__ror__277__Vfuncout;
        QData/*63:0*/ __Vfunc_tb_axi__DOT__dut__DOT__u_eng__DOT__u_core__DOT__u_round__DOT__ror__277__x;
    };
    VlDelayScheduler __VdlySched;
    VlTriggerScheduler __VtrigSched_h484b3ee4__0;
    VlTriggerVec<1> __VstlTriggered;
    VlTriggerVec<3> __VactTriggered;
    VlTriggerVec<3> __VnbaTriggered;

    // INTERNAL VARIABLES
    Vtb_axi__Syms* const vlSymsp;

    // CONSTRUCTORS
    Vtb_axi___024root(Vtb_axi__Syms* symsp, const char* v__name);
    ~Vtb_axi___024root();
    VL_UNCOPYABLE(Vtb_axi___024root);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
