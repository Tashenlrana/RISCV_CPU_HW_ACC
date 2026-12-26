// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vprog_tb.h for the primary calling header

#ifndef VERILATED_VPROG_TB___024ROOT_H_
#define VERILATED_VPROG_TB___024ROOT_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"


class Vprog_tb__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vprog_tb___024root final {
  public:

    // TRIVIALLY CONSTRUCTIBLE STATE
    ::CData/*0:0*/ prog_tb__DOT__clk;
    ::CData/*0:0*/ prog_tb__DOT__rst_n;
    ::CData/*3:0*/ prog_tb__DOT__u_core__DOT__u_lsu__DOT__wstrb;
    ::CData/*1:0*/ prog_tb__DOT__u_core__DOT__u_decode__DOT__wb_sel;
    ::CData/*0:0*/ prog_tb__DOT__u_core__DOT__u_decode__DOT__mem_write;
    ::CData/*0:0*/ prog_tb__DOT__u_core__DOT__u_decode__DOT__is_jalr;
    ::CData/*0:0*/ __Vdfg_Regularize_1138;
    ::CData/*0:0*/ __Vdfg_Regularize_1139;
    ::CData/*0:0*/ __Vdfg_Regularize_1146;
    ::CData/*0:0*/ __Vdfg_Regularize_1149;
    ::CData/*0:0*/ __Vdly_Set__prog_tb__DOT__rst_n_1;
    ::CData/*0:0*/ __Vtrigprevexpr___TOP__prog_tb__DOT__clk__0;
    ::CData/*0:0*/ __Vtrigprevexpr___TOP__prog_tb__DOT__rst_n__0;
    ::IData/*31:0*/ prog_tb__DOT__imem_rdata;
    ::IData/*31:0*/ prog_tb__DOT__dmem_rdata;
    ::IData/*31:0*/ prog_tb__DOT__expect_v;
    ::IData/*31:0*/ prog_tb__DOT__diff;
    ::IData/*31:0*/ prog_tb__DOT__cycles;
    ::IData/*31:0*/ prog_tb__DOT__u_core__DOT__u_lsu__DOT__wdata;
    ::IData/*31:0*/ prog_tb__DOT__u_core__DOT__u_lsu__DOT__shifted;
    ::IData/*31:0*/ prog_tb__DOT__u_core__DOT__u_alu__DOT__y;
    ::IData/*31:0*/ prog_tb__DOT__u_core__DOT__u_rf__DOT__rd1;
    ::IData/*31:0*/ prog_tb__DOT__u_core__DOT__u_rf__DOT__rd2;
    ::IData/*31:0*/ prog_tb__DOT__u_core__DOT__u_imm__DOT__imm;
    ::IData/*31:0*/ prog_tb__DOT__u_core__DOT__u_pc__DOT__pc;
    ::IData/*31:0*/ prog_tb__DOT__u_core__DOT__u_pc__DOT__pcplus4;
    ::IData/*31:0*/ __Vi;
    ::VlUnpacked<::IData/*31:0*/, 16384> prog_tb__DOT__mem;
    ::VlUnpacked<::IData/*31:0*/, 31> prog_tb__DOT__u_core__DOT__u_rf__DOT__regs;
    ::VlUnpacked<::QData/*63:0*/, 1> __VstlTriggered;
    ::VlUnpacked<::QData/*63:0*/, 1> __VicoTriggered;
    ::VlUnpacked<::QData/*63:0*/, 1> __VactTriggered;
    ::VlUnpacked<::QData/*63:0*/, 1> __VactTriggeredAcc;
    ::VlUnpacked<::QData/*63:0*/, 1> __VnbaTriggered;

    // NOT TRIVIALLY CONSTRUCTIBLE STATE
    union {
        struct {
            ::std::string prog_tb__DOT__hexfile;
            ::VlDelayScheduler __VdlySched;
            ::VlTriggerScheduler __VtrigSched_h751f2de7__0;
        } __Vnontrivs;
    };

    // INTERNAL VARIABLES
    Vprog_tb__Syms* vlSymsp;
    const char* vlNamep;

    // CONSTRUCTORS
    Vprog_tb___024root(Vprog_tb__Syms* symsp, const char* namep);
    ~Vprog_tb___024root();
    VL_UNCOPYABLE(Vprog_tb___024root);
    VL_UNMOVABLE(Vprog_tb___024root);

    // INTERNAL METHODS
};


#endif  // guard
