// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vlsu_tb.h for the primary calling header

#ifndef VERILATED_VLSU_TB___024ROOT_H_
#define VERILATED_VLSU_TB___024ROOT_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"


class Vlsu_tb__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vlsu_tb___024root final {
  public:

    // TRIVIALLY CONSTRUCTIBLE STATE
    ::CData/*2:0*/ lsu_tb__DOT__funct3;
    ::CData/*1:0*/ lsu_tb__DOT__byte_off;
    ::CData/*0:0*/ lsu_tb__DOT__mem_write;
    ::CData/*3:0*/ lsu_tb__DOT__dut__DOT__wstrb;
    ::IData/*31:0*/ lsu_tb__DOT__errors;
    ::IData/*31:0*/ lsu_tb__DOT__checks;
    ::IData/*31:0*/ lsu_tb__DOT__store_data;
    ::IData/*31:0*/ lsu_tb__DOT__mem_rdata;
    ::IData/*31:0*/ lsu_tb__DOT__dut__DOT__wdata;
    ::IData/*31:0*/ lsu_tb__DOT__dut__DOT__load_data;
    ::IData/*31:0*/ lsu_tb__DOT__dut__DOT__shifted;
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
            ::std::string __Vtask_lsu_tb__DOT__result__what_1;
            ::std::string __Vtask_lsu_tb__DOT__result__what_3;
            ::std::string __Vtask_lsu_tb__DOT__result__what_5;
            ::std::string __Vtask_lsu_tb__DOT__result__what_7;
            ::std::string __Vtask_lsu_tb__DOT__result__what_9;
            ::std::string __Vtask_lsu_tb__DOT__result__what_11;
            ::std::string __Vtask_lsu_tb__DOT__result__what_13;
            ::std::string __Vtask_lsu_tb__DOT__result__what_15;
            ::std::string __Vtask_lsu_tb__DOT__result__what_17;
            ::std::string __Vtask_lsu_tb__DOT__result__what_19;
            ::std::string __Vtask_lsu_tb__DOT__result__what_21;
            ::std::string __Vtask_lsu_tb__DOT__result__what_23;
            ::std::string __Vtask_lsu_tb__DOT__result__what_25;
            ::std::string __Vtask_lsu_tb__DOT__result__what_27;
            ::std::string __Vtask_lsu_tb__DOT__result__what_29;
            ::std::string __Vtask_lsu_tb__DOT__result__what_31;
            ::VlDelayScheduler __VdlySched;
        } __Vnontrivs;
    };

    // INTERNAL VARIABLES
    Vlsu_tb__Syms* vlSymsp;
    const char* vlNamep;

    // CONSTRUCTORS
    Vlsu_tb___024root(Vlsu_tb__Syms* symsp, const char* namep);
    ~Vlsu_tb___024root();
    VL_UNCOPYABLE(Vlsu_tb___024root);
    VL_UNMOVABLE(Vlsu_tb___024root);

    // INTERNAL METHODS
};


#endif  // guard
