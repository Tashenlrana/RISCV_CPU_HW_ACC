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
                    vlSelfRef.__Vdfg_Regularize_19 
                        = ((::IData)(vlSelfRef.forward_tb__DOT__w_we) 
                           & (0U != (::IData)(vlSelfRef.forward_tb__DOT__w_rd)));
                    vlSelfRef.__Vdfg_Regularize_18 
                        = ((::IData)(vlSelfRef.forward_tb__DOT__m_we) 
                           & (0U != (::IData)(vlSelfRef.forward_tb__DOT__m_rd)));
                    vlSelfRef.forward_tb__DOT__dut__DOT__fwd1_m 
                        = (((::IData)(vlSelfRef.forward_tb__DOT__m_rd) 
                            == (::IData)(vlSelfRef.forward_tb__DOT__rs1)) 
                           & (::IData)(vlSelfRef.__Vdfg_Regularize_18));
                    vlSelfRef.forward_tb__DOT__dut__DOT__fwd2_m 
                        = (((::IData)(vlSelfRef.forward_tb__DOT__m_rd) 
                            == (::IData)(vlSelfRef.forward_tb__DOT__rs2)) 
                           & (::IData)(vlSelfRef.__Vdfg_Regularize_18));
                    vlSelfRef.forward_tb__DOT__dut__DOT__fwd1_w 
                        = ((~ (((::IData)(vlSelfRef.forward_tb__DOT__m_rd) 
                                == (::IData)(vlSelfRef.forward_tb__DOT__rs1)) 
                               & (::IData)(vlSelfRef.__Vdfg_Regularize_18))) 
                           & (((::IData)(vlSelfRef.forward_tb__DOT__w_rd) 
                               == (::IData)(vlSelfRef.forward_tb__DOT__rs1)) 
                              & (::IData)(vlSelfRef.__Vdfg_Regularize_19)));
                    vlSelfRef.forward_tb__DOT__dut__DOT__fwd2_w 
                        = ((~ (((::IData)(vlSelfRef.forward_tb__DOT__m_rd) 
                                == (::IData)(vlSelfRef.forward_tb__DOT__rs2)) 
                               & (::IData)(vlSelfRef.__Vdfg_Regularize_18))) 
                           & (((::IData)(vlSelfRef.forward_tb__DOT__w_rd) 
                               == (::IData)(vlSelfRef.forward_tb__DOT__rs2)) 
                              & (::IData)(vlSelfRef.__Vdfg_Regularize_19)));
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
                    vlSelfRef.__Vdfg_Regularize_19 
                        = ((::IData)(vlSelfRef.forward_tb__DOT__w_we) 
                           & (0U != (::IData)(vlSelfRef.forward_tb__DOT__w_rd)));
                    vlSelfRef.__Vdfg_Regularize_18 
                        = ((::IData)(vlSelfRef.forward_tb__DOT__m_we) 
                           & (0U != (::IData)(vlSelfRef.forward_tb__DOT__m_rd)));
                    vlSelfRef.forward_tb__DOT__dut__DOT__fwd1_m 
                        = (((::IData)(vlSelfRef.forward_tb__DOT__m_rd) 
                            == (::IData)(vlSelfRef.forward_tb__DOT__rs1)) 
                           & (::IData)(vlSelfRef.__Vdfg_Regularize_18));
                    vlSelfRef.forward_tb__DOT__dut__DOT__fwd2_m 
                        = (((::IData)(vlSelfRef.forward_tb__DOT__m_rd) 
                            == (::IData)(vlSelfRef.forward_tb__DOT__rs2)) 
                           & (::IData)(vlSelfRef.__Vdfg_Regularize_18));
                    vlSelfRef.forward_tb__DOT__dut__DOT__fwd1_w 
                        = ((~ (((::IData)(vlSelfRef.forward_tb__DOT__m_rd) 
                                == (::IData)(vlSelfRef.forward_tb__DOT__rs1)) 
                               & (::IData)(vlSelfRef.__Vdfg_Regularize_18))) 
                           & (((::IData)(vlSelfRef.forward_tb__DOT__w_rd) 
                               == (::IData)(vlSelfRef.forward_tb__DOT__rs1)) 
                              & (::IData)(vlSelfRef.__Vdfg_Regularize_19)));
                    vlSelfRef.forward_tb__DOT__dut__DOT__fwd2_w 
                        = ((~ (((::IData)(vlSelfRef.forward_tb__DOT__m_rd) 
                                == (::IData)(vlSelfRef.forward_tb__DOT__rs2)) 
                               & (::IData)(vlSelfRef.__Vdfg_Regularize_18))) 
                           & (((::IData)(vlSelfRef.forward_tb__DOT__w_rd) 
                               == (::IData)(vlSelfRef.forward_tb__DOT__rs2)) 
                              & (::IData)(vlSelfRef.__Vdfg_Regularize_19)));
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
    ::CData/*0:0*/ __Vtask_forward_tb__DOT__result__ok_12;
    __Vtask_forward_tb__DOT__result__ok_12 = 0;
    ::CData/*0:0*/ __Vtask_forward_tb__DOT__result__ok_14;
    __Vtask_forward_tb__DOT__result__ok_14 = 0;
    ::CData/*0:0*/ __Vtask_forward_tb__DOT__result__ok_16;
    __Vtask_forward_tb__DOT__result__ok_16 = 0;
    ::CData/*0:0*/ __Vtask_forward_tb__DOT__result__ok_18;
    __Vtask_forward_tb__DOT__result__ok_18 = 0;
    ::CData/*0:0*/ __Vtask_forward_tb__DOT__result__ok_20;
    __Vtask_forward_tb__DOT__result__ok_20 = 0;
    ::CData/*0:0*/ __Vtask_forward_tb__DOT__result__ok_22;
    __Vtask_forward_tb__DOT__result__ok_22 = 0;
    ::CData/*0:0*/ __Vtask_forward_tb__DOT__result__ok_24;
    __Vtask_forward_tb__DOT__result__ok_24 = 0;
    ::CData/*0:0*/ __Vtask_forward_tb__DOT__result__ok_26;
    __Vtask_forward_tb__DOT__result__ok_26 = 0;
    ::CData/*0:0*/ __Vtask_forward_tb__DOT__result__ok_28;
    __Vtask_forward_tb__DOT__result__ok_28 = 0;
    // Body
    vlSelfRef.forward_tb__DOT__w_we = 1U;
    vlSelfRef.forward_tb__DOT__m_we = 1U;
    vlSelfRef.forward_tb__DOT__w_rd = 5U;
    vlSelfRef.forward_tb__DOT__m_rd = 5U;
    vlSelfRef.forward_tb__DOT__rs1 = 5U;
    vlSelfRef.forward_tb__DOT__rs2 = 6U;
    co_await vlSelfRef.__Vnontrivs.__VdlySched.delay(1ULL, 
                                                     nullptr, 
                                                     "forward_tb.sv", 
                                                     20);
    vlSelfRef.__VtraceActivity[2U] = 1U;
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_forward_tb__DOT__result__what_1
                  ,"WB writes x5, MEM writes x5, ID reads x5 as rs1, Enables FWD1_M path only: fwd1_m=%0d fwd1_w=%0d  fwd2_m=%0d fwd2_w=%0d  , want 1 0 0 0 ",4
                  , '#',1,vlSelfRef.forward_tb__DOT__dut__DOT__fwd1_m
                  , '#',1,(::IData)(vlSelfRef.forward_tb__DOT__dut__DOT__fwd1_w)
                  , '#',1,vlSelfRef.forward_tb__DOT__dut__DOT__fwd2_m
                  , '#',1,(::IData)(vlSelfRef.forward_tb__DOT__dut__DOT__fwd2_w));
    __Vtask_forward_tb__DOT__result__ok_0 = ((((::IData)(vlSelfRef.forward_tb__DOT__dut__DOT__fwd1_m) 
                                               & (~ (::IData)(vlSelfRef.forward_tb__DOT__dut__DOT__fwd1_w))) 
                                              & (~ (::IData)(vlSelfRef.forward_tb__DOT__dut__DOT__fwd2_m))) 
                                             & (~ (::IData)(vlSelfRef.forward_tb__DOT__dut__DOT__fwd2_w)));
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
    vlSelfRef.forward_tb__DOT__m_we = 1U;
    vlSelfRef.forward_tb__DOT__w_rd = 5U;
    vlSelfRef.forward_tb__DOT__m_rd = 5U;
    vlSelfRef.forward_tb__DOT__rs1 = 6U;
    vlSelfRef.forward_tb__DOT__rs2 = 5U;
    co_await vlSelfRef.__Vnontrivs.__VdlySched.delay(1ULL, 
                                                     nullptr, 
                                                     "forward_tb.sv", 
                                                     23);
    vlSelfRef.__VtraceActivity[2U] = 1U;
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_forward_tb__DOT__result__what_3
                  ,"WB writes x5, MEM writes x5, ID reads x5 as rs2, Enables FWD2_M path only: fwd1_m=%0d fwd1_w=%0d  fwd2_m=%0d fwd2_w=%0d  , want 0 0 1 0 ",4
                  , '#',1,vlSelfRef.forward_tb__DOT__dut__DOT__fwd1_m
                  , '#',1,(::IData)(vlSelfRef.forward_tb__DOT__dut__DOT__fwd1_w)
                  , '#',1,vlSelfRef.forward_tb__DOT__dut__DOT__fwd2_m
                  , '#',1,(::IData)(vlSelfRef.forward_tb__DOT__dut__DOT__fwd2_w));
    __Vtask_forward_tb__DOT__result__ok_2 = ((((~ (::IData)(vlSelfRef.forward_tb__DOT__dut__DOT__fwd1_m)) 
                                               & (~ (::IData)(vlSelfRef.forward_tb__DOT__dut__DOT__fwd1_w))) 
                                              & (::IData)(vlSelfRef.forward_tb__DOT__dut__DOT__fwd2_m)) 
                                             & (~ (::IData)(vlSelfRef.forward_tb__DOT__dut__DOT__fwd2_w)));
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
    vlSelfRef.forward_tb__DOT__m_we = 1U;
    vlSelfRef.forward_tb__DOT__w_rd = 6U;
    vlSelfRef.forward_tb__DOT__m_rd = 5U;
    vlSelfRef.forward_tb__DOT__rs1 = 6U;
    vlSelfRef.forward_tb__DOT__rs2 = 4U;
    co_await vlSelfRef.__Vnontrivs.__VdlySched.delay(1ULL, 
                                                     nullptr, 
                                                     "forward_tb.sv", 
                                                     26);
    vlSelfRef.__VtraceActivity[2U] = 1U;
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_forward_tb__DOT__result__what_5
                  ,"WB writes x6, MEM writes x5, ID reads x6 as rs1, Enables FWD1_W path only: fwd1_m=%0d fwd1_w=%0d  fwd2_m=%0d fwd2_w=%0d  , want 0 1 0 0 ",4
                  , '#',1,vlSelfRef.forward_tb__DOT__dut__DOT__fwd1_m
                  , '#',1,(::IData)(vlSelfRef.forward_tb__DOT__dut__DOT__fwd1_w)
                  , '#',1,vlSelfRef.forward_tb__DOT__dut__DOT__fwd2_m
                  , '#',1,(::IData)(vlSelfRef.forward_tb__DOT__dut__DOT__fwd2_w));
    __Vtask_forward_tb__DOT__result__ok_4 = ((((~ (::IData)(vlSelfRef.forward_tb__DOT__dut__DOT__fwd1_m)) 
                                               & (::IData)(vlSelfRef.forward_tb__DOT__dut__DOT__fwd1_w)) 
                                              & (~ (::IData)(vlSelfRef.forward_tb__DOT__dut__DOT__fwd2_m))) 
                                             & (~ (::IData)(vlSelfRef.forward_tb__DOT__dut__DOT__fwd2_w)));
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
    vlSelfRef.forward_tb__DOT__m_we = 1U;
    vlSelfRef.forward_tb__DOT__w_rd = 6U;
    vlSelfRef.forward_tb__DOT__m_rd = 5U;
    vlSelfRef.forward_tb__DOT__rs1 = 4U;
    vlSelfRef.forward_tb__DOT__rs2 = 6U;
    co_await vlSelfRef.__Vnontrivs.__VdlySched.delay(1ULL, 
                                                     nullptr, 
                                                     "forward_tb.sv", 
                                                     29);
    vlSelfRef.__VtraceActivity[2U] = 1U;
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_forward_tb__DOT__result__what_7
                  ,"WB writes x6, MEM writes x5, ID reads x6 as rs2 , Enables  FWD2_W path : fwd1_m=%0d fwd1_w=%0d  fwd2_m=%0d fwd2_w=%0d  , want 0 0 0 1 ",4
                  , '#',1,vlSelfRef.forward_tb__DOT__dut__DOT__fwd1_m
                  , '#',1,(::IData)(vlSelfRef.forward_tb__DOT__dut__DOT__fwd1_w)
                  , '#',1,vlSelfRef.forward_tb__DOT__dut__DOT__fwd2_m
                  , '#',1,(::IData)(vlSelfRef.forward_tb__DOT__dut__DOT__fwd2_w));
    __Vtask_forward_tb__DOT__result__ok_6 = ((((~ (::IData)(vlSelfRef.forward_tb__DOT__dut__DOT__fwd1_m)) 
                                               & (~ (::IData)(vlSelfRef.forward_tb__DOT__dut__DOT__fwd1_w))) 
                                              & (~ (::IData)(vlSelfRef.forward_tb__DOT__dut__DOT__fwd2_m))) 
                                             & (::IData)(vlSelfRef.forward_tb__DOT__dut__DOT__fwd2_w));
    vlSelfRef.forward_tb__DOT__checks = ((::IData)(1U) 
                                         + vlSelfRef.forward_tb__DOT__checks);
    if (__Vtask_forward_tb__DOT__result__ok_6) {
        VL_WRITEF_NX("  ok    %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_forward_tb__DOT__result__what_7));
    } else {
        vlSelfRef.forward_tb__DOT__errors = ((::IData)(1U) 
                                             + vlSelfRef.forward_tb__DOT__errors);
        VL_WRITEF_NX("  FAIL  %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_forward_tb__DOT__result__what_7));
    }
    vlSelfRef.forward_tb__DOT__w_we = 1U;
    vlSelfRef.forward_tb__DOT__m_we = 1U;
    vlSelfRef.forward_tb__DOT__w_rd = 5U;
    vlSelfRef.forward_tb__DOT__m_rd = 5U;
    vlSelfRef.forward_tb__DOT__rs1 = 5U;
    vlSelfRef.forward_tb__DOT__rs2 = 5U;
    co_await vlSelfRef.__Vnontrivs.__VdlySched.delay(1ULL, 
                                                     nullptr, 
                                                     "forward_tb.sv", 
                                                     32);
    vlSelfRef.__VtraceActivity[2U] = 1U;
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_forward_tb__DOT__result__what_9
                  ,"WB writes x5, MEM writes x5, ID reads x5 as rs1 and rs2, Enables both FWD1_M path and FWD2_M only: fwd1_m=%0d fwd1_w=%0d  fwd2_m=%0d fwd2_w=%0d  , want 1 0 1 0 ",4
                  , '#',1,vlSelfRef.forward_tb__DOT__dut__DOT__fwd1_m
                  , '#',1,(::IData)(vlSelfRef.forward_tb__DOT__dut__DOT__fwd1_w)
                  , '#',1,vlSelfRef.forward_tb__DOT__dut__DOT__fwd2_m
                  , '#',1,(::IData)(vlSelfRef.forward_tb__DOT__dut__DOT__fwd2_w));
    __Vtask_forward_tb__DOT__result__ok_8 = ((((::IData)(vlSelfRef.forward_tb__DOT__dut__DOT__fwd1_m) 
                                               & (~ (::IData)(vlSelfRef.forward_tb__DOT__dut__DOT__fwd1_w))) 
                                              & (::IData)(vlSelfRef.forward_tb__DOT__dut__DOT__fwd2_m)) 
                                             & (~ (::IData)(vlSelfRef.forward_tb__DOT__dut__DOT__fwd2_w)));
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
    vlSelfRef.forward_tb__DOT__m_we = 1U;
    vlSelfRef.forward_tb__DOT__w_rd = 5U;
    vlSelfRef.forward_tb__DOT__m_rd = 4U;
    vlSelfRef.forward_tb__DOT__rs1 = 5U;
    vlSelfRef.forward_tb__DOT__rs2 = 5U;
    co_await vlSelfRef.__Vnontrivs.__VdlySched.delay(1ULL, 
                                                     nullptr, 
                                                     "forward_tb.sv", 
                                                     35);
    vlSelfRef.__VtraceActivity[2U] = 1U;
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_forward_tb__DOT__result__what_11
                  ,"WB writes x5, MEM writes x4, ID reads x5 as rs1 and rs2, Enables both FWD1_W path and FWD2_W only: fwd1_m=%0d fwd1_w=%0d  fwd2_m=%0d fwd2_w=%0d  , want 0 1 0 1 ",4
                  , '#',1,vlSelfRef.forward_tb__DOT__dut__DOT__fwd1_m
                  , '#',1,(::IData)(vlSelfRef.forward_tb__DOT__dut__DOT__fwd1_w)
                  , '#',1,vlSelfRef.forward_tb__DOT__dut__DOT__fwd2_m
                  , '#',1,(::IData)(vlSelfRef.forward_tb__DOT__dut__DOT__fwd2_w));
    __Vtask_forward_tb__DOT__result__ok_10 = ((((~ (::IData)(vlSelfRef.forward_tb__DOT__dut__DOT__fwd1_m)) 
                                                & (::IData)(vlSelfRef.forward_tb__DOT__dut__DOT__fwd1_w)) 
                                               & (~ (::IData)(vlSelfRef.forward_tb__DOT__dut__DOT__fwd2_m))) 
                                              & (::IData)(vlSelfRef.forward_tb__DOT__dut__DOT__fwd2_w));
    vlSelfRef.forward_tb__DOT__checks = ((::IData)(1U) 
                                         + vlSelfRef.forward_tb__DOT__checks);
    if (__Vtask_forward_tb__DOT__result__ok_10) {
        VL_WRITEF_NX("  ok    %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_forward_tb__DOT__result__what_11));
    } else {
        vlSelfRef.forward_tb__DOT__errors = ((::IData)(1U) 
                                             + vlSelfRef.forward_tb__DOT__errors);
        VL_WRITEF_NX("  FAIL  %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_forward_tb__DOT__result__what_11));
    }
    vlSelfRef.forward_tb__DOT__w_we = 1U;
    vlSelfRef.forward_tb__DOT__m_we = 1U;
    vlSelfRef.forward_tb__DOT__w_rd = 5U;
    vlSelfRef.forward_tb__DOT__m_rd = 4U;
    vlSelfRef.forward_tb__DOT__rs1 = 4U;
    vlSelfRef.forward_tb__DOT__rs2 = 5U;
    co_await vlSelfRef.__Vnontrivs.__VdlySched.delay(1ULL, 
                                                     nullptr, 
                                                     "forward_tb.sv", 
                                                     38);
    vlSelfRef.__VtraceActivity[2U] = 1U;
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_forward_tb__DOT__result__what_13
                  ,"WB writes x5, MEM writes x4, ID reads x4 as rs1 and x5 as rs2, Enables  FWD1_M and FWD2_W paths : fwd1_m=%0d fwd1_w=%0d  fwd2_m=%0d fwd2_w=%0d  , want 1 0 0 1 ",4
                  , '#',1,vlSelfRef.forward_tb__DOT__dut__DOT__fwd1_m
                  , '#',1,(::IData)(vlSelfRef.forward_tb__DOT__dut__DOT__fwd1_w)
                  , '#',1,vlSelfRef.forward_tb__DOT__dut__DOT__fwd2_m
                  , '#',1,(::IData)(vlSelfRef.forward_tb__DOT__dut__DOT__fwd2_w));
    __Vtask_forward_tb__DOT__result__ok_12 = ((((::IData)(vlSelfRef.forward_tb__DOT__dut__DOT__fwd1_m) 
                                                & (~ (::IData)(vlSelfRef.forward_tb__DOT__dut__DOT__fwd1_w))) 
                                               & (~ (::IData)(vlSelfRef.forward_tb__DOT__dut__DOT__fwd2_m))) 
                                              & (::IData)(vlSelfRef.forward_tb__DOT__dut__DOT__fwd2_w));
    vlSelfRef.forward_tb__DOT__checks = ((::IData)(1U) 
                                         + vlSelfRef.forward_tb__DOT__checks);
    if (__Vtask_forward_tb__DOT__result__ok_12) {
        VL_WRITEF_NX("  ok    %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_forward_tb__DOT__result__what_13));
    } else {
        vlSelfRef.forward_tb__DOT__errors = ((::IData)(1U) 
                                             + vlSelfRef.forward_tb__DOT__errors);
        VL_WRITEF_NX("  FAIL  %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_forward_tb__DOT__result__what_13));
    }
    vlSelfRef.forward_tb__DOT__w_we = 1U;
    vlSelfRef.forward_tb__DOT__m_we = 1U;
    vlSelfRef.forward_tb__DOT__w_rd = 4U;
    vlSelfRef.forward_tb__DOT__m_rd = 5U;
    vlSelfRef.forward_tb__DOT__rs1 = 4U;
    vlSelfRef.forward_tb__DOT__rs2 = 5U;
    co_await vlSelfRef.__Vnontrivs.__VdlySched.delay(1ULL, 
                                                     nullptr, 
                                                     "forward_tb.sv", 
                                                     41);
    vlSelfRef.__VtraceActivity[2U] = 1U;
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_forward_tb__DOT__result__what_15
                  ,"WB writes x4, MEM writes x5, ID reads x4 as rs1 and x5 as rs2, Enables  FWD1_W and FWD2_M paths : fwd1_m=%0d fwd1_w=%0d  fwd2_m=%0d fwd2_w=%0d  , want  0 1 1 0 ",4
                  , '#',1,vlSelfRef.forward_tb__DOT__dut__DOT__fwd1_m
                  , '#',1,(::IData)(vlSelfRef.forward_tb__DOT__dut__DOT__fwd1_w)
                  , '#',1,vlSelfRef.forward_tb__DOT__dut__DOT__fwd2_m
                  , '#',1,(::IData)(vlSelfRef.forward_tb__DOT__dut__DOT__fwd2_w));
    __Vtask_forward_tb__DOT__result__ok_14 = ((((~ (::IData)(vlSelfRef.forward_tb__DOT__dut__DOT__fwd1_m)) 
                                                & (::IData)(vlSelfRef.forward_tb__DOT__dut__DOT__fwd1_w)) 
                                               & (::IData)(vlSelfRef.forward_tb__DOT__dut__DOT__fwd2_m)) 
                                              & (~ (::IData)(vlSelfRef.forward_tb__DOT__dut__DOT__fwd2_w)));
    vlSelfRef.forward_tb__DOT__checks = ((::IData)(1U) 
                                         + vlSelfRef.forward_tb__DOT__checks);
    if (__Vtask_forward_tb__DOT__result__ok_14) {
        VL_WRITEF_NX("  ok    %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_forward_tb__DOT__result__what_15));
    } else {
        vlSelfRef.forward_tb__DOT__errors = ((::IData)(1U) 
                                             + vlSelfRef.forward_tb__DOT__errors);
        VL_WRITEF_NX("  FAIL  %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_forward_tb__DOT__result__what_15));
    }
    vlSelfRef.forward_tb__DOT__w_we = 1U;
    vlSelfRef.forward_tb__DOT__m_we = 1U;
    vlSelfRef.forward_tb__DOT__w_rd = 6U;
    vlSelfRef.forward_tb__DOT__m_rd = 7U;
    vlSelfRef.forward_tb__DOT__rs1 = 4U;
    vlSelfRef.forward_tb__DOT__rs2 = 5U;
    co_await vlSelfRef.__Vnontrivs.__VdlySched.delay(1ULL, 
                                                     nullptr, 
                                                     "forward_tb.sv", 
                                                     44);
    vlSelfRef.__VtraceActivity[2U] = 1U;
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_forward_tb__DOT__result__what_17
                  ,"WB writes x6, MEM writes x7, ID reads x4 as rs1 and rs2 as x5, Enables none: fwd1_m=%0d fwd1_w=%0d  fwd2_m=%0d fwd2_w=%0d  , want 0 0 0 0 ",4
                  , '#',1,vlSelfRef.forward_tb__DOT__dut__DOT__fwd1_m
                  , '#',1,(::IData)(vlSelfRef.forward_tb__DOT__dut__DOT__fwd1_w)
                  , '#',1,vlSelfRef.forward_tb__DOT__dut__DOT__fwd2_m
                  , '#',1,(::IData)(vlSelfRef.forward_tb__DOT__dut__DOT__fwd2_w));
    __Vtask_forward_tb__DOT__result__ok_16 = (1U & 
                                              ((((~ (::IData)(vlSelfRef.forward_tb__DOT__dut__DOT__fwd1_m)) 
                                                 & (~ (::IData)(vlSelfRef.forward_tb__DOT__dut__DOT__fwd1_w))) 
                                                & (~ (::IData)(vlSelfRef.forward_tb__DOT__dut__DOT__fwd2_m))) 
                                               & (~ (::IData)(vlSelfRef.forward_tb__DOT__dut__DOT__fwd2_w))));
    vlSelfRef.forward_tb__DOT__checks = ((::IData)(1U) 
                                         + vlSelfRef.forward_tb__DOT__checks);
    if (__Vtask_forward_tb__DOT__result__ok_16) {
        VL_WRITEF_NX("  ok    %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_forward_tb__DOT__result__what_17));
    } else {
        vlSelfRef.forward_tb__DOT__errors = ((::IData)(1U) 
                                             + vlSelfRef.forward_tb__DOT__errors);
        VL_WRITEF_NX("  FAIL  %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_forward_tb__DOT__result__what_17));
    }
    vlSelfRef.forward_tb__DOT__w_we = 0U;
    vlSelfRef.forward_tb__DOT__m_we = 1U;
    vlSelfRef.forward_tb__DOT__w_rd = 4U;
    vlSelfRef.forward_tb__DOT__m_rd = 5U;
    vlSelfRef.forward_tb__DOT__rs1 = 4U;
    vlSelfRef.forward_tb__DOT__rs2 = 5U;
    co_await vlSelfRef.__Vnontrivs.__VdlySched.delay(1ULL, 
                                                     nullptr, 
                                                     "forward_tb.sv", 
                                                     47);
    vlSelfRef.__VtraceActivity[2U] = 1U;
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_forward_tb__DOT__result__what_19
                  ,"WB does not write x4, MEM writes x5, ID reads x4 as rs1 and x5 as rs2, Enables  FWD2_M only : fwd1_m=%0d fwd1_w=%0d  fwd2_m=%0d fwd2_w=%0d  , want  0 0 1 0 ",4
                  , '#',1,vlSelfRef.forward_tb__DOT__dut__DOT__fwd1_m
                  , '#',1,(::IData)(vlSelfRef.forward_tb__DOT__dut__DOT__fwd1_w)
                  , '#',1,vlSelfRef.forward_tb__DOT__dut__DOT__fwd2_m
                  , '#',1,(::IData)(vlSelfRef.forward_tb__DOT__dut__DOT__fwd2_w));
    __Vtask_forward_tb__DOT__result__ok_18 = ((((~ (::IData)(vlSelfRef.forward_tb__DOT__dut__DOT__fwd1_m)) 
                                                & (~ (::IData)(vlSelfRef.forward_tb__DOT__dut__DOT__fwd1_w))) 
                                               & (::IData)(vlSelfRef.forward_tb__DOT__dut__DOT__fwd2_m)) 
                                              & (~ (::IData)(vlSelfRef.forward_tb__DOT__dut__DOT__fwd2_w)));
    vlSelfRef.forward_tb__DOT__checks = ((::IData)(1U) 
                                         + vlSelfRef.forward_tb__DOT__checks);
    if (__Vtask_forward_tb__DOT__result__ok_18) {
        VL_WRITEF_NX("  ok    %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_forward_tb__DOT__result__what_19));
    } else {
        vlSelfRef.forward_tb__DOT__errors = ((::IData)(1U) 
                                             + vlSelfRef.forward_tb__DOT__errors);
        VL_WRITEF_NX("  FAIL  %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_forward_tb__DOT__result__what_19));
    }
    vlSelfRef.forward_tb__DOT__w_we = 1U;
    vlSelfRef.forward_tb__DOT__m_we = 0U;
    vlSelfRef.forward_tb__DOT__w_rd = 4U;
    vlSelfRef.forward_tb__DOT__m_rd = 5U;
    vlSelfRef.forward_tb__DOT__rs1 = 4U;
    vlSelfRef.forward_tb__DOT__rs2 = 5U;
    co_await vlSelfRef.__Vnontrivs.__VdlySched.delay(1ULL, 
                                                     nullptr, 
                                                     "forward_tb.sv", 
                                                     50);
    vlSelfRef.__VtraceActivity[2U] = 1U;
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_forward_tb__DOT__result__what_21
                  ,"WB  writes x4, MEM does not write x5, ID reads x4 as rs1 and x5 as rs2, Enables  FWD1_W only : fwd1_m=%0d fwd1_w=%0d  fwd2_m=%0d fwd2_w=%0d  , want  0 1 0 0 ",4
                  , '#',1,vlSelfRef.forward_tb__DOT__dut__DOT__fwd1_m
                  , '#',1,(::IData)(vlSelfRef.forward_tb__DOT__dut__DOT__fwd1_w)
                  , '#',1,vlSelfRef.forward_tb__DOT__dut__DOT__fwd2_m
                  , '#',1,(::IData)(vlSelfRef.forward_tb__DOT__dut__DOT__fwd2_w));
    __Vtask_forward_tb__DOT__result__ok_20 = ((((~ (::IData)(vlSelfRef.forward_tb__DOT__dut__DOT__fwd1_m)) 
                                                & (::IData)(vlSelfRef.forward_tb__DOT__dut__DOT__fwd1_w)) 
                                               & (~ (::IData)(vlSelfRef.forward_tb__DOT__dut__DOT__fwd2_m))) 
                                              & (~ (::IData)(vlSelfRef.forward_tb__DOT__dut__DOT__fwd2_w)));
    vlSelfRef.forward_tb__DOT__checks = ((::IData)(1U) 
                                         + vlSelfRef.forward_tb__DOT__checks);
    if (__Vtask_forward_tb__DOT__result__ok_20) {
        VL_WRITEF_NX("  ok    %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_forward_tb__DOT__result__what_21));
    } else {
        vlSelfRef.forward_tb__DOT__errors = ((::IData)(1U) 
                                             + vlSelfRef.forward_tb__DOT__errors);
        VL_WRITEF_NX("  FAIL  %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_forward_tb__DOT__result__what_21));
    }
    vlSelfRef.forward_tb__DOT__w_we = 0U;
    vlSelfRef.forward_tb__DOT__m_we = 0U;
    vlSelfRef.forward_tb__DOT__w_rd = 4U;
    vlSelfRef.forward_tb__DOT__m_rd = 5U;
    vlSelfRef.forward_tb__DOT__rs1 = 4U;
    vlSelfRef.forward_tb__DOT__rs2 = 5U;
    co_await vlSelfRef.__Vnontrivs.__VdlySched.delay(1ULL, 
                                                     nullptr, 
                                                     "forward_tb.sv", 
                                                     53);
    vlSelfRef.__VtraceActivity[2U] = 1U;
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_forward_tb__DOT__result__what_23
                  ,"WB does not  writes x4, MEM does not write x5, ID reads x4 as rs1 and x5 as rs2, Enables  nothing: fwd1_m=%0d fwd1_w=%0d  fwd2_m=%0d fwd2_w=%0d  , want  0 0 0 0 ",4
                  , '#',1,vlSelfRef.forward_tb__DOT__dut__DOT__fwd1_m
                  , '#',1,(::IData)(vlSelfRef.forward_tb__DOT__dut__DOT__fwd1_w)
                  , '#',1,vlSelfRef.forward_tb__DOT__dut__DOT__fwd2_m
                  , '#',1,(::IData)(vlSelfRef.forward_tb__DOT__dut__DOT__fwd2_w));
    __Vtask_forward_tb__DOT__result__ok_22 = (1U & 
                                              ((((~ (::IData)(vlSelfRef.forward_tb__DOT__dut__DOT__fwd1_m)) 
                                                 & (~ (::IData)(vlSelfRef.forward_tb__DOT__dut__DOT__fwd1_w))) 
                                                & (~ (::IData)(vlSelfRef.forward_tb__DOT__dut__DOT__fwd2_m))) 
                                               & (~ (::IData)(vlSelfRef.forward_tb__DOT__dut__DOT__fwd2_w))));
    vlSelfRef.forward_tb__DOT__checks = ((::IData)(1U) 
                                         + vlSelfRef.forward_tb__DOT__checks);
    if (__Vtask_forward_tb__DOT__result__ok_22) {
        VL_WRITEF_NX("  ok    %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_forward_tb__DOT__result__what_23));
    } else {
        vlSelfRef.forward_tb__DOT__errors = ((::IData)(1U) 
                                             + vlSelfRef.forward_tb__DOT__errors);
        VL_WRITEF_NX("  FAIL  %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_forward_tb__DOT__result__what_23));
    }
    vlSelfRef.forward_tb__DOT__w_we = 0U;
    vlSelfRef.forward_tb__DOT__m_we = 1U;
    vlSelfRef.forward_tb__DOT__w_rd = 4U;
    vlSelfRef.forward_tb__DOT__m_rd = 6U;
    vlSelfRef.forward_tb__DOT__rs1 = 6U;
    vlSelfRef.forward_tb__DOT__rs2 = 5U;
    co_await vlSelfRef.__Vnontrivs.__VdlySched.delay(1ULL, 
                                                     nullptr, 
                                                     "forward_tb.sv", 
                                                     58);
    vlSelfRef.__VtraceActivity[2U] = 1U;
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_forward_tb__DOT__result__what_25
                  ,"WB does not write x4, MEM writes x6, ID reads x6 as rs1 and x5 as rs2, Enables  FWD1_M only : fwd1_m=%0d fwd1_w=%0d  fwd2_m=%0d fwd2_w=%0d  , want  1 0 0 0 ",4
                  , '#',1,vlSelfRef.forward_tb__DOT__dut__DOT__fwd1_m
                  , '#',1,(::IData)(vlSelfRef.forward_tb__DOT__dut__DOT__fwd1_w)
                  , '#',1,vlSelfRef.forward_tb__DOT__dut__DOT__fwd2_m
                  , '#',1,(::IData)(vlSelfRef.forward_tb__DOT__dut__DOT__fwd2_w));
    __Vtask_forward_tb__DOT__result__ok_24 = ((((::IData)(vlSelfRef.forward_tb__DOT__dut__DOT__fwd1_m) 
                                                & (~ (::IData)(vlSelfRef.forward_tb__DOT__dut__DOT__fwd1_w))) 
                                               & (~ (::IData)(vlSelfRef.forward_tb__DOT__dut__DOT__fwd2_m))) 
                                              & (~ (::IData)(vlSelfRef.forward_tb__DOT__dut__DOT__fwd2_w)));
    vlSelfRef.forward_tb__DOT__checks = ((::IData)(1U) 
                                         + vlSelfRef.forward_tb__DOT__checks);
    if (__Vtask_forward_tb__DOT__result__ok_24) {
        VL_WRITEF_NX("  ok    %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_forward_tb__DOT__result__what_25));
    } else {
        vlSelfRef.forward_tb__DOT__errors = ((::IData)(1U) 
                                             + vlSelfRef.forward_tb__DOT__errors);
        VL_WRITEF_NX("  FAIL  %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_forward_tb__DOT__result__what_25));
    }
    vlSelfRef.forward_tb__DOT__w_we = 1U;
    vlSelfRef.forward_tb__DOT__m_we = 0U;
    vlSelfRef.forward_tb__DOT__w_rd = 4U;
    vlSelfRef.forward_tb__DOT__m_rd = 5U;
    vlSelfRef.forward_tb__DOT__rs1 = 4U;
    vlSelfRef.forward_tb__DOT__rs2 = 4U;
    co_await vlSelfRef.__Vnontrivs.__VdlySched.delay(1ULL, 
                                                     nullptr, 
                                                     "forward_tb.sv", 
                                                     61);
    vlSelfRef.__VtraceActivity[2U] = 1U;
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_forward_tb__DOT__result__what_27
                  ,"WB  writes x4, MEM does not write x5, ID reads x4 as rs1 and  rs2, Enables  FWD1_W and FWD2_W only : fwd1_m=%0d fwd1_w=%0d  fwd2_m=%0d fwd2_w=%0d  , want  0 1 0 1 ",4
                  , '#',1,vlSelfRef.forward_tb__DOT__dut__DOT__fwd1_m
                  , '#',1,(::IData)(vlSelfRef.forward_tb__DOT__dut__DOT__fwd1_w)
                  , '#',1,vlSelfRef.forward_tb__DOT__dut__DOT__fwd2_m
                  , '#',1,(::IData)(vlSelfRef.forward_tb__DOT__dut__DOT__fwd2_w));
    __Vtask_forward_tb__DOT__result__ok_26 = ((((~ (::IData)(vlSelfRef.forward_tb__DOT__dut__DOT__fwd1_m)) 
                                                & (::IData)(vlSelfRef.forward_tb__DOT__dut__DOT__fwd1_w)) 
                                               & (~ (::IData)(vlSelfRef.forward_tb__DOT__dut__DOT__fwd2_m))) 
                                              & (::IData)(vlSelfRef.forward_tb__DOT__dut__DOT__fwd2_w));
    vlSelfRef.forward_tb__DOT__checks = ((::IData)(1U) 
                                         + vlSelfRef.forward_tb__DOT__checks);
    if (__Vtask_forward_tb__DOT__result__ok_26) {
        VL_WRITEF_NX("  ok    %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_forward_tb__DOT__result__what_27));
    } else {
        vlSelfRef.forward_tb__DOT__errors = ((::IData)(1U) 
                                             + vlSelfRef.forward_tb__DOT__errors);
        VL_WRITEF_NX("  FAIL  %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_forward_tb__DOT__result__what_27));
    }
    vlSelfRef.forward_tb__DOT__w_we = 0U;
    vlSelfRef.forward_tb__DOT__m_we = 1U;
    vlSelfRef.forward_tb__DOT__w_rd = 4U;
    vlSelfRef.forward_tb__DOT__m_rd = 5U;
    vlSelfRef.forward_tb__DOT__rs1 = 5U;
    vlSelfRef.forward_tb__DOT__rs2 = 5U;
    co_await vlSelfRef.__Vnontrivs.__VdlySched.delay(1ULL, 
                                                     nullptr, 
                                                     "forward_tb.sv", 
                                                     65);
    vlSelfRef.__VtraceActivity[2U] = 1U;
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_forward_tb__DOT__result__what_29
                  ,"WB does not  writes x4, MEM  writes x5, ID reads x5 as rs1 and  rs2, Enables FWD1_M and FWD2_M only: fwd1_m=%0d fwd1_w=%0d  fwd2_m=%0d fwd2_w=%0d  , want  1 0 1 0 ",4
                  , '#',1,vlSelfRef.forward_tb__DOT__dut__DOT__fwd1_m
                  , '#',1,(::IData)(vlSelfRef.forward_tb__DOT__dut__DOT__fwd1_w)
                  , '#',1,vlSelfRef.forward_tb__DOT__dut__DOT__fwd2_m
                  , '#',1,(::IData)(vlSelfRef.forward_tb__DOT__dut__DOT__fwd2_w));
    __Vtask_forward_tb__DOT__result__ok_28 = ((((::IData)(vlSelfRef.forward_tb__DOT__dut__DOT__fwd1_m) 
                                                & (~ (::IData)(vlSelfRef.forward_tb__DOT__dut__DOT__fwd1_w))) 
                                               & (::IData)(vlSelfRef.forward_tb__DOT__dut__DOT__fwd2_m)) 
                                              & (~ (::IData)(vlSelfRef.forward_tb__DOT__dut__DOT__fwd2_w)));
    vlSelfRef.forward_tb__DOT__checks = ((::IData)(1U) 
                                         + vlSelfRef.forward_tb__DOT__checks);
    if (__Vtask_forward_tb__DOT__result__ok_28) {
        VL_WRITEF_NX("  ok    %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_forward_tb__DOT__result__what_29));
    } else {
        vlSelfRef.forward_tb__DOT__errors = ((::IData)(1U) 
                                             + vlSelfRef.forward_tb__DOT__errors);
        VL_WRITEF_NX("  FAIL  %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_forward_tb__DOT__result__what_29));
    }
    if ((0U == vlSelfRef.forward_tb__DOT__errors)) {
        VL_WRITEF_NX("Forward: PASS (%0d checks)\n",1
                     , '~',32,vlSelfRef.forward_tb__DOT__checks);
    } else {
        VL_WRITEF_NX("Forward: FAIL (%0d of %0d checks failed)\n",2
                     , '~',32,vlSelfRef.forward_tb__DOT__errors
                     , '~',32,vlSelfRef.forward_tb__DOT__checks);
    }
    VL_FINISH_MT("forward_tb.sv", 72, "");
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
