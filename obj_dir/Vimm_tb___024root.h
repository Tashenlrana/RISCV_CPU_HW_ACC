// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vimm_tb.h for the primary calling header

#ifndef VERILATED_VIMM_TB___024ROOT_H_
#define VERILATED_VIMM_TB___024ROOT_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"


class Vimm_tb__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vimm_tb___024root final {
  public:

    // TRIVIALLY CONSTRUCTIBLE STATE
    ::IData/*31:0*/ imm_tb__DOT__errors;
    ::IData/*31:0*/ imm_tb__DOT__checks;
    ::IData/*31:0*/ imm_tb__DOT__instr;
    ::IData/*31:0*/ imm_tb__DOT__dut__DOT__imm;
    ::IData/*31:0*/ __Vi;
    ::VlUnpacked<::QData/*63:0*/, 1> __VstlTriggered;
    ::VlUnpacked<::QData/*63:0*/, 1> __VicoTriggered;
    ::VlUnpacked<::QData/*63:0*/, 1> __VactTriggered;
    ::VlUnpacked<::QData/*63:0*/, 1> __VactTriggeredAcc;
    ::VlUnpacked<::QData/*63:0*/, 1> __VnbaTriggered;

    // NOT TRIVIALLY CONSTRUCTIBLE STATE
    union {
        struct {
            ::std::string __Vtask_imm_tb__DOT__result__what_1;
            ::std::string __Vtask_imm_tb__DOT__result__what_3;
            ::std::string __Vtask_imm_tb__DOT__result__what_5;
            ::std::string __Vtask_imm_tb__DOT__result__what_7;
            ::std::string __Vtask_imm_tb__DOT__result__what_9;
            ::std::string __Vtask_imm_tb__DOT__result__what_11;
            ::std::string __Vtask_imm_tb__DOT__result__what_13;
            ::std::string __Vtask_imm_tb__DOT__result__what_15;
            ::std::string __Vtask_imm_tb__DOT__result__what_17;
            ::std::string __Vtask_imm_tb__DOT__result__what_19;
            ::std::string __Vtask_imm_tb__DOT__result__what_21;
            ::std::string __Vtask_imm_tb__DOT__result__what_23;
            ::std::string __Vtask_imm_tb__DOT__result__what_25;
            ::std::string __Vtask_imm_tb__DOT__result__what_27;
            ::VlDelayScheduler __VdlySched;
        } __Vnontrivs;
    };

    // INTERNAL VARIABLES
    Vimm_tb__Syms* vlSymsp;
    const char* vlNamep;

    // CONSTRUCTORS
    Vimm_tb___024root(Vimm_tb__Syms* symsp, const char* namep);
    ~Vimm_tb___024root();
    VL_UNCOPYABLE(Vimm_tb___024root);
    VL_UNMOVABLE(Vimm_tb___024root);

    // INTERNAL METHODS
};


#endif  // guard
