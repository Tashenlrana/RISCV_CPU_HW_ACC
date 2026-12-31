// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vpc_tb.h for the primary calling header

#ifndef VERILATED_VPC_TB___024ROOT_H_
#define VERILATED_VPC_TB___024ROOT_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"


class Vpc_tb__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vpc_tb___024root final {
  public:

    // TRIVIALLY CONSTRUCTIBLE STATE
    ::CData/*0:0*/ pc_tb__DOT__clk;
    ::CData/*0:0*/ pc_tb__DOT__rst_n;
    ::CData/*0:0*/ pc_tb__DOT__redirect;
    ::CData/*0:0*/ __Vtrigprevexpr___TOP__pc_tb__DOT__clk__0;
    ::CData/*0:0*/ __Vtrigprevexpr___TOP__pc_tb__DOT__rst_n__0;
    ::IData/*31:0*/ pc_tb__DOT__errors;
    ::IData/*31:0*/ pc_tb__DOT__checks;
    ::IData/*31:0*/ pc_tb__DOT__target;
    ::IData/*31:0*/ pc_tb__DOT__dut80__DOT__pc;
    ::IData/*31:0*/ pc_tb__DOT__dut__DOT__pc;
    ::IData/*31:0*/ __Vi;
    ::VlUnpacked<::QData/*63:0*/, 1> __VstlTriggered;
    ::VlUnpacked<::QData/*63:0*/, 1> __VicoTriggered;
    ::VlUnpacked<::QData/*63:0*/, 1> __VactTriggered;
    ::VlUnpacked<::QData/*63:0*/, 1> __VactTriggeredAcc;
    ::VlUnpacked<::QData/*63:0*/, 1> __VnbaTriggered;
    ::VlUnpacked<::CData/*0:0*/, 3> __VtraceActivity;

    // NOT TRIVIALLY CONSTRUCTIBLE STATE
    union {
        struct {
            ::std::string __Vtask_pc_tb__DOT__result__what_1;
            ::std::string __Vtask_pc_tb__DOT__result__what_3;
            ::std::string __Vtask_pc_tb__DOT__result__what_5;
            ::std::string __Vtask_pc_tb__DOT__result__what_7;
            ::std::string __Vtask_pc_tb__DOT__result__what_9;
            ::std::string __Vtask_pc_tb__DOT__result__what_11;
            ::std::string __Vtask_pc_tb__DOT__result__what_13;
            ::std::string __Vtask_pc_tb__DOT__result__what_15;
            ::std::string __Vtask_pc_tb__DOT__result__what_17;
            ::std::string __Vtask_pc_tb__DOT__result__what_19;
            ::std::string __Vtask_pc_tb__DOT__result__what_21;
            ::std::string __Vtask_pc_tb__DOT__result__what_23;
            ::VlDelayScheduler __VdlySched;
        } __Vnontrivs;
    };

    // INTERNAL VARIABLES
    Vpc_tb__Syms* vlSymsp;
    const char* vlNamep;

    // CONSTRUCTORS
    Vpc_tb___024root(Vpc_tb__Syms* symsp, const char* namep);
    ~Vpc_tb___024root();
    VL_UNCOPYABLE(Vpc_tb___024root);
    VL_UNMOVABLE(Vpc_tb___024root);

    // INTERNAL METHODS
};


#endif  // guard
