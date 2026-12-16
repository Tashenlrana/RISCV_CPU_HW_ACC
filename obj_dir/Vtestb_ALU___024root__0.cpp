// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtestb_ALU.h for the primary calling header

#include "Vtestb_ALU__pch.h"

VlCoroutine Vtestb_ALU___024root___eval_initial__TOP__Vtiming__0(Vtestb_ALU___024root* vlSelf);

void Vtestb_ALU___024root___eval_initial(Vtestb_ALU___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtestb_ALU___024root___eval_initial\n"); );
    Vtestb_ALU__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Vtestb_ALU___024root___eval_initial__TOP__Vtiming__0(vlSelf);
    vlSelfRef.__VtraceActivity[1U] = 1U;
}

void Vtestb_ALU___024root___eval_sample(Vtestb_ALU___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtestb_ALU___024root___eval_sample\n"); );
    Vtestb_ALU__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtestb_ALU___024root___dump_triggers__ico(const ::VlUnpacked<::QData/*63:0*/, 1> &triggers, const ::std::string &tag);
#endif  // VL_DEBUG

bool Vtestb_ALU___024root___eval_ico(Vtestb_ALU___024root* vlSelf, ::CData/*0:0*/ firstIteration) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtestb_ALU___024root___eval_ico\n"); );
    Vtestb_ALU__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VicoTriggered[0U] = ((0xfffffffffffffffeULL 
                                      & vlSelfRef.__VicoTriggered[0U]) 
                                     | (::IData)((::IData)(firstIteration)));
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vtestb_ALU___024root___dump_triggers__ico(vlSelfRef.__VicoTriggered, "ico"s);
    }
#endif
    return (0U);
}

void Vtestb_ALU___024root___trigger_orInto__act_vec_vec(::VlUnpacked<::QData/*63:0*/, 1> &out, const ::VlUnpacked<::QData/*63:0*/, 1> &in);
#ifdef VL_DEBUG
VL_ATTR_COLD void Vtestb_ALU___024root___dump_triggers__act(const ::VlUnpacked<::QData/*63:0*/, 1> &triggers, const ::std::string &tag);
#endif  // VL_DEBUG
bool Vtestb_ALU___024root___trigger_anySet__act(const ::VlUnpacked<::QData/*63:0*/, 1> &in);
void Vtestb_ALU___024root___act_comb__TOP__0(Vtestb_ALU___024root* vlSelf);

bool Vtestb_ALU___024root___eval_act(Vtestb_ALU___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtestb_ALU___024root___eval_act\n"); );
    Vtestb_ALU__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::CData/*0:0*/ __VactExecute;
    // Body
    {
        // Inlined CFunc: _eval_triggers_vec__act
        vlSelfRef.__VactTriggered[0U] = (::QData)((::IData)(vlSelfRef.__Vnontrivs.__VdlySched.awaitingCurrentTime()));
    }
    Vtestb_ALU___024root___trigger_orInto__act_vec_vec(vlSelfRef.__VactTriggered, vlSelfRef.__VactTriggeredAcc);
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vtestb_ALU___024root___dump_triggers__act(vlSelfRef.__VactTriggered, "act"s);
    }
#endif
    Vtestb_ALU___024root___trigger_orInto__act_vec_vec(vlSelfRef.__VnbaTriggered, vlSelfRef.__VactTriggered);
    __VactExecute = Vtestb_ALU___024root___trigger_anySet__act(vlSelfRef.__VactTriggered);
    if (__VactExecute) {
        vlSelfRef.__VactTriggeredAcc.fill(0ULL);
        {
            // Inlined CFunc: _timing_resume
            if ((((1ULL & vlSelfRef.__VactTriggered[0U])) != 0ULL)) {
                vlSelfRef.__Vnontrivs.__VdlySched.resume();
            }
        }
        {
            // Inlined CFunc: _eval_body__act
            if ((((1ULL & vlSelfRef.__VactTriggered[0U])) != 0ULL)) {
                Vtestb_ALU___024root___act_comb__TOP__0(vlSelf);
            }
        }
    }
    return (__VactExecute);
}

bool Vtestb_ALU___024root___eval_inact(Vtestb_ALU___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtestb_ALU___024root___eval_inact\n"); );
    Vtestb_ALU__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::CData/*0:0*/ __VinactExecute;
    // Body
    __VinactExecute = vlSelfRef.__Vnontrivs.__VdlySched.awaitingZeroDelay();
    if (__VinactExecute) {
        VL_FATAL_MT("testb_ALU.sv", 2, "", "ZERODLY: Design Verilated with '--no-sched-zero-delay', but #0 delay executed at runtime");
    }
    return (__VinactExecute);
}

void Vtestb_ALU___024root___trigger_clear__act(::VlUnpacked<::QData/*63:0*/, 1> &out);

bool Vtestb_ALU___024root___eval_nba(Vtestb_ALU___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtestb_ALU___024root___eval_nba\n"); );
    Vtestb_ALU__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::CData/*0:0*/ __VnbaExecute;
    // Body
    __VnbaExecute = Vtestb_ALU___024root___trigger_anySet__act(vlSelfRef.__VnbaTriggered);
    if (__VnbaExecute) {
        {
            // Inlined CFunc: _eval_body__nba
            if ((((1ULL & vlSelfRef.__VnbaTriggered[0U])) != 0ULL)) {
                Vtestb_ALU___024root___act_comb__TOP__0(vlSelf);
            }
        }
        Vtestb_ALU___024root___trigger_clear__act(vlSelfRef.__VnbaTriggered);
    }
    return (__VnbaExecute);
}

bool Vtestb_ALU___024root___eval_obs(Vtestb_ALU___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtestb_ALU___024root___eval_obs\n"); );
    Vtestb_ALU__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    return (0U);
}

bool Vtestb_ALU___024root___eval_react(Vtestb_ALU___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtestb_ALU___024root___eval_react\n"); );
    Vtestb_ALU__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    return (0U);
}

void Vtestb_ALU___024root___eval_postponed(Vtestb_ALU___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtestb_ALU___024root___eval_postponed\n"); );
    Vtestb_ALU__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

VlCoroutine Vtestb_ALU___024root___eval_initial__TOP__Vtiming__0(Vtestb_ALU___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtestb_ALU___024root___eval_initial__TOP__Vtiming__0\n"); );
    Vtestb_ALU__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::CData/*0:0*/ __Vtask_testb_ALU__DOT__result__ok_0;
    __Vtask_testb_ALU__DOT__result__ok_0 = 0;
    ::CData/*0:0*/ __Vtask_testb_ALU__DOT__result__ok_2;
    __Vtask_testb_ALU__DOT__result__ok_2 = 0;
    ::CData/*0:0*/ __Vtask_testb_ALU__DOT__result__ok_4;
    __Vtask_testb_ALU__DOT__result__ok_4 = 0;
    ::CData/*0:0*/ __Vtask_testb_ALU__DOT__result__ok_6;
    __Vtask_testb_ALU__DOT__result__ok_6 = 0;
    ::CData/*0:0*/ __Vtask_testb_ALU__DOT__result__ok_8;
    __Vtask_testb_ALU__DOT__result__ok_8 = 0;
    ::CData/*0:0*/ __Vtask_testb_ALU__DOT__result__ok_10;
    __Vtask_testb_ALU__DOT__result__ok_10 = 0;
    ::CData/*0:0*/ __Vtask_testb_ALU__DOT__result__ok_12;
    __Vtask_testb_ALU__DOT__result__ok_12 = 0;
    ::CData/*0:0*/ __Vtask_testb_ALU__DOT__result__ok_14;
    __Vtask_testb_ALU__DOT__result__ok_14 = 0;
    ::CData/*0:0*/ __Vtask_testb_ALU__DOT__result__ok_16;
    __Vtask_testb_ALU__DOT__result__ok_16 = 0;
    ::CData/*0:0*/ __Vtask_testb_ALU__DOT__result__ok_18;
    __Vtask_testb_ALU__DOT__result__ok_18 = 0;
    ::CData/*0:0*/ __Vtask_testb_ALU__DOT__result__ok_20;
    __Vtask_testb_ALU__DOT__result__ok_20 = 0;
    ::CData/*0:0*/ __Vtask_testb_ALU__DOT__result__ok_22;
    __Vtask_testb_ALU__DOT__result__ok_22 = 0;
    // Body
    vlSelfRef.testb_ALU__DOT__op = 0U;
    vlSelfRef.testb_ALU__DOT__a = 5U;
    vlSelfRef.testb_ALU__DOT__b = 7U;
    co_await vlSelfRef.__Vnontrivs.__VdlySched.delay(1ULL, 
                                                     nullptr, 
                                                     "testb_ALU.sv", 
                                                     19);
    vlSelfRef.__VtraceActivity[2U] = 1U;
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_testb_ALU__DOT__result__what_1
                  ,"ADD  a=0x%08x b=0x%08x: y=0x%08x, want 0x0000000c",3
                  , '#',32,vlSelfRef.testb_ALU__DOT__a
                  , '#',32,vlSelfRef.testb_ALU__DOT__b
                  , '#',32,vlSelfRef.testb_ALU__DOT__dut__DOT__y);
    __Vtask_testb_ALU__DOT__result__ok_0 = (0x0000000cU 
                                            == vlSelfRef.testb_ALU__DOT__dut__DOT__y);
    vlSelfRef.testb_ALU__DOT__checks = ((::IData)(1U) 
                                        + vlSelfRef.testb_ALU__DOT__checks);
    if (__Vtask_testb_ALU__DOT__result__ok_0) {
        VL_WRITEF_NX("  ok    %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_testb_ALU__DOT__result__what_1));
    } else {
        vlSelfRef.testb_ALU__DOT__errors = ((::IData)(1U) 
                                            + vlSelfRef.testb_ALU__DOT__errors);
        VL_WRITEF_NX("  FAIL  %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_testb_ALU__DOT__result__what_1));
    }
    vlSelfRef.testb_ALU__DOT__op = 0U;
    vlSelfRef.testb_ALU__DOT__a = 0x7fffffffU;
    vlSelfRef.testb_ALU__DOT__b = 1U;
    co_await vlSelfRef.__Vnontrivs.__VdlySched.delay(1ULL, 
                                                     nullptr, 
                                                     "testb_ALU.sv", 
                                                     21);
    vlSelfRef.__VtraceActivity[2U] = 1U;
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_testb_ALU__DOT__result__what_3
                  ,"ADD  a=0x%08x b=0x%08x: y=0x%08x, want 0x80000000",3
                  , '#',32,vlSelfRef.testb_ALU__DOT__a
                  , '#',32,vlSelfRef.testb_ALU__DOT__b
                  , '#',32,vlSelfRef.testb_ALU__DOT__dut__DOT__y);
    __Vtask_testb_ALU__DOT__result__ok_2 = (0x80000000U 
                                            == vlSelfRef.testb_ALU__DOT__dut__DOT__y);
    vlSelfRef.testb_ALU__DOT__checks = ((::IData)(1U) 
                                        + vlSelfRef.testb_ALU__DOT__checks);
    if (__Vtask_testb_ALU__DOT__result__ok_2) {
        VL_WRITEF_NX("  ok    %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_testb_ALU__DOT__result__what_3));
    } else {
        vlSelfRef.testb_ALU__DOT__errors = ((::IData)(1U) 
                                            + vlSelfRef.testb_ALU__DOT__errors);
        VL_WRITEF_NX("  FAIL  %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_testb_ALU__DOT__result__what_3));
    }
    vlSelfRef.testb_ALU__DOT__op = 0U;
    vlSelfRef.testb_ALU__DOT__a = 0xffffffffU;
    vlSelfRef.testb_ALU__DOT__b = 1U;
    co_await vlSelfRef.__Vnontrivs.__VdlySched.delay(1ULL, 
                                                     nullptr, 
                                                     "testb_ALU.sv", 
                                                     23);
    vlSelfRef.__VtraceActivity[2U] = 1U;
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_testb_ALU__DOT__result__what_5
                  ,"ADD  a=0x%08x b=0x%08x: y=0x%08x, want 0x00000000",3
                  , '#',32,vlSelfRef.testb_ALU__DOT__a
                  , '#',32,vlSelfRef.testb_ALU__DOT__b
                  , '#',32,vlSelfRef.testb_ALU__DOT__dut__DOT__y);
    __Vtask_testb_ALU__DOT__result__ok_4 = (0U == vlSelfRef.testb_ALU__DOT__dut__DOT__y);
    vlSelfRef.testb_ALU__DOT__checks = ((::IData)(1U) 
                                        + vlSelfRef.testb_ALU__DOT__checks);
    if (__Vtask_testb_ALU__DOT__result__ok_4) {
        VL_WRITEF_NX("  ok    %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_testb_ALU__DOT__result__what_5));
    } else {
        vlSelfRef.testb_ALU__DOT__errors = ((::IData)(1U) 
                                            + vlSelfRef.testb_ALU__DOT__errors);
        VL_WRITEF_NX("  FAIL  %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_testb_ALU__DOT__result__what_5));
    }
    vlSelfRef.testb_ALU__DOT__op = 1U;
    vlSelfRef.testb_ALU__DOT__a = 5U;
    vlSelfRef.testb_ALU__DOT__b = 7U;
    co_await vlSelfRef.__Vnontrivs.__VdlySched.delay(1ULL, 
                                                     nullptr, 
                                                     "testb_ALU.sv", 
                                                     25);
    vlSelfRef.__VtraceActivity[2U] = 1U;
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_testb_ALU__DOT__result__what_7
                  ,"SUB  a=0x%08x b=0x%08x: y=0x%08x, want 0xfffffffe",3
                  , '#',32,vlSelfRef.testb_ALU__DOT__a
                  , '#',32,vlSelfRef.testb_ALU__DOT__b
                  , '#',32,vlSelfRef.testb_ALU__DOT__dut__DOT__y);
    __Vtask_testb_ALU__DOT__result__ok_6 = (0xfffffffeU 
                                            == vlSelfRef.testb_ALU__DOT__dut__DOT__y);
    vlSelfRef.testb_ALU__DOT__checks = ((::IData)(1U) 
                                        + vlSelfRef.testb_ALU__DOT__checks);
    if (__Vtask_testb_ALU__DOT__result__ok_6) {
        VL_WRITEF_NX("  ok    %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_testb_ALU__DOT__result__what_7));
    } else {
        vlSelfRef.testb_ALU__DOT__errors = ((::IData)(1U) 
                                            + vlSelfRef.testb_ALU__DOT__errors);
        VL_WRITEF_NX("  FAIL  %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_testb_ALU__DOT__result__what_7));
    }
    vlSelfRef.testb_ALU__DOT__op = 1U;
    vlSelfRef.testb_ALU__DOT__a = 0U;
    vlSelfRef.testb_ALU__DOT__b = 1U;
    co_await vlSelfRef.__Vnontrivs.__VdlySched.delay(1ULL, 
                                                     nullptr, 
                                                     "testb_ALU.sv", 
                                                     27);
    vlSelfRef.__VtraceActivity[2U] = 1U;
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_testb_ALU__DOT__result__what_9
                  ,"SUB  a=0x%08x b=0x%08x: y=0x%08x, want 0xffffffff",3
                  , '#',32,vlSelfRef.testb_ALU__DOT__a
                  , '#',32,vlSelfRef.testb_ALU__DOT__b
                  , '#',32,vlSelfRef.testb_ALU__DOT__dut__DOT__y);
    __Vtask_testb_ALU__DOT__result__ok_8 = (0xffffffffU 
                                            == vlSelfRef.testb_ALU__DOT__dut__DOT__y);
    vlSelfRef.testb_ALU__DOT__checks = ((::IData)(1U) 
                                        + vlSelfRef.testb_ALU__DOT__checks);
    if (__Vtask_testb_ALU__DOT__result__ok_8) {
        VL_WRITEF_NX("  ok    %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_testb_ALU__DOT__result__what_9));
    } else {
        vlSelfRef.testb_ALU__DOT__errors = ((::IData)(1U) 
                                            + vlSelfRef.testb_ALU__DOT__errors);
        VL_WRITEF_NX("  FAIL  %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_testb_ALU__DOT__result__what_9));
    }
    vlSelfRef.testb_ALU__DOT__op = 1U;
    vlSelfRef.testb_ALU__DOT__a = 0x80000000U;
    vlSelfRef.testb_ALU__DOT__b = 1U;
    co_await vlSelfRef.__Vnontrivs.__VdlySched.delay(1ULL, 
                                                     nullptr, 
                                                     "testb_ALU.sv", 
                                                     29);
    vlSelfRef.__VtraceActivity[2U] = 1U;
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_testb_ALU__DOT__result__what_11
                  ,"SUB  a=0x%08x b=0x%08x: y=0x%08x, want 0x7fffffff",3
                  , '#',32,vlSelfRef.testb_ALU__DOT__a
                  , '#',32,vlSelfRef.testb_ALU__DOT__b
                  , '#',32,vlSelfRef.testb_ALU__DOT__dut__DOT__y);
    __Vtask_testb_ALU__DOT__result__ok_10 = (0x7fffffffU 
                                             == vlSelfRef.testb_ALU__DOT__dut__DOT__y);
    vlSelfRef.testb_ALU__DOT__checks = ((::IData)(1U) 
                                        + vlSelfRef.testb_ALU__DOT__checks);
    if (__Vtask_testb_ALU__DOT__result__ok_10) {
        VL_WRITEF_NX("  ok    %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_testb_ALU__DOT__result__what_11));
    } else {
        vlSelfRef.testb_ALU__DOT__errors = ((::IData)(1U) 
                                            + vlSelfRef.testb_ALU__DOT__errors);
        VL_WRITEF_NX("  FAIL  %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_testb_ALU__DOT__result__what_11));
    }
    vlSelfRef.testb_ALU__DOT__op = 5U;
    vlSelfRef.testb_ALU__DOT__a = 0x12345678U;
    vlSelfRef.testb_ALU__DOT__b = 0xffffffffU;
    co_await vlSelfRef.__Vnontrivs.__VdlySched.delay(1ULL, 
                                                     nullptr, 
                                                     "testb_ALU.sv", 
                                                     31);
    vlSelfRef.__VtraceActivity[2U] = 1U;
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_testb_ALU__DOT__result__what_13
                  ,"XOR  a=0x%08x b=0x%08x: y=0x%08x, want 0xedcba987",3
                  , '#',32,vlSelfRef.testb_ALU__DOT__a
                  , '#',32,vlSelfRef.testb_ALU__DOT__b
                  , '#',32,vlSelfRef.testb_ALU__DOT__dut__DOT__y);
    __Vtask_testb_ALU__DOT__result__ok_12 = (0xedcba987U 
                                             == vlSelfRef.testb_ALU__DOT__dut__DOT__y);
    vlSelfRef.testb_ALU__DOT__checks = ((::IData)(1U) 
                                        + vlSelfRef.testb_ALU__DOT__checks);
    if (__Vtask_testb_ALU__DOT__result__ok_12) {
        VL_WRITEF_NX("  ok    %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_testb_ALU__DOT__result__what_13));
    } else {
        vlSelfRef.testb_ALU__DOT__errors = ((::IData)(1U) 
                                            + vlSelfRef.testb_ALU__DOT__errors);
        VL_WRITEF_NX("  FAIL  %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_testb_ALU__DOT__result__what_13));
    }
    vlSelfRef.testb_ALU__DOT__op = 5U;
    vlSelfRef.testb_ALU__DOT__a = 0xf0f0f0f0U;
    vlSelfRef.testb_ALU__DOT__b = 0x0ff00ff0U;
    co_await vlSelfRef.__Vnontrivs.__VdlySched.delay(1ULL, 
                                                     nullptr, 
                                                     "testb_ALU.sv", 
                                                     33);
    vlSelfRef.__VtraceActivity[2U] = 1U;
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_testb_ALU__DOT__result__what_15
                  ,"XOR  a=0x%08x b=0x%08x: y=0x%08x, want 0xff00ff00",3
                  , '#',32,vlSelfRef.testb_ALU__DOT__a
                  , '#',32,vlSelfRef.testb_ALU__DOT__b
                  , '#',32,vlSelfRef.testb_ALU__DOT__dut__DOT__y);
    __Vtask_testb_ALU__DOT__result__ok_14 = (0xff00ff00U 
                                             == vlSelfRef.testb_ALU__DOT__dut__DOT__y);
    vlSelfRef.testb_ALU__DOT__checks = ((::IData)(1U) 
                                        + vlSelfRef.testb_ALU__DOT__checks);
    if (__Vtask_testb_ALU__DOT__result__ok_14) {
        VL_WRITEF_NX("  ok    %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_testb_ALU__DOT__result__what_15));
    } else {
        vlSelfRef.testb_ALU__DOT__errors = ((::IData)(1U) 
                                            + vlSelfRef.testb_ALU__DOT__errors);
        VL_WRITEF_NX("  FAIL  %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_testb_ALU__DOT__result__what_15));
    }
    vlSelfRef.testb_ALU__DOT__op = 8U;
    vlSelfRef.testb_ALU__DOT__a = 0x12345678U;
    vlSelfRef.testb_ALU__DOT__b = 5U;
    co_await vlSelfRef.__Vnontrivs.__VdlySched.delay(1ULL, 
                                                     nullptr, 
                                                     "testb_ALU.sv", 
                                                     35);
    vlSelfRef.__VtraceActivity[2U] = 1U;
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_testb_ALU__DOT__result__what_17
                  ,"OR   a=0x%08x b=0x%08x: y=0x%08x, want 0x1234567d",3
                  , '#',32,vlSelfRef.testb_ALU__DOT__a
                  , '#',32,vlSelfRef.testb_ALU__DOT__b
                  , '#',32,vlSelfRef.testb_ALU__DOT__dut__DOT__y);
    __Vtask_testb_ALU__DOT__result__ok_16 = (0x1234567dU 
                                             == vlSelfRef.testb_ALU__DOT__dut__DOT__y);
    vlSelfRef.testb_ALU__DOT__checks = ((::IData)(1U) 
                                        + vlSelfRef.testb_ALU__DOT__checks);
    if (__Vtask_testb_ALU__DOT__result__ok_16) {
        VL_WRITEF_NX("  ok    %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_testb_ALU__DOT__result__what_17));
    } else {
        vlSelfRef.testb_ALU__DOT__errors = ((::IData)(1U) 
                                            + vlSelfRef.testb_ALU__DOT__errors);
        VL_WRITEF_NX("  FAIL  %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_testb_ALU__DOT__result__what_17));
    }
    vlSelfRef.testb_ALU__DOT__op = 8U;
    vlSelfRef.testb_ALU__DOT__a = 0xf0000000U;
    vlSelfRef.testb_ALU__DOT__b = 0x0000000fU;
    co_await vlSelfRef.__Vnontrivs.__VdlySched.delay(1ULL, 
                                                     nullptr, 
                                                     "testb_ALU.sv", 
                                                     37);
    vlSelfRef.__VtraceActivity[2U] = 1U;
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_testb_ALU__DOT__result__what_19
                  ,"OR   a=0x%08x b=0x%08x: y=0x%08x, want 0xf000000f",3
                  , '#',32,vlSelfRef.testb_ALU__DOT__a
                  , '#',32,vlSelfRef.testb_ALU__DOT__b
                  , '#',32,vlSelfRef.testb_ALU__DOT__dut__DOT__y);
    __Vtask_testb_ALU__DOT__result__ok_18 = (0xf000000fU 
                                             == vlSelfRef.testb_ALU__DOT__dut__DOT__y);
    vlSelfRef.testb_ALU__DOT__checks = ((::IData)(1U) 
                                        + vlSelfRef.testb_ALU__DOT__checks);
    if (__Vtask_testb_ALU__DOT__result__ok_18) {
        VL_WRITEF_NX("  ok    %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_testb_ALU__DOT__result__what_19));
    } else {
        vlSelfRef.testb_ALU__DOT__errors = ((::IData)(1U) 
                                            + vlSelfRef.testb_ALU__DOT__errors);
        VL_WRITEF_NX("  FAIL  %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_testb_ALU__DOT__result__what_19));
    }
    vlSelfRef.testb_ALU__DOT__op = 9U;
    vlSelfRef.testb_ALU__DOT__a = 0x12345678U;
    vlSelfRef.testb_ALU__DOT__b = 0x000000ffU;
    co_await vlSelfRef.__Vnontrivs.__VdlySched.delay(1ULL, 
                                                     nullptr, 
                                                     "testb_ALU.sv", 
                                                     39);
    vlSelfRef.__VtraceActivity[2U] = 1U;
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_testb_ALU__DOT__result__what_21
                  ,"AND  a=0x%08x b=0x%08x: y=0x%08x, want 0x00000078",3
                  , '#',32,vlSelfRef.testb_ALU__DOT__a
                  , '#',32,vlSelfRef.testb_ALU__DOT__b
                  , '#',32,vlSelfRef.testb_ALU__DOT__dut__DOT__y);
    __Vtask_testb_ALU__DOT__result__ok_20 = (0x00000078U 
                                             == vlSelfRef.testb_ALU__DOT__dut__DOT__y);
    vlSelfRef.testb_ALU__DOT__checks = ((::IData)(1U) 
                                        + vlSelfRef.testb_ALU__DOT__checks);
    if (__Vtask_testb_ALU__DOT__result__ok_20) {
        VL_WRITEF_NX("  ok    %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_testb_ALU__DOT__result__what_21));
    } else {
        vlSelfRef.testb_ALU__DOT__errors = ((::IData)(1U) 
                                            + vlSelfRef.testb_ALU__DOT__errors);
        VL_WRITEF_NX("  FAIL  %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_testb_ALU__DOT__result__what_21));
    }
    vlSelfRef.testb_ALU__DOT__op = 9U;
    vlSelfRef.testb_ALU__DOT__a = 0xffffffffU;
    vlSelfRef.testb_ALU__DOT__b = 0x80000001U;
    co_await vlSelfRef.__Vnontrivs.__VdlySched.delay(1ULL, 
                                                     nullptr, 
                                                     "testb_ALU.sv", 
                                                     41);
    vlSelfRef.__VtraceActivity[2U] = 1U;
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_testb_ALU__DOT__result__what_23
                  ,"AND  a=0x%08x b=0x%08x: y=0x%08x, want 0x80000001",3
                  , '#',32,vlSelfRef.testb_ALU__DOT__a
                  , '#',32,vlSelfRef.testb_ALU__DOT__b
                  , '#',32,vlSelfRef.testb_ALU__DOT__dut__DOT__y);
    __Vtask_testb_ALU__DOT__result__ok_22 = (0x80000001U 
                                             == vlSelfRef.testb_ALU__DOT__dut__DOT__y);
    vlSelfRef.testb_ALU__DOT__checks = ((::IData)(1U) 
                                        + vlSelfRef.testb_ALU__DOT__checks);
    if (__Vtask_testb_ALU__DOT__result__ok_22) {
        VL_WRITEF_NX("  ok    %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_testb_ALU__DOT__result__what_23));
    } else {
        vlSelfRef.testb_ALU__DOT__errors = ((::IData)(1U) 
                                            + vlSelfRef.testb_ALU__DOT__errors);
        VL_WRITEF_NX("  FAIL  %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_testb_ALU__DOT__result__what_23));
    }
    if ((0U == vlSelfRef.testb_ALU__DOT__errors)) {
        VL_WRITEF_NX("E01: PASS (%0d checks)\n",1, '~',32,vlSelfRef.testb_ALU__DOT__checks);
    } else {
        VL_WRITEF_NX("E01: FAIL (%0d of %0d checks failed)\n",2
                     , '~',32,vlSelfRef.testb_ALU__DOT__errors
                     , '~',32,vlSelfRef.testb_ALU__DOT__checks);
    }
    VL_FINISH_MT("testb_ALU.sv", 45, "");
    vlSelfRef.__VtraceActivity[2U] = 1U;
    co_return;
}

bool Vtestb_ALU___024root___trigger_anySet__ico(const ::VlUnpacked<::QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtestb_ALU___024root___trigger_anySet__ico\n"); );
    // Locals
    ::IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        if (in[n]) {
            return (1U);
        }
        n = ((::IData)(1U) + n);
    } while ((1U > n));
    return (0U);
}

bool Vtestb_ALU___024root___trigger_anySet__act(const ::VlUnpacked<::QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtestb_ALU___024root___trigger_anySet__act\n"); );
    // Locals
    ::IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        if (in[n]) {
            return (1U);
        }
        n = ((::IData)(1U) + n);
    } while ((1U > n));
    return (0U);
}

void Vtestb_ALU___024root___act_comb__TOP__0(Vtestb_ALU___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtestb_ALU___024root___act_comb__TOP__0\n"); );
    Vtestb_ALU__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.testb_ALU__DOT__dut__DOT__y = ((8U & (::IData)(vlSelfRef.testb_ALU__DOT__op))
                                              ? ((- (::IData)(
                                                              (1U 
                                                               & (~ 
                                                                  ((::IData)(vlSelfRef.testb_ALU__DOT__op) 
                                                                   >> 1U))))) 
                                                 & (((1U 
                                                      & (::IData)(vlSelfRef.testb_ALU__DOT__op))
                                                      ? 
                                                     (vlSelfRef.testb_ALU__DOT__a 
                                                      & vlSelfRef.testb_ALU__DOT__b)
                                                      : 
                                                     (vlSelfRef.testb_ALU__DOT__a 
                                                      | vlSelfRef.testb_ALU__DOT__b)) 
                                                    & (- (::IData)(
                                                                   (1U 
                                                                    & (~ 
                                                                       ((::IData)(vlSelfRef.testb_ALU__DOT__op) 
                                                                        >> 2U)))))))
                                              : ((4U 
                                                  & (::IData)(vlSelfRef.testb_ALU__DOT__op))
                                                  ? 
                                                 ((2U 
                                                   & (::IData)(vlSelfRef.testb_ALU__DOT__op))
                                                   ? 
                                                  ((1U 
                                                    & (::IData)(vlSelfRef.testb_ALU__DOT__op))
                                                    ? 
                                                   VL_SHIFTRS_III(32,32,5, vlSelfRef.testb_ALU__DOT__a, 
                                                                  (0x0000001fU 
                                                                   & vlSelfRef.testb_ALU__DOT__b))
                                                    : 
                                                   (vlSelfRef.testb_ALU__DOT__a 
                                                    >> 
                                                    (0x0000001fU 
                                                     & vlSelfRef.testb_ALU__DOT__b)))
                                                   : 
                                                  ((1U 
                                                    & (::IData)(vlSelfRef.testb_ALU__DOT__op))
                                                    ? 
                                                   (vlSelfRef.testb_ALU__DOT__a 
                                                    ^ vlSelfRef.testb_ALU__DOT__b)
                                                    : 
                                                   (1U 
                                                    & (- (::IData)(
                                                                   (vlSelfRef.testb_ALU__DOT__a 
                                                                    < vlSelfRef.testb_ALU__DOT__b))))))
                                                  : 
                                                 ((2U 
                                                   & (::IData)(vlSelfRef.testb_ALU__DOT__op))
                                                   ? 
                                                  ((1U 
                                                    & (::IData)(vlSelfRef.testb_ALU__DOT__op))
                                                    ? 
                                                   (1U 
                                                    & (- (::IData)(
                                                                   VL_LTS_III(32, vlSelfRef.testb_ALU__DOT__a, vlSelfRef.testb_ALU__DOT__b))))
                                                    : 
                                                   (vlSelfRef.testb_ALU__DOT__a 
                                                    << 
                                                    (0x0000001fU 
                                                     & vlSelfRef.testb_ALU__DOT__b)))
                                                   : 
                                                  ((1U 
                                                    & (::IData)(vlSelfRef.testb_ALU__DOT__op))
                                                    ? 
                                                   (vlSelfRef.testb_ALU__DOT__a 
                                                    - vlSelfRef.testb_ALU__DOT__b)
                                                    : 
                                                   (vlSelfRef.testb_ALU__DOT__a 
                                                    + vlSelfRef.testb_ALU__DOT__b)))));
}

void Vtestb_ALU___024root___trigger_orInto__act_vec_vec(::VlUnpacked<::QData/*63:0*/, 1> &out, const ::VlUnpacked<::QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtestb_ALU___024root___trigger_orInto__act_vec_vec\n"); );
    // Locals
    ::IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        out[n] = (out[n] | in[n]);
        n = ((::IData)(1U) + n);
    } while ((0U >= n));
}

void Vtestb_ALU___024root___trigger_clear__act(::VlUnpacked<::QData/*63:0*/, 1> &out) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtestb_ALU___024root___trigger_clear__act\n"); );
    // Locals
    ::IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        out[n] = 0ULL;
        n = ((::IData)(1U) + n);
    } while ((1U > n));
}

#ifdef VL_DEBUG
void Vtestb_ALU___024root___eval_debug_assertions(Vtestb_ALU___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtestb_ALU___024root___eval_debug_assertions\n"); );
    Vtestb_ALU__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}
#endif  // VL_DEBUG
