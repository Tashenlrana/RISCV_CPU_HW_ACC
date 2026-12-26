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
    ::CData/*0:0*/ core_tb__DOT__clk;
    ::CData/*0:0*/ core_tb__DOT__rst_n;
    ::CData/*3:0*/ core_tb__DOT__u_core__DOT__u_lsu__DOT__wstrb;
    ::CData/*3:0*/ core_tb__DOT__u_core__DOT__u_decode__DOT__alu_op;
    ::CData/*1:0*/ core_tb__DOT__u_core__DOT__u_decode__DOT__a_sel;
    ::CData/*1:0*/ core_tb__DOT__u_core__DOT__u_decode__DOT__wb_sel;
    ::CData/*0:0*/ core_tb__DOT__u_core__DOT__u_decode__DOT__mem_write;
    ::CData/*0:0*/ core_tb__DOT__u_core__DOT__u_decode__DOT__is_jalr;
    ::CData/*3:0*/ core_tb__DOT__u_core__DOT__u_decode__DOT__funct3_alu;
    ::CData/*0:0*/ __Vdfg_Regularize_1252;
    ::CData/*0:0*/ __Vdfg_Regularize_1253;
    ::CData/*0:0*/ __Vdfg_Regularize_1258;
    ::CData/*0:0*/ __Vdfg_Regularize_1262;
    ::CData/*0:0*/ __Vdfg_Regularize_1268;
    ::CData/*0:0*/ __Vdfg_Regularize_1269;
    ::CData/*0:0*/ __Vdfg_Regularize_1270;
    ::CData/*0:0*/ __Vdfg_Regularize_1273;
    ::CData/*0:0*/ __Vdly_Set__core_tb__DOT__rst_n_1;
    ::CData/*0:0*/ __Vtrigprevexpr___TOP__core_tb__DOT__clk__0;
    ::CData/*0:0*/ __Vtrigprevexpr___TOP__core_tb__DOT__rst_n__0;
    ::IData/*31:0*/ core_tb__DOT__cycles;
    ::IData/*31:0*/ core_tb__DOT__retired;
    ::IData/*31:0*/ core_tb__DOT__failed;
    ::IData/*31:0*/ core_tb__DOT__cn;
    ::IData/*31:0*/ core_tb__DOT__m;
    ::IData/*31:0*/ core_tb__DOT__u_core__DOT__u_lsu__DOT__wdata;
    ::IData/*31:0*/ core_tb__DOT__u_core__DOT__u_lsu__DOT__mem_rdata;
    ::IData/*31:0*/ core_tb__DOT__u_core__DOT__u_lsu__DOT__shifted;
    ::IData/*31:0*/ core_tb__DOT__u_core__DOT__u_alu__DOT__a;
    ::IData/*31:0*/ core_tb__DOT__u_core__DOT__u_alu__DOT__b;
    ::IData/*31:0*/ core_tb__DOT__u_core__DOT__u_alu__DOT__y;
    ::IData/*31:0*/ core_tb__DOT__u_core__DOT__u_rf__DOT__rd1;
    ::IData/*31:0*/ core_tb__DOT__u_core__DOT__u_rf__DOT__rd2;
    ::IData/*31:0*/ core_tb__DOT__u_core__DOT__u_imm__DOT__instr;
    ::IData/*31:0*/ core_tb__DOT__u_core__DOT__u_imm__DOT__imm;
    ::IData/*31:0*/ core_tb__DOT__u_core__DOT__u_pc__DOT__target;
    ::IData/*31:0*/ core_tb__DOT__u_core__DOT__u_pc__DOT__pc;
    ::IData/*31:0*/ core_tb__DOT__u_core__DOT__u_pc__DOT__pcplus4;
    ::IData/*31:0*/ __Vi;
    ::VlUnpacked<::IData/*31:0*/, 16384> core_tb__DOT__mem;
    ::VlUnpacked<::IData/*31:0*/, 1> core_tb__DOT__er_rd;
    ::VlUnpacked<::IData/*31:0*/, 1> core_tb__DOT__er_v;
    ::VlUnpacked<::IData/*31:0*/, 1> core_tb__DOT__es_a;
    ::VlUnpacked<::CData/*3:0*/, 1> core_tb__DOT__es_m;
    ::VlUnpacked<::IData/*31:0*/, 11> core_tb__DOT__es_d;
    ::VlUnpacked<::CData/*7:0*/, 64> core_tb__DOT__con;
    ::VlUnpacked<::IData/*31:0*/, 31> core_tb__DOT__u_core__DOT__u_rf__DOT__regs;
    ::VlUnpacked<::QData/*63:0*/, 1> __VstlTriggered;
    ::VlUnpacked<::QData/*63:0*/, 1> __VicoTriggered;
    ::VlUnpacked<::QData/*63:0*/, 1> __VactTriggered;
    ::VlUnpacked<::QData/*63:0*/, 1> __VactTriggeredAcc;
    ::VlUnpacked<::QData/*63:0*/, 1> __VnbaTriggered;
    ::VlUnpacked<::CData/*0:0*/, 3> __VtraceActivity;

    // NOT TRIVIALLY CONSTRUCTIBLE STATE
    union {
        struct {
            ::std::string __Vtask_core_tb__DOT__fail__msg_0;
            ::std::string __Vtask_core_tb__DOT__fail__msg_1;
            ::std::string __Vtask_core_tb__DOT__fail__msg_2;
            ::std::string __Vtask_core_tb__DOT__fail__msg_3;
            ::std::string __Vtask_core_tb__DOT__fail__msg_4;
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
