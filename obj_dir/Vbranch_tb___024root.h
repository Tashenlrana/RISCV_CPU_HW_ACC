// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vbranch_tb.h for the primary calling header

#ifndef VERILATED_VBRANCH_TB___024ROOT_H_
#define VERILATED_VBRANCH_TB___024ROOT_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"


class Vbranch_tb__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vbranch_tb___024root final {
  public:

    // TRIVIALLY CONSTRUCTIBLE STATE
    ::CData/*2:0*/ branch_tb__DOT__funct3;
    ::CData/*0:0*/ branch_tb__DOT__dut__DOT__take;
    ::IData/*31:0*/ branch_tb__DOT__errors;
    ::IData/*31:0*/ branch_tb__DOT__checks;
    ::IData/*31:0*/ branch_tb__DOT__a;
    ::IData/*31:0*/ branch_tb__DOT__b;
    ::IData/*31:0*/ __Vi;
    ::VlUnpacked<::QData/*63:0*/, 1> __VstlTriggered;
    ::VlUnpacked<::QData/*63:0*/, 1> __VicoTriggered;
    ::VlUnpacked<::QData/*63:0*/, 1> __VactTriggered;
    ::VlUnpacked<::QData/*63:0*/, 1> __VactTriggeredAcc;
    ::VlUnpacked<::QData/*63:0*/, 1> __VnbaTriggered;

    // NOT TRIVIALLY CONSTRUCTIBLE STATE
    union {
        struct {
            ::std::string __Vtask_branch_tb__DOT__result__what_1;
            ::std::string __Vtask_branch_tb__DOT__result__what_3;
            ::std::string __Vtask_branch_tb__DOT__result__what_5;
            ::std::string __Vtask_branch_tb__DOT__result__what_7;
            ::std::string __Vtask_branch_tb__DOT__result__what_9;
            ::std::string __Vtask_branch_tb__DOT__result__what_11;
            ::std::string __Vtask_branch_tb__DOT__result__what_13;
            ::std::string __Vtask_branch_tb__DOT__result__what_15;
            ::std::string __Vtask_branch_tb__DOT__result__what_17;
            ::std::string __Vtask_branch_tb__DOT__result__what_19;
            ::std::string __Vtask_branch_tb__DOT__result__what_21;
            ::std::string __Vtask_branch_tb__DOT__result__what_23;
            ::std::string __Vtask_branch_tb__DOT__result__what_25;
            ::std::string __Vtask_branch_tb__DOT__result__what_27;
            ::std::string __Vtask_branch_tb__DOT__result__what_29;
            ::std::string __Vtask_branch_tb__DOT__result__what_31;
            ::std::string __Vtask_branch_tb__DOT__result__what_33;
            ::std::string __Vtask_branch_tb__DOT__result__what_35;
            ::std::string __Vtask_branch_tb__DOT__result__what_37;
            ::std::string __Vtask_branch_tb__DOT__result__what_39;
            ::std::string __Vtask_branch_tb__DOT__result__what_41;
            ::std::string __Vtask_branch_tb__DOT__result__what_43;
            ::std::string __Vtask_branch_tb__DOT__result__what_45;
            ::std::string __Vtask_branch_tb__DOT__result__what_47;
            ::VlDelayScheduler __VdlySched;
        } __Vnontrivs;
    };

    // INTERNAL VARIABLES
    Vbranch_tb__Syms* vlSymsp;
    const char* vlNamep;

    // CONSTRUCTORS
    Vbranch_tb___024root(Vbranch_tb__Syms* symsp, const char* namep);
    ~Vbranch_tb___024root();
    VL_UNCOPYABLE(Vbranch_tb___024root);
    VL_UNMOVABLE(Vbranch_tb___024root);

    // INTERNAL METHODS
};


#endif  // guard
