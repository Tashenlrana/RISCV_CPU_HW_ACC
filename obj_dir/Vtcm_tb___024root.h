// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vtcm_tb.h for the primary calling header

#ifndef VERILATED_VTCM_TB___024ROOT_H_
#define VERILATED_VTCM_TB___024ROOT_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"


class Vtcm_tb__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vtcm_tb___024root final {
  public:

    // TRIVIALLY CONSTRUCTIBLE STATE
    ::CData/*0:0*/ tcm_tb__DOT__clk;
    ::CData/*0:0*/ tcm_tb__DOT__rst_n;
    ::CData/*3:0*/ tcm_tb__DOT__dwstrb;
    ::CData/*0:0*/ tcm_tb__DOT__dwe;
    ::CData/*0:0*/ __Vtrigprevexpr___TOP__tcm_tb__DOT__clk__0;
    ::IData/*31:0*/ tcm_tb__DOT__errors;
    ::IData/*31:0*/ tcm_tb__DOT__checks;
    ::IData/*31:0*/ tcm_tb__DOT__iaddr;
    ::IData/*31:0*/ tcm_tb__DOT__daddr;
    ::IData/*31:0*/ tcm_tb__DOT__dwdata;
    ::IData/*31:0*/ tcm_tb__DOT__r;
    ::IData/*31:0*/ tcm_tb__DOT__v;
    ::IData/*31:0*/ __Vi;
    ::VlUnpacked<::IData/*31:0*/, 16384> tcm_tb__DOT__shadow;
    ::VlUnpacked<::IData/*31:0*/, 16384> tcm_tb__DOT__u_tcm__DOT__mem;
    ::VlUnpacked<::QData/*63:0*/, 1> __VstlTriggered;
    ::VlUnpacked<::QData/*63:0*/, 1> __VicoTriggered;
    ::VlUnpacked<::QData/*63:0*/, 1> __VactTriggered;
    ::VlUnpacked<::QData/*63:0*/, 1> __VactTriggeredAcc;
    ::VlUnpacked<::QData/*63:0*/, 1> __VnbaTriggered;
    ::VlUnpacked<::CData/*0:0*/, 4> __VtraceActivity;

    // NOT TRIVIALLY CONSTRUCTIBLE STATE
    union {
        struct {
            ::std::string __Vtask_tcm_tb__DOT__report__what_3;
            ::std::string __Vtask_tcm_tb__DOT__report__what_7;
            ::std::string __Vtask_tcm_tb__DOT__report__what_11;
            ::std::string __Vtask_tcm_tb__DOT__report__what_15;
            ::std::string __Vtask_tcm_tb__DOT__report__what_19;
            ::std::string __Vtask_tcm_tb__DOT__report__what_23;
            ::std::string __Vtask_tcm_tb__DOT__report__what_27;
            ::std::string __Vtask_tcm_tb__DOT__check_word__why_41;
            ::std::string __Vtask_tcm_tb__DOT__report__what_43;
            ::std::string __Vtask_tcm_tb__DOT__report__what_45;
            ::std::string __Vtask_tcm_tb__DOT__check_word__why_47;
            ::std::string __Vtask_tcm_tb__DOT__report__what_49;
            ::std::string __Vtask_tcm_tb__DOT__report__what_51;
            ::std::string __Vtask_tcm_tb__DOT__check_word__why_53;
            ::std::string __Vtask_tcm_tb__DOT__report__what_55;
            ::std::string __Vtask_tcm_tb__DOT__report__what_57;
            ::std::string __Vtask_tcm_tb__DOT__check_word__why_67;
            ::std::string __Vtask_tcm_tb__DOT__report__what_69;
            ::std::string __Vtask_tcm_tb__DOT__report__what_71;
            ::std::string __Vtask_tcm_tb__DOT__check_word__why_77;
            ::std::string __Vtask_tcm_tb__DOT__report__what_79;
            ::std::string __Vtask_tcm_tb__DOT__report__what_81;
            ::std::string __Vtask_tcm_tb__DOT__check_word__why_87;
            ::std::string __Vtask_tcm_tb__DOT__report__what_89;
            ::std::string __Vtask_tcm_tb__DOT__report__what_91;
            ::std::string __Vtask_tcm_tb__DOT__check_word__why_97;
            ::std::string __Vtask_tcm_tb__DOT__report__what_99;
            ::std::string __Vtask_tcm_tb__DOT__report__what_101;
            ::std::string __Vtask_tcm_tb__DOT__check_word__why_107;
            ::std::string __Vtask_tcm_tb__DOT__report__what_109;
            ::std::string __Vtask_tcm_tb__DOT__report__what_111;
            ::std::string __Vtask_tcm_tb__DOT__report__what_113;
            ::VlDelayScheduler __VdlySched;
            ::VlTriggerScheduler __VtrigSched_h8b81a80a__0;
        } __Vnontrivs;
    };

    // INTERNAL VARIABLES
    Vtcm_tb__Syms* vlSymsp;
    const char* vlNamep;

    // CONSTRUCTORS
    Vtcm_tb___024root(Vtcm_tb__Syms* symsp, const char* namep);
    ~Vtcm_tb___024root();
    VL_UNCOPYABLE(Vtcm_tb___024root);
    VL_UNMOVABLE(Vtcm_tb___024root);

    // INTERNAL METHODS
};


#endif  // guard
