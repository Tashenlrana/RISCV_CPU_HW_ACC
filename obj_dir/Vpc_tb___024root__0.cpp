// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vpc_tb.h for the primary calling header

#include "Vpc_tb__pch.h"

VlCoroutine Vpc_tb___024root___eval_initial__TOP__Vtiming__0(Vpc_tb___024root* vlSelf);

void Vpc_tb___024root___eval_initial(Vpc_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vpc_tb___024root___eval_initial\n"); );
    Vpc_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Vpc_tb___024root___eval_initial__TOP__Vtiming__0(vlSelf);
    vlSelfRef.__VtraceActivity[1U] = 1U;
}

void Vpc_tb___024root___eval_sample(Vpc_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vpc_tb___024root___eval_sample\n"); );
    Vpc_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vpc_tb___024root___dump_triggers__ico(const ::VlUnpacked<::QData/*63:0*/, 1> &triggers, const ::std::string &tag);
#endif  // VL_DEBUG

bool Vpc_tb___024root___eval_ico(Vpc_tb___024root* vlSelf, ::CData/*0:0*/ firstIteration) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vpc_tb___024root___eval_ico\n"); );
    Vpc_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VicoTriggered[0U] = ((0xfffffffffffffffeULL 
                                      & vlSelfRef.__VicoTriggered[0U]) 
                                     | (::IData)((::IData)(firstIteration)));
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vpc_tb___024root___dump_triggers__ico(vlSelfRef.__VicoTriggered, "ico"s);
    }
#endif
    return (0U);
}

void Vpc_tb___024root___trigger_orInto__act_vec_vec(::VlUnpacked<::QData/*63:0*/, 1> &out, const ::VlUnpacked<::QData/*63:0*/, 1> &in);
#ifdef VL_DEBUG
VL_ATTR_COLD void Vpc_tb___024root___dump_triggers__act(const ::VlUnpacked<::QData/*63:0*/, 1> &triggers, const ::std::string &tag);
#endif  // VL_DEBUG
bool Vpc_tb___024root___trigger_anySet__act(const ::VlUnpacked<::QData/*63:0*/, 1> &in);

bool Vpc_tb___024root___eval_act(Vpc_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vpc_tb___024root___eval_act\n"); );
    Vpc_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::CData/*0:0*/ __VactExecute;
    // Body
    {
        // Inlined CFunc: _eval_triggers_vec__act
        vlSelfRef.__VactTriggered[0U] = (::QData)((::IData)(
                                                            ((vlSelfRef.__Vnontrivs.__VdlySched.awaitingCurrentTime() 
                                                              << 2U) 
                                                             | ((((~ (::IData)(vlSelfRef.pc_tb__DOT__rst_n)) 
                                                                  & (::IData)(vlSelfRef.__Vtrigprevexpr___TOP__pc_tb__DOT__rst_n__0)) 
                                                                 << 1U) 
                                                                | ((::IData)(vlSelfRef.pc_tb__DOT__clk) 
                                                                   & (~ (::IData)(vlSelfRef.__Vtrigprevexpr___TOP__pc_tb__DOT__clk__0)))))));
        vlSelfRef.__Vtrigprevexpr___TOP__pc_tb__DOT__clk__0 
            = vlSelfRef.pc_tb__DOT__clk;
        vlSelfRef.__Vtrigprevexpr___TOP__pc_tb__DOT__rst_n__0 
            = vlSelfRef.pc_tb__DOT__rst_n;
    }
    Vpc_tb___024root___trigger_orInto__act_vec_vec(vlSelfRef.__VactTriggered, vlSelfRef.__VactTriggeredAcc);
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vpc_tb___024root___dump_triggers__act(vlSelfRef.__VactTriggered, "act"s);
    }
#endif
    Vpc_tb___024root___trigger_orInto__act_vec_vec(vlSelfRef.__VnbaTriggered, vlSelfRef.__VactTriggered);
    __VactExecute = Vpc_tb___024root___trigger_anySet__act(vlSelfRef.__VactTriggered);
    if (__VactExecute) {
        vlSelfRef.__VactTriggeredAcc.fill(0ULL);
        {
            // Inlined CFunc: _timing_resume
            if ((((4ULL & vlSelfRef.__VactTriggered[0U])) != 0ULL)) {
                vlSelfRef.__Vnontrivs.__VdlySched.resume();
            }
        }
    }
    return (__VactExecute);
}

bool Vpc_tb___024root___eval_inact(Vpc_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vpc_tb___024root___eval_inact\n"); );
    Vpc_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::CData/*0:0*/ __VinactExecute;
    // Body
    __VinactExecute = vlSelfRef.__Vnontrivs.__VdlySched.awaitingZeroDelay();
    if (__VinactExecute) {
        VL_FATAL_MT("pc_tb.sv", 1, "", "ZERODLY: Design Verilated with '--no-sched-zero-delay', but #0 delay executed at runtime");
    }
    return (__VinactExecute);
}

void Vpc_tb___024root___trigger_clear__act(::VlUnpacked<::QData/*63:0*/, 1> &out);

bool Vpc_tb___024root___eval_nba(Vpc_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vpc_tb___024root___eval_nba\n"); );
    Vpc_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::CData/*0:0*/ __VnbaExecute;
    // Body
    __VnbaExecute = Vpc_tb___024root___trigger_anySet__act(vlSelfRef.__VnbaTriggered);
    if (__VnbaExecute) {
        {
            // Inlined CFunc: _eval_body__nba
            if ((((3ULL & vlSelfRef.__VnbaTriggered[0U])) != 0ULL)) {
                {
                    // Inlined CFunc: _nba_sequent__TOP__0
                    if (vlSelfRef.pc_tb__DOT__rst_n) {
                        if (vlSelfRef.pc_tb__DOT__redirect) {
                            vlSelfRef.pc_tb__DOT__dut80__DOT__pc 
                                = vlSelfRef.pc_tb__DOT__target;
                            vlSelfRef.pc_tb__DOT__dut__DOT__pc 
                                = vlSelfRef.pc_tb__DOT__target;
                        } else {
                            vlSelfRef.pc_tb__DOT__dut80__DOT__pc 
                                = ((::IData)(4U) + vlSelfRef.pc_tb__DOT__dut80__DOT__pc);
                            vlSelfRef.pc_tb__DOT__dut__DOT__pc 
                                = ((::IData)(4U) + vlSelfRef.pc_tb__DOT__dut__DOT__pc);
                        }
                    } else {
                        vlSelfRef.pc_tb__DOT__dut80__DOT__pc = 0x00000080U;
                        vlSelfRef.pc_tb__DOT__dut__DOT__pc = 0U;
                    }
                }
            }
        }
        Vpc_tb___024root___trigger_clear__act(vlSelfRef.__VnbaTriggered);
    }
    return (__VnbaExecute);
}

bool Vpc_tb___024root___eval_obs(Vpc_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vpc_tb___024root___eval_obs\n"); );
    Vpc_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    return (0U);
}

bool Vpc_tb___024root___eval_react(Vpc_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vpc_tb___024root___eval_react\n"); );
    Vpc_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    return (0U);
}

void Vpc_tb___024root___eval_postponed(Vpc_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vpc_tb___024root___eval_postponed\n"); );
    Vpc_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

VlCoroutine Vpc_tb___024root___eval_initial__TOP__Vtiming__0(Vpc_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vpc_tb___024root___eval_initial__TOP__Vtiming__0\n"); );
    Vpc_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::CData/*0:0*/ __Vtask_pc_tb__DOT__result__ok_0;
    __Vtask_pc_tb__DOT__result__ok_0 = 0;
    ::CData/*0:0*/ __Vtask_pc_tb__DOT__result__ok_2;
    __Vtask_pc_tb__DOT__result__ok_2 = 0;
    ::CData/*0:0*/ __Vtask_pc_tb__DOT__result__ok_4;
    __Vtask_pc_tb__DOT__result__ok_4 = 0;
    ::CData/*0:0*/ __Vtask_pc_tb__DOT__result__ok_6;
    __Vtask_pc_tb__DOT__result__ok_6 = 0;
    ::CData/*0:0*/ __Vtask_pc_tb__DOT__result__ok_8;
    __Vtask_pc_tb__DOT__result__ok_8 = 0;
    ::CData/*0:0*/ __Vtask_pc_tb__DOT__result__ok_10;
    __Vtask_pc_tb__DOT__result__ok_10 = 0;
    ::CData/*0:0*/ __Vtask_pc_tb__DOT__result__ok_12;
    __Vtask_pc_tb__DOT__result__ok_12 = 0;
    ::CData/*0:0*/ __Vtask_pc_tb__DOT__result__ok_14;
    __Vtask_pc_tb__DOT__result__ok_14 = 0;
    ::CData/*0:0*/ __Vtask_pc_tb__DOT__result__ok_16;
    __Vtask_pc_tb__DOT__result__ok_16 = 0;
    ::CData/*0:0*/ __Vtask_pc_tb__DOT__result__ok_18;
    __Vtask_pc_tb__DOT__result__ok_18 = 0;
    ::CData/*0:0*/ __Vtask_pc_tb__DOT__result__ok_20;
    __Vtask_pc_tb__DOT__result__ok_20 = 0;
    ::CData/*0:0*/ __Vtask_pc_tb__DOT__result__ok_22;
    __Vtask_pc_tb__DOT__result__ok_22 = 0;
    // Body
    co_await vlSelfRef.__Vnontrivs.__VdlySched.delay(5ULL, 
                                                     nullptr, 
                                                     "pc_tb.sv", 
                                                     19);
    vlSelfRef.__VtraceActivity[2U] = 1U;
    vlSelfRef.pc_tb__DOT__clk = 1U;
    co_await vlSelfRef.__Vnontrivs.__VdlySched.delay(5ULL, 
                                                     nullptr, 
                                                     "pc_tb.sv", 
                                                     19);
    vlSelfRef.__VtraceActivity[2U] = 1U;
    vlSelfRef.pc_tb__DOT__clk = 0U;
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_pc_tb__DOT__result__what_1
                  ,"in reset: pc=0x%08x, pc80=pc=0x%08x, want 0x0 and 0x80",2
                  , '#',32,vlSelfRef.pc_tb__DOT__dut__DOT__pc
                  , '#',32,vlSelfRef.pc_tb__DOT__dut80__DOT__pc);
    __Vtask_pc_tb__DOT__result__ok_0 = ((0U == vlSelfRef.pc_tb__DOT__dut__DOT__pc) 
                                        & (0x00000080U 
                                           == vlSelfRef.pc_tb__DOT__dut80__DOT__pc));
    vlSelfRef.pc_tb__DOT__checks = ((::IData)(1U) + vlSelfRef.pc_tb__DOT__checks);
    if (__Vtask_pc_tb__DOT__result__ok_0) {
        VL_WRITEF_NX("ok  %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_pc_tb__DOT__result__what_1));
    } else {
        vlSelfRef.pc_tb__DOT__errors = ((::IData)(1U) 
                                        + vlSelfRef.pc_tb__DOT__errors);
        VL_WRITEF_NX("FAIL %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_pc_tb__DOT__result__what_1));
    }
    vlSelfRef.pc_tb__DOT__rst_n = 1U;
    co_await vlSelfRef.__Vnontrivs.__VdlySched.delay(1ULL, 
                                                     nullptr, 
                                                     "pc_tb.sv", 
                                                     28);
    vlSelfRef.__VtraceActivity[2U] = 1U;
    co_await vlSelfRef.__Vnontrivs.__VdlySched.delay(5ULL, 
                                                     nullptr, 
                                                     "pc_tb.sv", 
                                                     19);
    vlSelfRef.__VtraceActivity[2U] = 1U;
    vlSelfRef.pc_tb__DOT__clk = 1U;
    co_await vlSelfRef.__Vnontrivs.__VdlySched.delay(5ULL, 
                                                     nullptr, 
                                                     "pc_tb.sv", 
                                                     19);
    vlSelfRef.__VtraceActivity[2U] = 1U;
    vlSelfRef.pc_tb__DOT__clk = 0U;
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_pc_tb__DOT__result__what_3
                  ,"one-step: pc=0x%08x, want 0x4",1
                  , '#',32,vlSelfRef.pc_tb__DOT__dut__DOT__pc);
    __Vtask_pc_tb__DOT__result__ok_2 = (4U == vlSelfRef.pc_tb__DOT__dut__DOT__pc);
    vlSelfRef.pc_tb__DOT__checks = ((::IData)(1U) + vlSelfRef.pc_tb__DOT__checks);
    if (__Vtask_pc_tb__DOT__result__ok_2) {
        VL_WRITEF_NX("ok  %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_pc_tb__DOT__result__what_3));
    } else {
        vlSelfRef.pc_tb__DOT__errors = ((::IData)(1U) 
                                        + vlSelfRef.pc_tb__DOT__errors);
        VL_WRITEF_NX("FAIL %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_pc_tb__DOT__result__what_3));
    }
    co_await vlSelfRef.__Vnontrivs.__VdlySched.delay(5ULL, 
                                                     nullptr, 
                                                     "pc_tb.sv", 
                                                     19);
    vlSelfRef.__VtraceActivity[2U] = 1U;
    vlSelfRef.pc_tb__DOT__clk = 1U;
    co_await vlSelfRef.__Vnontrivs.__VdlySched.delay(5ULL, 
                                                     nullptr, 
                                                     "pc_tb.sv", 
                                                     19);
    vlSelfRef.__VtraceActivity[2U] = 1U;
    vlSelfRef.pc_tb__DOT__clk = 0U;
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_pc_tb__DOT__result__what_5
                  ,"two steps: pc=0x%08x, want 0x8",1
                  , '#',32,vlSelfRef.pc_tb__DOT__dut__DOT__pc);
    __Vtask_pc_tb__DOT__result__ok_4 = (8U == vlSelfRef.pc_tb__DOT__dut__DOT__pc);
    vlSelfRef.pc_tb__DOT__checks = ((::IData)(1U) + vlSelfRef.pc_tb__DOT__checks);
    if (__Vtask_pc_tb__DOT__result__ok_4) {
        VL_WRITEF_NX("ok  %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_pc_tb__DOT__result__what_5));
    } else {
        vlSelfRef.pc_tb__DOT__errors = ((::IData)(1U) 
                                        + vlSelfRef.pc_tb__DOT__errors);
        VL_WRITEF_NX("FAIL %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_pc_tb__DOT__result__what_5));
    }
    vlSelfRef.pc_tb__DOT__redirect = 1U;
    vlSelfRef.pc_tb__DOT__target = 0x00000040U;
    co_await vlSelfRef.__Vnontrivs.__VdlySched.delay(5ULL, 
                                                     nullptr, 
                                                     "pc_tb.sv", 
                                                     19);
    vlSelfRef.__VtraceActivity[2U] = 1U;
    vlSelfRef.pc_tb__DOT__clk = 1U;
    co_await vlSelfRef.__Vnontrivs.__VdlySched.delay(5ULL, 
                                                     nullptr, 
                                                     "pc_tb.sv", 
                                                     19);
    vlSelfRef.__VtraceActivity[2U] = 1U;
    vlSelfRef.pc_tb__DOT__clk = 0U;
    vlSelfRef.pc_tb__DOT__redirect = 0U;
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_pc_tb__DOT__result__what_7
                  ,"redirect to 0x40: pc=0x%08x, want 0x40",1
                  , '#',32,vlSelfRef.pc_tb__DOT__dut__DOT__pc);
    __Vtask_pc_tb__DOT__result__ok_6 = (0x00000040U 
                                        == vlSelfRef.pc_tb__DOT__dut__DOT__pc);
    vlSelfRef.pc_tb__DOT__checks = ((::IData)(1U) + vlSelfRef.pc_tb__DOT__checks);
    if (__Vtask_pc_tb__DOT__result__ok_6) {
        VL_WRITEF_NX("ok  %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_pc_tb__DOT__result__what_7));
    } else {
        vlSelfRef.pc_tb__DOT__errors = ((::IData)(1U) 
                                        + vlSelfRef.pc_tb__DOT__errors);
        VL_WRITEF_NX("FAIL %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_pc_tb__DOT__result__what_7));
    }
    co_await vlSelfRef.__Vnontrivs.__VdlySched.delay(5ULL, 
                                                     nullptr, 
                                                     "pc_tb.sv", 
                                                     19);
    vlSelfRef.__VtraceActivity[2U] = 1U;
    vlSelfRef.pc_tb__DOT__clk = 1U;
    co_await vlSelfRef.__Vnontrivs.__VdlySched.delay(5ULL, 
                                                     nullptr, 
                                                     "pc_tb.sv", 
                                                     19);
    vlSelfRef.__VtraceActivity[2U] = 1U;
    vlSelfRef.pc_tb__DOT__clk = 0U;
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_pc_tb__DOT__result__what_9
                  ,"step after the redirects pc =0x%08x, want 0x44",1
                  , '#',32,vlSelfRef.pc_tb__DOT__dut__DOT__pc);
    __Vtask_pc_tb__DOT__result__ok_8 = (0x00000044U 
                                        == vlSelfRef.pc_tb__DOT__dut__DOT__pc);
    vlSelfRef.pc_tb__DOT__checks = ((::IData)(1U) + vlSelfRef.pc_tb__DOT__checks);
    if (__Vtask_pc_tb__DOT__result__ok_8) {
        VL_WRITEF_NX("ok  %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_pc_tb__DOT__result__what_9));
    } else {
        vlSelfRef.pc_tb__DOT__errors = ((::IData)(1U) 
                                        + vlSelfRef.pc_tb__DOT__errors);
        VL_WRITEF_NX("FAIL %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_pc_tb__DOT__result__what_9));
    }
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_pc_tb__DOT__result__what_11
                  ,"the RESET_PC =0x80 copy got the same redirect: pc80=0x%08x, want 0x44",1
                  , '#',32,vlSelfRef.pc_tb__DOT__dut80__DOT__pc);
    __Vtask_pc_tb__DOT__result__ok_10 = (0x00000044U 
                                         == vlSelfRef.pc_tb__DOT__dut80__DOT__pc);
    vlSelfRef.pc_tb__DOT__checks = ((::IData)(1U) + vlSelfRef.pc_tb__DOT__checks);
    if (__Vtask_pc_tb__DOT__result__ok_10) {
        VL_WRITEF_NX("ok  %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_pc_tb__DOT__result__what_11));
    } else {
        vlSelfRef.pc_tb__DOT__errors = ((::IData)(1U) 
                                        + vlSelfRef.pc_tb__DOT__errors);
        VL_WRITEF_NX("FAIL %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_pc_tb__DOT__result__what_11));
    }
    vlSelfRef.pc_tb__DOT__rst_n = 0U;
    co_await vlSelfRef.__Vnontrivs.__VdlySched.delay(1ULL, 
                                                     nullptr, 
                                                     "pc_tb.sv", 
                                                     39);
    vlSelfRef.__VtraceActivity[2U] = 1U;
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_pc_tb__DOT__result__what_13
                  ,"reset again (no clock edge needed): pc=0x%08x, pc80=0x%08x",2
                  , '#',32,vlSelfRef.pc_tb__DOT__dut__DOT__pc
                  , '#',32,vlSelfRef.pc_tb__DOT__dut80__DOT__pc);
    __Vtask_pc_tb__DOT__result__ok_12 = ((0U == vlSelfRef.pc_tb__DOT__dut__DOT__pc) 
                                         & (0x00000080U 
                                            == vlSelfRef.pc_tb__DOT__dut80__DOT__pc));
    vlSelfRef.pc_tb__DOT__checks = ((::IData)(1U) + vlSelfRef.pc_tb__DOT__checks);
    if (__Vtask_pc_tb__DOT__result__ok_12) {
        VL_WRITEF_NX("ok  %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_pc_tb__DOT__result__what_13));
    } else {
        vlSelfRef.pc_tb__DOT__errors = ((::IData)(1U) 
                                        + vlSelfRef.pc_tb__DOT__errors);
        VL_WRITEF_NX("FAIL %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_pc_tb__DOT__result__what_13));
    }
    vlSelfRef.pc_tb__DOT__redirect = 1U;
    vlSelfRef.pc_tb__DOT__rst_n = 0U;
    vlSelfRef.pc_tb__DOT__target = 0x000000fcU;
    co_await vlSelfRef.__Vnontrivs.__VdlySched.delay(1ULL, 
                                                     nullptr, 
                                                     "pc_tb.sv", 
                                                     43);
    vlSelfRef.__VtraceActivity[2U] = 1U;
    co_await vlSelfRef.__Vnontrivs.__VdlySched.delay(5ULL, 
                                                     nullptr, 
                                                     "pc_tb.sv", 
                                                     19);
    vlSelfRef.__VtraceActivity[2U] = 1U;
    vlSelfRef.pc_tb__DOT__clk = 1U;
    co_await vlSelfRef.__Vnontrivs.__VdlySched.delay(5ULL, 
                                                     nullptr, 
                                                     "pc_tb.sv", 
                                                     19);
    vlSelfRef.__VtraceActivity[2U] = 1U;
    vlSelfRef.pc_tb__DOT__clk = 0U;
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_pc_tb__DOT__result__what_15
                  ,"Reset beats redirect: pc=0x%08x, pc80=0x%08x  want 0x0 and 0x80",2
                  , '#',32,vlSelfRef.pc_tb__DOT__dut__DOT__pc
                  , '#',32,vlSelfRef.pc_tb__DOT__dut80__DOT__pc);
    __Vtask_pc_tb__DOT__result__ok_14 = ((0U == vlSelfRef.pc_tb__DOT__dut__DOT__pc) 
                                         & (0x00000080U 
                                            == vlSelfRef.pc_tb__DOT__dut80__DOT__pc));
    vlSelfRef.pc_tb__DOT__checks = ((::IData)(1U) + vlSelfRef.pc_tb__DOT__checks);
    if (__Vtask_pc_tb__DOT__result__ok_14) {
        VL_WRITEF_NX("ok  %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_pc_tb__DOT__result__what_15));
    } else {
        vlSelfRef.pc_tb__DOT__errors = ((::IData)(1U) 
                                        + vlSelfRef.pc_tb__DOT__errors);
        VL_WRITEF_NX("FAIL %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_pc_tb__DOT__result__what_15));
    }
    vlSelfRef.pc_tb__DOT__rst_n = 1U;
    co_await vlSelfRef.__Vnontrivs.__VdlySched.delay(1ULL, 
                                                     nullptr, 
                                                     "pc_tb.sv", 
                                                     47);
    vlSelfRef.__VtraceActivity[2U] = 1U;
    co_await vlSelfRef.__Vnontrivs.__VdlySched.delay(5ULL, 
                                                     nullptr, 
                                                     "pc_tb.sv", 
                                                     19);
    vlSelfRef.__VtraceActivity[2U] = 1U;
    vlSelfRef.pc_tb__DOT__clk = 1U;
    co_await vlSelfRef.__Vnontrivs.__VdlySched.delay(5ULL, 
                                                     nullptr, 
                                                     "pc_tb.sv", 
                                                     19);
    vlSelfRef.__VtraceActivity[2U] = 1U;
    vlSelfRef.pc_tb__DOT__clk = 0U;
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_pc_tb__DOT__result__what_17
                  ,"after release: pc=0x%08x, pc80=0x%08x, want 0xfc",2
                  , '#',32,vlSelfRef.pc_tb__DOT__dut__DOT__pc
                  , '#',32,vlSelfRef.pc_tb__DOT__dut80__DOT__pc);
    __Vtask_pc_tb__DOT__result__ok_16 = ((0x000000fcU 
                                          == vlSelfRef.pc_tb__DOT__dut__DOT__pc) 
                                         & (0x000000fcU 
                                            == vlSelfRef.pc_tb__DOT__dut80__DOT__pc));
    vlSelfRef.pc_tb__DOT__checks = ((::IData)(1U) + vlSelfRef.pc_tb__DOT__checks);
    if (__Vtask_pc_tb__DOT__result__ok_16) {
        VL_WRITEF_NX("ok  %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_pc_tb__DOT__result__what_17));
    } else {
        vlSelfRef.pc_tb__DOT__errors = ((::IData)(1U) 
                                        + vlSelfRef.pc_tb__DOT__errors);
        VL_WRITEF_NX("FAIL %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_pc_tb__DOT__result__what_17));
    }
    vlSelfRef.pc_tb__DOT__redirect = 0U;
    vlSelfRef.pc_tb__DOT__rst_n = 1U;
    vlSelfRef.pc_tb__DOT__target = 0x000000bfU;
    co_await vlSelfRef.__Vnontrivs.__VdlySched.delay(1ULL, 
                                                     nullptr, 
                                                     "pc_tb.sv", 
                                                     50);
    vlSelfRef.__VtraceActivity[2U] = 1U;
    co_await vlSelfRef.__Vnontrivs.__VdlySched.delay(5ULL, 
                                                     nullptr, 
                                                     "pc_tb.sv", 
                                                     19);
    vlSelfRef.__VtraceActivity[2U] = 1U;
    vlSelfRef.pc_tb__DOT__clk = 1U;
    co_await vlSelfRef.__Vnontrivs.__VdlySched.delay(5ULL, 
                                                     nullptr, 
                                                     "pc_tb.sv", 
                                                     19);
    vlSelfRef.__VtraceActivity[2U] = 1U;
    vlSelfRef.pc_tb__DOT__clk = 0U;
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_pc_tb__DOT__result__what_19
                  ,"Without redirect pc rejects target  pc=0x%08x, pc80=0x%08x",2
                  , '#',32,vlSelfRef.pc_tb__DOT__dut__DOT__pc
                  , '#',32,vlSelfRef.pc_tb__DOT__dut80__DOT__pc);
    __Vtask_pc_tb__DOT__result__ok_18 = ((0x00000100U 
                                          == vlSelfRef.pc_tb__DOT__dut__DOT__pc) 
                                         & (0x00000100U 
                                            == vlSelfRef.pc_tb__DOT__dut80__DOT__pc));
    vlSelfRef.pc_tb__DOT__checks = ((::IData)(1U) + vlSelfRef.pc_tb__DOT__checks);
    if (__Vtask_pc_tb__DOT__result__ok_18) {
        VL_WRITEF_NX("ok  %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_pc_tb__DOT__result__what_19));
    } else {
        vlSelfRef.pc_tb__DOT__errors = ((::IData)(1U) 
                                        + vlSelfRef.pc_tb__DOT__errors);
        VL_WRITEF_NX("FAIL %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_pc_tb__DOT__result__what_19));
    }
    vlSelfRef.pc_tb__DOT__redirect = 1U;
    vlSelfRef.pc_tb__DOT__target = 0xfffffffcU;
    co_await vlSelfRef.__Vnontrivs.__VdlySched.delay(5ULL, 
                                                     nullptr, 
                                                     "pc_tb.sv", 
                                                     19);
    vlSelfRef.__VtraceActivity[2U] = 1U;
    vlSelfRef.pc_tb__DOT__clk = 1U;
    co_await vlSelfRef.__Vnontrivs.__VdlySched.delay(5ULL, 
                                                     nullptr, 
                                                     "pc_tb.sv", 
                                                     19);
    vlSelfRef.__VtraceActivity[2U] = 1U;
    vlSelfRef.pc_tb__DOT__clk = 0U;
    vlSelfRef.pc_tb__DOT__redirect = 0U;
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_pc_tb__DOT__result__what_21
                  ,"Both Pc and pc80 go to the highest target pc=0x%08x, pc80=0x0%08x want 0xFFFF_FFFC for both",2
                  , '#',32,vlSelfRef.pc_tb__DOT__dut__DOT__pc
                  , '#',32,vlSelfRef.pc_tb__DOT__dut80__DOT__pc);
    __Vtask_pc_tb__DOT__result__ok_20 = ((0xfffffffcU 
                                          == vlSelfRef.pc_tb__DOT__dut__DOT__pc) 
                                         & (0xfffffffcU 
                                            == vlSelfRef.pc_tb__DOT__dut80__DOT__pc));
    vlSelfRef.pc_tb__DOT__checks = ((::IData)(1U) + vlSelfRef.pc_tb__DOT__checks);
    if (__Vtask_pc_tb__DOT__result__ok_20) {
        VL_WRITEF_NX("ok  %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_pc_tb__DOT__result__what_21));
    } else {
        vlSelfRef.pc_tb__DOT__errors = ((::IData)(1U) 
                                        + vlSelfRef.pc_tb__DOT__errors);
        VL_WRITEF_NX("FAIL %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_pc_tb__DOT__result__what_21));
    }
    co_await vlSelfRef.__Vnontrivs.__VdlySched.delay(5ULL, 
                                                     nullptr, 
                                                     "pc_tb.sv", 
                                                     19);
    vlSelfRef.__VtraceActivity[2U] = 1U;
    vlSelfRef.pc_tb__DOT__clk = 1U;
    co_await vlSelfRef.__Vnontrivs.__VdlySched.delay(5ULL, 
                                                     nullptr, 
                                                     "pc_tb.sv", 
                                                     19);
    vlSelfRef.__VtraceActivity[2U] = 1U;
    vlSelfRef.pc_tb__DOT__clk = 0U;
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_pc_tb__DOT__result__what_23
                  ,"Both pc and pc80 wrap around pc=0x%08x, pc80=0x%08x want 0x0 for both",2
                  , '#',32,vlSelfRef.pc_tb__DOT__dut__DOT__pc
                  , '#',32,vlSelfRef.pc_tb__DOT__dut80__DOT__pc);
    __Vtask_pc_tb__DOT__result__ok_22 = ((0U == vlSelfRef.pc_tb__DOT__dut__DOT__pc) 
                                         & (0U == vlSelfRef.pc_tb__DOT__dut80__DOT__pc));
    vlSelfRef.pc_tb__DOT__checks = ((::IData)(1U) + vlSelfRef.pc_tb__DOT__checks);
    if (__Vtask_pc_tb__DOT__result__ok_22) {
        VL_WRITEF_NX("ok  %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_pc_tb__DOT__result__what_23));
    } else {
        vlSelfRef.pc_tb__DOT__errors = ((::IData)(1U) 
                                        + vlSelfRef.pc_tb__DOT__errors);
        VL_WRITEF_NX("FAIL %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_pc_tb__DOT__result__what_23));
    }
    if ((0U == vlSelfRef.pc_tb__DOT__errors)) {
        VL_WRITEF_NX("PC test pass (%0d checks)\n",1
                     , '~',32,vlSelfRef.pc_tb__DOT__checks);
    } else {
        VL_WRITEF_NX("PC test failed (%0d of %0d checks failed)\n",2
                     , '~',32,vlSelfRef.pc_tb__DOT__errors
                     , '~',32,vlSelfRef.pc_tb__DOT__checks);
    }
    VL_FINISH_MT("pc_tb.sv", 63, "");
    vlSelfRef.__VtraceActivity[2U] = 1U;
    co_return;
}

bool Vpc_tb___024root___trigger_anySet__ico(const ::VlUnpacked<::QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vpc_tb___024root___trigger_anySet__ico\n"); );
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

bool Vpc_tb___024root___trigger_anySet__act(const ::VlUnpacked<::QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vpc_tb___024root___trigger_anySet__act\n"); );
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

void Vpc_tb___024root___trigger_orInto__act_vec_vec(::VlUnpacked<::QData/*63:0*/, 1> &out, const ::VlUnpacked<::QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vpc_tb___024root___trigger_orInto__act_vec_vec\n"); );
    // Locals
    ::IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        out[n] = (out[n] | in[n]);
        n = ((::IData)(1U) + n);
    } while ((0U >= n));
}

void Vpc_tb___024root___trigger_clear__act(::VlUnpacked<::QData/*63:0*/, 1> &out) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vpc_tb___024root___trigger_clear__act\n"); );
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
void Vpc_tb___024root___eval_debug_assertions(Vpc_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vpc_tb___024root___eval_debug_assertions\n"); );
    Vpc_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}
#endif  // VL_DEBUG
