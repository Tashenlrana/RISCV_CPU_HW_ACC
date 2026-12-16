// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vtestb_ALU.h for the primary calling header

#ifndef VERILATED_VTESTB_ALU___024ROOT_H_
#define VERILATED_VTESTB_ALU___024ROOT_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"


class Vtestb_ALU__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vtestb_ALU___024root final {
  public:

    // TRIVIALLY CONSTRUCTIBLE STATE
    ::CData/*3:0*/ testb_ALU__DOT__op;
    ::IData/*31:0*/ testb_ALU__DOT__errors;
    ::IData/*31:0*/ testb_ALU__DOT__checks;
    ::IData/*31:0*/ testb_ALU__DOT__a;
    ::IData/*31:0*/ testb_ALU__DOT__b;
    ::IData/*31:0*/ testb_ALU__DOT__dut__DOT__y;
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
            ::std::string __Vtask_testb_ALU__DOT__result__what_1;
            ::std::string __Vtask_testb_ALU__DOT__result__what_3;
            ::std::string __Vtask_testb_ALU__DOT__result__what_5;
            ::std::string __Vtask_testb_ALU__DOT__result__what_7;
            ::std::string __Vtask_testb_ALU__DOT__result__what_9;
            ::std::string __Vtask_testb_ALU__DOT__result__what_11;
            ::std::string __Vtask_testb_ALU__DOT__result__what_13;
            ::std::string __Vtask_testb_ALU__DOT__result__what_15;
            ::std::string __Vtask_testb_ALU__DOT__result__what_17;
            ::std::string __Vtask_testb_ALU__DOT__result__what_19;
            ::std::string __Vtask_testb_ALU__DOT__result__what_21;
            ::std::string __Vtask_testb_ALU__DOT__result__what_23;
            ::VlDelayScheduler __VdlySched;
        } __Vnontrivs;
    };

    // INTERNAL VARIABLES
    Vtestb_ALU__Syms* vlSymsp;
    const char* vlNamep;

    // CONSTRUCTORS
    Vtestb_ALU___024root(Vtestb_ALU__Syms* symsp, const char* namep);
    ~Vtestb_ALU___024root();
    VL_UNCOPYABLE(Vtestb_ALU___024root);
    VL_UNMOVABLE(Vtestb_ALU___024root);

    // INTERNAL METHODS
};


#endif  // guard
