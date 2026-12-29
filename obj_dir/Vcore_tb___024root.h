// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vcore_tb.h for the primary calling header

#ifndef VERILATED_VCORE_TB___024ROOT_H_
#define VERILATED_VCORE_TB___024ROOT_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"


class Vcore_tb__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vcore_tb___024root final {
  public:

    // TRIVIALLY CONSTRUCTIBLE STATE
    // Anonymous structures to workaround compiler member-count bugs
    struct {
        ::CData/*0:0*/ core_tb__DOT__clk;
        ::CData/*0:0*/ core_tb__DOT__rst_n;
        ::CData/*0:0*/ core_tb__DOT__u_core__DOT__fx_valid;
        ::CData/*4:0*/ core_tb__DOT__u_core__DOT__wb_rd;
        ::CData/*2:0*/ core_tb__DOT__u_core__DOT__xw_funct3;
        ::CData/*1:0*/ core_tb__DOT__u_core__DOT__xw_wb_sel;
        ::CData/*0:0*/ core_tb__DOT__u_core__DOT__xw_reg_write;
        ::CData/*0:0*/ core_tb__DOT__u_core__DOT__xw_mem_read;
        ::CData/*0:0*/ core_tb__DOT__u_core__DOT__xw_mem_write;
        ::CData/*0:0*/ core_tb__DOT__u_core__DOT__xw_valid;
        ::CData/*0:0*/ core_tb__DOT__u_core__DOT__u_lsu__DOT__mem_write;
        ::CData/*3:0*/ core_tb__DOT__u_core__DOT__u_lsu__DOT__wstrb;
        ::CData/*0:0*/ core_tb__DOT__u_core__DOT__u_rf__DOT__we;
        ::CData/*3:0*/ core_tb__DOT__u_core__DOT__u_decode__DOT__alu_op;
        ::CData/*1:0*/ core_tb__DOT__u_core__DOT__u_decode__DOT__a_sel;
        ::CData/*0:0*/ core_tb__DOT__u_core__DOT__u_decode__DOT__is_jalr;
        ::CData/*3:0*/ core_tb__DOT__u_core__DOT__u_decode__DOT__funct3_alu;
        ::CData/*0:0*/ core_tb__DOT__u_core__DOT__u_pc__DOT__redirect;
        ::CData/*0:0*/ __Vdfg_Regularize_1263;
        ::CData/*0:0*/ __Vdfg_Regularize_1264;
        ::CData/*0:0*/ __Vdfg_Regularize_1265;
        ::CData/*0:0*/ __Vdfg_Regularize_1269;
        ::CData/*0:0*/ __Vdfg_Regularize_1272;
        ::CData/*0:0*/ __Vdfg_Regularize_1273;
        ::CData/*0:0*/ __Vdfg_Regularize_1279;
        ::CData/*0:0*/ __Vdfg_Regularize_1280;
        ::CData/*0:0*/ __Vdfg_Regularize_1281;
        ::CData/*0:0*/ __Vdfg_Regularize_1284;
        ::CData/*0:0*/ __Vdfg_Regularize_1285;
        ::CData/*0:0*/ __Vdly_Set__core_tb__DOT__rst_n_14;
        ::CData/*7:0*/ __Vdly_Val__core_tb__DOT__mem_15;
        ::CData/*0:0*/ __Vdly_Set__core_tb__DOT__mem_17;
        ::CData/*7:0*/ __Vdly_Val__core_tb__DOT__mem_18;
        ::CData/*0:0*/ __Vdly_Set__core_tb__DOT__mem_20;
        ::CData/*7:0*/ __Vdly_Val__core_tb__DOT__mem_21;
        ::CData/*0:0*/ __Vdly_Set__core_tb__DOT__mem_23;
        ::CData/*7:0*/ __Vdly_Val__core_tb__DOT__mem_24;
        ::CData/*0:0*/ __Vdly_Set__core_tb__DOT__mem_26;
        ::CData/*0:0*/ __Vtrigprevexpr___TOP__core_tb__DOT__clk__0;
        ::CData/*0:0*/ __Vtrigprevexpr___TOP__core_tb__DOT__rst_n__0;
        ::SData/*13:0*/ __Vdly_Dim0__core_tb__DOT__mem_16;
        ::SData/*13:0*/ __Vdly_Dim0__core_tb__DOT__mem_19;
        ::SData/*13:0*/ __Vdly_Dim0__core_tb__DOT__mem_22;
        ::SData/*13:0*/ __Vdly_Dim0__core_tb__DOT__mem_25;
        ::IData/*31:0*/ core_tb__DOT__ri;
        ::IData/*31:0*/ core_tb__DOT__si;
        ::IData/*31:0*/ core_tb__DOT__cycles;
        ::IData/*31:0*/ core_tb__DOT__retired;
        ::IData/*31:0*/ core_tb__DOT__failed;
        ::IData/*31:0*/ core_tb__DOT__cn;
        ::IData/*31:0*/ core_tb__DOT__m;
        ::IData/*31:0*/ core_tb__DOT__u_core__DOT__Fx_instr;
        ::IData/*31:0*/ core_tb__DOT__u_core__DOT__fx_pc;
        ::IData/*31:0*/ core_tb__DOT__u_core__DOT__xw_alu_y;
        ::IData/*31:0*/ core_tb__DOT__u_core__DOT__xw_pc4;
        ::IData/*31:0*/ core_tb__DOT__u_core__DOT__xw_store_data;
        ::IData/*31:0*/ core_tb__DOT__u_core__DOT__u_lsu__DOT__wdata;
        ::IData/*31:0*/ core_tb__DOT__u_core__DOT__u_lsu__DOT__mem_rdata;
        ::IData/*31:0*/ core_tb__DOT__u_core__DOT__u_lsu__DOT__shifted;
        ::IData/*31:0*/ core_tb__DOT__u_core__DOT__u_branch__DOT__a;
        ::IData/*31:0*/ core_tb__DOT__u_core__DOT__u_branch__DOT__b;
        ::IData/*31:0*/ core_tb__DOT__u_core__DOT__u_alu__DOT__a;
        ::IData/*31:0*/ core_tb__DOT__u_core__DOT__u_alu__DOT__b;
        ::IData/*31:0*/ core_tb__DOT__u_core__DOT__u_alu__DOT__y;
    };
    struct {
        ::IData/*31:0*/ core_tb__DOT__u_core__DOT__u_rf__DOT__wd;
        ::IData/*31:0*/ core_tb__DOT__u_core__DOT__u_imm__DOT__imm;
        ::IData/*31:0*/ core_tb__DOT__u_core__DOT__u_pc__DOT__pc;
        ::IData/*31:0*/ core_tb__DOT__u_core__DOT__u_pc__DOT__pcplus4;
        ::IData/*31:0*/ __Vdly__core_tb__DOT__u_core__DOT__u_pc__DOT__pc_13;
        ::IData/*31:0*/ __Vi;
        ::VlUnpacked<::IData/*31:0*/, 16384> core_tb__DOT__mem;
        ::VlUnpacked<::IData/*31:0*/, 42> core_tb__DOT__er_rd;
        ::VlUnpacked<::IData/*31:0*/, 42> core_tb__DOT__er_v;
        ::VlUnpacked<::IData/*31:0*/, 1> core_tb__DOT__es_a;
        ::VlUnpacked<::CData/*3:0*/, 1> core_tb__DOT__es_m;
        ::VlUnpacked<::IData/*31:0*/, 1> core_tb__DOT__es_d;
        ::VlUnpacked<::IData/*31:0*/, 31> core_tb__DOT__u_core__DOT__u_rf__DOT__regs;
        ::VlUnpacked<::QData/*63:0*/, 1> __VstlTriggered;
        ::VlUnpacked<::QData/*63:0*/, 1> __VicoTriggered;
        ::VlUnpacked<::QData/*63:0*/, 1> __VactTriggered;
        ::VlUnpacked<::QData/*63:0*/, 1> __VactTriggeredAcc;
        ::VlUnpacked<::QData/*63:0*/, 1> __VnbaTriggered;
        ::VlUnpacked<::CData/*0:0*/, 7> __VtraceActivity;
    };

    // NOT TRIVIALLY CONSTRUCTIBLE STATE
    union {
        struct {
            ::std::string __Vtask_core_tb__DOT__fail__msg_0;
            ::std::string __Vtask_core_tb__DOT__fail__msg_1;
            ::std::string __Vtask_core_tb__DOT__fail__msg_2;
            ::std::string __Vtask_core_tb__DOT__fail__msg_3;
            ::std::string __Vtask_core_tb__DOT__fail__msg_4;
            ::std::string __Vtask_core_tb__DOT__fail__msg_5;
            ::std::string __Vtask_core_tb__DOT__fail__msg_6;
            ::std::string __Vtask_core_tb__DOT__fail__msg_7;
            ::VlDelayScheduler __VdlySched;
            ::VlTriggerScheduler __VtrigSched_habb8b5bf__0;
        } __Vnontrivs;
    };

    // INTERNAL VARIABLES
    Vcore_tb__Syms* vlSymsp;
    const char* vlNamep;

    // CONSTRUCTORS
    Vcore_tb___024root(Vcore_tb__Syms* symsp, const char* namep);
    ~Vcore_tb___024root();
    VL_UNCOPYABLE(Vcore_tb___024root);
    VL_UNMOVABLE(Vcore_tb___024root);

    // INTERNAL METHODS
};


#endif  // guard
