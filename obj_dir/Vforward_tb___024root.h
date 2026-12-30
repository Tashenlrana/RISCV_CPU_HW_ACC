// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vforward_tb.h for the primary calling header

#ifndef VERILATED_VFORWARD_TB___024ROOT_H_
#define VERILATED_VFORWARD_TB___024ROOT_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"


class Vforward_tb__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vforward_tb___024root final {
  public:

    // TRIVIALLY CONSTRUCTIBLE STATE
    ::CData/*0:0*/ forward_tb__DOT__w_we;
    ::CData/*0:0*/ forward_tb__DOT__m_we;
    ::CData/*4:0*/ forward_tb__DOT__w_rd;
    ::CData/*4:0*/ forward_tb__DOT__m_rd;
    ::CData/*4:0*/ forward_tb__DOT__rs1;
    ::CData/*4:0*/ forward_tb__DOT__rs2;
    ::CData/*0:0*/ forward_tb__DOT__dut__DOT__fwd1_m;
    ::CData/*0:0*/ forward_tb__DOT__dut__DOT__fwd1_w;
    ::CData/*0:0*/ forward_tb__DOT__dut__DOT__fwd2_m;
    ::CData/*0:0*/ forward_tb__DOT__dut__DOT__fwd2_w;
    ::CData/*0:0*/ __Vdfg_Regularize_18;
    ::CData/*0:0*/ __Vdfg_Regularize_19;
    ::IData/*31:0*/ forward_tb__DOT__errors;
    ::IData/*31:0*/ forward_tb__DOT__checks;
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
            ::std::string __Vtask_forward_tb__DOT__result__what_1;
            ::std::string __Vtask_forward_tb__DOT__result__what_3;
            ::std::string __Vtask_forward_tb__DOT__result__what_5;
            ::std::string __Vtask_forward_tb__DOT__result__what_7;
            ::std::string __Vtask_forward_tb__DOT__result__what_9;
            ::std::string __Vtask_forward_tb__DOT__result__what_11;
            ::std::string __Vtask_forward_tb__DOT__result__what_13;
            ::std::string __Vtask_forward_tb__DOT__result__what_15;
            ::std::string __Vtask_forward_tb__DOT__result__what_17;
            ::std::string __Vtask_forward_tb__DOT__result__what_19;
            ::std::string __Vtask_forward_tb__DOT__result__what_21;
            ::std::string __Vtask_forward_tb__DOT__result__what_23;
            ::std::string __Vtask_forward_tb__DOT__result__what_25;
            ::std::string __Vtask_forward_tb__DOT__result__what_27;
            ::std::string __Vtask_forward_tb__DOT__result__what_29;
            ::VlDelayScheduler __VdlySched;
        } __Vnontrivs;
    };

    // INTERNAL VARIABLES
    Vforward_tb__Syms* vlSymsp;
    const char* vlNamep;

    // CONSTRUCTORS
    Vforward_tb___024root(Vforward_tb__Syms* symsp, const char* namep);
    ~Vforward_tb___024root();
    VL_UNCOPYABLE(Vforward_tb___024root);
    VL_UNMOVABLE(Vforward_tb___024root);

    // INTERNAL METHODS
};


#endif  // guard
