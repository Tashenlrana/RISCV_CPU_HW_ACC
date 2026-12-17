// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vregfile_tb.h for the primary calling header

#ifndef VERILATED_VREGFILE_TB___024ROOT_H_
#define VERILATED_VREGFILE_TB___024ROOT_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"


class Vregfile_tb__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vregfile_tb___024root final {
  public:

    // TRIVIALLY CONSTRUCTIBLE STATE
    ::CData/*0:0*/ regfile_tb__DOT__clk;
    ::CData/*4:0*/ regfile_tb__DOT__ra1;
    ::CData/*4:0*/ regfile_tb__DOT__ra2;
    ::CData/*4:0*/ regfile_tb__DOT__wa;
    ::CData/*0:0*/ regfile_tb__DOT__we;
    ::CData/*0:0*/ __Vtrigprevexpr___TOP__regfile_tb__DOT__clk__0;
    ::IData/*31:0*/ regfile_tb__DOT__errors;
    ::IData/*31:0*/ regfile_tb__DOT__checks;
    ::IData/*31:0*/ regfile_tb__DOT__wd;
    ::IData/*31:0*/ regfile_tb__DOT__dut__DOT__rd1;
    ::IData/*31:0*/ regfile_tb__DOT__dut__DOT__rd2;
    ::IData/*31:0*/ __Vi;
    ::VlUnpacked<::IData/*31:0*/, 31> regfile_tb__DOT__dut__DOT__regs;
    ::VlUnpacked<::QData/*63:0*/, 1> __VstlTriggered;
    ::VlUnpacked<::QData/*63:0*/, 1> __VicoTriggered;
    ::VlUnpacked<::QData/*63:0*/, 1> __VactTriggered;
    ::VlUnpacked<::QData/*63:0*/, 1> __VactTriggeredAcc;
    ::VlUnpacked<::QData/*63:0*/, 1> __VnbaTriggered;
    ::VlUnpacked<::CData/*0:0*/, 3> __VtraceActivity;

    // NOT TRIVIALLY CONSTRUCTIBLE STATE
    union {
        struct {
            ::std::string __Vtask_regfile_tb__DOT__result__what_1;
            ::std::string __Vtask_regfile_tb__DOT__result__what_3;
            ::std::string __Vtask_regfile_tb__DOT__result__what_5;
            ::std::string __Vtask_regfile_tb__DOT__result__what_7;
            ::std::string __Vtask_regfile_tb__DOT__result__what_9;
            ::std::string __Vtask_regfile_tb__DOT__result__what_11;
            ::std::string __Vtask_regfile_tb__DOT__result__what_13;
            ::VlDelayScheduler __VdlySched;
        } __Vnontrivs;
    };

    // INTERNAL VARIABLES
    Vregfile_tb__Syms* vlSymsp;
    const char* vlNamep;

    // CONSTRUCTORS
    Vregfile_tb___024root(Vregfile_tb__Syms* symsp, const char* namep);
    ~Vregfile_tb___024root();
    VL_UNCOPYABLE(Vregfile_tb___024root);
    VL_UNMOVABLE(Vregfile_tb___024root);

    // INTERNAL METHODS
};


#endif  // guard
