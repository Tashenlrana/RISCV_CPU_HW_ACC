// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vbranch_tb.h for the primary calling header

#include "Vbranch_tb__pch.h"

VlCoroutine Vbranch_tb___024root___eval_initial__TOP__Vtiming__0(Vbranch_tb___024root* vlSelf);

void Vbranch_tb___024root___eval_initial(Vbranch_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vbranch_tb___024root___eval_initial\n"); );
    Vbranch_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Vbranch_tb___024root___eval_initial__TOP__Vtiming__0(vlSelf);
}

void Vbranch_tb___024root___eval_sample(Vbranch_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vbranch_tb___024root___eval_sample\n"); );
    Vbranch_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vbranch_tb___024root___dump_triggers__ico(const ::VlUnpacked<::QData/*63:0*/, 1> &triggers, const ::std::string &tag);
#endif  // VL_DEBUG

bool Vbranch_tb___024root___eval_ico(Vbranch_tb___024root* vlSelf, ::CData/*0:0*/ firstIteration) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vbranch_tb___024root___eval_ico\n"); );
    Vbranch_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VicoTriggered[0U] = ((0xfffffffffffffffeULL 
                                      & vlSelfRef.__VicoTriggered[0U]) 
                                     | (::IData)((::IData)(firstIteration)));
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vbranch_tb___024root___dump_triggers__ico(vlSelfRef.__VicoTriggered, "ico"s);
    }
#endif
    return (0U);
}

void Vbranch_tb___024root___trigger_orInto__act_vec_vec(::VlUnpacked<::QData/*63:0*/, 1> &out, const ::VlUnpacked<::QData/*63:0*/, 1> &in);
#ifdef VL_DEBUG
VL_ATTR_COLD void Vbranch_tb___024root___dump_triggers__act(const ::VlUnpacked<::QData/*63:0*/, 1> &triggers, const ::std::string &tag);
#endif  // VL_DEBUG
bool Vbranch_tb___024root___trigger_anySet__act(const ::VlUnpacked<::QData/*63:0*/, 1> &in);

bool Vbranch_tb___024root___eval_act(Vbranch_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vbranch_tb___024root___eval_act\n"); );
    Vbranch_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::CData/*0:0*/ __VactExecute;
    // Body
    {
        // Inlined CFunc: _eval_triggers_vec__act
        vlSelfRef.__VactTriggered[0U] = (::QData)((::IData)(vlSelfRef.__Vnontrivs.__VdlySched.awaitingCurrentTime()));
    }
    Vbranch_tb___024root___trigger_orInto__act_vec_vec(vlSelfRef.__VactTriggered, vlSelfRef.__VactTriggeredAcc);
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vbranch_tb___024root___dump_triggers__act(vlSelfRef.__VactTriggered, "act"s);
    }
#endif
    Vbranch_tb___024root___trigger_orInto__act_vec_vec(vlSelfRef.__VnbaTriggered, vlSelfRef.__VactTriggered);
    __VactExecute = Vbranch_tb___024root___trigger_anySet__act(vlSelfRef.__VactTriggered);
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
                    vlSelfRef.branch_tb__DOT__dut__DOT__take 
                        = ((4U & (::IData)(vlSelfRef.branch_tb__DOT__funct3))
                            ? ((2U & (::IData)(vlSelfRef.branch_tb__DOT__funct3))
                                ? ((1U & (::IData)(vlSelfRef.branch_tb__DOT__funct3))
                                    ? (vlSelfRef.branch_tb__DOT__a 
                                       >= vlSelfRef.branch_tb__DOT__b)
                                    : (vlSelfRef.branch_tb__DOT__a 
                                       < vlSelfRef.branch_tb__DOT__b))
                                : ((1U & (::IData)(vlSelfRef.branch_tb__DOT__funct3))
                                    ? VL_GTES_III(32, vlSelfRef.branch_tb__DOT__a, vlSelfRef.branch_tb__DOT__b)
                                    : VL_LTS_III(32, vlSelfRef.branch_tb__DOT__a, vlSelfRef.branch_tb__DOT__b)))
                            : ((~ ((::IData)(vlSelfRef.branch_tb__DOT__funct3) 
                                   >> 1U)) & ((1U & (::IData)(vlSelfRef.branch_tb__DOT__funct3))
                                               ? (vlSelfRef.branch_tb__DOT__a 
                                                  != vlSelfRef.branch_tb__DOT__b)
                                               : (vlSelfRef.branch_tb__DOT__a 
                                                  == vlSelfRef.branch_tb__DOT__b))));
                }
            }
        }
    }
    return (__VactExecute);
}

bool Vbranch_tb___024root___eval_inact(Vbranch_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vbranch_tb___024root___eval_inact\n"); );
    Vbranch_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::CData/*0:0*/ __VinactExecute;
    // Body
    __VinactExecute = vlSelfRef.__Vnontrivs.__VdlySched.awaitingZeroDelay();
    if (__VinactExecute) {
        VL_FATAL_MT("branch_tb.sv", 2, "", "ZERODLY: Design Verilated with '--no-sched-zero-delay', but #0 delay executed at runtime");
    }
    return (__VinactExecute);
}

void Vbranch_tb___024root___trigger_clear__act(::VlUnpacked<::QData/*63:0*/, 1> &out);

bool Vbranch_tb___024root___eval_nba(Vbranch_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vbranch_tb___024root___eval_nba\n"); );
    Vbranch_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::CData/*0:0*/ __VnbaExecute;
    // Body
    __VnbaExecute = Vbranch_tb___024root___trigger_anySet__act(vlSelfRef.__VnbaTriggered);
    if (__VnbaExecute) {
        {
            // Inlined CFunc: _eval_body__nba
            if ((((1ULL & vlSelfRef.__VnbaTriggered[0U])) != 0ULL)) {
                {
                    // Inlined CFunc: _act_comb__TOP__0
                    vlSelfRef.branch_tb__DOT__dut__DOT__take 
                        = ((4U & (::IData)(vlSelfRef.branch_tb__DOT__funct3))
                            ? ((2U & (::IData)(vlSelfRef.branch_tb__DOT__funct3))
                                ? ((1U & (::IData)(vlSelfRef.branch_tb__DOT__funct3))
                                    ? (vlSelfRef.branch_tb__DOT__a 
                                       >= vlSelfRef.branch_tb__DOT__b)
                                    : (vlSelfRef.branch_tb__DOT__a 
                                       < vlSelfRef.branch_tb__DOT__b))
                                : ((1U & (::IData)(vlSelfRef.branch_tb__DOT__funct3))
                                    ? VL_GTES_III(32, vlSelfRef.branch_tb__DOT__a, vlSelfRef.branch_tb__DOT__b)
                                    : VL_LTS_III(32, vlSelfRef.branch_tb__DOT__a, vlSelfRef.branch_tb__DOT__b)))
                            : ((~ ((::IData)(vlSelfRef.branch_tb__DOT__funct3) 
                                   >> 1U)) & ((1U & (::IData)(vlSelfRef.branch_tb__DOT__funct3))
                                               ? (vlSelfRef.branch_tb__DOT__a 
                                                  != vlSelfRef.branch_tb__DOT__b)
                                               : (vlSelfRef.branch_tb__DOT__a 
                                                  == vlSelfRef.branch_tb__DOT__b))));
                }
            }
        }
        Vbranch_tb___024root___trigger_clear__act(vlSelfRef.__VnbaTriggered);
    }
    return (__VnbaExecute);
}

bool Vbranch_tb___024root___eval_obs(Vbranch_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vbranch_tb___024root___eval_obs\n"); );
    Vbranch_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    return (0U);
}

bool Vbranch_tb___024root___eval_react(Vbranch_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vbranch_tb___024root___eval_react\n"); );
    Vbranch_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    return (0U);
}

void Vbranch_tb___024root___eval_postponed(Vbranch_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vbranch_tb___024root___eval_postponed\n"); );
    Vbranch_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

VlCoroutine Vbranch_tb___024root___eval_initial__TOP__Vtiming__0(Vbranch_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vbranch_tb___024root___eval_initial__TOP__Vtiming__0\n"); );
    Vbranch_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::CData/*0:0*/ __Vtask_branch_tb__DOT__result__ok_0;
    __Vtask_branch_tb__DOT__result__ok_0 = 0;
    ::CData/*0:0*/ __Vtask_branch_tb__DOT__result__ok_2;
    __Vtask_branch_tb__DOT__result__ok_2 = 0;
    ::CData/*0:0*/ __Vtask_branch_tb__DOT__result__ok_4;
    __Vtask_branch_tb__DOT__result__ok_4 = 0;
    ::CData/*0:0*/ __Vtask_branch_tb__DOT__result__ok_6;
    __Vtask_branch_tb__DOT__result__ok_6 = 0;
    ::CData/*0:0*/ __Vtask_branch_tb__DOT__result__ok_8;
    __Vtask_branch_tb__DOT__result__ok_8 = 0;
    ::CData/*0:0*/ __Vtask_branch_tb__DOT__result__ok_10;
    __Vtask_branch_tb__DOT__result__ok_10 = 0;
    ::CData/*0:0*/ __Vtask_branch_tb__DOT__result__ok_12;
    __Vtask_branch_tb__DOT__result__ok_12 = 0;
    ::CData/*0:0*/ __Vtask_branch_tb__DOT__result__ok_14;
    __Vtask_branch_tb__DOT__result__ok_14 = 0;
    ::CData/*0:0*/ __Vtask_branch_tb__DOT__result__ok_16;
    __Vtask_branch_tb__DOT__result__ok_16 = 0;
    ::CData/*0:0*/ __Vtask_branch_tb__DOT__result__ok_18;
    __Vtask_branch_tb__DOT__result__ok_18 = 0;
    ::CData/*0:0*/ __Vtask_branch_tb__DOT__result__ok_20;
    __Vtask_branch_tb__DOT__result__ok_20 = 0;
    ::CData/*0:0*/ __Vtask_branch_tb__DOT__result__ok_22;
    __Vtask_branch_tb__DOT__result__ok_22 = 0;
    ::CData/*0:0*/ __Vtask_branch_tb__DOT__result__ok_24;
    __Vtask_branch_tb__DOT__result__ok_24 = 0;
    ::CData/*0:0*/ __Vtask_branch_tb__DOT__result__ok_26;
    __Vtask_branch_tb__DOT__result__ok_26 = 0;
    ::CData/*0:0*/ __Vtask_branch_tb__DOT__result__ok_28;
    __Vtask_branch_tb__DOT__result__ok_28 = 0;
    ::CData/*0:0*/ __Vtask_branch_tb__DOT__result__ok_30;
    __Vtask_branch_tb__DOT__result__ok_30 = 0;
    ::CData/*0:0*/ __Vtask_branch_tb__DOT__result__ok_32;
    __Vtask_branch_tb__DOT__result__ok_32 = 0;
    ::CData/*0:0*/ __Vtask_branch_tb__DOT__result__ok_34;
    __Vtask_branch_tb__DOT__result__ok_34 = 0;
    ::CData/*0:0*/ __Vtask_branch_tb__DOT__result__ok_36;
    __Vtask_branch_tb__DOT__result__ok_36 = 0;
    ::CData/*0:0*/ __Vtask_branch_tb__DOT__result__ok_38;
    __Vtask_branch_tb__DOT__result__ok_38 = 0;
    ::CData/*0:0*/ __Vtask_branch_tb__DOT__result__ok_40;
    __Vtask_branch_tb__DOT__result__ok_40 = 0;
    ::CData/*0:0*/ __Vtask_branch_tb__DOT__result__ok_42;
    __Vtask_branch_tb__DOT__result__ok_42 = 0;
    ::CData/*0:0*/ __Vtask_branch_tb__DOT__result__ok_44;
    __Vtask_branch_tb__DOT__result__ok_44 = 0;
    ::CData/*0:0*/ __Vtask_branch_tb__DOT__result__ok_46;
    __Vtask_branch_tb__DOT__result__ok_46 = 0;
    // Body
    vlSelfRef.branch_tb__DOT__funct3 = 0U;
    vlSelfRef.branch_tb__DOT__a = 5U;
    vlSelfRef.branch_tb__DOT__b = 5U;
    co_await vlSelfRef.__Vnontrivs.__VdlySched.delay(1ULL, 
                                                     nullptr, 
                                                     "branch_tb.sv", 
                                                     20);
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_branch_tb__DOT__result__what_1
                  ,"beq  a=0x%08x b=0x%08x: take=%0d, want 1",3
                  , '#',32,vlSelfRef.branch_tb__DOT__a
                  , '#',32,vlSelfRef.branch_tb__DOT__b
                  , '#',1,(::IData)(vlSelfRef.branch_tb__DOT__dut__DOT__take));
    __Vtask_branch_tb__DOT__result__ok_0 = vlSelfRef.branch_tb__DOT__dut__DOT__take;
    vlSelfRef.branch_tb__DOT__checks = ((::IData)(1U) 
                                        + vlSelfRef.branch_tb__DOT__checks);
    if (__Vtask_branch_tb__DOT__result__ok_0) {
        VL_WRITEF_NX("  ok    %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_branch_tb__DOT__result__what_1));
    } else {
        vlSelfRef.branch_tb__DOT__errors = ((::IData)(1U) 
                                            + vlSelfRef.branch_tb__DOT__errors);
        VL_WRITEF_NX("  FAIL  %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_branch_tb__DOT__result__what_1));
    }
    vlSelfRef.branch_tb__DOT__funct3 = 0U;
    vlSelfRef.branch_tb__DOT__a = 5U;
    vlSelfRef.branch_tb__DOT__b = 7U;
    co_await vlSelfRef.__Vnontrivs.__VdlySched.delay(1ULL, 
                                                     nullptr, 
                                                     "branch_tb.sv", 
                                                     22);
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_branch_tb__DOT__result__what_3
                  ,"beq  a=0x%08x b=0x%08x: take=%0d, want 0",3
                  , '#',32,vlSelfRef.branch_tb__DOT__a
                  , '#',32,vlSelfRef.branch_tb__DOT__b
                  , '#',1,(::IData)(vlSelfRef.branch_tb__DOT__dut__DOT__take));
    __Vtask_branch_tb__DOT__result__ok_2 = (1U & (~ (::IData)(vlSelfRef.branch_tb__DOT__dut__DOT__take)));
    vlSelfRef.branch_tb__DOT__checks = ((::IData)(1U) 
                                        + vlSelfRef.branch_tb__DOT__checks);
    if (__Vtask_branch_tb__DOT__result__ok_2) {
        VL_WRITEF_NX("  ok    %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_branch_tb__DOT__result__what_3));
    } else {
        vlSelfRef.branch_tb__DOT__errors = ((::IData)(1U) 
                                            + vlSelfRef.branch_tb__DOT__errors);
        VL_WRITEF_NX("  FAIL  %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_branch_tb__DOT__result__what_3));
    }
    vlSelfRef.branch_tb__DOT__funct3 = 0U;
    vlSelfRef.branch_tb__DOT__a = 0xffffffffU;
    vlSelfRef.branch_tb__DOT__b = 1U;
    co_await vlSelfRef.__Vnontrivs.__VdlySched.delay(1ULL, 
                                                     nullptr, 
                                                     "branch_tb.sv", 
                                                     24);
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_branch_tb__DOT__result__what_5
                  ,"beq  a=0x%08x b=0x%08x: take=%0d, want 0",3
                  , '#',32,vlSelfRef.branch_tb__DOT__a
                  , '#',32,vlSelfRef.branch_tb__DOT__b
                  , '#',1,(::IData)(vlSelfRef.branch_tb__DOT__dut__DOT__take));
    __Vtask_branch_tb__DOT__result__ok_4 = (1U & (~ (::IData)(vlSelfRef.branch_tb__DOT__dut__DOT__take)));
    vlSelfRef.branch_tb__DOT__checks = ((::IData)(1U) 
                                        + vlSelfRef.branch_tb__DOT__checks);
    if (__Vtask_branch_tb__DOT__result__ok_4) {
        VL_WRITEF_NX("  ok    %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_branch_tb__DOT__result__what_5));
    } else {
        vlSelfRef.branch_tb__DOT__errors = ((::IData)(1U) 
                                            + vlSelfRef.branch_tb__DOT__errors);
        VL_WRITEF_NX("  FAIL  %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_branch_tb__DOT__result__what_5));
    }
    vlSelfRef.branch_tb__DOT__funct3 = 0U;
    vlSelfRef.branch_tb__DOT__a = 1U;
    vlSelfRef.branch_tb__DOT__b = 0xffffffffU;
    co_await vlSelfRef.__Vnontrivs.__VdlySched.delay(1ULL, 
                                                     nullptr, 
                                                     "branch_tb.sv", 
                                                     26);
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_branch_tb__DOT__result__what_7
                  ,"beq  a=0x%08x b=0x%08x: take=%0d, want 0",3
                  , '#',32,vlSelfRef.branch_tb__DOT__a
                  , '#',32,vlSelfRef.branch_tb__DOT__b
                  , '#',1,(::IData)(vlSelfRef.branch_tb__DOT__dut__DOT__take));
    __Vtask_branch_tb__DOT__result__ok_6 = (1U & (~ (::IData)(vlSelfRef.branch_tb__DOT__dut__DOT__take)));
    vlSelfRef.branch_tb__DOT__checks = ((::IData)(1U) 
                                        + vlSelfRef.branch_tb__DOT__checks);
    if (__Vtask_branch_tb__DOT__result__ok_6) {
        VL_WRITEF_NX("  ok    %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_branch_tb__DOT__result__what_7));
    } else {
        vlSelfRef.branch_tb__DOT__errors = ((::IData)(1U) 
                                            + vlSelfRef.branch_tb__DOT__errors);
        VL_WRITEF_NX("  FAIL  %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_branch_tb__DOT__result__what_7));
    }
    vlSelfRef.branch_tb__DOT__funct3 = 1U;
    vlSelfRef.branch_tb__DOT__a = 5U;
    vlSelfRef.branch_tb__DOT__b = 5U;
    co_await vlSelfRef.__Vnontrivs.__VdlySched.delay(1ULL, 
                                                     nullptr, 
                                                     "branch_tb.sv", 
                                                     28);
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_branch_tb__DOT__result__what_9
                  ,"bne  a=0x%08x b=0x%08x: take=%0d, want 0",3
                  , '#',32,vlSelfRef.branch_tb__DOT__a
                  , '#',32,vlSelfRef.branch_tb__DOT__b
                  , '#',1,(::IData)(vlSelfRef.branch_tb__DOT__dut__DOT__take));
    __Vtask_branch_tb__DOT__result__ok_8 = (1U & (~ (::IData)(vlSelfRef.branch_tb__DOT__dut__DOT__take)));
    vlSelfRef.branch_tb__DOT__checks = ((::IData)(1U) 
                                        + vlSelfRef.branch_tb__DOT__checks);
    if (__Vtask_branch_tb__DOT__result__ok_8) {
        VL_WRITEF_NX("  ok    %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_branch_tb__DOT__result__what_9));
    } else {
        vlSelfRef.branch_tb__DOT__errors = ((::IData)(1U) 
                                            + vlSelfRef.branch_tb__DOT__errors);
        VL_WRITEF_NX("  FAIL  %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_branch_tb__DOT__result__what_9));
    }
    vlSelfRef.branch_tb__DOT__funct3 = 1U;
    vlSelfRef.branch_tb__DOT__a = 5U;
    vlSelfRef.branch_tb__DOT__b = 7U;
    co_await vlSelfRef.__Vnontrivs.__VdlySched.delay(1ULL, 
                                                     nullptr, 
                                                     "branch_tb.sv", 
                                                     30);
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_branch_tb__DOT__result__what_11
                  ,"bne  a=0x%08x b=0x%08x: take=%0d, want 1",3
                  , '#',32,vlSelfRef.branch_tb__DOT__a
                  , '#',32,vlSelfRef.branch_tb__DOT__b
                  , '#',1,(::IData)(vlSelfRef.branch_tb__DOT__dut__DOT__take));
    __Vtask_branch_tb__DOT__result__ok_10 = vlSelfRef.branch_tb__DOT__dut__DOT__take;
    vlSelfRef.branch_tb__DOT__checks = ((::IData)(1U) 
                                        + vlSelfRef.branch_tb__DOT__checks);
    if (__Vtask_branch_tb__DOT__result__ok_10) {
        VL_WRITEF_NX("  ok    %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_branch_tb__DOT__result__what_11));
    } else {
        vlSelfRef.branch_tb__DOT__errors = ((::IData)(1U) 
                                            + vlSelfRef.branch_tb__DOT__errors);
        VL_WRITEF_NX("  FAIL  %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_branch_tb__DOT__result__what_11));
    }
    vlSelfRef.branch_tb__DOT__funct3 = 1U;
    vlSelfRef.branch_tb__DOT__a = 0xffffffffU;
    vlSelfRef.branch_tb__DOT__b = 1U;
    co_await vlSelfRef.__Vnontrivs.__VdlySched.delay(1ULL, 
                                                     nullptr, 
                                                     "branch_tb.sv", 
                                                     32);
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_branch_tb__DOT__result__what_13
                  ,"bne  a=0x%08x b=0x%08x: take=%0d, want 1",3
                  , '#',32,vlSelfRef.branch_tb__DOT__a
                  , '#',32,vlSelfRef.branch_tb__DOT__b
                  , '#',1,(::IData)(vlSelfRef.branch_tb__DOT__dut__DOT__take));
    __Vtask_branch_tb__DOT__result__ok_12 = vlSelfRef.branch_tb__DOT__dut__DOT__take;
    vlSelfRef.branch_tb__DOT__checks = ((::IData)(1U) 
                                        + vlSelfRef.branch_tb__DOT__checks);
    if (__Vtask_branch_tb__DOT__result__ok_12) {
        VL_WRITEF_NX("  ok    %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_branch_tb__DOT__result__what_13));
    } else {
        vlSelfRef.branch_tb__DOT__errors = ((::IData)(1U) 
                                            + vlSelfRef.branch_tb__DOT__errors);
        VL_WRITEF_NX("  FAIL  %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_branch_tb__DOT__result__what_13));
    }
    vlSelfRef.branch_tb__DOT__funct3 = 1U;
    vlSelfRef.branch_tb__DOT__a = 1U;
    vlSelfRef.branch_tb__DOT__b = 0xffffffffU;
    co_await vlSelfRef.__Vnontrivs.__VdlySched.delay(1ULL, 
                                                     nullptr, 
                                                     "branch_tb.sv", 
                                                     34);
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_branch_tb__DOT__result__what_15
                  ,"bne  a=0x%08x b=0x%08x: take=%0d, want 1",3
                  , '#',32,vlSelfRef.branch_tb__DOT__a
                  , '#',32,vlSelfRef.branch_tb__DOT__b
                  , '#',1,(::IData)(vlSelfRef.branch_tb__DOT__dut__DOT__take));
    __Vtask_branch_tb__DOT__result__ok_14 = vlSelfRef.branch_tb__DOT__dut__DOT__take;
    vlSelfRef.branch_tb__DOT__checks = ((::IData)(1U) 
                                        + vlSelfRef.branch_tb__DOT__checks);
    if (__Vtask_branch_tb__DOT__result__ok_14) {
        VL_WRITEF_NX("  ok    %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_branch_tb__DOT__result__what_15));
    } else {
        vlSelfRef.branch_tb__DOT__errors = ((::IData)(1U) 
                                            + vlSelfRef.branch_tb__DOT__errors);
        VL_WRITEF_NX("  FAIL  %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_branch_tb__DOT__result__what_15));
    }
    vlSelfRef.branch_tb__DOT__funct3 = 4U;
    vlSelfRef.branch_tb__DOT__a = 5U;
    vlSelfRef.branch_tb__DOT__b = 5U;
    co_await vlSelfRef.__Vnontrivs.__VdlySched.delay(1ULL, 
                                                     nullptr, 
                                                     "branch_tb.sv", 
                                                     36);
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_branch_tb__DOT__result__what_17
                  ,"blt  a=0x%08x b=0x%08x: take=%0d, want 0",3
                  , '#',32,vlSelfRef.branch_tb__DOT__a
                  , '#',32,vlSelfRef.branch_tb__DOT__b
                  , '#',1,(::IData)(vlSelfRef.branch_tb__DOT__dut__DOT__take));
    __Vtask_branch_tb__DOT__result__ok_16 = (1U & (~ (::IData)(vlSelfRef.branch_tb__DOT__dut__DOT__take)));
    vlSelfRef.branch_tb__DOT__checks = ((::IData)(1U) 
                                        + vlSelfRef.branch_tb__DOT__checks);
    if (__Vtask_branch_tb__DOT__result__ok_16) {
        VL_WRITEF_NX("  ok    %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_branch_tb__DOT__result__what_17));
    } else {
        vlSelfRef.branch_tb__DOT__errors = ((::IData)(1U) 
                                            + vlSelfRef.branch_tb__DOT__errors);
        VL_WRITEF_NX("  FAIL  %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_branch_tb__DOT__result__what_17));
    }
    vlSelfRef.branch_tb__DOT__funct3 = 4U;
    vlSelfRef.branch_tb__DOT__a = 5U;
    vlSelfRef.branch_tb__DOT__b = 7U;
    co_await vlSelfRef.__Vnontrivs.__VdlySched.delay(1ULL, 
                                                     nullptr, 
                                                     "branch_tb.sv", 
                                                     38);
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_branch_tb__DOT__result__what_19
                  ,"blt  a=0x%08x b=0x%08x: take=%0d, want 1",3
                  , '#',32,vlSelfRef.branch_tb__DOT__a
                  , '#',32,vlSelfRef.branch_tb__DOT__b
                  , '#',1,(::IData)(vlSelfRef.branch_tb__DOT__dut__DOT__take));
    __Vtask_branch_tb__DOT__result__ok_18 = vlSelfRef.branch_tb__DOT__dut__DOT__take;
    vlSelfRef.branch_tb__DOT__checks = ((::IData)(1U) 
                                        + vlSelfRef.branch_tb__DOT__checks);
    if (__Vtask_branch_tb__DOT__result__ok_18) {
        VL_WRITEF_NX("  ok    %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_branch_tb__DOT__result__what_19));
    } else {
        vlSelfRef.branch_tb__DOT__errors = ((::IData)(1U) 
                                            + vlSelfRef.branch_tb__DOT__errors);
        VL_WRITEF_NX("  FAIL  %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_branch_tb__DOT__result__what_19));
    }
    vlSelfRef.branch_tb__DOT__funct3 = 4U;
    vlSelfRef.branch_tb__DOT__a = 0xffffffffU;
    vlSelfRef.branch_tb__DOT__b = 1U;
    co_await vlSelfRef.__Vnontrivs.__VdlySched.delay(1ULL, 
                                                     nullptr, 
                                                     "branch_tb.sv", 
                                                     40);
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_branch_tb__DOT__result__what_21
                  ,"blt  a=0x%08x b=0x%08x: take=%0d, want 1",3
                  , '#',32,vlSelfRef.branch_tb__DOT__a
                  , '#',32,vlSelfRef.branch_tb__DOT__b
                  , '#',1,(::IData)(vlSelfRef.branch_tb__DOT__dut__DOT__take));
    __Vtask_branch_tb__DOT__result__ok_20 = vlSelfRef.branch_tb__DOT__dut__DOT__take;
    vlSelfRef.branch_tb__DOT__checks = ((::IData)(1U) 
                                        + vlSelfRef.branch_tb__DOT__checks);
    if (__Vtask_branch_tb__DOT__result__ok_20) {
        VL_WRITEF_NX("  ok    %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_branch_tb__DOT__result__what_21));
    } else {
        vlSelfRef.branch_tb__DOT__errors = ((::IData)(1U) 
                                            + vlSelfRef.branch_tb__DOT__errors);
        VL_WRITEF_NX("  FAIL  %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_branch_tb__DOT__result__what_21));
    }
    vlSelfRef.branch_tb__DOT__funct3 = 4U;
    vlSelfRef.branch_tb__DOT__a = 1U;
    vlSelfRef.branch_tb__DOT__b = 0xffffffffU;
    co_await vlSelfRef.__Vnontrivs.__VdlySched.delay(1ULL, 
                                                     nullptr, 
                                                     "branch_tb.sv", 
                                                     42);
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_branch_tb__DOT__result__what_23
                  ,"blt  a=0x%08x b=0x%08x: take=%0d, want 0",3
                  , '#',32,vlSelfRef.branch_tb__DOT__a
                  , '#',32,vlSelfRef.branch_tb__DOT__b
                  , '#',1,(::IData)(vlSelfRef.branch_tb__DOT__dut__DOT__take));
    __Vtask_branch_tb__DOT__result__ok_22 = (1U & (~ (::IData)(vlSelfRef.branch_tb__DOT__dut__DOT__take)));
    vlSelfRef.branch_tb__DOT__checks = ((::IData)(1U) 
                                        + vlSelfRef.branch_tb__DOT__checks);
    if (__Vtask_branch_tb__DOT__result__ok_22) {
        VL_WRITEF_NX("  ok    %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_branch_tb__DOT__result__what_23));
    } else {
        vlSelfRef.branch_tb__DOT__errors = ((::IData)(1U) 
                                            + vlSelfRef.branch_tb__DOT__errors);
        VL_WRITEF_NX("  FAIL  %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_branch_tb__DOT__result__what_23));
    }
    vlSelfRef.branch_tb__DOT__funct3 = 5U;
    vlSelfRef.branch_tb__DOT__a = 5U;
    vlSelfRef.branch_tb__DOT__b = 5U;
    co_await vlSelfRef.__Vnontrivs.__VdlySched.delay(1ULL, 
                                                     nullptr, 
                                                     "branch_tb.sv", 
                                                     44);
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_branch_tb__DOT__result__what_25
                  ,"bge  a=0x%08x b=0x%08x: take=%0d, want 1",3
                  , '#',32,vlSelfRef.branch_tb__DOT__a
                  , '#',32,vlSelfRef.branch_tb__DOT__b
                  , '#',1,(::IData)(vlSelfRef.branch_tb__DOT__dut__DOT__take));
    __Vtask_branch_tb__DOT__result__ok_24 = vlSelfRef.branch_tb__DOT__dut__DOT__take;
    vlSelfRef.branch_tb__DOT__checks = ((::IData)(1U) 
                                        + vlSelfRef.branch_tb__DOT__checks);
    if (__Vtask_branch_tb__DOT__result__ok_24) {
        VL_WRITEF_NX("  ok    %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_branch_tb__DOT__result__what_25));
    } else {
        vlSelfRef.branch_tb__DOT__errors = ((::IData)(1U) 
                                            + vlSelfRef.branch_tb__DOT__errors);
        VL_WRITEF_NX("  FAIL  %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_branch_tb__DOT__result__what_25));
    }
    vlSelfRef.branch_tb__DOT__funct3 = 5U;
    vlSelfRef.branch_tb__DOT__a = 5U;
    vlSelfRef.branch_tb__DOT__b = 7U;
    co_await vlSelfRef.__Vnontrivs.__VdlySched.delay(1ULL, 
                                                     nullptr, 
                                                     "branch_tb.sv", 
                                                     46);
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_branch_tb__DOT__result__what_27
                  ,"bge  a=0x%08x b=0x%08x: take=%0d, want 0",3
                  , '#',32,vlSelfRef.branch_tb__DOT__a
                  , '#',32,vlSelfRef.branch_tb__DOT__b
                  , '#',1,(::IData)(vlSelfRef.branch_tb__DOT__dut__DOT__take));
    __Vtask_branch_tb__DOT__result__ok_26 = (1U & (~ (::IData)(vlSelfRef.branch_tb__DOT__dut__DOT__take)));
    vlSelfRef.branch_tb__DOT__checks = ((::IData)(1U) 
                                        + vlSelfRef.branch_tb__DOT__checks);
    if (__Vtask_branch_tb__DOT__result__ok_26) {
        VL_WRITEF_NX("  ok    %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_branch_tb__DOT__result__what_27));
    } else {
        vlSelfRef.branch_tb__DOT__errors = ((::IData)(1U) 
                                            + vlSelfRef.branch_tb__DOT__errors);
        VL_WRITEF_NX("  FAIL  %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_branch_tb__DOT__result__what_27));
    }
    vlSelfRef.branch_tb__DOT__funct3 = 5U;
    vlSelfRef.branch_tb__DOT__a = 0xffffffffU;
    vlSelfRef.branch_tb__DOT__b = 1U;
    co_await vlSelfRef.__Vnontrivs.__VdlySched.delay(1ULL, 
                                                     nullptr, 
                                                     "branch_tb.sv", 
                                                     48);
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_branch_tb__DOT__result__what_29
                  ,"bge  a=0x%08x b=0x%08x: take=%0d, want 0",3
                  , '#',32,vlSelfRef.branch_tb__DOT__a
                  , '#',32,vlSelfRef.branch_tb__DOT__b
                  , '#',1,(::IData)(vlSelfRef.branch_tb__DOT__dut__DOT__take));
    __Vtask_branch_tb__DOT__result__ok_28 = (1U & (~ (::IData)(vlSelfRef.branch_tb__DOT__dut__DOT__take)));
    vlSelfRef.branch_tb__DOT__checks = ((::IData)(1U) 
                                        + vlSelfRef.branch_tb__DOT__checks);
    if (__Vtask_branch_tb__DOT__result__ok_28) {
        VL_WRITEF_NX("  ok    %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_branch_tb__DOT__result__what_29));
    } else {
        vlSelfRef.branch_tb__DOT__errors = ((::IData)(1U) 
                                            + vlSelfRef.branch_tb__DOT__errors);
        VL_WRITEF_NX("  FAIL  %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_branch_tb__DOT__result__what_29));
    }
    vlSelfRef.branch_tb__DOT__funct3 = 5U;
    vlSelfRef.branch_tb__DOT__a = 1U;
    vlSelfRef.branch_tb__DOT__b = 0xffffffffU;
    co_await vlSelfRef.__Vnontrivs.__VdlySched.delay(1ULL, 
                                                     nullptr, 
                                                     "branch_tb.sv", 
                                                     50);
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_branch_tb__DOT__result__what_31
                  ,"bge  a=0x%08x b=0x%08x: take=%0d, want 1",3
                  , '#',32,vlSelfRef.branch_tb__DOT__a
                  , '#',32,vlSelfRef.branch_tb__DOT__b
                  , '#',1,(::IData)(vlSelfRef.branch_tb__DOT__dut__DOT__take));
    __Vtask_branch_tb__DOT__result__ok_30 = vlSelfRef.branch_tb__DOT__dut__DOT__take;
    vlSelfRef.branch_tb__DOT__checks = ((::IData)(1U) 
                                        + vlSelfRef.branch_tb__DOT__checks);
    if (__Vtask_branch_tb__DOT__result__ok_30) {
        VL_WRITEF_NX("  ok    %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_branch_tb__DOT__result__what_31));
    } else {
        vlSelfRef.branch_tb__DOT__errors = ((::IData)(1U) 
                                            + vlSelfRef.branch_tb__DOT__errors);
        VL_WRITEF_NX("  FAIL  %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_branch_tb__DOT__result__what_31));
    }
    vlSelfRef.branch_tb__DOT__funct3 = 6U;
    vlSelfRef.branch_tb__DOT__a = 5U;
    vlSelfRef.branch_tb__DOT__b = 5U;
    co_await vlSelfRef.__Vnontrivs.__VdlySched.delay(1ULL, 
                                                     nullptr, 
                                                     "branch_tb.sv", 
                                                     52);
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_branch_tb__DOT__result__what_33
                  ,"bltu a=0x%08x b=0x%08x: take=%0d, want 0",3
                  , '#',32,vlSelfRef.branch_tb__DOT__a
                  , '#',32,vlSelfRef.branch_tb__DOT__b
                  , '#',1,(::IData)(vlSelfRef.branch_tb__DOT__dut__DOT__take));
    __Vtask_branch_tb__DOT__result__ok_32 = (1U & (~ (::IData)(vlSelfRef.branch_tb__DOT__dut__DOT__take)));
    vlSelfRef.branch_tb__DOT__checks = ((::IData)(1U) 
                                        + vlSelfRef.branch_tb__DOT__checks);
    if (__Vtask_branch_tb__DOT__result__ok_32) {
        VL_WRITEF_NX("  ok    %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_branch_tb__DOT__result__what_33));
    } else {
        vlSelfRef.branch_tb__DOT__errors = ((::IData)(1U) 
                                            + vlSelfRef.branch_tb__DOT__errors);
        VL_WRITEF_NX("  FAIL  %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_branch_tb__DOT__result__what_33));
    }
    vlSelfRef.branch_tb__DOT__funct3 = 6U;
    vlSelfRef.branch_tb__DOT__a = 5U;
    vlSelfRef.branch_tb__DOT__b = 7U;
    co_await vlSelfRef.__Vnontrivs.__VdlySched.delay(1ULL, 
                                                     nullptr, 
                                                     "branch_tb.sv", 
                                                     54);
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_branch_tb__DOT__result__what_35
                  ,"bltu a=0x%08x b=0x%08x: take=%0d, want 1",3
                  , '#',32,vlSelfRef.branch_tb__DOT__a
                  , '#',32,vlSelfRef.branch_tb__DOT__b
                  , '#',1,(::IData)(vlSelfRef.branch_tb__DOT__dut__DOT__take));
    __Vtask_branch_tb__DOT__result__ok_34 = vlSelfRef.branch_tb__DOT__dut__DOT__take;
    vlSelfRef.branch_tb__DOT__checks = ((::IData)(1U) 
                                        + vlSelfRef.branch_tb__DOT__checks);
    if (__Vtask_branch_tb__DOT__result__ok_34) {
        VL_WRITEF_NX("  ok    %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_branch_tb__DOT__result__what_35));
    } else {
        vlSelfRef.branch_tb__DOT__errors = ((::IData)(1U) 
                                            + vlSelfRef.branch_tb__DOT__errors);
        VL_WRITEF_NX("  FAIL  %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_branch_tb__DOT__result__what_35));
    }
    vlSelfRef.branch_tb__DOT__funct3 = 6U;
    vlSelfRef.branch_tb__DOT__a = 0xffffffffU;
    vlSelfRef.branch_tb__DOT__b = 1U;
    co_await vlSelfRef.__Vnontrivs.__VdlySched.delay(1ULL, 
                                                     nullptr, 
                                                     "branch_tb.sv", 
                                                     56);
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_branch_tb__DOT__result__what_37
                  ,"bltu a=0x%08x b=0x%08x: take=%0d, want 0",3
                  , '#',32,vlSelfRef.branch_tb__DOT__a
                  , '#',32,vlSelfRef.branch_tb__DOT__b
                  , '#',1,(::IData)(vlSelfRef.branch_tb__DOT__dut__DOT__take));
    __Vtask_branch_tb__DOT__result__ok_36 = (1U & (~ (::IData)(vlSelfRef.branch_tb__DOT__dut__DOT__take)));
    vlSelfRef.branch_tb__DOT__checks = ((::IData)(1U) 
                                        + vlSelfRef.branch_tb__DOT__checks);
    if (__Vtask_branch_tb__DOT__result__ok_36) {
        VL_WRITEF_NX("  ok    %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_branch_tb__DOT__result__what_37));
    } else {
        vlSelfRef.branch_tb__DOT__errors = ((::IData)(1U) 
                                            + vlSelfRef.branch_tb__DOT__errors);
        VL_WRITEF_NX("  FAIL  %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_branch_tb__DOT__result__what_37));
    }
    vlSelfRef.branch_tb__DOT__funct3 = 6U;
    vlSelfRef.branch_tb__DOT__a = 1U;
    vlSelfRef.branch_tb__DOT__b = 0xffffffffU;
    co_await vlSelfRef.__Vnontrivs.__VdlySched.delay(1ULL, 
                                                     nullptr, 
                                                     "branch_tb.sv", 
                                                     58);
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_branch_tb__DOT__result__what_39
                  ,"bltu a=0x%08x b=0x%08x: take=%0d, want 1",3
                  , '#',32,vlSelfRef.branch_tb__DOT__a
                  , '#',32,vlSelfRef.branch_tb__DOT__b
                  , '#',1,(::IData)(vlSelfRef.branch_tb__DOT__dut__DOT__take));
    __Vtask_branch_tb__DOT__result__ok_38 = vlSelfRef.branch_tb__DOT__dut__DOT__take;
    vlSelfRef.branch_tb__DOT__checks = ((::IData)(1U) 
                                        + vlSelfRef.branch_tb__DOT__checks);
    if (__Vtask_branch_tb__DOT__result__ok_38) {
        VL_WRITEF_NX("  ok    %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_branch_tb__DOT__result__what_39));
    } else {
        vlSelfRef.branch_tb__DOT__errors = ((::IData)(1U) 
                                            + vlSelfRef.branch_tb__DOT__errors);
        VL_WRITEF_NX("  FAIL  %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_branch_tb__DOT__result__what_39));
    }
    vlSelfRef.branch_tb__DOT__funct3 = 7U;
    vlSelfRef.branch_tb__DOT__a = 5U;
    vlSelfRef.branch_tb__DOT__b = 5U;
    co_await vlSelfRef.__Vnontrivs.__VdlySched.delay(1ULL, 
                                                     nullptr, 
                                                     "branch_tb.sv", 
                                                     60);
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_branch_tb__DOT__result__what_41
                  ,"bgeu a=0x%08x b=0x%08x: take=%0d, want 1",3
                  , '#',32,vlSelfRef.branch_tb__DOT__a
                  , '#',32,vlSelfRef.branch_tb__DOT__b
                  , '#',1,(::IData)(vlSelfRef.branch_tb__DOT__dut__DOT__take));
    __Vtask_branch_tb__DOT__result__ok_40 = vlSelfRef.branch_tb__DOT__dut__DOT__take;
    vlSelfRef.branch_tb__DOT__checks = ((::IData)(1U) 
                                        + vlSelfRef.branch_tb__DOT__checks);
    if (__Vtask_branch_tb__DOT__result__ok_40) {
        VL_WRITEF_NX("  ok    %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_branch_tb__DOT__result__what_41));
    } else {
        vlSelfRef.branch_tb__DOT__errors = ((::IData)(1U) 
                                            + vlSelfRef.branch_tb__DOT__errors);
        VL_WRITEF_NX("  FAIL  %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_branch_tb__DOT__result__what_41));
    }
    vlSelfRef.branch_tb__DOT__funct3 = 7U;
    vlSelfRef.branch_tb__DOT__a = 5U;
    vlSelfRef.branch_tb__DOT__b = 7U;
    co_await vlSelfRef.__Vnontrivs.__VdlySched.delay(1ULL, 
                                                     nullptr, 
                                                     "branch_tb.sv", 
                                                     62);
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_branch_tb__DOT__result__what_43
                  ,"bgeu a=0x%08x b=0x%08x: take=%0d, want 0",3
                  , '#',32,vlSelfRef.branch_tb__DOT__a
                  , '#',32,vlSelfRef.branch_tb__DOT__b
                  , '#',1,(::IData)(vlSelfRef.branch_tb__DOT__dut__DOT__take));
    __Vtask_branch_tb__DOT__result__ok_42 = (1U & (~ (::IData)(vlSelfRef.branch_tb__DOT__dut__DOT__take)));
    vlSelfRef.branch_tb__DOT__checks = ((::IData)(1U) 
                                        + vlSelfRef.branch_tb__DOT__checks);
    if (__Vtask_branch_tb__DOT__result__ok_42) {
        VL_WRITEF_NX("  ok    %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_branch_tb__DOT__result__what_43));
    } else {
        vlSelfRef.branch_tb__DOT__errors = ((::IData)(1U) 
                                            + vlSelfRef.branch_tb__DOT__errors);
        VL_WRITEF_NX("  FAIL  %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_branch_tb__DOT__result__what_43));
    }
    vlSelfRef.branch_tb__DOT__funct3 = 7U;
    vlSelfRef.branch_tb__DOT__a = 0xffffffffU;
    vlSelfRef.branch_tb__DOT__b = 1U;
    co_await vlSelfRef.__Vnontrivs.__VdlySched.delay(1ULL, 
                                                     nullptr, 
                                                     "branch_tb.sv", 
                                                     64);
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_branch_tb__DOT__result__what_45
                  ,"bgeu a=0x%08x b=0x%08x: take=%0d, want 1",3
                  , '#',32,vlSelfRef.branch_tb__DOT__a
                  , '#',32,vlSelfRef.branch_tb__DOT__b
                  , '#',1,(::IData)(vlSelfRef.branch_tb__DOT__dut__DOT__take));
    __Vtask_branch_tb__DOT__result__ok_44 = vlSelfRef.branch_tb__DOT__dut__DOT__take;
    vlSelfRef.branch_tb__DOT__checks = ((::IData)(1U) 
                                        + vlSelfRef.branch_tb__DOT__checks);
    if (__Vtask_branch_tb__DOT__result__ok_44) {
        VL_WRITEF_NX("  ok    %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_branch_tb__DOT__result__what_45));
    } else {
        vlSelfRef.branch_tb__DOT__errors = ((::IData)(1U) 
                                            + vlSelfRef.branch_tb__DOT__errors);
        VL_WRITEF_NX("  FAIL  %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_branch_tb__DOT__result__what_45));
    }
    vlSelfRef.branch_tb__DOT__funct3 = 7U;
    vlSelfRef.branch_tb__DOT__a = 1U;
    vlSelfRef.branch_tb__DOT__b = 0xffffffffU;
    co_await vlSelfRef.__Vnontrivs.__VdlySched.delay(1ULL, 
                                                     nullptr, 
                                                     "branch_tb.sv", 
                                                     66);
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_branch_tb__DOT__result__what_47
                  ,"bgeu a=0x%08x b=0x%08x: take=%0d, want 0",3
                  , '#',32,vlSelfRef.branch_tb__DOT__a
                  , '#',32,vlSelfRef.branch_tb__DOT__b
                  , '#',1,(::IData)(vlSelfRef.branch_tb__DOT__dut__DOT__take));
    __Vtask_branch_tb__DOT__result__ok_46 = (1U & (~ (::IData)(vlSelfRef.branch_tb__DOT__dut__DOT__take)));
    vlSelfRef.branch_tb__DOT__checks = ((::IData)(1U) 
                                        + vlSelfRef.branch_tb__DOT__checks);
    if (__Vtask_branch_tb__DOT__result__ok_46) {
        VL_WRITEF_NX("  ok    %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_branch_tb__DOT__result__what_47));
    } else {
        vlSelfRef.branch_tb__DOT__errors = ((::IData)(1U) 
                                            + vlSelfRef.branch_tb__DOT__errors);
        VL_WRITEF_NX("  FAIL  %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_branch_tb__DOT__result__what_47));
    }
    if ((0U == vlSelfRef.branch_tb__DOT__errors)) {
        VL_WRITEF_NX(" PASS (%0d checks)\n",1, '~',32,vlSelfRef.branch_tb__DOT__checks);
    } else {
        VL_WRITEF_NX(" FAIL (%0d of %0d checks failed)\n",2
                     , '~',32,vlSelfRef.branch_tb__DOT__errors
                     , '~',32,vlSelfRef.branch_tb__DOT__checks);
    }
    VL_FINISH_MT("branch_tb.sv", 70, "");
    co_return;
}

bool Vbranch_tb___024root___trigger_anySet__ico(const ::VlUnpacked<::QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vbranch_tb___024root___trigger_anySet__ico\n"); );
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

bool Vbranch_tb___024root___trigger_anySet__act(const ::VlUnpacked<::QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vbranch_tb___024root___trigger_anySet__act\n"); );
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

void Vbranch_tb___024root___trigger_orInto__act_vec_vec(::VlUnpacked<::QData/*63:0*/, 1> &out, const ::VlUnpacked<::QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vbranch_tb___024root___trigger_orInto__act_vec_vec\n"); );
    // Locals
    ::IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        out[n] = (out[n] | in[n]);
        n = ((::IData)(1U) + n);
    } while ((0U >= n));
}

void Vbranch_tb___024root___trigger_clear__act(::VlUnpacked<::QData/*63:0*/, 1> &out) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vbranch_tb___024root___trigger_clear__act\n"); );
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
void Vbranch_tb___024root___eval_debug_assertions(Vbranch_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vbranch_tb___024root___eval_debug_assertions\n"); );
    Vbranch_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}
#endif  // VL_DEBUG
