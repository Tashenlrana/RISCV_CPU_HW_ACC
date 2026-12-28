// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vforward_tb.h for the primary calling header

#include "Vforward_tb__pch.h"

VlCoroutine Vforward_tb___024root___eval_initial__TOP__Vtiming__0(Vforward_tb___024root* vlSelf);

void Vforward_tb___024root___eval_initial(Vforward_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vforward_tb___024root___eval_initial\n"); );
    Vforward_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Vforward_tb___024root___eval_initial__TOP__Vtiming__0(vlSelf);
    vlSelfRef.__VtraceActivity[1U] = 1U;
}

void Vforward_tb___024root___eval_sample(Vforward_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vforward_tb___024root___eval_sample\n"); );
    Vforward_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vforward_tb___024root___dump_triggers__ico(const ::VlUnpacked<::QData/*63:0*/, 1> &triggers, const ::std::string &tag);
#endif  // VL_DEBUG

bool Vforward_tb___024root___eval_ico(Vforward_tb___024root* vlSelf, ::CData/*0:0*/ firstIteration) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vforward_tb___024root___eval_ico\n"); );
    Vforward_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VicoTriggered[0U] = ((0xfffffffffffffffeULL 
                                      & vlSelfRef.__VicoTriggered[0U]) 
                                     | (::IData)((::IData)(firstIteration)));
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vforward_tb___024root___dump_triggers__ico(vlSelfRef.__VicoTriggered, "ico"s);
    }
#endif
    return (0U);
}

void Vforward_tb___024root___trigger_orInto__act_vec_vec(::VlUnpacked<::QData/*63:0*/, 1> &out, const ::VlUnpacked<::QData/*63:0*/, 1> &in);
#ifdef VL_DEBUG
VL_ATTR_COLD void Vforward_tb___024root___dump_triggers__act(const ::VlUnpacked<::QData/*63:0*/, 1> &triggers, const ::std::string &tag);
#endif  // VL_DEBUG
bool Vforward_tb___024root___trigger_anySet__act(const ::VlUnpacked<::QData/*63:0*/, 1> &in);

bool Vforward_tb___024root___eval_act(Vforward_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vforward_tb___024root___eval_act\n"); );
    Vforward_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::CData/*0:0*/ __VactExecute;
    // Body
    {
        // Inlined CFunc: _eval_triggers_vec__act
        vlSelfRef.__VactTriggered[0U] = (::QData)((::IData)(vlSelfRef.__Vnontrivs.__VdlySched.awaitingCurrentTime()));
    }
    Vforward_tb___024root___trigger_orInto__act_vec_vec(vlSelfRef.__VactTriggered, vlSelfRef.__VactTriggeredAcc);
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vforward_tb___024root___dump_triggers__act(vlSelfRef.__VactTriggered, "act"s);
    }
#endif
    Vforward_tb___024root___trigger_orInto__act_vec_vec(vlSelfRef.__VnbaTriggered, vlSelfRef.__VactTriggered);
    __VactExecute = Vforward_tb___024root___trigger_anySet__act(vlSelfRef.__VactTriggered);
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
                {
                    // Inlined CFunc: _act_comb__TOP__0
                    vlSelfRef.__Vdfg_Regularize_8 = 
                        ((::IData)(vlSelfRef.forward_tb__DOT__w_we) 
                         & (0U != (::IData)(vlSelfRef.forward_tb__DOT__w_rd)));
                    vlSelfRef.forward_tb__DOT__dut__DOT__fwd1 
                        = (((::IData)(vlSelfRef.forward_tb__DOT__w_rd) 
                            == (::IData)(vlSelfRef.forward_tb__DOT__rs1)) 
                           & (::IData)(vlSelfRef.__Vdfg_Regularize_8));
                    vlSelfRef.forward_tb__DOT__dut__DOT__fwd2 
                        = (((::IData)(vlSelfRef.forward_tb__DOT__w_rd) 
                            == (::IData)(vlSelfRef.forward_tb__DOT__rs2)) 
                           & (::IData)(vlSelfRef.__Vdfg_Regularize_8));
                }
            }
        }
    }
    return (__VactExecute);
}

bool Vforward_tb___024root___eval_inact(Vforward_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vforward_tb___024root___eval_inact\n"); );
    Vforward_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::CData/*0:0*/ __VinactExecute;
    // Body
    __VinactExecute = vlSelfRef.__Vnontrivs.__VdlySched.awaitingZeroDelay();
    if (__VinactExecute) {
        VL_FATAL_MT("forward_tb.sv", 2, "", "ZERODLY: Design Verilated with '--no-sched-zero-delay', but #0 delay executed at runtime");
    }
    return (__VinactExecute);
}

void Vforward_tb___024root___trigger_clear__act(::VlUnpacked<::QData/*63:0*/, 1> &out);

bool Vforward_tb___024root___eval_nba(Vforward_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vforward_tb___024root___eval_nba\n"); );
    Vforward_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::CData/*0:0*/ __VnbaExecute;
    // Body
    __VnbaExecute = Vforward_tb___024root___trigger_anySet__act(vlSelfRef.__VnbaTriggered);
    if (__VnbaExecute) {
        {
            // Inlined CFunc: _eval_body__nba
            if ((((1ULL & vlSelfRef.__VnbaTriggered[0U])) != 0ULL)) {
                {
                    // Inlined CFunc: _act_comb__TOP__0
                    vlSelfRef.__Vdfg_Regularize_8 = 
                        ((::IData)(vlSelfRef.forward_tb__DOT__w_we) 
                         & (0U != (::IData)(vlSelfRef.forward_tb__DOT__w_rd)));
                    vlSelfRef.forward_tb__DOT__dut__DOT__fwd1 
                        = (((::IData)(vlSelfRef.forward_tb__DOT__w_rd) 
                            == (::IData)(vlSelfRef.forward_tb__DOT__rs1)) 
                           & (::IData)(vlSelfRef.__Vdfg_Regularize_8));
                    vlSelfRef.forward_tb__DOT__dut__DOT__fwd2 
                        = (((::IData)(vlSelfRef.forward_tb__DOT__w_rd) 
                            == (::IData)(vlSelfRef.forward_tb__DOT__rs2)) 
                           & (::IData)(vlSelfRef.__Vdfg_Regularize_8));
                }
            }
        }
        Vforward_tb___024root___trigger_clear__act(vlSelfRef.__VnbaTriggered);
    }
    return (__VnbaExecute);
}

bool Vforward_tb___024root___eval_obs(Vforward_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vforward_tb___024root___eval_obs\n"); );
    Vforward_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    return (0U);
}

bool Vforward_tb___024root___eval_react(Vforward_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vforward_tb___024root___eval_react\n"); );
    Vforward_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    return (0U);
}

void Vforward_tb___024root___eval_postponed(Vforward_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vforward_tb___024root___eval_postponed\n"); );
    Vforward_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

VlCoroutine Vforward_tb___024root___eval_initial__TOP__Vtiming__0(Vforward_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vforward_tb___024root___eval_initial__TOP__Vtiming__0\n"); );
    Vforward_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::CData/*0:0*/ __Vtask_forward_tb__DOT__result__ok_0;
    __Vtask_forward_tb__DOT__result__ok_0 = 0;
    ::CData/*0:0*/ __Vtask_forward_tb__DOT__result__ok_2;
    __Vtask_forward_tb__DOT__result__ok_2 = 0;
    ::CData/*0:0*/ __Vtask_forward_tb__DOT__result__ok_4;
    __Vtask_forward_tb__DOT__result__ok_4 = 0;
    ::CData/*0:0*/ __Vtask_forward_tb__DOT__result__ok_6;
    __Vtask_forward_tb__DOT__result__ok_6 = 0;
    ::CData/*0:0*/ __Vtask_forward_tb__DOT__result__ok_8;
    __Vtask_forward_tb__DOT__result__ok_8 = 0;
    ::CData/*0:0*/ __Vtask_forward_tb__DOT__result__ok_10;
    __Vtask_forward_tb__DOT__result__ok_10 = 0;
    // Body
    vlSelfRef.forward_tb__DOT__w_we = 1U;
    vlSelfRef.forward_tb__DOT__w_rd = 5U;
    vlSelfRef.forward_tb__DOT__rs1 = 5U;
    vlSelfRef.forward_tb__DOT__rs2 = 6U;
    co_await vlSelfRef.__Vnontrivs.__VdlySched.delay(1ULL, 
                                                     nullptr, 
                                                     "forward_tb.sv", 
                                                     19);
    vlSelfRef.__VtraceActivity[2U] = 1U;
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_forward_tb__DOT__result__what_1
                  ,"W writes x5, X reads x5 as rs1: fwd1=%0d fwd2=%0d, want 1 0",2
                  , '#',1,vlSelfRef.forward_tb__DOT__dut__DOT__fwd1
                  , '#',1,(::IData)(vlSelfRef.forward_tb__DOT__dut__DOT__fwd2));
    __Vtask_forward_tb__DOT__result__ok_0 = ((::IData)(vlSelfRef.forward_tb__DOT__dut__DOT__fwd1) 
                                             & (~ (::IData)(vlSelfRef.forward_tb__DOT__dut__DOT__fwd2)));
    vlSelfRef.forward_tb__DOT__checks = ((::IData)(1U) 
                                         + vlSelfRef.forward_tb__DOT__checks);
    if (__Vtask_forward_tb__DOT__result__ok_0) {
        VL_WRITEF_NX("  ok    %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_forward_tb__DOT__result__what_1));
    } else {
        vlSelfRef.forward_tb__DOT__errors = ((::IData)(1U) 
                                             + vlSelfRef.forward_tb__DOT__errors);
        VL_WRITEF_NX("  FAIL  %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_forward_tb__DOT__result__what_1));
    }
    vlSelfRef.forward_tb__DOT__w_we = 1U;
    vlSelfRef.forward_tb__DOT__w_rd = 5U;
    vlSelfRef.forward_tb__DOT__rs1 = 6U;
    vlSelfRef.forward_tb__DOT__rs2 = 5U;
    co_await vlSelfRef.__Vnontrivs.__VdlySched.delay(1ULL, 
                                                     nullptr, 
                                                     "forward_tb.sv", 
                                                     21);
    vlSelfRef.__VtraceActivity[2U] = 1U;
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_forward_tb__DOT__result__what_3
                  ,"W writes x5, X reads x5 as rs2: fwd1=%0d fwd2=%0d, want 0 1",2
                  , '#',1,vlSelfRef.forward_tb__DOT__dut__DOT__fwd1
                  , '#',1,(::IData)(vlSelfRef.forward_tb__DOT__dut__DOT__fwd2));
    __Vtask_forward_tb__DOT__result__ok_2 = ((~ (::IData)(vlSelfRef.forward_tb__DOT__dut__DOT__fwd1)) 
                                             & (::IData)(vlSelfRef.forward_tb__DOT__dut__DOT__fwd2));
    vlSelfRef.forward_tb__DOT__checks = ((::IData)(1U) 
                                         + vlSelfRef.forward_tb__DOT__checks);
    if (__Vtask_forward_tb__DOT__result__ok_2) {
        VL_WRITEF_NX("  ok    %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_forward_tb__DOT__result__what_3));
    } else {
        vlSelfRef.forward_tb__DOT__errors = ((::IData)(1U) 
                                             + vlSelfRef.forward_tb__DOT__errors);
        VL_WRITEF_NX("  FAIL  %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_forward_tb__DOT__result__what_3));
    }
    vlSelfRef.forward_tb__DOT__w_we = 1U;
    vlSelfRef.forward_tb__DOT__w_rd = 5U;
    vlSelfRef.forward_tb__DOT__rs1 = 5U;
    vlSelfRef.forward_tb__DOT__rs2 = 5U;
    co_await vlSelfRef.__Vnontrivs.__VdlySched.delay(1ULL, 
                                                     nullptr, 
                                                     "forward_tb.sv", 
                                                     23);
    vlSelfRef.__VtraceActivity[2U] = 1U;
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_forward_tb__DOT__result__what_5
                  ,"both operands are x5: fwd1=%0d fwd2=%0d, want 1 1",2
                  , '#',1,vlSelfRef.forward_tb__DOT__dut__DOT__fwd1
                  , '#',1,(::IData)(vlSelfRef.forward_tb__DOT__dut__DOT__fwd2));
    __Vtask_forward_tb__DOT__result__ok_4 = ((::IData)(vlSelfRef.forward_tb__DOT__dut__DOT__fwd1) 
                                             & (::IData)(vlSelfRef.forward_tb__DOT__dut__DOT__fwd2));
    vlSelfRef.forward_tb__DOT__checks = ((::IData)(1U) 
                                         + vlSelfRef.forward_tb__DOT__checks);
    if (__Vtask_forward_tb__DOT__result__ok_4) {
        VL_WRITEF_NX("  ok    %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_forward_tb__DOT__result__what_5));
    } else {
        vlSelfRef.forward_tb__DOT__errors = ((::IData)(1U) 
                                             + vlSelfRef.forward_tb__DOT__errors);
        VL_WRITEF_NX("  FAIL  %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_forward_tb__DOT__result__what_5));
    }
    vlSelfRef.forward_tb__DOT__w_we = 1U;
    vlSelfRef.forward_tb__DOT__w_rd = 5U;
    vlSelfRef.forward_tb__DOT__rs1 = 6U;
    vlSelfRef.forward_tb__DOT__rs2 = 7U;
    co_await vlSelfRef.__Vnontrivs.__VdlySched.delay(1ULL, 
                                                     nullptr, 
                                                     "forward_tb.sv", 
                                                     25);
    vlSelfRef.__VtraceActivity[2U] = 1U;
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_forward_tb__DOT__result__what_7
                  ,"no match: fwd1=%0d fwd2=%0d, want 0 0",2
                  , '#',1,vlSelfRef.forward_tb__DOT__dut__DOT__fwd1
                  , '#',1,(::IData)(vlSelfRef.forward_tb__DOT__dut__DOT__fwd2));
    __Vtask_forward_tb__DOT__result__ok_6 = (1U & (
                                                   (~ (::IData)(vlSelfRef.forward_tb__DOT__dut__DOT__fwd1)) 
                                                   & (~ (::IData)(vlSelfRef.forward_tb__DOT__dut__DOT__fwd2))));
    vlSelfRef.forward_tb__DOT__checks = ((::IData)(1U) 
                                         + vlSelfRef.forward_tb__DOT__checks);
    if (__Vtask_forward_tb__DOT__result__ok_6) {
        VL_WRITEF_NX("  ok    %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_forward_tb__DOT__result__what_7));
    } else {
        vlSelfRef.forward_tb__DOT__errors = ((::IData)(1U) 
                                             + vlSelfRef.forward_tb__DOT__errors);
        VL_WRITEF_NX("  FAIL  %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_forward_tb__DOT__result__what_7));
    }
    vlSelfRef.forward_tb__DOT__w_we = 0U;
    vlSelfRef.forward_tb__DOT__w_rd = 5U;
    vlSelfRef.forward_tb__DOT__rs1 = 5U;
    vlSelfRef.forward_tb__DOT__rs2 = 5U;
    co_await vlSelfRef.__Vnontrivs.__VdlySched.delay(1ULL, 
                                                     nullptr, 
                                                     "forward_tb.sv", 
                                                     27);
    vlSelfRef.__VtraceActivity[2U] = 1U;
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_forward_tb__DOT__result__what_9
                  ,"W writes nothing (we = 0): fwd1=%0d fwd2=%0d, want 0 0",2
                  , '#',1,vlSelfRef.forward_tb__DOT__dut__DOT__fwd1
                  , '#',1,(::IData)(vlSelfRef.forward_tb__DOT__dut__DOT__fwd2));
    __Vtask_forward_tb__DOT__result__ok_8 = (1U & (
                                                   (~ (::IData)(vlSelfRef.forward_tb__DOT__dut__DOT__fwd1)) 
                                                   & (~ (::IData)(vlSelfRef.forward_tb__DOT__dut__DOT__fwd2))));
    vlSelfRef.forward_tb__DOT__checks = ((::IData)(1U) 
                                         + vlSelfRef.forward_tb__DOT__checks);
    if (__Vtask_forward_tb__DOT__result__ok_8) {
        VL_WRITEF_NX("  ok    %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_forward_tb__DOT__result__what_9));
    } else {
        vlSelfRef.forward_tb__DOT__errors = ((::IData)(1U) 
                                             + vlSelfRef.forward_tb__DOT__errors);
        VL_WRITEF_NX("  FAIL  %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_forward_tb__DOT__result__what_9));
    }
    vlSelfRef.forward_tb__DOT__w_we = 1U;
    vlSelfRef.forward_tb__DOT__w_rd = 0U;
    vlSelfRef.forward_tb__DOT__rs1 = 0U;
    vlSelfRef.forward_tb__DOT__rs2 = 0U;
    co_await vlSelfRef.__Vnontrivs.__VdlySched.delay(1ULL, 
                                                     nullptr, 
                                                     "forward_tb.sv", 
                                                     29);
    vlSelfRef.__VtraceActivity[2U] = 1U;
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_forward_tb__DOT__result__what_11
                  ,"W writes x0: never forward: fwd1=%0d fwd2=%0d, want 0 0",2
                  , '#',1,vlSelfRef.forward_tb__DOT__dut__DOT__fwd1
                  , '#',1,(::IData)(vlSelfRef.forward_tb__DOT__dut__DOT__fwd2));
    __Vtask_forward_tb__DOT__result__ok_10 = (1U & 
                                              ((~ (::IData)(vlSelfRef.forward_tb__DOT__dut__DOT__fwd1)) 
                                               & (~ (::IData)(vlSelfRef.forward_tb__DOT__dut__DOT__fwd2))));
    vlSelfRef.forward_tb__DOT__checks = ((::IData)(1U) 
                                         + vlSelfRef.forward_tb__DOT__checks);
    if (__Vtask_forward_tb__DOT__result__ok_10) {
        VL_WRITEF_NX("  ok    %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_forward_tb__DOT__result__what_11));
    } else {
        vlSelfRef.forward_tb__DOT__errors = ((::IData)(1U) 
                                             + vlSelfRef.forward_tb__DOT__errors);
        VL_WRITEF_NX("  FAIL  %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_forward_tb__DOT__result__what_11));
    }
    if ((0U == vlSelfRef.forward_tb__DOT__errors)) {
        VL_WRITEF_NX("Forward: PASS (%0d checks)\n",1
                     , '~',32,vlSelfRef.forward_tb__DOT__checks);
    } else {
        VL_WRITEF_NX("Forward: FAIL (%0d of %0d checks failed)\n",2
                     , '~',32,vlSelfRef.forward_tb__DOT__errors
                     , '~',32,vlSelfRef.forward_tb__DOT__checks);
    }
    VL_FINISH_MT("forward_tb.sv", 33, "");
    vlSelfRef.__VtraceActivity[2U] = 1U;
    co_return;
}

bool Vforward_tb___024root___trigger_anySet__ico(const ::VlUnpacked<::QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vforward_tb___024root___trigger_anySet__ico\n"); );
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

bool Vforward_tb___024root___trigger_anySet__act(const ::VlUnpacked<::QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vforward_tb___024root___trigger_anySet__act\n"); );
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

void Vforward_tb___024root___trigger_orInto__act_vec_vec(::VlUnpacked<::QData/*63:0*/, 1> &out, const ::VlUnpacked<::QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vforward_tb___024root___trigger_orInto__act_vec_vec\n"); );
    // Locals
    ::IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        out[n] = (out[n] | in[n]);
        n = ((::IData)(1U) + n);
    } while ((0U >= n));
}

void Vforward_tb___024root___trigger_clear__act(::VlUnpacked<::QData/*63:0*/, 1> &out) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vforward_tb___024root___trigger_clear__act\n"); );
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
void Vforward_tb___024root___eval_debug_assertions(Vforward_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vforward_tb___024root___eval_debug_assertions\n"); );
    Vforward_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}
#endif  // VL_DEBUG
