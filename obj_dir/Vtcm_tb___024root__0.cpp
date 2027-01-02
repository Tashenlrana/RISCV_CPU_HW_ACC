// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtcm_tb.h for the primary calling header

#include "Vtcm_tb__pch.h"

VlCoroutine Vtcm_tb___024root___eval_initial__TOP__Vtiming__0(Vtcm_tb___024root* vlSelf);
VlCoroutine Vtcm_tb___024root___eval_initial__TOP__Vtiming__1(Vtcm_tb___024root* vlSelf);

void Vtcm_tb___024root___eval_initial(Vtcm_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtcm_tb___024root___eval_initial\n"); );
    Vtcm_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Vtcm_tb___024root___eval_initial__TOP__Vtiming__0(vlSelf);
    vlSelfRef.__VtraceActivity[2U] = 1U;
    Vtcm_tb___024root___eval_initial__TOP__Vtiming__1(vlSelf);
}

void Vtcm_tb___024root___eval_sample(Vtcm_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtcm_tb___024root___eval_sample\n"); );
    Vtcm_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtcm_tb___024root___dump_triggers__ico(const ::VlUnpacked<::QData/*63:0*/, 1> &triggers, const ::std::string &tag);
#endif  // VL_DEBUG

bool Vtcm_tb___024root___eval_ico(Vtcm_tb___024root* vlSelf, ::CData/*0:0*/ firstIteration) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtcm_tb___024root___eval_ico\n"); );
    Vtcm_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VicoTriggered[0U] = ((0xfffffffffffffffeULL 
                                      & vlSelfRef.__VicoTriggered[0U]) 
                                     | (::IData)((::IData)(firstIteration)));
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vtcm_tb___024root___dump_triggers__ico(vlSelfRef.__VicoTriggered, "ico"s);
    }
#endif
    return (0U);
}

void Vtcm_tb___024root___timing_ready(Vtcm_tb___024root* vlSelf);
void Vtcm_tb___024root___trigger_orInto__act_vec_vec(::VlUnpacked<::QData/*63:0*/, 1> &out, const ::VlUnpacked<::QData/*63:0*/, 1> &in);
#ifdef VL_DEBUG
VL_ATTR_COLD void Vtcm_tb___024root___dump_triggers__act(const ::VlUnpacked<::QData/*63:0*/, 1> &triggers, const ::std::string &tag);
#endif  // VL_DEBUG
bool Vtcm_tb___024root___trigger_anySet__act(const ::VlUnpacked<::QData/*63:0*/, 1> &in);
void Vtcm_tb___024root___timing_resume(Vtcm_tb___024root* vlSelf);

bool Vtcm_tb___024root___eval_act(Vtcm_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtcm_tb___024root___eval_act\n"); );
    Vtcm_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::CData/*0:0*/ __VactExecute;
    // Body
    {
        // Inlined CFunc: _eval_triggers_vec__act
        vlSelfRef.__VactTriggered[0U] = (::QData)((::IData)(
                                                            ((vlSelfRef.__Vnontrivs.__VdlySched.awaitingCurrentTime() 
                                                              << 2U) 
                                                             | ((((~ (::IData)(vlSelfRef.tcm_tb__DOT__clk)) 
                                                                  & (::IData)(vlSelfRef.__Vtrigprevexpr___TOP__tcm_tb__DOT__clk__0)) 
                                                                 << 1U) 
                                                                | ((::IData)(vlSelfRef.tcm_tb__DOT__clk) 
                                                                   & (~ (::IData)(vlSelfRef.__Vtrigprevexpr___TOP__tcm_tb__DOT__clk__0)))))));
        vlSelfRef.__Vtrigprevexpr___TOP__tcm_tb__DOT__clk__0 
            = vlSelfRef.tcm_tb__DOT__clk;
    }
    Vtcm_tb___024root___timing_ready(vlSelf);
    Vtcm_tb___024root___trigger_orInto__act_vec_vec(vlSelfRef.__VactTriggered, vlSelfRef.__VactTriggeredAcc);
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vtcm_tb___024root___dump_triggers__act(vlSelfRef.__VactTriggered, "act"s);
    }
#endif
    Vtcm_tb___024root___trigger_orInto__act_vec_vec(vlSelfRef.__VnbaTriggered, vlSelfRef.__VactTriggered);
    __VactExecute = Vtcm_tb___024root___trigger_anySet__act(vlSelfRef.__VactTriggered);
    if (__VactExecute) {
        vlSelfRef.__VactTriggeredAcc.fill(0ULL);
        Vtcm_tb___024root___timing_resume(vlSelf);
    }
    return (__VactExecute);
}

bool Vtcm_tb___024root___eval_inact(Vtcm_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtcm_tb___024root___eval_inact\n"); );
    Vtcm_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::CData/*0:0*/ __VinactExecute;
    // Body
    __VinactExecute = vlSelfRef.__Vnontrivs.__VdlySched.awaitingZeroDelay();
    if (__VinactExecute) {
        VL_FATAL_MT("tcm_tb.sv", 3, "", "ZERODLY: Design Verilated with '--no-sched-zero-delay', but #0 delay executed at runtime");
    }
    return (__VinactExecute);
}

void Vtcm_tb___024root___trigger_clear__act(::VlUnpacked<::QData/*63:0*/, 1> &out);

bool Vtcm_tb___024root___eval_nba(Vtcm_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtcm_tb___024root___eval_nba\n"); );
    Vtcm_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::CData/*0:0*/ __VnbaExecute;
    // Body
    __VnbaExecute = Vtcm_tb___024root___trigger_anySet__act(vlSelfRef.__VnbaTriggered);
    if (__VnbaExecute) {
        {
            // Inlined CFunc: _eval_body__nba
            if ((((1ULL & vlSelfRef.__VnbaTriggered[0U])) != 0ULL)) {
                {
                    // Inlined CFunc: _nba_sequent__TOP__0
                    if (((::IData)(vlSelfRef.tcm_tb__DOT__dwe) 
                         & (0U == (vlSelfRef.tcm_tb__DOT__daddr 
                                   >> 0x00000010U)))) {
                        if ((1U & (::IData)(vlSelfRef.tcm_tb__DOT__dwstrb))) {
                            vlSelfRef.tcm_tb__DOT__u_tcm__DOT__mem[(0x00003fffU 
                                                                    & (vlSelfRef.tcm_tb__DOT__daddr 
                                                                       >> 2U))] 
                                = ((0xffffff00U & vlSelfRef.tcm_tb__DOT__u_tcm__DOT__mem
                                    [(0x00003fffU & 
                                      (vlSelfRef.tcm_tb__DOT__daddr 
                                       >> 2U))]) | 
                                   (0x000000ffU & vlSelfRef.tcm_tb__DOT__dwdata));
                        }
                        if ((2U & (::IData)(vlSelfRef.tcm_tb__DOT__dwstrb))) {
                            vlSelfRef.tcm_tb__DOT__u_tcm__DOT__mem[(0x00003fffU 
                                                                    & (vlSelfRef.tcm_tb__DOT__daddr 
                                                                       >> 2U))] 
                                = ((0xffff00ffU & vlSelfRef.tcm_tb__DOT__u_tcm__DOT__mem
                                    [(0x00003fffU & 
                                      (vlSelfRef.tcm_tb__DOT__daddr 
                                       >> 2U))]) | 
                                   (0x0000ff00U & vlSelfRef.tcm_tb__DOT__dwdata));
                        }
                        if ((4U & (::IData)(vlSelfRef.tcm_tb__DOT__dwstrb))) {
                            vlSelfRef.tcm_tb__DOT__u_tcm__DOT__mem[(0x00003fffU 
                                                                    & (vlSelfRef.tcm_tb__DOT__daddr 
                                                                       >> 2U))] 
                                = ((0xff00ffffU & vlSelfRef.tcm_tb__DOT__u_tcm__DOT__mem
                                    [(0x00003fffU & 
                                      (vlSelfRef.tcm_tb__DOT__daddr 
                                       >> 2U))]) | 
                                   (0x00ff0000U & vlSelfRef.tcm_tb__DOT__dwdata));
                        }
                        if ((8U & (::IData)(vlSelfRef.tcm_tb__DOT__dwstrb))) {
                            vlSelfRef.tcm_tb__DOT__u_tcm__DOT__mem[(0x00003fffU 
                                                                    & (vlSelfRef.tcm_tb__DOT__daddr 
                                                                       >> 2U))] 
                                = ((0x00ffffffU & vlSelfRef.tcm_tb__DOT__u_tcm__DOT__mem
                                    [(0x00003fffU & 
                                      (vlSelfRef.tcm_tb__DOT__daddr 
                                       >> 2U))]) | 
                                   (0xff000000U & vlSelfRef.tcm_tb__DOT__dwdata));
                        }
                    }
                }
            }
        }
        Vtcm_tb___024root___trigger_clear__act(vlSelfRef.__VnbaTriggered);
    }
    return (__VnbaExecute);
}

bool Vtcm_tb___024root___eval_obs(Vtcm_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtcm_tb___024root___eval_obs\n"); );
    Vtcm_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    return (0U);
}

bool Vtcm_tb___024root___eval_react(Vtcm_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtcm_tb___024root___eval_react\n"); );
    Vtcm_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    return (0U);
}

void Vtcm_tb___024root___eval_postponed(Vtcm_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtcm_tb___024root___eval_postponed\n"); );
    Vtcm_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

void Vtcm_tb___024root____VbeforeTrig_h8b81a80a__0(Vtcm_tb___024root* vlSelf, const char* __VeventDescription);

VlCoroutine Vtcm_tb___024root___eval_initial__TOP__Vtiming__0(Vtcm_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtcm_tb___024root___eval_initial__TOP__Vtiming__0\n"); );
    Vtcm_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::IData/*31:0*/ __Vtask_tcm_tb__DOT__check_hit__a_0;
    __Vtask_tcm_tb__DOT__check_hit__a_0 = 0;
    ::CData/*0:0*/ __Vtask_tcm_tb__DOT__check_hit__want_1;
    __Vtask_tcm_tb__DOT__check_hit__want_1 = 0;
    ::CData/*0:0*/ __Vtask_tcm_tb__DOT__report__ok_2;
    __Vtask_tcm_tb__DOT__report__ok_2 = 0;
    ::IData/*31:0*/ __Vtask_tcm_tb__DOT__check_hit__a_4;
    __Vtask_tcm_tb__DOT__check_hit__a_4 = 0;
    ::CData/*0:0*/ __Vtask_tcm_tb__DOT__check_hit__want_5;
    __Vtask_tcm_tb__DOT__check_hit__want_5 = 0;
    ::CData/*0:0*/ __Vtask_tcm_tb__DOT__report__ok_6;
    __Vtask_tcm_tb__DOT__report__ok_6 = 0;
    ::IData/*31:0*/ __Vtask_tcm_tb__DOT__check_hit__a_8;
    __Vtask_tcm_tb__DOT__check_hit__a_8 = 0;
    ::CData/*0:0*/ __Vtask_tcm_tb__DOT__check_hit__want_9;
    __Vtask_tcm_tb__DOT__check_hit__want_9 = 0;
    ::CData/*0:0*/ __Vtask_tcm_tb__DOT__report__ok_10;
    __Vtask_tcm_tb__DOT__report__ok_10 = 0;
    ::IData/*31:0*/ __Vtask_tcm_tb__DOT__check_hit__a_12;
    __Vtask_tcm_tb__DOT__check_hit__a_12 = 0;
    ::CData/*0:0*/ __Vtask_tcm_tb__DOT__check_hit__want_13;
    __Vtask_tcm_tb__DOT__check_hit__want_13 = 0;
    ::CData/*0:0*/ __Vtask_tcm_tb__DOT__report__ok_14;
    __Vtask_tcm_tb__DOT__report__ok_14 = 0;
    ::IData/*31:0*/ __Vtask_tcm_tb__DOT__check_hit__a_16;
    __Vtask_tcm_tb__DOT__check_hit__a_16 = 0;
    ::CData/*0:0*/ __Vtask_tcm_tb__DOT__check_hit__want_17;
    __Vtask_tcm_tb__DOT__check_hit__want_17 = 0;
    ::CData/*0:0*/ __Vtask_tcm_tb__DOT__report__ok_18;
    __Vtask_tcm_tb__DOT__report__ok_18 = 0;
    ::IData/*31:0*/ __Vtask_tcm_tb__DOT__check_hit__a_20;
    __Vtask_tcm_tb__DOT__check_hit__a_20 = 0;
    ::CData/*0:0*/ __Vtask_tcm_tb__DOT__check_hit__want_21;
    __Vtask_tcm_tb__DOT__check_hit__want_21 = 0;
    ::CData/*0:0*/ __Vtask_tcm_tb__DOT__report__ok_22;
    __Vtask_tcm_tb__DOT__report__ok_22 = 0;
    ::IData/*31:0*/ __Vtask_tcm_tb__DOT__check_hit__a_24;
    __Vtask_tcm_tb__DOT__check_hit__a_24 = 0;
    ::CData/*0:0*/ __Vtask_tcm_tb__DOT__check_hit__want_25;
    __Vtask_tcm_tb__DOT__check_hit__want_25 = 0;
    ::CData/*0:0*/ __Vtask_tcm_tb__DOT__report__ok_26;
    __Vtask_tcm_tb__DOT__report__ok_26 = 0;
    ::IData/*31:0*/ __Vtask_tcm_tb__DOT__write__a_28;
    __Vtask_tcm_tb__DOT__write__a_28 = 0;
    ::IData/*31:0*/ __Vtask_tcm_tb__DOT__write__d_29;
    __Vtask_tcm_tb__DOT__write__d_29 = 0;
    ::CData/*3:0*/ __Vtask_tcm_tb__DOT__write__s_30;
    __Vtask_tcm_tb__DOT__write__s_30 = 0;
    ::IData/*31:0*/ __Vtask_tcm_tb__DOT__write__a_32;
    __Vtask_tcm_tb__DOT__write__a_32 = 0;
    ::IData/*31:0*/ __Vtask_tcm_tb__DOT__write__d_33;
    __Vtask_tcm_tb__DOT__write__d_33 = 0;
    ::CData/*3:0*/ __Vtask_tcm_tb__DOT__write__s_34;
    __Vtask_tcm_tb__DOT__write__s_34 = 0;
    ::IData/*31:0*/ __Vtask_tcm_tb__DOT__write__a_36;
    __Vtask_tcm_tb__DOT__write__a_36 = 0;
    ::IData/*31:0*/ __Vtask_tcm_tb__DOT__write__d_37;
    __Vtask_tcm_tb__DOT__write__d_37 = 0;
    ::CData/*3:0*/ __Vtask_tcm_tb__DOT__write__s_38;
    __Vtask_tcm_tb__DOT__write__s_38 = 0;
    ::IData/*31:0*/ __Vtask_tcm_tb__DOT__check_word__a_40;
    __Vtask_tcm_tb__DOT__check_word__a_40 = 0;
    ::CData/*0:0*/ __Vtask_tcm_tb__DOT__report__ok_42;
    __Vtask_tcm_tb__DOT__report__ok_42 = 0;
    ::CData/*0:0*/ __Vtask_tcm_tb__DOT__report__ok_44;
    __Vtask_tcm_tb__DOT__report__ok_44 = 0;
    ::IData/*31:0*/ __Vtask_tcm_tb__DOT__check_word__a_46;
    __Vtask_tcm_tb__DOT__check_word__a_46 = 0;
    ::CData/*0:0*/ __Vtask_tcm_tb__DOT__report__ok_48;
    __Vtask_tcm_tb__DOT__report__ok_48 = 0;
    ::CData/*0:0*/ __Vtask_tcm_tb__DOT__report__ok_50;
    __Vtask_tcm_tb__DOT__report__ok_50 = 0;
    ::IData/*31:0*/ __Vtask_tcm_tb__DOT__check_word__a_52;
    __Vtask_tcm_tb__DOT__check_word__a_52 = 0;
    ::CData/*0:0*/ __Vtask_tcm_tb__DOT__report__ok_54;
    __Vtask_tcm_tb__DOT__report__ok_54 = 0;
    ::CData/*0:0*/ __Vtask_tcm_tb__DOT__report__ok_56;
    __Vtask_tcm_tb__DOT__report__ok_56 = 0;
    ::IData/*31:0*/ __Vtask_tcm_tb__DOT__write__a_58;
    __Vtask_tcm_tb__DOT__write__a_58 = 0;
    ::IData/*31:0*/ __Vtask_tcm_tb__DOT__write__d_59;
    __Vtask_tcm_tb__DOT__write__d_59 = 0;
    ::CData/*3:0*/ __Vtask_tcm_tb__DOT__write__s_60;
    __Vtask_tcm_tb__DOT__write__s_60 = 0;
    ::IData/*31:0*/ __Vtask_tcm_tb__DOT__write__a_62;
    __Vtask_tcm_tb__DOT__write__a_62 = 0;
    ::IData/*31:0*/ __Vtask_tcm_tb__DOT__write__d_63;
    __Vtask_tcm_tb__DOT__write__d_63 = 0;
    ::CData/*3:0*/ __Vtask_tcm_tb__DOT__write__s_64;
    __Vtask_tcm_tb__DOT__write__s_64 = 0;
    ::IData/*31:0*/ __Vtask_tcm_tb__DOT__check_word__a_66;
    __Vtask_tcm_tb__DOT__check_word__a_66 = 0;
    ::CData/*0:0*/ __Vtask_tcm_tb__DOT__report__ok_68;
    __Vtask_tcm_tb__DOT__report__ok_68 = 0;
    ::CData/*0:0*/ __Vtask_tcm_tb__DOT__report__ok_70;
    __Vtask_tcm_tb__DOT__report__ok_70 = 0;
    ::IData/*31:0*/ __Vtask_tcm_tb__DOT__write__a_72;
    __Vtask_tcm_tb__DOT__write__a_72 = 0;
    ::IData/*31:0*/ __Vtask_tcm_tb__DOT__write__d_73;
    __Vtask_tcm_tb__DOT__write__d_73 = 0;
    ::CData/*3:0*/ __Vtask_tcm_tb__DOT__write__s_74;
    __Vtask_tcm_tb__DOT__write__s_74 = 0;
    ::IData/*31:0*/ __Vtask_tcm_tb__DOT__check_word__a_76;
    __Vtask_tcm_tb__DOT__check_word__a_76 = 0;
    ::CData/*0:0*/ __Vtask_tcm_tb__DOT__report__ok_78;
    __Vtask_tcm_tb__DOT__report__ok_78 = 0;
    ::CData/*0:0*/ __Vtask_tcm_tb__DOT__report__ok_80;
    __Vtask_tcm_tb__DOT__report__ok_80 = 0;
    ::IData/*31:0*/ __Vtask_tcm_tb__DOT__write__a_82;
    __Vtask_tcm_tb__DOT__write__a_82 = 0;
    ::IData/*31:0*/ __Vtask_tcm_tb__DOT__write__d_83;
    __Vtask_tcm_tb__DOT__write__d_83 = 0;
    ::CData/*3:0*/ __Vtask_tcm_tb__DOT__write__s_84;
    __Vtask_tcm_tb__DOT__write__s_84 = 0;
    ::IData/*31:0*/ __Vtask_tcm_tb__DOT__check_word__a_86;
    __Vtask_tcm_tb__DOT__check_word__a_86 = 0;
    ::CData/*0:0*/ __Vtask_tcm_tb__DOT__report__ok_88;
    __Vtask_tcm_tb__DOT__report__ok_88 = 0;
    ::CData/*0:0*/ __Vtask_tcm_tb__DOT__report__ok_90;
    __Vtask_tcm_tb__DOT__report__ok_90 = 0;
    ::IData/*31:0*/ __Vtask_tcm_tb__DOT__write__a_92;
    __Vtask_tcm_tb__DOT__write__a_92 = 0;
    ::IData/*31:0*/ __Vtask_tcm_tb__DOT__write__d_93;
    __Vtask_tcm_tb__DOT__write__d_93 = 0;
    ::CData/*3:0*/ __Vtask_tcm_tb__DOT__write__s_94;
    __Vtask_tcm_tb__DOT__write__s_94 = 0;
    ::IData/*31:0*/ __Vtask_tcm_tb__DOT__check_word__a_96;
    __Vtask_tcm_tb__DOT__check_word__a_96 = 0;
    ::CData/*0:0*/ __Vtask_tcm_tb__DOT__report__ok_98;
    __Vtask_tcm_tb__DOT__report__ok_98 = 0;
    ::CData/*0:0*/ __Vtask_tcm_tb__DOT__report__ok_100;
    __Vtask_tcm_tb__DOT__report__ok_100 = 0;
    ::IData/*31:0*/ __Vtask_tcm_tb__DOT__write__a_102;
    __Vtask_tcm_tb__DOT__write__a_102 = 0;
    ::IData/*31:0*/ __Vtask_tcm_tb__DOT__write__d_103;
    __Vtask_tcm_tb__DOT__write__d_103 = 0;
    ::CData/*3:0*/ __Vtask_tcm_tb__DOT__write__s_104;
    __Vtask_tcm_tb__DOT__write__s_104 = 0;
    ::IData/*31:0*/ __Vtask_tcm_tb__DOT__check_word__a_106;
    __Vtask_tcm_tb__DOT__check_word__a_106 = 0;
    ::CData/*0:0*/ __Vtask_tcm_tb__DOT__report__ok_108;
    __Vtask_tcm_tb__DOT__report__ok_108 = 0;
    ::CData/*0:0*/ __Vtask_tcm_tb__DOT__report__ok_110;
    __Vtask_tcm_tb__DOT__report__ok_110 = 0;
    ::CData/*0:0*/ __Vtask_tcm_tb__DOT__report__ok_112;
    __Vtask_tcm_tb__DOT__report__ok_112 = 0;
    // Body
    vlSelfRef.tcm_tb__DOT__rst_n = 1U;
    __Vtask_tcm_tb__DOT__check_hit__want_1 = 1U;
    __Vtask_tcm_tb__DOT__check_hit__a_0 = 0U;
    Vtcm_tb___024root____VbeforeTrig_h8b81a80a__0(vlSelf, 
                                                  "@(negedge tcm_tb.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h8b81a80a__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tcm_tb.clk)", 
                                                                     "tcm_tb.sv", 
                                                                     66);
    vlSelfRef.__VtraceActivity[3U] = 1U;
    vlSelfRef.tcm_tb__DOT__daddr = __Vtask_tcm_tb__DOT__check_hit__a_0;
    co_await vlSelfRef.__Vnontrivs.__VdlySched.delay(1ULL, 
                                                     nullptr, 
                                                     "tcm_tb.sv", 
                                                     68);
    vlSelfRef.__VtraceActivity[3U] = 1U;
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_tcm_tb__DOT__report__what_3
                  ,"hit for address 0x%08x is %b, expected %b",3
                  , '#',32,__Vtask_tcm_tb__DOT__check_hit__a_0
                  , '#',1,(0U == (vlSelfRef.tcm_tb__DOT__daddr 
                                  >> 0x00000010U)), '#',1,(::IData)(__Vtask_tcm_tb__DOT__check_hit__want_1));
    __Vtask_tcm_tb__DOT__report__ok_2 = ((0U == (vlSelfRef.tcm_tb__DOT__daddr 
                                                 >> 0x00000010U)) 
                                         == (::IData)(__Vtask_tcm_tb__DOT__check_hit__want_1));
    vlSelfRef.tcm_tb__DOT__checks = ((::IData)(1U) 
                                     + vlSelfRef.tcm_tb__DOT__checks);
    if (VL_UNLIKELY((__Vtask_tcm_tb__DOT__report__ok_2))) {
        VL_WRITEF_NX("ok    %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_tcm_tb__DOT__report__what_3));
    } else {
        vlSelfRef.tcm_tb__DOT__errors = ((::IData)(1U) 
                                         + vlSelfRef.tcm_tb__DOT__errors);
        if (VL_UNLIKELY((VL_GTES_III(32, 0x0000000aU, vlSelfRef.tcm_tb__DOT__errors)))) {
            VL_WRITEF_NX("FAIL: %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_tcm_tb__DOT__report__what_3));
        }
    }
    __Vtask_tcm_tb__DOT__check_hit__want_5 = 1U;
    __Vtask_tcm_tb__DOT__check_hit__a_4 = 0x00008000U;
    Vtcm_tb___024root____VbeforeTrig_h8b81a80a__0(vlSelf, 
                                                  "@(negedge tcm_tb.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h8b81a80a__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tcm_tb.clk)", 
                                                                     "tcm_tb.sv", 
                                                                     66);
    vlSelfRef.__VtraceActivity[3U] = 1U;
    vlSelfRef.tcm_tb__DOT__daddr = __Vtask_tcm_tb__DOT__check_hit__a_4;
    co_await vlSelfRef.__Vnontrivs.__VdlySched.delay(1ULL, 
                                                     nullptr, 
                                                     "tcm_tb.sv", 
                                                     68);
    vlSelfRef.__VtraceActivity[3U] = 1U;
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_tcm_tb__DOT__report__what_7
                  ,"hit for address 0x%08x is %b, expected %b",3
                  , '#',32,__Vtask_tcm_tb__DOT__check_hit__a_4
                  , '#',1,(0U == (vlSelfRef.tcm_tb__DOT__daddr 
                                  >> 0x00000010U)), '#',1,(::IData)(__Vtask_tcm_tb__DOT__check_hit__want_5));
    __Vtask_tcm_tb__DOT__report__ok_6 = ((0U == (vlSelfRef.tcm_tb__DOT__daddr 
                                                 >> 0x00000010U)) 
                                         == (::IData)(__Vtask_tcm_tb__DOT__check_hit__want_5));
    vlSelfRef.tcm_tb__DOT__checks = ((::IData)(1U) 
                                     + vlSelfRef.tcm_tb__DOT__checks);
    if (VL_UNLIKELY((__Vtask_tcm_tb__DOT__report__ok_6))) {
        VL_WRITEF_NX("ok    %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_tcm_tb__DOT__report__what_7));
    } else {
        vlSelfRef.tcm_tb__DOT__errors = ((::IData)(1U) 
                                         + vlSelfRef.tcm_tb__DOT__errors);
        if (VL_UNLIKELY((VL_GTES_III(32, 0x0000000aU, vlSelfRef.tcm_tb__DOT__errors)))) {
            VL_WRITEF_NX("FAIL: %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_tcm_tb__DOT__report__what_7));
        }
    }
    __Vtask_tcm_tb__DOT__check_hit__want_9 = 1U;
    __Vtask_tcm_tb__DOT__check_hit__a_8 = 0x0000fffcU;
    Vtcm_tb___024root____VbeforeTrig_h8b81a80a__0(vlSelf, 
                                                  "@(negedge tcm_tb.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h8b81a80a__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tcm_tb.clk)", 
                                                                     "tcm_tb.sv", 
                                                                     66);
    vlSelfRef.__VtraceActivity[3U] = 1U;
    vlSelfRef.tcm_tb__DOT__daddr = __Vtask_tcm_tb__DOT__check_hit__a_8;
    co_await vlSelfRef.__Vnontrivs.__VdlySched.delay(1ULL, 
                                                     nullptr, 
                                                     "tcm_tb.sv", 
                                                     68);
    vlSelfRef.__VtraceActivity[3U] = 1U;
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_tcm_tb__DOT__report__what_11
                  ,"hit for address 0x%08x is %b, expected %b",3
                  , '#',32,__Vtask_tcm_tb__DOT__check_hit__a_8
                  , '#',1,(0U == (vlSelfRef.tcm_tb__DOT__daddr 
                                  >> 0x00000010U)), '#',1,(::IData)(__Vtask_tcm_tb__DOT__check_hit__want_9));
    __Vtask_tcm_tb__DOT__report__ok_10 = ((0U == (vlSelfRef.tcm_tb__DOT__daddr 
                                                  >> 0x00000010U)) 
                                          == (::IData)(__Vtask_tcm_tb__DOT__check_hit__want_9));
    vlSelfRef.tcm_tb__DOT__checks = ((::IData)(1U) 
                                     + vlSelfRef.tcm_tb__DOT__checks);
    if (VL_UNLIKELY((__Vtask_tcm_tb__DOT__report__ok_10))) {
        VL_WRITEF_NX("ok    %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_tcm_tb__DOT__report__what_11));
    } else {
        vlSelfRef.tcm_tb__DOT__errors = ((::IData)(1U) 
                                         + vlSelfRef.tcm_tb__DOT__errors);
        if (VL_UNLIKELY((VL_GTES_III(32, 0x0000000aU, vlSelfRef.tcm_tb__DOT__errors)))) {
            VL_WRITEF_NX("FAIL: %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_tcm_tb__DOT__report__what_11));
        }
    }
    __Vtask_tcm_tb__DOT__check_hit__want_13 = 0U;
    __Vtask_tcm_tb__DOT__check_hit__a_12 = 0x00010000U;
    Vtcm_tb___024root____VbeforeTrig_h8b81a80a__0(vlSelf, 
                                                  "@(negedge tcm_tb.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h8b81a80a__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tcm_tb.clk)", 
                                                                     "tcm_tb.sv", 
                                                                     66);
    vlSelfRef.__VtraceActivity[3U] = 1U;
    vlSelfRef.tcm_tb__DOT__daddr = __Vtask_tcm_tb__DOT__check_hit__a_12;
    co_await vlSelfRef.__Vnontrivs.__VdlySched.delay(1ULL, 
                                                     nullptr, 
                                                     "tcm_tb.sv", 
                                                     68);
    vlSelfRef.__VtraceActivity[3U] = 1U;
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_tcm_tb__DOT__report__what_15
                  ,"hit for address 0x%08x is %b, expected %b",3
                  , '#',32,__Vtask_tcm_tb__DOT__check_hit__a_12
                  , '#',1,(0U == (vlSelfRef.tcm_tb__DOT__daddr 
                                  >> 0x00000010U)), '#',1,(::IData)(__Vtask_tcm_tb__DOT__check_hit__want_13));
    __Vtask_tcm_tb__DOT__report__ok_14 = ((0U == (vlSelfRef.tcm_tb__DOT__daddr 
                                                  >> 0x00000010U)) 
                                          == (::IData)(__Vtask_tcm_tb__DOT__check_hit__want_13));
    vlSelfRef.tcm_tb__DOT__checks = ((::IData)(1U) 
                                     + vlSelfRef.tcm_tb__DOT__checks);
    if (VL_UNLIKELY((__Vtask_tcm_tb__DOT__report__ok_14))) {
        VL_WRITEF_NX("ok    %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_tcm_tb__DOT__report__what_15));
    } else {
        vlSelfRef.tcm_tb__DOT__errors = ((::IData)(1U) 
                                         + vlSelfRef.tcm_tb__DOT__errors);
        if (VL_UNLIKELY((VL_GTES_III(32, 0x0000000aU, vlSelfRef.tcm_tb__DOT__errors)))) {
            VL_WRITEF_NX("FAIL: %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_tcm_tb__DOT__report__what_15));
        }
    }
    __Vtask_tcm_tb__DOT__check_hit__want_17 = 0U;
    __Vtask_tcm_tb__DOT__check_hit__a_16 = 0x20000000U;
    Vtcm_tb___024root____VbeforeTrig_h8b81a80a__0(vlSelf, 
                                                  "@(negedge tcm_tb.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h8b81a80a__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tcm_tb.clk)", 
                                                                     "tcm_tb.sv", 
                                                                     66);
    vlSelfRef.__VtraceActivity[3U] = 1U;
    vlSelfRef.tcm_tb__DOT__daddr = __Vtask_tcm_tb__DOT__check_hit__a_16;
    co_await vlSelfRef.__Vnontrivs.__VdlySched.delay(1ULL, 
                                                     nullptr, 
                                                     "tcm_tb.sv", 
                                                     68);
    vlSelfRef.__VtraceActivity[3U] = 1U;
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_tcm_tb__DOT__report__what_19
                  ,"hit for address 0x%08x is %b, expected %b",3
                  , '#',32,__Vtask_tcm_tb__DOT__check_hit__a_16
                  , '#',1,(0U == (vlSelfRef.tcm_tb__DOT__daddr 
                                  >> 0x00000010U)), '#',1,(::IData)(__Vtask_tcm_tb__DOT__check_hit__want_17));
    __Vtask_tcm_tb__DOT__report__ok_18 = ((0U == (vlSelfRef.tcm_tb__DOT__daddr 
                                                  >> 0x00000010U)) 
                                          == (::IData)(__Vtask_tcm_tb__DOT__check_hit__want_17));
    vlSelfRef.tcm_tb__DOT__checks = ((::IData)(1U) 
                                     + vlSelfRef.tcm_tb__DOT__checks);
    if (VL_UNLIKELY((__Vtask_tcm_tb__DOT__report__ok_18))) {
        VL_WRITEF_NX("ok    %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_tcm_tb__DOT__report__what_19));
    } else {
        vlSelfRef.tcm_tb__DOT__errors = ((::IData)(1U) 
                                         + vlSelfRef.tcm_tb__DOT__errors);
        if (VL_UNLIKELY((VL_GTES_III(32, 0x0000000aU, vlSelfRef.tcm_tb__DOT__errors)))) {
            VL_WRITEF_NX("FAIL: %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_tcm_tb__DOT__report__what_19));
        }
    }
    __Vtask_tcm_tb__DOT__check_hit__want_21 = 0U;
    __Vtask_tcm_tb__DOT__check_hit__a_20 = 0x4000f000U;
    Vtcm_tb___024root____VbeforeTrig_h8b81a80a__0(vlSelf, 
                                                  "@(negedge tcm_tb.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h8b81a80a__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tcm_tb.clk)", 
                                                                     "tcm_tb.sv", 
                                                                     66);
    vlSelfRef.__VtraceActivity[3U] = 1U;
    vlSelfRef.tcm_tb__DOT__daddr = __Vtask_tcm_tb__DOT__check_hit__a_20;
    co_await vlSelfRef.__Vnontrivs.__VdlySched.delay(1ULL, 
                                                     nullptr, 
                                                     "tcm_tb.sv", 
                                                     68);
    vlSelfRef.__VtraceActivity[3U] = 1U;
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_tcm_tb__DOT__report__what_23
                  ,"hit for address 0x%08x is %b, expected %b",3
                  , '#',32,__Vtask_tcm_tb__DOT__check_hit__a_20
                  , '#',1,(0U == (vlSelfRef.tcm_tb__DOT__daddr 
                                  >> 0x00000010U)), '#',1,(::IData)(__Vtask_tcm_tb__DOT__check_hit__want_21));
    __Vtask_tcm_tb__DOT__report__ok_22 = ((0U == (vlSelfRef.tcm_tb__DOT__daddr 
                                                  >> 0x00000010U)) 
                                          == (::IData)(__Vtask_tcm_tb__DOT__check_hit__want_21));
    vlSelfRef.tcm_tb__DOT__checks = ((::IData)(1U) 
                                     + vlSelfRef.tcm_tb__DOT__checks);
    if (VL_UNLIKELY((__Vtask_tcm_tb__DOT__report__ok_22))) {
        VL_WRITEF_NX("ok    %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_tcm_tb__DOT__report__what_23));
    } else {
        vlSelfRef.tcm_tb__DOT__errors = ((::IData)(1U) 
                                         + vlSelfRef.tcm_tb__DOT__errors);
        if (VL_UNLIKELY((VL_GTES_III(32, 0x0000000aU, vlSelfRef.tcm_tb__DOT__errors)))) {
            VL_WRITEF_NX("FAIL: %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_tcm_tb__DOT__report__what_23));
        }
    }
    __Vtask_tcm_tb__DOT__check_hit__want_25 = 0U;
    __Vtask_tcm_tb__DOT__check_hit__a_24 = 0xffff0000U;
    Vtcm_tb___024root____VbeforeTrig_h8b81a80a__0(vlSelf, 
                                                  "@(negedge tcm_tb.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h8b81a80a__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tcm_tb.clk)", 
                                                                     "tcm_tb.sv", 
                                                                     66);
    vlSelfRef.__VtraceActivity[3U] = 1U;
    vlSelfRef.tcm_tb__DOT__daddr = __Vtask_tcm_tb__DOT__check_hit__a_24;
    co_await vlSelfRef.__Vnontrivs.__VdlySched.delay(1ULL, 
                                                     nullptr, 
                                                     "tcm_tb.sv", 
                                                     68);
    vlSelfRef.__VtraceActivity[3U] = 1U;
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_tcm_tb__DOT__report__what_27
                  ,"hit for address 0x%08x is %b, expected %b",3
                  , '#',32,__Vtask_tcm_tb__DOT__check_hit__a_24
                  , '#',1,(0U == (vlSelfRef.tcm_tb__DOT__daddr 
                                  >> 0x00000010U)), '#',1,(::IData)(__Vtask_tcm_tb__DOT__check_hit__want_25));
    __Vtask_tcm_tb__DOT__report__ok_26 = ((0U == (vlSelfRef.tcm_tb__DOT__daddr 
                                                  >> 0x00000010U)) 
                                          == (::IData)(__Vtask_tcm_tb__DOT__check_hit__want_25));
    vlSelfRef.tcm_tb__DOT__checks = ((::IData)(1U) 
                                     + vlSelfRef.tcm_tb__DOT__checks);
    if (VL_UNLIKELY((__Vtask_tcm_tb__DOT__report__ok_26))) {
        VL_WRITEF_NX("ok    %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_tcm_tb__DOT__report__what_27));
    } else {
        vlSelfRef.tcm_tb__DOT__errors = ((::IData)(1U) 
                                         + vlSelfRef.tcm_tb__DOT__errors);
        if (VL_UNLIKELY((VL_GTES_III(32, 0x0000000aU, vlSelfRef.tcm_tb__DOT__errors)))) {
            VL_WRITEF_NX("FAIL: %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_tcm_tb__DOT__report__what_27));
        }
    }
    __Vtask_tcm_tb__DOT__write__s_30 = 0x0fU;
    __Vtask_tcm_tb__DOT__write__d_29 = 0x11112222U;
    __Vtask_tcm_tb__DOT__write__a_28 = 0U;
    Vtcm_tb___024root____VbeforeTrig_h8b81a80a__0(vlSelf, 
                                                  "@(negedge tcm_tb.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h8b81a80a__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tcm_tb.clk)", 
                                                                     "tcm_tb.sv", 
                                                                     45);
    vlSelfRef.__VtraceActivity[3U] = 1U;
    vlSelfRef.tcm_tb__DOT__daddr = __Vtask_tcm_tb__DOT__write__a_28;
    vlSelfRef.tcm_tb__DOT__dwdata = __Vtask_tcm_tb__DOT__write__d_29;
    vlSelfRef.tcm_tb__DOT__dwstrb = __Vtask_tcm_tb__DOT__write__s_30;
    vlSelfRef.tcm_tb__DOT__dwe = 1U;
    Vtcm_tb___024root____VbeforeTrig_h8b81a80a__0(vlSelf, 
                                                  "@(negedge tcm_tb.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h8b81a80a__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tcm_tb.clk)", 
                                                                     "tcm_tb.sv", 
                                                                     47);
    vlSelfRef.__VtraceActivity[3U] = 1U;
    vlSelfRef.tcm_tb__DOT__dwe = 0U;
    vlSelfRef.tcm_tb__DOT__dwstrb = 0U;
    if ((0U == (__Vtask_tcm_tb__DOT__write__a_28 >> 0x10U))) {
        if ((1U & (::IData)(__Vtask_tcm_tb__DOT__write__s_30))) {
            vlSelfRef.tcm_tb__DOT__shadow[(0x00003fffU 
                                           & (__Vtask_tcm_tb__DOT__write__a_28 
                                              >> 2U))] 
                = ((0xffffff00U & vlSelfRef.tcm_tb__DOT__shadow
                    [(0x00003fffU & (__Vtask_tcm_tb__DOT__write__a_28 
                                     >> 2U))]) | (0x000000ffU 
                                                  & __Vtask_tcm_tb__DOT__write__d_29));
        }
        if ((2U & (::IData)(__Vtask_tcm_tb__DOT__write__s_30))) {
            vlSelfRef.tcm_tb__DOT__shadow[(0x00003fffU 
                                           & (__Vtask_tcm_tb__DOT__write__a_28 
                                              >> 2U))] 
                = ((0xffff00ffU & vlSelfRef.tcm_tb__DOT__shadow
                    [(0x00003fffU & (__Vtask_tcm_tb__DOT__write__a_28 
                                     >> 2U))]) | (0x0000ff00U 
                                                  & __Vtask_tcm_tb__DOT__write__d_29));
        }
        if ((4U & (::IData)(__Vtask_tcm_tb__DOT__write__s_30))) {
            vlSelfRef.tcm_tb__DOT__shadow[(0x00003fffU 
                                           & (__Vtask_tcm_tb__DOT__write__a_28 
                                              >> 2U))] 
                = ((0xff00ffffU & vlSelfRef.tcm_tb__DOT__shadow
                    [(0x00003fffU & (__Vtask_tcm_tb__DOT__write__a_28 
                                     >> 2U))]) | (0x00ff0000U 
                                                  & __Vtask_tcm_tb__DOT__write__d_29));
        }
        if ((8U & (::IData)(__Vtask_tcm_tb__DOT__write__s_30))) {
            vlSelfRef.tcm_tb__DOT__shadow[(0x00003fffU 
                                           & (__Vtask_tcm_tb__DOT__write__a_28 
                                              >> 2U))] 
                = ((0x00ffffffU & vlSelfRef.tcm_tb__DOT__shadow
                    [(0x00003fffU & (__Vtask_tcm_tb__DOT__write__a_28 
                                     >> 2U))]) | (0xff000000U 
                                                  & __Vtask_tcm_tb__DOT__write__d_29));
        }
    }
    __Vtask_tcm_tb__DOT__write__s_34 = 0x0fU;
    __Vtask_tcm_tb__DOT__write__d_33 = 0x33334444U;
    __Vtask_tcm_tb__DOT__write__a_32 = 0x00008004U;
    Vtcm_tb___024root____VbeforeTrig_h8b81a80a__0(vlSelf, 
                                                  "@(negedge tcm_tb.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h8b81a80a__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tcm_tb.clk)", 
                                                                     "tcm_tb.sv", 
                                                                     45);
    vlSelfRef.__VtraceActivity[3U] = 1U;
    vlSelfRef.tcm_tb__DOT__daddr = __Vtask_tcm_tb__DOT__write__a_32;
    vlSelfRef.tcm_tb__DOT__dwdata = __Vtask_tcm_tb__DOT__write__d_33;
    vlSelfRef.tcm_tb__DOT__dwstrb = __Vtask_tcm_tb__DOT__write__s_34;
    vlSelfRef.tcm_tb__DOT__dwe = 1U;
    Vtcm_tb___024root____VbeforeTrig_h8b81a80a__0(vlSelf, 
                                                  "@(negedge tcm_tb.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h8b81a80a__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tcm_tb.clk)", 
                                                                     "tcm_tb.sv", 
                                                                     47);
    vlSelfRef.__VtraceActivity[3U] = 1U;
    vlSelfRef.tcm_tb__DOT__dwe = 0U;
    vlSelfRef.tcm_tb__DOT__dwstrb = 0U;
    if ((0U == (__Vtask_tcm_tb__DOT__write__a_32 >> 0x10U))) {
        if ((1U & (::IData)(__Vtask_tcm_tb__DOT__write__s_34))) {
            vlSelfRef.tcm_tb__DOT__shadow[(0x00003fffU 
                                           & (__Vtask_tcm_tb__DOT__write__a_32 
                                              >> 2U))] 
                = ((0xffffff00U & vlSelfRef.tcm_tb__DOT__shadow
                    [(0x00003fffU & (__Vtask_tcm_tb__DOT__write__a_32 
                                     >> 2U))]) | (0x000000ffU 
                                                  & __Vtask_tcm_tb__DOT__write__d_33));
        }
        if ((2U & (::IData)(__Vtask_tcm_tb__DOT__write__s_34))) {
            vlSelfRef.tcm_tb__DOT__shadow[(0x00003fffU 
                                           & (__Vtask_tcm_tb__DOT__write__a_32 
                                              >> 2U))] 
                = ((0xffff00ffU & vlSelfRef.tcm_tb__DOT__shadow
                    [(0x00003fffU & (__Vtask_tcm_tb__DOT__write__a_32 
                                     >> 2U))]) | (0x0000ff00U 
                                                  & __Vtask_tcm_tb__DOT__write__d_33));
        }
        if ((4U & (::IData)(__Vtask_tcm_tb__DOT__write__s_34))) {
            vlSelfRef.tcm_tb__DOT__shadow[(0x00003fffU 
                                           & (__Vtask_tcm_tb__DOT__write__a_32 
                                              >> 2U))] 
                = ((0xff00ffffU & vlSelfRef.tcm_tb__DOT__shadow
                    [(0x00003fffU & (__Vtask_tcm_tb__DOT__write__a_32 
                                     >> 2U))]) | (0x00ff0000U 
                                                  & __Vtask_tcm_tb__DOT__write__d_33));
        }
        if ((8U & (::IData)(__Vtask_tcm_tb__DOT__write__s_34))) {
            vlSelfRef.tcm_tb__DOT__shadow[(0x00003fffU 
                                           & (__Vtask_tcm_tb__DOT__write__a_32 
                                              >> 2U))] 
                = ((0x00ffffffU & vlSelfRef.tcm_tb__DOT__shadow
                    [(0x00003fffU & (__Vtask_tcm_tb__DOT__write__a_32 
                                     >> 2U))]) | (0xff000000U 
                                                  & __Vtask_tcm_tb__DOT__write__d_33));
        }
    }
    __Vtask_tcm_tb__DOT__write__s_38 = 0x0fU;
    __Vtask_tcm_tb__DOT__write__d_37 = 0x55556666U;
    __Vtask_tcm_tb__DOT__write__a_36 = 0x0000fffcU;
    Vtcm_tb___024root____VbeforeTrig_h8b81a80a__0(vlSelf, 
                                                  "@(negedge tcm_tb.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h8b81a80a__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tcm_tb.clk)", 
                                                                     "tcm_tb.sv", 
                                                                     45);
    vlSelfRef.__VtraceActivity[3U] = 1U;
    vlSelfRef.tcm_tb__DOT__daddr = __Vtask_tcm_tb__DOT__write__a_36;
    vlSelfRef.tcm_tb__DOT__dwdata = __Vtask_tcm_tb__DOT__write__d_37;
    vlSelfRef.tcm_tb__DOT__dwstrb = __Vtask_tcm_tb__DOT__write__s_38;
    vlSelfRef.tcm_tb__DOT__dwe = 1U;
    Vtcm_tb___024root____VbeforeTrig_h8b81a80a__0(vlSelf, 
                                                  "@(negedge tcm_tb.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h8b81a80a__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tcm_tb.clk)", 
                                                                     "tcm_tb.sv", 
                                                                     47);
    vlSelfRef.__VtraceActivity[3U] = 1U;
    vlSelfRef.tcm_tb__DOT__dwe = 0U;
    vlSelfRef.tcm_tb__DOT__dwstrb = 0U;
    if ((0U == (__Vtask_tcm_tb__DOT__write__a_36 >> 0x10U))) {
        if ((1U & (::IData)(__Vtask_tcm_tb__DOT__write__s_38))) {
            vlSelfRef.tcm_tb__DOT__shadow[(0x00003fffU 
                                           & (__Vtask_tcm_tb__DOT__write__a_36 
                                              >> 2U))] 
                = ((0xffffff00U & vlSelfRef.tcm_tb__DOT__shadow
                    [(0x00003fffU & (__Vtask_tcm_tb__DOT__write__a_36 
                                     >> 2U))]) | (0x000000ffU 
                                                  & __Vtask_tcm_tb__DOT__write__d_37));
        }
        if ((2U & (::IData)(__Vtask_tcm_tb__DOT__write__s_38))) {
            vlSelfRef.tcm_tb__DOT__shadow[(0x00003fffU 
                                           & (__Vtask_tcm_tb__DOT__write__a_36 
                                              >> 2U))] 
                = ((0xffff00ffU & vlSelfRef.tcm_tb__DOT__shadow
                    [(0x00003fffU & (__Vtask_tcm_tb__DOT__write__a_36 
                                     >> 2U))]) | (0x0000ff00U 
                                                  & __Vtask_tcm_tb__DOT__write__d_37));
        }
        if ((4U & (::IData)(__Vtask_tcm_tb__DOT__write__s_38))) {
            vlSelfRef.tcm_tb__DOT__shadow[(0x00003fffU 
                                           & (__Vtask_tcm_tb__DOT__write__a_36 
                                              >> 2U))] 
                = ((0xff00ffffU & vlSelfRef.tcm_tb__DOT__shadow
                    [(0x00003fffU & (__Vtask_tcm_tb__DOT__write__a_36 
                                     >> 2U))]) | (0x00ff0000U 
                                                  & __Vtask_tcm_tb__DOT__write__d_37));
        }
        if ((8U & (::IData)(__Vtask_tcm_tb__DOT__write__s_38))) {
            vlSelfRef.tcm_tb__DOT__shadow[(0x00003fffU 
                                           & (__Vtask_tcm_tb__DOT__write__a_36 
                                              >> 2U))] 
                = ((0x00ffffffU & vlSelfRef.tcm_tb__DOT__shadow
                    [(0x00003fffU & (__Vtask_tcm_tb__DOT__write__a_36 
                                     >> 2U))]) | (0xff000000U 
                                                  & __Vtask_tcm_tb__DOT__write__d_37));
        }
    }
    vlSelfRef.__Vnontrivs.__Vtask_tcm_tb__DOT__check_word__why_41 = "after a word write"s;
    __Vtask_tcm_tb__DOT__check_word__a_40 = 0U;
    Vtcm_tb___024root____VbeforeTrig_h8b81a80a__0(vlSelf, 
                                                  "@(negedge tcm_tb.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h8b81a80a__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tcm_tb.clk)", 
                                                                     "tcm_tb.sv", 
                                                                     56);
    vlSelfRef.__VtraceActivity[3U] = 1U;
    vlSelfRef.tcm_tb__DOT__daddr = __Vtask_tcm_tb__DOT__check_word__a_40;
    vlSelfRef.tcm_tb__DOT__iaddr = __Vtask_tcm_tb__DOT__check_word__a_40;
    co_await vlSelfRef.__Vnontrivs.__VdlySched.delay(1ULL, 
                                                     nullptr, 
                                                     "tcm_tb.sv", 
                                                     58);
    vlSelfRef.__VtraceActivity[3U] = 1U;
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_tcm_tb__DOT__report__what_43
                  ,"%s: data port read of 0x%08x gave 0x%08x, expected 0x%08x",4
                  , 'S',&(vlSelfRef.__Vnontrivs.__Vtask_tcm_tb__DOT__check_word__why_41)
                  , '#',32,__Vtask_tcm_tb__DOT__check_word__a_40
                  , '#',32,vlSelfRef.tcm_tb__DOT__u_tcm__DOT__mem
                  [(0x00003fffU & (vlSelfRef.tcm_tb__DOT__daddr 
                                   >> 2U))], '#',32,vlSelfRef.tcm_tb__DOT__shadow
                  [(0x00003fffU & (__Vtask_tcm_tb__DOT__check_word__a_40 
                                   >> 2U))]);
    __Vtask_tcm_tb__DOT__report__ok_42 = (vlSelfRef.tcm_tb__DOT__u_tcm__DOT__mem
                                          [(0x00003fffU 
                                            & (vlSelfRef.tcm_tb__DOT__daddr 
                                               >> 2U))] 
                                          == vlSelfRef.tcm_tb__DOT__shadow
                                          [(0x00003fffU 
                                            & (__Vtask_tcm_tb__DOT__check_word__a_40 
                                               >> 2U))]);
    vlSelfRef.tcm_tb__DOT__checks = ((::IData)(1U) 
                                     + vlSelfRef.tcm_tb__DOT__checks);
    if (VL_UNLIKELY((__Vtask_tcm_tb__DOT__report__ok_42))) {
        VL_WRITEF_NX("ok    %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_tcm_tb__DOT__report__what_43));
    } else {
        vlSelfRef.tcm_tb__DOT__errors = ((::IData)(1U) 
                                         + vlSelfRef.tcm_tb__DOT__errors);
        if (VL_UNLIKELY((VL_GTES_III(32, 0x0000000aU, vlSelfRef.tcm_tb__DOT__errors)))) {
            VL_WRITEF_NX("FAIL: %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_tcm_tb__DOT__report__what_43));
        }
    }
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_tcm_tb__DOT__report__what_45
                  ,"%s: instruction port read of 0x%08x gave 0x%08x, expected 0x%08x",4
                  , 'S',&(vlSelfRef.__Vnontrivs.__Vtask_tcm_tb__DOT__check_word__why_41)
                  , '#',32,__Vtask_tcm_tb__DOT__check_word__a_40
                  , '#',32,vlSelfRef.tcm_tb__DOT__u_tcm__DOT__mem
                  [(0x00003fffU & (vlSelfRef.tcm_tb__DOT__iaddr 
                                   >> 2U))], '#',32,vlSelfRef.tcm_tb__DOT__shadow
                  [(0x00003fffU & (__Vtask_tcm_tb__DOT__check_word__a_40 
                                   >> 2U))]);
    __Vtask_tcm_tb__DOT__report__ok_44 = (vlSelfRef.tcm_tb__DOT__u_tcm__DOT__mem
                                          [(0x00003fffU 
                                            & (vlSelfRef.tcm_tb__DOT__iaddr 
                                               >> 2U))] 
                                          == vlSelfRef.tcm_tb__DOT__shadow
                                          [(0x00003fffU 
                                            & (__Vtask_tcm_tb__DOT__check_word__a_40 
                                               >> 2U))]);
    vlSelfRef.tcm_tb__DOT__checks = ((::IData)(1U) 
                                     + vlSelfRef.tcm_tb__DOT__checks);
    if (VL_UNLIKELY((__Vtask_tcm_tb__DOT__report__ok_44))) {
        VL_WRITEF_NX("ok    %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_tcm_tb__DOT__report__what_45));
    } else {
        vlSelfRef.tcm_tb__DOT__errors = ((::IData)(1U) 
                                         + vlSelfRef.tcm_tb__DOT__errors);
        if (VL_UNLIKELY((VL_GTES_III(32, 0x0000000aU, vlSelfRef.tcm_tb__DOT__errors)))) {
            VL_WRITEF_NX("FAIL: %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_tcm_tb__DOT__report__what_45));
        }
    }
    vlSelfRef.__Vnontrivs.__Vtask_tcm_tb__DOT__check_word__why_47 = "after a word write"s;
    __Vtask_tcm_tb__DOT__check_word__a_46 = 0x00008004U;
    Vtcm_tb___024root____VbeforeTrig_h8b81a80a__0(vlSelf, 
                                                  "@(negedge tcm_tb.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h8b81a80a__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tcm_tb.clk)", 
                                                                     "tcm_tb.sv", 
                                                                     56);
    vlSelfRef.__VtraceActivity[3U] = 1U;
    vlSelfRef.tcm_tb__DOT__daddr = __Vtask_tcm_tb__DOT__check_word__a_46;
    vlSelfRef.tcm_tb__DOT__iaddr = __Vtask_tcm_tb__DOT__check_word__a_46;
    co_await vlSelfRef.__Vnontrivs.__VdlySched.delay(1ULL, 
                                                     nullptr, 
                                                     "tcm_tb.sv", 
                                                     58);
    vlSelfRef.__VtraceActivity[3U] = 1U;
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_tcm_tb__DOT__report__what_49
                  ,"%s: data port read of 0x%08x gave 0x%08x, expected 0x%08x",4
                  , 'S',&(vlSelfRef.__Vnontrivs.__Vtask_tcm_tb__DOT__check_word__why_47)
                  , '#',32,__Vtask_tcm_tb__DOT__check_word__a_46
                  , '#',32,vlSelfRef.tcm_tb__DOT__u_tcm__DOT__mem
                  [(0x00003fffU & (vlSelfRef.tcm_tb__DOT__daddr 
                                   >> 2U))], '#',32,vlSelfRef.tcm_tb__DOT__shadow
                  [(0x00003fffU & (__Vtask_tcm_tb__DOT__check_word__a_46 
                                   >> 2U))]);
    __Vtask_tcm_tb__DOT__report__ok_48 = (vlSelfRef.tcm_tb__DOT__u_tcm__DOT__mem
                                          [(0x00003fffU 
                                            & (vlSelfRef.tcm_tb__DOT__daddr 
                                               >> 2U))] 
                                          == vlSelfRef.tcm_tb__DOT__shadow
                                          [(0x00003fffU 
                                            & (__Vtask_tcm_tb__DOT__check_word__a_46 
                                               >> 2U))]);
    vlSelfRef.tcm_tb__DOT__checks = ((::IData)(1U) 
                                     + vlSelfRef.tcm_tb__DOT__checks);
    if (VL_UNLIKELY((__Vtask_tcm_tb__DOT__report__ok_48))) {
        VL_WRITEF_NX("ok    %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_tcm_tb__DOT__report__what_49));
    } else {
        vlSelfRef.tcm_tb__DOT__errors = ((::IData)(1U) 
                                         + vlSelfRef.tcm_tb__DOT__errors);
        if (VL_UNLIKELY((VL_GTES_III(32, 0x0000000aU, vlSelfRef.tcm_tb__DOT__errors)))) {
            VL_WRITEF_NX("FAIL: %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_tcm_tb__DOT__report__what_49));
        }
    }
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_tcm_tb__DOT__report__what_51
                  ,"%s: instruction port read of 0x%08x gave 0x%08x, expected 0x%08x",4
                  , 'S',&(vlSelfRef.__Vnontrivs.__Vtask_tcm_tb__DOT__check_word__why_47)
                  , '#',32,__Vtask_tcm_tb__DOT__check_word__a_46
                  , '#',32,vlSelfRef.tcm_tb__DOT__u_tcm__DOT__mem
                  [(0x00003fffU & (vlSelfRef.tcm_tb__DOT__iaddr 
                                   >> 2U))], '#',32,vlSelfRef.tcm_tb__DOT__shadow
                  [(0x00003fffU & (__Vtask_tcm_tb__DOT__check_word__a_46 
                                   >> 2U))]);
    __Vtask_tcm_tb__DOT__report__ok_50 = (vlSelfRef.tcm_tb__DOT__u_tcm__DOT__mem
                                          [(0x00003fffU 
                                            & (vlSelfRef.tcm_tb__DOT__iaddr 
                                               >> 2U))] 
                                          == vlSelfRef.tcm_tb__DOT__shadow
                                          [(0x00003fffU 
                                            & (__Vtask_tcm_tb__DOT__check_word__a_46 
                                               >> 2U))]);
    vlSelfRef.tcm_tb__DOT__checks = ((::IData)(1U) 
                                     + vlSelfRef.tcm_tb__DOT__checks);
    if (VL_UNLIKELY((__Vtask_tcm_tb__DOT__report__ok_50))) {
        VL_WRITEF_NX("ok    %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_tcm_tb__DOT__report__what_51));
    } else {
        vlSelfRef.tcm_tb__DOT__errors = ((::IData)(1U) 
                                         + vlSelfRef.tcm_tb__DOT__errors);
        if (VL_UNLIKELY((VL_GTES_III(32, 0x0000000aU, vlSelfRef.tcm_tb__DOT__errors)))) {
            VL_WRITEF_NX("FAIL: %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_tcm_tb__DOT__report__what_51));
        }
    }
    vlSelfRef.__Vnontrivs.__Vtask_tcm_tb__DOT__check_word__why_53 = "after a word write"s;
    __Vtask_tcm_tb__DOT__check_word__a_52 = 0x0000fffcU;
    Vtcm_tb___024root____VbeforeTrig_h8b81a80a__0(vlSelf, 
                                                  "@(negedge tcm_tb.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h8b81a80a__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tcm_tb.clk)", 
                                                                     "tcm_tb.sv", 
                                                                     56);
    vlSelfRef.__VtraceActivity[3U] = 1U;
    vlSelfRef.tcm_tb__DOT__daddr = __Vtask_tcm_tb__DOT__check_word__a_52;
    vlSelfRef.tcm_tb__DOT__iaddr = __Vtask_tcm_tb__DOT__check_word__a_52;
    co_await vlSelfRef.__Vnontrivs.__VdlySched.delay(1ULL, 
                                                     nullptr, 
                                                     "tcm_tb.sv", 
                                                     58);
    vlSelfRef.__VtraceActivity[3U] = 1U;
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_tcm_tb__DOT__report__what_55
                  ,"%s: data port read of 0x%08x gave 0x%08x, expected 0x%08x",4
                  , 'S',&(vlSelfRef.__Vnontrivs.__Vtask_tcm_tb__DOT__check_word__why_53)
                  , '#',32,__Vtask_tcm_tb__DOT__check_word__a_52
                  , '#',32,vlSelfRef.tcm_tb__DOT__u_tcm__DOT__mem
                  [(0x00003fffU & (vlSelfRef.tcm_tb__DOT__daddr 
                                   >> 2U))], '#',32,vlSelfRef.tcm_tb__DOT__shadow
                  [(0x00003fffU & (__Vtask_tcm_tb__DOT__check_word__a_52 
                                   >> 2U))]);
    __Vtask_tcm_tb__DOT__report__ok_54 = (vlSelfRef.tcm_tb__DOT__u_tcm__DOT__mem
                                          [(0x00003fffU 
                                            & (vlSelfRef.tcm_tb__DOT__daddr 
                                               >> 2U))] 
                                          == vlSelfRef.tcm_tb__DOT__shadow
                                          [(0x00003fffU 
                                            & (__Vtask_tcm_tb__DOT__check_word__a_52 
                                               >> 2U))]);
    vlSelfRef.tcm_tb__DOT__checks = ((::IData)(1U) 
                                     + vlSelfRef.tcm_tb__DOT__checks);
    if (VL_UNLIKELY((__Vtask_tcm_tb__DOT__report__ok_54))) {
        VL_WRITEF_NX("ok    %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_tcm_tb__DOT__report__what_55));
    } else {
        vlSelfRef.tcm_tb__DOT__errors = ((::IData)(1U) 
                                         + vlSelfRef.tcm_tb__DOT__errors);
        if (VL_UNLIKELY((VL_GTES_III(32, 0x0000000aU, vlSelfRef.tcm_tb__DOT__errors)))) {
            VL_WRITEF_NX("FAIL: %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_tcm_tb__DOT__report__what_55));
        }
    }
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_tcm_tb__DOT__report__what_57
                  ,"%s: instruction port read of 0x%08x gave 0x%08x, expected 0x%08x",4
                  , 'S',&(vlSelfRef.__Vnontrivs.__Vtask_tcm_tb__DOT__check_word__why_53)
                  , '#',32,__Vtask_tcm_tb__DOT__check_word__a_52
                  , '#',32,vlSelfRef.tcm_tb__DOT__u_tcm__DOT__mem
                  [(0x00003fffU & (vlSelfRef.tcm_tb__DOT__iaddr 
                                   >> 2U))], '#',32,vlSelfRef.tcm_tb__DOT__shadow
                  [(0x00003fffU & (__Vtask_tcm_tb__DOT__check_word__a_52 
                                   >> 2U))]);
    __Vtask_tcm_tb__DOT__report__ok_56 = (vlSelfRef.tcm_tb__DOT__u_tcm__DOT__mem
                                          [(0x00003fffU 
                                            & (vlSelfRef.tcm_tb__DOT__iaddr 
                                               >> 2U))] 
                                          == vlSelfRef.tcm_tb__DOT__shadow
                                          [(0x00003fffU 
                                            & (__Vtask_tcm_tb__DOT__check_word__a_52 
                                               >> 2U))]);
    vlSelfRef.tcm_tb__DOT__checks = ((::IData)(1U) 
                                     + vlSelfRef.tcm_tb__DOT__checks);
    if (VL_UNLIKELY((__Vtask_tcm_tb__DOT__report__ok_56))) {
        VL_WRITEF_NX("ok    %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_tcm_tb__DOT__report__what_57));
    } else {
        vlSelfRef.tcm_tb__DOT__errors = ((::IData)(1U) 
                                         + vlSelfRef.tcm_tb__DOT__errors);
        if (VL_UNLIKELY((VL_GTES_III(32, 0x0000000aU, vlSelfRef.tcm_tb__DOT__errors)))) {
            VL_WRITEF_NX("FAIL: %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_tcm_tb__DOT__report__what_57));
        }
    }
    __Vtask_tcm_tb__DOT__write__s_60 = 0x0fU;
    __Vtask_tcm_tb__DOT__write__d_59 = 0xa0b0c0d0U;
    __Vtask_tcm_tb__DOT__write__a_58 = 0x00000010U;
    Vtcm_tb___024root____VbeforeTrig_h8b81a80a__0(vlSelf, 
                                                  "@(negedge tcm_tb.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h8b81a80a__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tcm_tb.clk)", 
                                                                     "tcm_tb.sv", 
                                                                     45);
    vlSelfRef.__VtraceActivity[3U] = 1U;
    vlSelfRef.tcm_tb__DOT__daddr = __Vtask_tcm_tb__DOT__write__a_58;
    vlSelfRef.tcm_tb__DOT__dwdata = __Vtask_tcm_tb__DOT__write__d_59;
    vlSelfRef.tcm_tb__DOT__dwstrb = __Vtask_tcm_tb__DOT__write__s_60;
    vlSelfRef.tcm_tb__DOT__dwe = 1U;
    Vtcm_tb___024root____VbeforeTrig_h8b81a80a__0(vlSelf, 
                                                  "@(negedge tcm_tb.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h8b81a80a__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tcm_tb.clk)", 
                                                                     "tcm_tb.sv", 
                                                                     47);
    vlSelfRef.__VtraceActivity[3U] = 1U;
    vlSelfRef.tcm_tb__DOT__dwe = 0U;
    vlSelfRef.tcm_tb__DOT__dwstrb = 0U;
    if ((0U == (__Vtask_tcm_tb__DOT__write__a_58 >> 0x10U))) {
        if ((1U & (::IData)(__Vtask_tcm_tb__DOT__write__s_60))) {
            vlSelfRef.tcm_tb__DOT__shadow[(0x00003fffU 
                                           & (__Vtask_tcm_tb__DOT__write__a_58 
                                              >> 2U))] 
                = ((0xffffff00U & vlSelfRef.tcm_tb__DOT__shadow
                    [(0x00003fffU & (__Vtask_tcm_tb__DOT__write__a_58 
                                     >> 2U))]) | (0x000000ffU 
                                                  & __Vtask_tcm_tb__DOT__write__d_59));
        }
        if ((2U & (::IData)(__Vtask_tcm_tb__DOT__write__s_60))) {
            vlSelfRef.tcm_tb__DOT__shadow[(0x00003fffU 
                                           & (__Vtask_tcm_tb__DOT__write__a_58 
                                              >> 2U))] 
                = ((0xffff00ffU & vlSelfRef.tcm_tb__DOT__shadow
                    [(0x00003fffU & (__Vtask_tcm_tb__DOT__write__a_58 
                                     >> 2U))]) | (0x0000ff00U 
                                                  & __Vtask_tcm_tb__DOT__write__d_59));
        }
        if ((4U & (::IData)(__Vtask_tcm_tb__DOT__write__s_60))) {
            vlSelfRef.tcm_tb__DOT__shadow[(0x00003fffU 
                                           & (__Vtask_tcm_tb__DOT__write__a_58 
                                              >> 2U))] 
                = ((0xff00ffffU & vlSelfRef.tcm_tb__DOT__shadow
                    [(0x00003fffU & (__Vtask_tcm_tb__DOT__write__a_58 
                                     >> 2U))]) | (0x00ff0000U 
                                                  & __Vtask_tcm_tb__DOT__write__d_59));
        }
        if ((8U & (::IData)(__Vtask_tcm_tb__DOT__write__s_60))) {
            vlSelfRef.tcm_tb__DOT__shadow[(0x00003fffU 
                                           & (__Vtask_tcm_tb__DOT__write__a_58 
                                              >> 2U))] 
                = ((0x00ffffffU & vlSelfRef.tcm_tb__DOT__shadow
                    [(0x00003fffU & (__Vtask_tcm_tb__DOT__write__a_58 
                                     >> 2U))]) | (0xff000000U 
                                                  & __Vtask_tcm_tb__DOT__write__d_59));
        }
    }
    __Vtask_tcm_tb__DOT__write__s_64 = 1U;
    __Vtask_tcm_tb__DOT__write__d_63 = 0x000000eeU;
    __Vtask_tcm_tb__DOT__write__a_62 = 0x00000010U;
    Vtcm_tb___024root____VbeforeTrig_h8b81a80a__0(vlSelf, 
                                                  "@(negedge tcm_tb.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h8b81a80a__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tcm_tb.clk)", 
                                                                     "tcm_tb.sv", 
                                                                     45);
    vlSelfRef.__VtraceActivity[3U] = 1U;
    vlSelfRef.tcm_tb__DOT__daddr = __Vtask_tcm_tb__DOT__write__a_62;
    vlSelfRef.tcm_tb__DOT__dwdata = __Vtask_tcm_tb__DOT__write__d_63;
    vlSelfRef.tcm_tb__DOT__dwstrb = __Vtask_tcm_tb__DOT__write__s_64;
    vlSelfRef.tcm_tb__DOT__dwe = 1U;
    Vtcm_tb___024root____VbeforeTrig_h8b81a80a__0(vlSelf, 
                                                  "@(negedge tcm_tb.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h8b81a80a__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tcm_tb.clk)", 
                                                                     "tcm_tb.sv", 
                                                                     47);
    vlSelfRef.__VtraceActivity[3U] = 1U;
    vlSelfRef.tcm_tb__DOT__dwe = 0U;
    vlSelfRef.tcm_tb__DOT__dwstrb = 0U;
    if ((0U == (__Vtask_tcm_tb__DOT__write__a_62 >> 0x10U))) {
        if ((1U & (::IData)(__Vtask_tcm_tb__DOT__write__s_64))) {
            vlSelfRef.tcm_tb__DOT__shadow[(0x00003fffU 
                                           & (__Vtask_tcm_tb__DOT__write__a_62 
                                              >> 2U))] 
                = ((0xffffff00U & vlSelfRef.tcm_tb__DOT__shadow
                    [(0x00003fffU & (__Vtask_tcm_tb__DOT__write__a_62 
                                     >> 2U))]) | (0x000000ffU 
                                                  & __Vtask_tcm_tb__DOT__write__d_63));
        }
        if ((2U & (::IData)(__Vtask_tcm_tb__DOT__write__s_64))) {
            vlSelfRef.tcm_tb__DOT__shadow[(0x00003fffU 
                                           & (__Vtask_tcm_tb__DOT__write__a_62 
                                              >> 2U))] 
                = ((0xffff00ffU & vlSelfRef.tcm_tb__DOT__shadow
                    [(0x00003fffU & (__Vtask_tcm_tb__DOT__write__a_62 
                                     >> 2U))]) | (0x0000ff00U 
                                                  & __Vtask_tcm_tb__DOT__write__d_63));
        }
        if ((4U & (::IData)(__Vtask_tcm_tb__DOT__write__s_64))) {
            vlSelfRef.tcm_tb__DOT__shadow[(0x00003fffU 
                                           & (__Vtask_tcm_tb__DOT__write__a_62 
                                              >> 2U))] 
                = ((0xff00ffffU & vlSelfRef.tcm_tb__DOT__shadow
                    [(0x00003fffU & (__Vtask_tcm_tb__DOT__write__a_62 
                                     >> 2U))]) | (0x00ff0000U 
                                                  & __Vtask_tcm_tb__DOT__write__d_63));
        }
        if ((8U & (::IData)(__Vtask_tcm_tb__DOT__write__s_64))) {
            vlSelfRef.tcm_tb__DOT__shadow[(0x00003fffU 
                                           & (__Vtask_tcm_tb__DOT__write__a_62 
                                              >> 2U))] 
                = ((0x00ffffffU & vlSelfRef.tcm_tb__DOT__shadow
                    [(0x00003fffU & (__Vtask_tcm_tb__DOT__write__a_62 
                                     >> 2U))]) | (0xff000000U 
                                                  & __Vtask_tcm_tb__DOT__write__d_63));
        }
    }
    vlSelfRef.__Vnontrivs.__Vtask_tcm_tb__DOT__check_word__why_67 = "after a byte write to lane 0"s;
    __Vtask_tcm_tb__DOT__check_word__a_66 = 0x00000010U;
    Vtcm_tb___024root____VbeforeTrig_h8b81a80a__0(vlSelf, 
                                                  "@(negedge tcm_tb.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h8b81a80a__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tcm_tb.clk)", 
                                                                     "tcm_tb.sv", 
                                                                     56);
    vlSelfRef.__VtraceActivity[3U] = 1U;
    vlSelfRef.tcm_tb__DOT__daddr = __Vtask_tcm_tb__DOT__check_word__a_66;
    vlSelfRef.tcm_tb__DOT__iaddr = __Vtask_tcm_tb__DOT__check_word__a_66;
    co_await vlSelfRef.__Vnontrivs.__VdlySched.delay(1ULL, 
                                                     nullptr, 
                                                     "tcm_tb.sv", 
                                                     58);
    vlSelfRef.__VtraceActivity[3U] = 1U;
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_tcm_tb__DOT__report__what_69
                  ,"%s: data port read of 0x%08x gave 0x%08x, expected 0x%08x",4
                  , 'S',&(vlSelfRef.__Vnontrivs.__Vtask_tcm_tb__DOT__check_word__why_67)
                  , '#',32,__Vtask_tcm_tb__DOT__check_word__a_66
                  , '#',32,vlSelfRef.tcm_tb__DOT__u_tcm__DOT__mem
                  [(0x00003fffU & (vlSelfRef.tcm_tb__DOT__daddr 
                                   >> 2U))], '#',32,vlSelfRef.tcm_tb__DOT__shadow
                  [(0x00003fffU & (__Vtask_tcm_tb__DOT__check_word__a_66 
                                   >> 2U))]);
    __Vtask_tcm_tb__DOT__report__ok_68 = (vlSelfRef.tcm_tb__DOT__u_tcm__DOT__mem
                                          [(0x00003fffU 
                                            & (vlSelfRef.tcm_tb__DOT__daddr 
                                               >> 2U))] 
                                          == vlSelfRef.tcm_tb__DOT__shadow
                                          [(0x00003fffU 
                                            & (__Vtask_tcm_tb__DOT__check_word__a_66 
                                               >> 2U))]);
    vlSelfRef.tcm_tb__DOT__checks = ((::IData)(1U) 
                                     + vlSelfRef.tcm_tb__DOT__checks);
    if (VL_UNLIKELY((__Vtask_tcm_tb__DOT__report__ok_68))) {
        VL_WRITEF_NX("ok    %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_tcm_tb__DOT__report__what_69));
    } else {
        vlSelfRef.tcm_tb__DOT__errors = ((::IData)(1U) 
                                         + vlSelfRef.tcm_tb__DOT__errors);
        if (VL_UNLIKELY((VL_GTES_III(32, 0x0000000aU, vlSelfRef.tcm_tb__DOT__errors)))) {
            VL_WRITEF_NX("FAIL: %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_tcm_tb__DOT__report__what_69));
        }
    }
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_tcm_tb__DOT__report__what_71
                  ,"%s: instruction port read of 0x%08x gave 0x%08x, expected 0x%08x",4
                  , 'S',&(vlSelfRef.__Vnontrivs.__Vtask_tcm_tb__DOT__check_word__why_67)
                  , '#',32,__Vtask_tcm_tb__DOT__check_word__a_66
                  , '#',32,vlSelfRef.tcm_tb__DOT__u_tcm__DOT__mem
                  [(0x00003fffU & (vlSelfRef.tcm_tb__DOT__iaddr 
                                   >> 2U))], '#',32,vlSelfRef.tcm_tb__DOT__shadow
                  [(0x00003fffU & (__Vtask_tcm_tb__DOT__check_word__a_66 
                                   >> 2U))]);
    __Vtask_tcm_tb__DOT__report__ok_70 = (vlSelfRef.tcm_tb__DOT__u_tcm__DOT__mem
                                          [(0x00003fffU 
                                            & (vlSelfRef.tcm_tb__DOT__iaddr 
                                               >> 2U))] 
                                          == vlSelfRef.tcm_tb__DOT__shadow
                                          [(0x00003fffU 
                                            & (__Vtask_tcm_tb__DOT__check_word__a_66 
                                               >> 2U))]);
    vlSelfRef.tcm_tb__DOT__checks = ((::IData)(1U) 
                                     + vlSelfRef.tcm_tb__DOT__checks);
    if (VL_UNLIKELY((__Vtask_tcm_tb__DOT__report__ok_70))) {
        VL_WRITEF_NX("ok    %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_tcm_tb__DOT__report__what_71));
    } else {
        vlSelfRef.tcm_tb__DOT__errors = ((::IData)(1U) 
                                         + vlSelfRef.tcm_tb__DOT__errors);
        if (VL_UNLIKELY((VL_GTES_III(32, 0x0000000aU, vlSelfRef.tcm_tb__DOT__errors)))) {
            VL_WRITEF_NX("FAIL: %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_tcm_tb__DOT__report__what_71));
        }
    }
    __Vtask_tcm_tb__DOT__write__s_74 = 4U;
    __Vtask_tcm_tb__DOT__write__d_73 = 0x00ff0000U;
    __Vtask_tcm_tb__DOT__write__a_72 = 0x00000010U;
    Vtcm_tb___024root____VbeforeTrig_h8b81a80a__0(vlSelf, 
                                                  "@(negedge tcm_tb.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h8b81a80a__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tcm_tb.clk)", 
                                                                     "tcm_tb.sv", 
                                                                     45);
    vlSelfRef.__VtraceActivity[3U] = 1U;
    vlSelfRef.tcm_tb__DOT__daddr = __Vtask_tcm_tb__DOT__write__a_72;
    vlSelfRef.tcm_tb__DOT__dwdata = __Vtask_tcm_tb__DOT__write__d_73;
    vlSelfRef.tcm_tb__DOT__dwstrb = __Vtask_tcm_tb__DOT__write__s_74;
    vlSelfRef.tcm_tb__DOT__dwe = 1U;
    Vtcm_tb___024root____VbeforeTrig_h8b81a80a__0(vlSelf, 
                                                  "@(negedge tcm_tb.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h8b81a80a__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tcm_tb.clk)", 
                                                                     "tcm_tb.sv", 
                                                                     47);
    vlSelfRef.__VtraceActivity[3U] = 1U;
    vlSelfRef.tcm_tb__DOT__dwe = 0U;
    vlSelfRef.tcm_tb__DOT__dwstrb = 0U;
    if ((0U == (__Vtask_tcm_tb__DOT__write__a_72 >> 0x10U))) {
        if ((1U & (::IData)(__Vtask_tcm_tb__DOT__write__s_74))) {
            vlSelfRef.tcm_tb__DOT__shadow[(0x00003fffU 
                                           & (__Vtask_tcm_tb__DOT__write__a_72 
                                              >> 2U))] 
                = ((0xffffff00U & vlSelfRef.tcm_tb__DOT__shadow
                    [(0x00003fffU & (__Vtask_tcm_tb__DOT__write__a_72 
                                     >> 2U))]) | (0x000000ffU 
                                                  & __Vtask_tcm_tb__DOT__write__d_73));
        }
        if ((2U & (::IData)(__Vtask_tcm_tb__DOT__write__s_74))) {
            vlSelfRef.tcm_tb__DOT__shadow[(0x00003fffU 
                                           & (__Vtask_tcm_tb__DOT__write__a_72 
                                              >> 2U))] 
                = ((0xffff00ffU & vlSelfRef.tcm_tb__DOT__shadow
                    [(0x00003fffU & (__Vtask_tcm_tb__DOT__write__a_72 
                                     >> 2U))]) | (0x0000ff00U 
                                                  & __Vtask_tcm_tb__DOT__write__d_73));
        }
        if ((4U & (::IData)(__Vtask_tcm_tb__DOT__write__s_74))) {
            vlSelfRef.tcm_tb__DOT__shadow[(0x00003fffU 
                                           & (__Vtask_tcm_tb__DOT__write__a_72 
                                              >> 2U))] 
                = ((0xff00ffffU & vlSelfRef.tcm_tb__DOT__shadow
                    [(0x00003fffU & (__Vtask_tcm_tb__DOT__write__a_72 
                                     >> 2U))]) | (0x00ff0000U 
                                                  & __Vtask_tcm_tb__DOT__write__d_73));
        }
        if ((8U & (::IData)(__Vtask_tcm_tb__DOT__write__s_74))) {
            vlSelfRef.tcm_tb__DOT__shadow[(0x00003fffU 
                                           & (__Vtask_tcm_tb__DOT__write__a_72 
                                              >> 2U))] 
                = ((0x00ffffffU & vlSelfRef.tcm_tb__DOT__shadow
                    [(0x00003fffU & (__Vtask_tcm_tb__DOT__write__a_72 
                                     >> 2U))]) | (0xff000000U 
                                                  & __Vtask_tcm_tb__DOT__write__d_73));
        }
    }
    vlSelfRef.__Vnontrivs.__Vtask_tcm_tb__DOT__check_word__why_77 = "after a byte write to lane 2"s;
    __Vtask_tcm_tb__DOT__check_word__a_76 = 0x00000010U;
    Vtcm_tb___024root____VbeforeTrig_h8b81a80a__0(vlSelf, 
                                                  "@(negedge tcm_tb.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h8b81a80a__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tcm_tb.clk)", 
                                                                     "tcm_tb.sv", 
                                                                     56);
    vlSelfRef.__VtraceActivity[3U] = 1U;
    vlSelfRef.tcm_tb__DOT__daddr = __Vtask_tcm_tb__DOT__check_word__a_76;
    vlSelfRef.tcm_tb__DOT__iaddr = __Vtask_tcm_tb__DOT__check_word__a_76;
    co_await vlSelfRef.__Vnontrivs.__VdlySched.delay(1ULL, 
                                                     nullptr, 
                                                     "tcm_tb.sv", 
                                                     58);
    vlSelfRef.__VtraceActivity[3U] = 1U;
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_tcm_tb__DOT__report__what_79
                  ,"%s: data port read of 0x%08x gave 0x%08x, expected 0x%08x",4
                  , 'S',&(vlSelfRef.__Vnontrivs.__Vtask_tcm_tb__DOT__check_word__why_77)
                  , '#',32,__Vtask_tcm_tb__DOT__check_word__a_76
                  , '#',32,vlSelfRef.tcm_tb__DOT__u_tcm__DOT__mem
                  [(0x00003fffU & (vlSelfRef.tcm_tb__DOT__daddr 
                                   >> 2U))], '#',32,vlSelfRef.tcm_tb__DOT__shadow
                  [(0x00003fffU & (__Vtask_tcm_tb__DOT__check_word__a_76 
                                   >> 2U))]);
    __Vtask_tcm_tb__DOT__report__ok_78 = (vlSelfRef.tcm_tb__DOT__u_tcm__DOT__mem
                                          [(0x00003fffU 
                                            & (vlSelfRef.tcm_tb__DOT__daddr 
                                               >> 2U))] 
                                          == vlSelfRef.tcm_tb__DOT__shadow
                                          [(0x00003fffU 
                                            & (__Vtask_tcm_tb__DOT__check_word__a_76 
                                               >> 2U))]);
    vlSelfRef.tcm_tb__DOT__checks = ((::IData)(1U) 
                                     + vlSelfRef.tcm_tb__DOT__checks);
    if (VL_UNLIKELY((__Vtask_tcm_tb__DOT__report__ok_78))) {
        VL_WRITEF_NX("ok    %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_tcm_tb__DOT__report__what_79));
    } else {
        vlSelfRef.tcm_tb__DOT__errors = ((::IData)(1U) 
                                         + vlSelfRef.tcm_tb__DOT__errors);
        if (VL_UNLIKELY((VL_GTES_III(32, 0x0000000aU, vlSelfRef.tcm_tb__DOT__errors)))) {
            VL_WRITEF_NX("FAIL: %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_tcm_tb__DOT__report__what_79));
        }
    }
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_tcm_tb__DOT__report__what_81
                  ,"%s: instruction port read of 0x%08x gave 0x%08x, expected 0x%08x",4
                  , 'S',&(vlSelfRef.__Vnontrivs.__Vtask_tcm_tb__DOT__check_word__why_77)
                  , '#',32,__Vtask_tcm_tb__DOT__check_word__a_76
                  , '#',32,vlSelfRef.tcm_tb__DOT__u_tcm__DOT__mem
                  [(0x00003fffU & (vlSelfRef.tcm_tb__DOT__iaddr 
                                   >> 2U))], '#',32,vlSelfRef.tcm_tb__DOT__shadow
                  [(0x00003fffU & (__Vtask_tcm_tb__DOT__check_word__a_76 
                                   >> 2U))]);
    __Vtask_tcm_tb__DOT__report__ok_80 = (vlSelfRef.tcm_tb__DOT__u_tcm__DOT__mem
                                          [(0x00003fffU 
                                            & (vlSelfRef.tcm_tb__DOT__iaddr 
                                               >> 2U))] 
                                          == vlSelfRef.tcm_tb__DOT__shadow
                                          [(0x00003fffU 
                                            & (__Vtask_tcm_tb__DOT__check_word__a_76 
                                               >> 2U))]);
    vlSelfRef.tcm_tb__DOT__checks = ((::IData)(1U) 
                                     + vlSelfRef.tcm_tb__DOT__checks);
    if (VL_UNLIKELY((__Vtask_tcm_tb__DOT__report__ok_80))) {
        VL_WRITEF_NX("ok    %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_tcm_tb__DOT__report__what_81));
    } else {
        vlSelfRef.tcm_tb__DOT__errors = ((::IData)(1U) 
                                         + vlSelfRef.tcm_tb__DOT__errors);
        if (VL_UNLIKELY((VL_GTES_III(32, 0x0000000aU, vlSelfRef.tcm_tb__DOT__errors)))) {
            VL_WRITEF_NX("FAIL: %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_tcm_tb__DOT__report__what_81));
        }
    }
    __Vtask_tcm_tb__DOT__write__s_84 = 0x0cU;
    __Vtask_tcm_tb__DOT__write__d_83 = 0x12340000U;
    __Vtask_tcm_tb__DOT__write__a_82 = 0x00000010U;
    Vtcm_tb___024root____VbeforeTrig_h8b81a80a__0(vlSelf, 
                                                  "@(negedge tcm_tb.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h8b81a80a__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tcm_tb.clk)", 
                                                                     "tcm_tb.sv", 
                                                                     45);
    vlSelfRef.__VtraceActivity[3U] = 1U;
    vlSelfRef.tcm_tb__DOT__daddr = __Vtask_tcm_tb__DOT__write__a_82;
    vlSelfRef.tcm_tb__DOT__dwdata = __Vtask_tcm_tb__DOT__write__d_83;
    vlSelfRef.tcm_tb__DOT__dwstrb = __Vtask_tcm_tb__DOT__write__s_84;
    vlSelfRef.tcm_tb__DOT__dwe = 1U;
    Vtcm_tb___024root____VbeforeTrig_h8b81a80a__0(vlSelf, 
                                                  "@(negedge tcm_tb.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h8b81a80a__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tcm_tb.clk)", 
                                                                     "tcm_tb.sv", 
                                                                     47);
    vlSelfRef.__VtraceActivity[3U] = 1U;
    vlSelfRef.tcm_tb__DOT__dwe = 0U;
    vlSelfRef.tcm_tb__DOT__dwstrb = 0U;
    if ((0U == (__Vtask_tcm_tb__DOT__write__a_82 >> 0x10U))) {
        if ((1U & (::IData)(__Vtask_tcm_tb__DOT__write__s_84))) {
            vlSelfRef.tcm_tb__DOT__shadow[(0x00003fffU 
                                           & (__Vtask_tcm_tb__DOT__write__a_82 
                                              >> 2U))] 
                = ((0xffffff00U & vlSelfRef.tcm_tb__DOT__shadow
                    [(0x00003fffU & (__Vtask_tcm_tb__DOT__write__a_82 
                                     >> 2U))]) | (0x000000ffU 
                                                  & __Vtask_tcm_tb__DOT__write__d_83));
        }
        if ((2U & (::IData)(__Vtask_tcm_tb__DOT__write__s_84))) {
            vlSelfRef.tcm_tb__DOT__shadow[(0x00003fffU 
                                           & (__Vtask_tcm_tb__DOT__write__a_82 
                                              >> 2U))] 
                = ((0xffff00ffU & vlSelfRef.tcm_tb__DOT__shadow
                    [(0x00003fffU & (__Vtask_tcm_tb__DOT__write__a_82 
                                     >> 2U))]) | (0x0000ff00U 
                                                  & __Vtask_tcm_tb__DOT__write__d_83));
        }
        if ((4U & (::IData)(__Vtask_tcm_tb__DOT__write__s_84))) {
            vlSelfRef.tcm_tb__DOT__shadow[(0x00003fffU 
                                           & (__Vtask_tcm_tb__DOT__write__a_82 
                                              >> 2U))] 
                = ((0xff00ffffU & vlSelfRef.tcm_tb__DOT__shadow
                    [(0x00003fffU & (__Vtask_tcm_tb__DOT__write__a_82 
                                     >> 2U))]) | (0x00ff0000U 
                                                  & __Vtask_tcm_tb__DOT__write__d_83));
        }
        if ((8U & (::IData)(__Vtask_tcm_tb__DOT__write__s_84))) {
            vlSelfRef.tcm_tb__DOT__shadow[(0x00003fffU 
                                           & (__Vtask_tcm_tb__DOT__write__a_82 
                                              >> 2U))] 
                = ((0x00ffffffU & vlSelfRef.tcm_tb__DOT__shadow
                    [(0x00003fffU & (__Vtask_tcm_tb__DOT__write__a_82 
                                     >> 2U))]) | (0xff000000U 
                                                  & __Vtask_tcm_tb__DOT__write__d_83));
        }
    }
    vlSelfRef.__Vnontrivs.__Vtask_tcm_tb__DOT__check_word__why_87 = "after a halfword write to the upper lanes"s;
    __Vtask_tcm_tb__DOT__check_word__a_86 = 0x00000010U;
    Vtcm_tb___024root____VbeforeTrig_h8b81a80a__0(vlSelf, 
                                                  "@(negedge tcm_tb.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h8b81a80a__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tcm_tb.clk)", 
                                                                     "tcm_tb.sv", 
                                                                     56);
    vlSelfRef.__VtraceActivity[3U] = 1U;
    vlSelfRef.tcm_tb__DOT__daddr = __Vtask_tcm_tb__DOT__check_word__a_86;
    vlSelfRef.tcm_tb__DOT__iaddr = __Vtask_tcm_tb__DOT__check_word__a_86;
    co_await vlSelfRef.__Vnontrivs.__VdlySched.delay(1ULL, 
                                                     nullptr, 
                                                     "tcm_tb.sv", 
                                                     58);
    vlSelfRef.__VtraceActivity[3U] = 1U;
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_tcm_tb__DOT__report__what_89
                  ,"%s: data port read of 0x%08x gave 0x%08x, expected 0x%08x",4
                  , 'S',&(vlSelfRef.__Vnontrivs.__Vtask_tcm_tb__DOT__check_word__why_87)
                  , '#',32,__Vtask_tcm_tb__DOT__check_word__a_86
                  , '#',32,vlSelfRef.tcm_tb__DOT__u_tcm__DOT__mem
                  [(0x00003fffU & (vlSelfRef.tcm_tb__DOT__daddr 
                                   >> 2U))], '#',32,vlSelfRef.tcm_tb__DOT__shadow
                  [(0x00003fffU & (__Vtask_tcm_tb__DOT__check_word__a_86 
                                   >> 2U))]);
    __Vtask_tcm_tb__DOT__report__ok_88 = (vlSelfRef.tcm_tb__DOT__u_tcm__DOT__mem
                                          [(0x00003fffU 
                                            & (vlSelfRef.tcm_tb__DOT__daddr 
                                               >> 2U))] 
                                          == vlSelfRef.tcm_tb__DOT__shadow
                                          [(0x00003fffU 
                                            & (__Vtask_tcm_tb__DOT__check_word__a_86 
                                               >> 2U))]);
    vlSelfRef.tcm_tb__DOT__checks = ((::IData)(1U) 
                                     + vlSelfRef.tcm_tb__DOT__checks);
    if (VL_UNLIKELY((__Vtask_tcm_tb__DOT__report__ok_88))) {
        VL_WRITEF_NX("ok    %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_tcm_tb__DOT__report__what_89));
    } else {
        vlSelfRef.tcm_tb__DOT__errors = ((::IData)(1U) 
                                         + vlSelfRef.tcm_tb__DOT__errors);
        if (VL_UNLIKELY((VL_GTES_III(32, 0x0000000aU, vlSelfRef.tcm_tb__DOT__errors)))) {
            VL_WRITEF_NX("FAIL: %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_tcm_tb__DOT__report__what_89));
        }
    }
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_tcm_tb__DOT__report__what_91
                  ,"%s: instruction port read of 0x%08x gave 0x%08x, expected 0x%08x",4
                  , 'S',&(vlSelfRef.__Vnontrivs.__Vtask_tcm_tb__DOT__check_word__why_87)
                  , '#',32,__Vtask_tcm_tb__DOT__check_word__a_86
                  , '#',32,vlSelfRef.tcm_tb__DOT__u_tcm__DOT__mem
                  [(0x00003fffU & (vlSelfRef.tcm_tb__DOT__iaddr 
                                   >> 2U))], '#',32,vlSelfRef.tcm_tb__DOT__shadow
                  [(0x00003fffU & (__Vtask_tcm_tb__DOT__check_word__a_86 
                                   >> 2U))]);
    __Vtask_tcm_tb__DOT__report__ok_90 = (vlSelfRef.tcm_tb__DOT__u_tcm__DOT__mem
                                          [(0x00003fffU 
                                            & (vlSelfRef.tcm_tb__DOT__iaddr 
                                               >> 2U))] 
                                          == vlSelfRef.tcm_tb__DOT__shadow
                                          [(0x00003fffU 
                                            & (__Vtask_tcm_tb__DOT__check_word__a_86 
                                               >> 2U))]);
    vlSelfRef.tcm_tb__DOT__checks = ((::IData)(1U) 
                                     + vlSelfRef.tcm_tb__DOT__checks);
    if (VL_UNLIKELY((__Vtask_tcm_tb__DOT__report__ok_90))) {
        VL_WRITEF_NX("ok    %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_tcm_tb__DOT__report__what_91));
    } else {
        vlSelfRef.tcm_tb__DOT__errors = ((::IData)(1U) 
                                         + vlSelfRef.tcm_tb__DOT__errors);
        if (VL_UNLIKELY((VL_GTES_III(32, 0x0000000aU, vlSelfRef.tcm_tb__DOT__errors)))) {
            VL_WRITEF_NX("FAIL: %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_tcm_tb__DOT__report__what_91));
        }
    }
    __Vtask_tcm_tb__DOT__write__s_94 = 0x0fU;
    __Vtask_tcm_tb__DOT__write__d_93 = 0xdeadbeefU;
    __Vtask_tcm_tb__DOT__write__a_92 = 0x20000010U;
    Vtcm_tb___024root____VbeforeTrig_h8b81a80a__0(vlSelf, 
                                                  "@(negedge tcm_tb.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h8b81a80a__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tcm_tb.clk)", 
                                                                     "tcm_tb.sv", 
                                                                     45);
    vlSelfRef.__VtraceActivity[3U] = 1U;
    vlSelfRef.tcm_tb__DOT__daddr = __Vtask_tcm_tb__DOT__write__a_92;
    vlSelfRef.tcm_tb__DOT__dwdata = __Vtask_tcm_tb__DOT__write__d_93;
    vlSelfRef.tcm_tb__DOT__dwstrb = __Vtask_tcm_tb__DOT__write__s_94;
    vlSelfRef.tcm_tb__DOT__dwe = 1U;
    Vtcm_tb___024root____VbeforeTrig_h8b81a80a__0(vlSelf, 
                                                  "@(negedge tcm_tb.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h8b81a80a__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tcm_tb.clk)", 
                                                                     "tcm_tb.sv", 
                                                                     47);
    vlSelfRef.__VtraceActivity[3U] = 1U;
    vlSelfRef.tcm_tb__DOT__dwe = 0U;
    vlSelfRef.tcm_tb__DOT__dwstrb = 0U;
    if ((0U == (__Vtask_tcm_tb__DOT__write__a_92 >> 0x10U))) {
        if ((1U & (::IData)(__Vtask_tcm_tb__DOT__write__s_94))) {
            vlSelfRef.tcm_tb__DOT__shadow[(0x00003fffU 
                                           & (__Vtask_tcm_tb__DOT__write__a_92 
                                              >> 2U))] 
                = ((0xffffff00U & vlSelfRef.tcm_tb__DOT__shadow
                    [(0x00003fffU & (__Vtask_tcm_tb__DOT__write__a_92 
                                     >> 2U))]) | (0x000000ffU 
                                                  & __Vtask_tcm_tb__DOT__write__d_93));
        }
        if ((2U & (::IData)(__Vtask_tcm_tb__DOT__write__s_94))) {
            vlSelfRef.tcm_tb__DOT__shadow[(0x00003fffU 
                                           & (__Vtask_tcm_tb__DOT__write__a_92 
                                              >> 2U))] 
                = ((0xffff00ffU & vlSelfRef.tcm_tb__DOT__shadow
                    [(0x00003fffU & (__Vtask_tcm_tb__DOT__write__a_92 
                                     >> 2U))]) | (0x0000ff00U 
                                                  & __Vtask_tcm_tb__DOT__write__d_93));
        }
        if ((4U & (::IData)(__Vtask_tcm_tb__DOT__write__s_94))) {
            vlSelfRef.tcm_tb__DOT__shadow[(0x00003fffU 
                                           & (__Vtask_tcm_tb__DOT__write__a_92 
                                              >> 2U))] 
                = ((0xff00ffffU & vlSelfRef.tcm_tb__DOT__shadow
                    [(0x00003fffU & (__Vtask_tcm_tb__DOT__write__a_92 
                                     >> 2U))]) | (0x00ff0000U 
                                                  & __Vtask_tcm_tb__DOT__write__d_93));
        }
        if ((8U & (::IData)(__Vtask_tcm_tb__DOT__write__s_94))) {
            vlSelfRef.tcm_tb__DOT__shadow[(0x00003fffU 
                                           & (__Vtask_tcm_tb__DOT__write__a_92 
                                              >> 2U))] 
                = ((0x00ffffffU & vlSelfRef.tcm_tb__DOT__shadow
                    [(0x00003fffU & (__Vtask_tcm_tb__DOT__write__a_92 
                                     >> 2U))]) | (0xff000000U 
                                                  & __Vtask_tcm_tb__DOT__write__d_93));
        }
    }
    vlSelfRef.__Vnontrivs.__Vtask_tcm_tb__DOT__check_word__why_97 = "after a write to 0x2000_0010 (not the TCM)"s;
    __Vtask_tcm_tb__DOT__check_word__a_96 = 0x00000010U;
    Vtcm_tb___024root____VbeforeTrig_h8b81a80a__0(vlSelf, 
                                                  "@(negedge tcm_tb.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h8b81a80a__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tcm_tb.clk)", 
                                                                     "tcm_tb.sv", 
                                                                     56);
    vlSelfRef.__VtraceActivity[3U] = 1U;
    vlSelfRef.tcm_tb__DOT__daddr = __Vtask_tcm_tb__DOT__check_word__a_96;
    vlSelfRef.tcm_tb__DOT__iaddr = __Vtask_tcm_tb__DOT__check_word__a_96;
    co_await vlSelfRef.__Vnontrivs.__VdlySched.delay(1ULL, 
                                                     nullptr, 
                                                     "tcm_tb.sv", 
                                                     58);
    vlSelfRef.__VtraceActivity[3U] = 1U;
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_tcm_tb__DOT__report__what_99
                  ,"%s: data port read of 0x%08x gave 0x%08x, expected 0x%08x",4
                  , 'S',&(vlSelfRef.__Vnontrivs.__Vtask_tcm_tb__DOT__check_word__why_97)
                  , '#',32,__Vtask_tcm_tb__DOT__check_word__a_96
                  , '#',32,vlSelfRef.tcm_tb__DOT__u_tcm__DOT__mem
                  [(0x00003fffU & (vlSelfRef.tcm_tb__DOT__daddr 
                                   >> 2U))], '#',32,vlSelfRef.tcm_tb__DOT__shadow
                  [(0x00003fffU & (__Vtask_tcm_tb__DOT__check_word__a_96 
                                   >> 2U))]);
    __Vtask_tcm_tb__DOT__report__ok_98 = (vlSelfRef.tcm_tb__DOT__u_tcm__DOT__mem
                                          [(0x00003fffU 
                                            & (vlSelfRef.tcm_tb__DOT__daddr 
                                               >> 2U))] 
                                          == vlSelfRef.tcm_tb__DOT__shadow
                                          [(0x00003fffU 
                                            & (__Vtask_tcm_tb__DOT__check_word__a_96 
                                               >> 2U))]);
    vlSelfRef.tcm_tb__DOT__checks = ((::IData)(1U) 
                                     + vlSelfRef.tcm_tb__DOT__checks);
    if (VL_UNLIKELY((__Vtask_tcm_tb__DOT__report__ok_98))) {
        VL_WRITEF_NX("ok    %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_tcm_tb__DOT__report__what_99));
    } else {
        vlSelfRef.tcm_tb__DOT__errors = ((::IData)(1U) 
                                         + vlSelfRef.tcm_tb__DOT__errors);
        if (VL_UNLIKELY((VL_GTES_III(32, 0x0000000aU, vlSelfRef.tcm_tb__DOT__errors)))) {
            VL_WRITEF_NX("FAIL: %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_tcm_tb__DOT__report__what_99));
        }
    }
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_tcm_tb__DOT__report__what_101
                  ,"%s: instruction port read of 0x%08x gave 0x%08x, expected 0x%08x",4
                  , 'S',&(vlSelfRef.__Vnontrivs.__Vtask_tcm_tb__DOT__check_word__why_97)
                  , '#',32,__Vtask_tcm_tb__DOT__check_word__a_96
                  , '#',32,vlSelfRef.tcm_tb__DOT__u_tcm__DOT__mem
                  [(0x00003fffU & (vlSelfRef.tcm_tb__DOT__iaddr 
                                   >> 2U))], '#',32,vlSelfRef.tcm_tb__DOT__shadow
                  [(0x00003fffU & (__Vtask_tcm_tb__DOT__check_word__a_96 
                                   >> 2U))]);
    __Vtask_tcm_tb__DOT__report__ok_100 = (vlSelfRef.tcm_tb__DOT__u_tcm__DOT__mem
                                           [(0x00003fffU 
                                             & (vlSelfRef.tcm_tb__DOT__iaddr 
                                                >> 2U))] 
                                           == vlSelfRef.tcm_tb__DOT__shadow
                                           [(0x00003fffU 
                                             & (__Vtask_tcm_tb__DOT__check_word__a_96 
                                                >> 2U))]);
    vlSelfRef.tcm_tb__DOT__checks = ((::IData)(1U) 
                                     + vlSelfRef.tcm_tb__DOT__checks);
    if (VL_UNLIKELY((__Vtask_tcm_tb__DOT__report__ok_100))) {
        VL_WRITEF_NX("ok    %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_tcm_tb__DOT__report__what_101));
    } else {
        vlSelfRef.tcm_tb__DOT__errors = ((::IData)(1U) 
                                         + vlSelfRef.tcm_tb__DOT__errors);
        if (VL_UNLIKELY((VL_GTES_III(32, 0x0000000aU, vlSelfRef.tcm_tb__DOT__errors)))) {
            VL_WRITEF_NX("FAIL: %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_tcm_tb__DOT__report__what_101));
        }
    }
    __Vtask_tcm_tb__DOT__write__s_104 = 0x0fU;
    __Vtask_tcm_tb__DOT__write__d_103 = 0xdeadbeefU;
    __Vtask_tcm_tb__DOT__write__a_102 = 0x00018004U;
    Vtcm_tb___024root____VbeforeTrig_h8b81a80a__0(vlSelf, 
                                                  "@(negedge tcm_tb.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h8b81a80a__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tcm_tb.clk)", 
                                                                     "tcm_tb.sv", 
                                                                     45);
    vlSelfRef.__VtraceActivity[3U] = 1U;
    vlSelfRef.tcm_tb__DOT__daddr = __Vtask_tcm_tb__DOT__write__a_102;
    vlSelfRef.tcm_tb__DOT__dwdata = __Vtask_tcm_tb__DOT__write__d_103;
    vlSelfRef.tcm_tb__DOT__dwstrb = __Vtask_tcm_tb__DOT__write__s_104;
    vlSelfRef.tcm_tb__DOT__dwe = 1U;
    Vtcm_tb___024root____VbeforeTrig_h8b81a80a__0(vlSelf, 
                                                  "@(negedge tcm_tb.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h8b81a80a__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tcm_tb.clk)", 
                                                                     "tcm_tb.sv", 
                                                                     47);
    vlSelfRef.__VtraceActivity[3U] = 1U;
    vlSelfRef.tcm_tb__DOT__dwe = 0U;
    vlSelfRef.tcm_tb__DOT__dwstrb = 0U;
    if ((0U == (__Vtask_tcm_tb__DOT__write__a_102 >> 0x10U))) {
        if ((1U & (::IData)(__Vtask_tcm_tb__DOT__write__s_104))) {
            vlSelfRef.tcm_tb__DOT__shadow[(0x00003fffU 
                                           & (__Vtask_tcm_tb__DOT__write__a_102 
                                              >> 2U))] 
                = ((0xffffff00U & vlSelfRef.tcm_tb__DOT__shadow
                    [(0x00003fffU & (__Vtask_tcm_tb__DOT__write__a_102 
                                     >> 2U))]) | (0x000000ffU 
                                                  & __Vtask_tcm_tb__DOT__write__d_103));
        }
        if ((2U & (::IData)(__Vtask_tcm_tb__DOT__write__s_104))) {
            vlSelfRef.tcm_tb__DOT__shadow[(0x00003fffU 
                                           & (__Vtask_tcm_tb__DOT__write__a_102 
                                              >> 2U))] 
                = ((0xffff00ffU & vlSelfRef.tcm_tb__DOT__shadow
                    [(0x00003fffU & (__Vtask_tcm_tb__DOT__write__a_102 
                                     >> 2U))]) | (0x0000ff00U 
                                                  & __Vtask_tcm_tb__DOT__write__d_103));
        }
        if ((4U & (::IData)(__Vtask_tcm_tb__DOT__write__s_104))) {
            vlSelfRef.tcm_tb__DOT__shadow[(0x00003fffU 
                                           & (__Vtask_tcm_tb__DOT__write__a_102 
                                              >> 2U))] 
                = ((0xff00ffffU & vlSelfRef.tcm_tb__DOT__shadow
                    [(0x00003fffU & (__Vtask_tcm_tb__DOT__write__a_102 
                                     >> 2U))]) | (0x00ff0000U 
                                                  & __Vtask_tcm_tb__DOT__write__d_103));
        }
        if ((8U & (::IData)(__Vtask_tcm_tb__DOT__write__s_104))) {
            vlSelfRef.tcm_tb__DOT__shadow[(0x00003fffU 
                                           & (__Vtask_tcm_tb__DOT__write__a_102 
                                              >> 2U))] 
                = ((0x00ffffffU & vlSelfRef.tcm_tb__DOT__shadow
                    [(0x00003fffU & (__Vtask_tcm_tb__DOT__write__a_102 
                                     >> 2U))]) | (0xff000000U 
                                                  & __Vtask_tcm_tb__DOT__write__d_103));
        }
    }
    vlSelfRef.__Vnontrivs.__Vtask_tcm_tb__DOT__check_word__why_107 = "after a write to 0x0001_8004 (just above the TCM)"s;
    __Vtask_tcm_tb__DOT__check_word__a_106 = 0x00008004U;
    Vtcm_tb___024root____VbeforeTrig_h8b81a80a__0(vlSelf, 
                                                  "@(negedge tcm_tb.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h8b81a80a__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tcm_tb.clk)", 
                                                                     "tcm_tb.sv", 
                                                                     56);
    vlSelfRef.__VtraceActivity[3U] = 1U;
    vlSelfRef.tcm_tb__DOT__daddr = __Vtask_tcm_tb__DOT__check_word__a_106;
    vlSelfRef.tcm_tb__DOT__iaddr = __Vtask_tcm_tb__DOT__check_word__a_106;
    co_await vlSelfRef.__Vnontrivs.__VdlySched.delay(1ULL, 
                                                     nullptr, 
                                                     "tcm_tb.sv", 
                                                     58);
    vlSelfRef.__VtraceActivity[3U] = 1U;
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_tcm_tb__DOT__report__what_109
                  ,"%s: data port read of 0x%08x gave 0x%08x, expected 0x%08x",4
                  , 'S',&(vlSelfRef.__Vnontrivs.__Vtask_tcm_tb__DOT__check_word__why_107)
                  , '#',32,__Vtask_tcm_tb__DOT__check_word__a_106
                  , '#',32,vlSelfRef.tcm_tb__DOT__u_tcm__DOT__mem
                  [(0x00003fffU & (vlSelfRef.tcm_tb__DOT__daddr 
                                   >> 2U))], '#',32,vlSelfRef.tcm_tb__DOT__shadow
                  [(0x00003fffU & (__Vtask_tcm_tb__DOT__check_word__a_106 
                                   >> 2U))]);
    __Vtask_tcm_tb__DOT__report__ok_108 = (vlSelfRef.tcm_tb__DOT__u_tcm__DOT__mem
                                           [(0x00003fffU 
                                             & (vlSelfRef.tcm_tb__DOT__daddr 
                                                >> 2U))] 
                                           == vlSelfRef.tcm_tb__DOT__shadow
                                           [(0x00003fffU 
                                             & (__Vtask_tcm_tb__DOT__check_word__a_106 
                                                >> 2U))]);
    vlSelfRef.tcm_tb__DOT__checks = ((::IData)(1U) 
                                     + vlSelfRef.tcm_tb__DOT__checks);
    if (VL_UNLIKELY((__Vtask_tcm_tb__DOT__report__ok_108))) {
        VL_WRITEF_NX("ok    %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_tcm_tb__DOT__report__what_109));
    } else {
        vlSelfRef.tcm_tb__DOT__errors = ((::IData)(1U) 
                                         + vlSelfRef.tcm_tb__DOT__errors);
        if (VL_UNLIKELY((VL_GTES_III(32, 0x0000000aU, vlSelfRef.tcm_tb__DOT__errors)))) {
            VL_WRITEF_NX("FAIL: %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_tcm_tb__DOT__report__what_109));
        }
    }
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_tcm_tb__DOT__report__what_111
                  ,"%s: instruction port read of 0x%08x gave 0x%08x, expected 0x%08x",4
                  , 'S',&(vlSelfRef.__Vnontrivs.__Vtask_tcm_tb__DOT__check_word__why_107)
                  , '#',32,__Vtask_tcm_tb__DOT__check_word__a_106
                  , '#',32,vlSelfRef.tcm_tb__DOT__u_tcm__DOT__mem
                  [(0x00003fffU & (vlSelfRef.tcm_tb__DOT__iaddr 
                                   >> 2U))], '#',32,vlSelfRef.tcm_tb__DOT__shadow
                  [(0x00003fffU & (__Vtask_tcm_tb__DOT__check_word__a_106 
                                   >> 2U))]);
    __Vtask_tcm_tb__DOT__report__ok_110 = (vlSelfRef.tcm_tb__DOT__u_tcm__DOT__mem
                                           [(0x00003fffU 
                                             & (vlSelfRef.tcm_tb__DOT__iaddr 
                                                >> 2U))] 
                                           == vlSelfRef.tcm_tb__DOT__shadow
                                           [(0x00003fffU 
                                             & (__Vtask_tcm_tb__DOT__check_word__a_106 
                                                >> 2U))]);
    vlSelfRef.tcm_tb__DOT__checks = ((::IData)(1U) 
                                     + vlSelfRef.tcm_tb__DOT__checks);
    if (VL_UNLIKELY((__Vtask_tcm_tb__DOT__report__ok_110))) {
        VL_WRITEF_NX("ok    %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_tcm_tb__DOT__report__what_111));
    } else {
        vlSelfRef.tcm_tb__DOT__errors = ((::IData)(1U) 
                                         + vlSelfRef.tcm_tb__DOT__errors);
        if (VL_UNLIKELY((VL_GTES_III(32, 0x0000000aU, vlSelfRef.tcm_tb__DOT__errors)))) {
            VL_WRITEF_NX("FAIL: %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_tcm_tb__DOT__report__what_111));
        }
    }
    Vtcm_tb___024root____VbeforeTrig_h8b81a80a__0(vlSelf, 
                                                  "@(negedge tcm_tb.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h8b81a80a__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tcm_tb.clk)", 
                                                                     "tcm_tb.sv", 
                                                                     103);
    vlSelfRef.__VtraceActivity[3U] = 1U;
    vlSelfRef.tcm_tb__DOT__iaddr = 0U;
    vlSelfRef.tcm_tb__DOT__daddr = 0x0000fffcU;
    co_await vlSelfRef.__Vnontrivs.__VdlySched.delay(1ULL, 
                                                     nullptr, 
                                                     "tcm_tb.sv", 
                                                     105);
    vlSelfRef.__VtraceActivity[3U] = 1U;
    vlSelfRef.__Vnontrivs.__Vtask_tcm_tb__DOT__report__what_113 = "instruction and data ports reading different words in the same cycle"s;
    __Vtask_tcm_tb__DOT__report__ok_112 = ((vlSelfRef.tcm_tb__DOT__u_tcm__DOT__mem
                                            [(0x00003fffU 
                                              & (vlSelfRef.tcm_tb__DOT__iaddr 
                                                 >> 2U))] 
                                            == vlSelfRef.tcm_tb__DOT__shadow[0U]) 
                                           & (vlSelfRef.tcm_tb__DOT__u_tcm__DOT__mem
                                              [(0x00003fffU 
                                                & (vlSelfRef.tcm_tb__DOT__daddr 
                                                   >> 2U))] 
                                              == vlSelfRef.tcm_tb__DOT__shadow[16383U]));
    vlSelfRef.tcm_tb__DOT__checks = ((::IData)(1U) 
                                     + vlSelfRef.tcm_tb__DOT__checks);
    if (VL_UNLIKELY((__Vtask_tcm_tb__DOT__report__ok_112))) {
        VL_WRITEF_NX("ok    %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_tcm_tb__DOT__report__what_113));
    } else {
        vlSelfRef.tcm_tb__DOT__errors = ((::IData)(1U) 
                                         + vlSelfRef.tcm_tb__DOT__errors);
        if (VL_UNLIKELY((VL_GTES_III(32, 0x0000000aU, vlSelfRef.tcm_tb__DOT__errors)))) {
            VL_WRITEF_NX("FAIL: %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_tcm_tb__DOT__report__what_113));
        }
    }
    if ((0U == vlSelfRef.tcm_tb__DOT__errors)) {
        VL_WRITEF_NX("S02: PASS (%0d checks)\n",1, '~',32,vlSelfRef.tcm_tb__DOT__checks);
    } else {
        VL_WRITEF_NX("S02: FAIL (%0d of %0d checks failed)\n",2
                     , '~',32,vlSelfRef.tcm_tb__DOT__errors
                     , '~',32,vlSelfRef.tcm_tb__DOT__checks);
    }
    VL_FINISH_MT("tcm_tb.sv", 28, "");
    vlSelfRef.__VtraceActivity[3U] = 1U;
    co_return;
}

VlCoroutine Vtcm_tb___024root___eval_initial__TOP__Vtiming__1(Vtcm_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtcm_tb___024root___eval_initial__TOP__Vtiming__1\n"); );
    Vtcm_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    while (VL_LIKELY(!vlSymsp->_vm_contextp__->gotFinish())) {
        co_await vlSelfRef.__Vnontrivs.__VdlySched.delay(5ULL, 
                                                         nullptr, 
                                                         "tcm_tb.sv", 
                                                         32);
        vlSelfRef.tcm_tb__DOT__clk = (1U & (~ (::IData)(vlSelfRef.tcm_tb__DOT__clk)));
    }
    co_return;
}

bool Vtcm_tb___024root___trigger_anySet__ico(const ::VlUnpacked<::QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtcm_tb___024root___trigger_anySet__ico\n"); );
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

bool Vtcm_tb___024root___trigger_anySet__act(const ::VlUnpacked<::QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtcm_tb___024root___trigger_anySet__act\n"); );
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

void Vtcm_tb___024root___timing_ready(Vtcm_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtcm_tb___024root___timing_ready\n"); );
    Vtcm_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((((2ULL & vlSelfRef.__VactTriggered[0U])) != 0ULL)) {
        vlSelfRef.__Vnontrivs.__VtrigSched_h8b81a80a__0.ready(
                                                              "@(negedge tcm_tb.clk)");
    }
}

void Vtcm_tb___024root___timing_resume(Vtcm_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtcm_tb___024root___timing_resume\n"); );
    Vtcm_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__Vnontrivs.__VtrigSched_h8b81a80a__0.moveToResumeQueue(
                                                                      "@(negedge tcm_tb.clk)");
    vlSelfRef.__Vnontrivs.__VtrigSched_h8b81a80a__0.resume(
                                                           "@(negedge tcm_tb.clk)");
    if ((((4ULL & vlSelfRef.__VactTriggered[0U])) != 0ULL)) {
        vlSelfRef.__Vnontrivs.__VdlySched.resume();
    }
}

void Vtcm_tb___024root___trigger_orInto__act_vec_vec(::VlUnpacked<::QData/*63:0*/, 1> &out, const ::VlUnpacked<::QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtcm_tb___024root___trigger_orInto__act_vec_vec\n"); );
    // Locals
    ::IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        out[n] = (out[n] | in[n]);
        n = ((::IData)(1U) + n);
    } while ((0U >= n));
}

void Vtcm_tb___024root___trigger_clear__act(::VlUnpacked<::QData/*63:0*/, 1> &out) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtcm_tb___024root___trigger_clear__act\n"); );
    // Locals
    ::IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        out[n] = 0ULL;
        n = ((::IData)(1U) + n);
    } while ((1U > n));
}

void Vtcm_tb___024root____VbeforeTrig_h8b81a80a__0(Vtcm_tb___024root* vlSelf, const char* __VeventDescription) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtcm_tb___024root____VbeforeTrig_h8b81a80a__0\n"); );
    Vtcm_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::VlUnpacked<::QData/*63:0*/, 1> __VTmp;
    // Body
    __VTmp[0U] = (::QData)((::IData)((((~ (::IData)(vlSelfRef.tcm_tb__DOT__clk)) 
                                       & (::IData)(vlSelfRef.__Vtrigprevexpr___TOP__tcm_tb__DOT__clk__0)) 
                                      << 1U)));
    vlSelfRef.__Vtrigprevexpr___TOP__tcm_tb__DOT__clk__0 
        = vlSelfRef.tcm_tb__DOT__clk;
    if ((2ULL & __VTmp[0U])) {
        vlSelfRef.__Vnontrivs.__VtrigSched_h8b81a80a__0.ready(__VeventDescription);
    }
    vlSelfRef.__VactTriggeredAcc[0U] = (vlSelfRef.__VactTriggeredAcc[0U] 
                                        | __VTmp[0U]);
}

#ifdef VL_DEBUG
void Vtcm_tb___024root___eval_debug_assertions(Vtcm_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtcm_tb___024root___eval_debug_assertions\n"); );
    Vtcm_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}
#endif  // VL_DEBUG
