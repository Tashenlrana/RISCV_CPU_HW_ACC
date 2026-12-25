// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vsingle_cycle_tb.h for the primary calling header

#ifndef VERILATED_VSINGLE_CYCLE_TB___024ROOT_H_
#define VERILATED_VSINGLE_CYCLE_TB___024ROOT_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"


class Vsingle_cycle_tb__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vsingle_cycle_tb___024root final {
  public:

    // TRIVIALLY CONSTRUCTIBLE STATE
    ::CData/*0:0*/ single_cycle_tb__DOT__clk;
    ::CData/*0:0*/ single_cycle_tb__DOT__rst_n;
    ::CData/*3:0*/ single_cycle_tb__DOT__u_core__DOT__u_lsu__DOT__wstrb;
    ::CData/*1:0*/ single_cycle_tb__DOT__u_core__DOT__u_decode__DOT__wb_sel;
    ::CData/*0:0*/ single_cycle_tb__DOT__u_core__DOT__u_decode__DOT__mem_write;
    ::CData/*0:0*/ single_cycle_tb__DOT__u_core__DOT__u_decode__DOT__is_jalr;
    ::CData/*0:0*/ __Vdfg_Regularize_1139;
    ::CData/*0:0*/ __Vdfg_Regularize_1140;
    ::CData/*0:0*/ __Vdfg_Regularize_1147;
    ::CData/*0:0*/ __Vdfg_Regularize_1150;
    ::CData/*0:0*/ __Vdly_Set__single_cycle_tb__DOT__rst_n_4;
    ::CData/*0:0*/ __Vtrigprevexpr___TOP__single_cycle_tb__DOT__clk__0;
    ::CData/*0:0*/ __Vtrigprevexpr___TOP__single_cycle_tb__DOT__rst_n__0;
    ::IData/*31:0*/ single_cycle_tb__DOT__imem_rdata;
    ::IData/*31:0*/ single_cycle_tb__DOT__dmem_rdata;
    ::IData/*31:0*/ single_cycle_tb__DOT__cycles;
    ::IData/*31:0*/ single_cycle_tb__DOT__retired;
    ::IData/*31:0*/ single_cycle_tb__DOT__failed;
    ::IData/*31:0*/ single_cycle_tb__DOT__cn;
    ::IData/*31:0*/ single_cycle_tb__DOT__u_core__DOT__u_lsu__DOT__wdata;
    ::IData/*31:0*/ single_cycle_tb__DOT__u_core__DOT__u_lsu__DOT__shifted;
    ::IData/*31:0*/ single_cycle_tb__DOT__u_core__DOT__u_alu__DOT__y;
    ::IData/*31:0*/ single_cycle_tb__DOT__u_core__DOT__u_rf__DOT__rd1;
    ::IData/*31:0*/ single_cycle_tb__DOT__u_core__DOT__u_rf__DOT__rd2;
    ::IData/*31:0*/ single_cycle_tb__DOT__u_core__DOT__u_imm__DOT__imm;
    ::IData/*31:0*/ single_cycle_tb__DOT__u_core__DOT__u_pc__DOT__pc;
    ::IData/*31:0*/ single_cycle_tb__DOT__u_core__DOT__u_pc__DOT__pcplus4;
    ::IData/*31:0*/ __Vi;
    ::VlUnpacked<::IData/*31:0*/, 16384> single_cycle_tb__DOT__mem;
    ::VlUnpacked<::CData/*7:0*/, 64> single_cycle_tb__DOT__con;
    ::VlUnpacked<::IData/*31:0*/, 31> single_cycle_tb__DOT__u_core__DOT__u_rf__DOT__regs;
    ::VlUnpacked<::QData/*63:0*/, 1> __VstlTriggered;
    ::VlUnpacked<::QData/*63:0*/, 1> __VicoTriggered;
    ::VlUnpacked<::QData/*63:0*/, 1> __VactTriggered;
    ::VlUnpacked<::QData/*63:0*/, 1> __VactTriggeredAcc;
    ::VlUnpacked<::QData/*63:0*/, 1> __VnbaTriggered;

    // NOT TRIVIALLY CONSTRUCTIBLE STATE
    union {
        struct {
            ::std::string __Vtask_single_cycle_tb__DOT__fail__msg_0;
            ::std::string __Vtask_single_cycle_tb__DOT__fail__msg_1;
            ::std::string __Vtask_single_cycle_tb__DOT__fail__msg_2;
            ::std::string __Vtask_single_cycle_tb__DOT__fail__msg_3;
            ::std::string __Vtask_single_cycle_tb__DOT__fail__msg_4;
            ::VlDelayScheduler __VdlySched;
            ::VlTriggerScheduler __VtrigSched_h81b2bec0__0;
        } __Vnontrivs;
    };

    // INTERNAL VARIABLES
    Vsingle_cycle_tb__Syms* vlSymsp;
    const char* vlNamep;

    // CONSTRUCTORS
    Vsingle_cycle_tb___024root(Vsingle_cycle_tb__Syms* symsp, const char* namep);
    ~Vsingle_cycle_tb___024root();
    VL_UNCOPYABLE(Vsingle_cycle_tb___024root);
    VL_UNMOVABLE(Vsingle_cycle_tb___024root);

    // INTERNAL METHODS
};


#endif  // guard
