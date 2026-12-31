// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vforward_tb.h for the primary calling header

#include "Vforward_tb__pch.h"

VL_ATTR_COLD void Vforward_tb___024root___eval_static(Vforward_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vforward_tb___024root___eval_static\n"); );
    Vforward_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    {
        // Inlined CFunc: _eval_static__TOP
        vlSelfRef.forward_tb__DOT__errors = 0U;
        vlSelfRef.forward_tb__DOT__checks = 0U;
    }
    {
        // Inlined CFunc: __VtraceActivitySetAll
        vlSelfRef.__VtraceActivity[0U] = 1U;
        vlSelfRef.__VtraceActivity[1U] = 1U;
        vlSelfRef.__VtraceActivity[2U] = 1U;
    }
    do {
        vlSelfRef.__VactTriggeredAcc[vlSelfRef.__Vi] 
            = vlSelfRef.__VactTriggered[vlSelfRef.__Vi];
        vlSelfRef.__Vi = ((::IData)(1U) + vlSelfRef.__Vi);
    } while ((0U >= vlSelfRef.__Vi));
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vforward_tb___024root___dump_triggers__stl(const ::VlUnpacked<::QData/*63:0*/, 1> &triggers, const ::std::string &tag);
#endif  // VL_DEBUG
VL_ATTR_COLD bool Vforward_tb___024root___trigger_anySet__stl(const ::VlUnpacked<::QData/*63:0*/, 1> &in);

VL_ATTR_COLD bool Vforward_tb___024root___eval_stl(Vforward_tb___024root* vlSelf, ::CData/*0:0*/ firstIteration) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vforward_tb___024root___eval_stl\n"); );
    Vforward_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::CData/*0:0*/ __VstlExecute;
    // Body
    vlSelfRef.__VstlTriggered[0U] = ((0xfffffffffffffffeULL 
                                      & vlSelfRef.__VstlTriggered[0U]) 
                                     | (::IData)((::IData)(firstIteration)));
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vforward_tb___024root___dump_triggers__stl(vlSelfRef.__VstlTriggered, "stl"s);
    }
#endif
    __VstlExecute = Vforward_tb___024root___trigger_anySet__stl(vlSelfRef.__VstlTriggered);
    if (__VstlExecute) {
        {
            // Inlined CFunc: _eval_body__stl
            if ((((1ULL & vlSelfRef.__VstlTriggered[0U])) != 0ULL)) {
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
    return (__VstlExecute);
}

VL_ATTR_COLD void Vforward_tb___024root___eval_dump_triggers__stl(Vforward_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vforward_tb___024root___eval_dump_triggers__stl\n"); );
    Vforward_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
#ifdef VL_DEBUG
    Vforward_tb___024root___dump_triggers__stl(vlSelfRef.__VstlTriggered, "stl"s);
#endif
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vforward_tb___024root___dump_triggers__ico(const ::VlUnpacked<::QData/*63:0*/, 1> &triggers, const ::std::string &tag);
#endif  // VL_DEBUG

VL_ATTR_COLD void Vforward_tb___024root___eval_dump_triggers__ico(Vforward_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vforward_tb___024root___eval_dump_triggers__ico\n"); );
    Vforward_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
#ifdef VL_DEBUG
    Vforward_tb___024root___dump_triggers__ico(vlSelfRef.__VicoTriggered, "ico"s);
#endif
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vforward_tb___024root___dump_triggers__act(const ::VlUnpacked<::QData/*63:0*/, 1> &triggers, const ::std::string &tag);
#endif  // VL_DEBUG

VL_ATTR_COLD void Vforward_tb___024root___eval_dump_triggers__act(Vforward_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vforward_tb___024root___eval_dump_triggers__act\n"); );
    Vforward_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
#ifdef VL_DEBUG
    Vforward_tb___024root___dump_triggers__act(vlSelfRef.__VactTriggered, "act"s);
#endif
}

VL_ATTR_COLD void Vforward_tb___024root___eval_dump_triggers__nba(Vforward_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vforward_tb___024root___eval_dump_triggers__nba\n"); );
    Vforward_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
#ifdef VL_DEBUG
    Vforward_tb___024root___dump_triggers__act(vlSelfRef.__VnbaTriggered, "nba"s);
#endif
}

VL_ATTR_COLD void Vforward_tb___024root___eval_dump_triggers__obs(Vforward_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vforward_tb___024root___eval_dump_triggers__obs\n"); );
    Vforward_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

VL_ATTR_COLD void Vforward_tb___024root___eval_dump_triggers__react(Vforward_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vforward_tb___024root___eval_dump_triggers__react\n"); );
    Vforward_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

VL_ATTR_COLD void Vforward_tb___024root___eval_final(Vforward_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vforward_tb___024root___eval_final\n"); );
    Vforward_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vforward_tb___024root___dump_triggers__stl(const ::VlUnpacked<::QData/*63:0*/, 1> &triggers, const ::std::string &tag) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vforward_tb___024root___dump_triggers__stl\n"); );
    // Body
    if ((1U & (~ (::IData)(Vforward_tb___024root___trigger_anySet__stl(triggers))))) {
        VL_DBG_MSGS("         No '" + tag + "' region triggers active\n");
    }
    if ((1U & (::IData)(triggers[0U]))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 0 is active: Internal 'stl' trigger - first iteration\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD bool Vforward_tb___024root___trigger_anySet__stl(const ::VlUnpacked<::QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vforward_tb___024root___trigger_anySet__stl\n"); );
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

bool Vforward_tb___024root___trigger_anySet__ico(const ::VlUnpacked<::QData/*63:0*/, 1> &in);

#ifdef VL_DEBUG
VL_ATTR_COLD void Vforward_tb___024root___dump_triggers__ico(const ::VlUnpacked<::QData/*63:0*/, 1> &triggers, const ::std::string &tag) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vforward_tb___024root___dump_triggers__ico\n"); );
    // Body
    if ((1U & (~ (::IData)(Vforward_tb___024root___trigger_anySet__ico(triggers))))) {
        VL_DBG_MSGS("         No '" + tag + "' region triggers active\n");
    }
    if ((1U & (::IData)(triggers[0U]))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 0 is active: Internal 'ico' trigger - first iteration\n");
    }
}
#endif  // VL_DEBUG

bool Vforward_tb___024root___trigger_anySet__act(const ::VlUnpacked<::QData/*63:0*/, 1> &in);

#ifdef VL_DEBUG
VL_ATTR_COLD void Vforward_tb___024root___dump_triggers__act(const ::VlUnpacked<::QData/*63:0*/, 1> &triggers, const ::std::string &tag) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vforward_tb___024root___dump_triggers__act\n"); );
    // Body
    if ((1U & (~ (::IData)(Vforward_tb___024root___trigger_anySet__act(triggers))))) {
        VL_DBG_MSGS("         No '" + tag + "' region triggers active\n");
    }
    if ((1U & (::IData)(triggers[0U]))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 0 is active: @([true] __VdlySched.awaitingCurrentTime())\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void Vforward_tb___024root___ctor_var_reset(Vforward_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vforward_tb___024root___ctor_var_reset\n"); );
    Vforward_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    const uint64_t __VscopeHash = VL_MURMUR64_HASH(vlSelf->vlNamep);
    vlSelf->forward_tb__DOT__w_we = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13703612173889413155ull);
    vlSelf->forward_tb__DOT__m_we = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6210395880708634752ull);
    vlSelf->forward_tb__DOT__w_rd = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 168507501394859382ull);
    vlSelf->forward_tb__DOT__m_rd = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 17704165589729156642ull);
    vlSelf->forward_tb__DOT__rs1 = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 17107695893315758727ull);
    vlSelf->forward_tb__DOT__rs2 = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 1856055272738489621ull);
    vlSelf->forward_tb__DOT__dut__DOT__fwd1_m = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14547660631574493746ull);
    vlSelf->forward_tb__DOT__dut__DOT__fwd1_w = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14144414969682772028ull);
    vlSelf->forward_tb__DOT__dut__DOT__fwd2_m = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14494498414790151731ull);
    vlSelf->forward_tb__DOT__dut__DOT__fwd2_w = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1877696371657561754ull);
    vlSelf->__Vdfg_Regularize_18 = 0;
    vlSelf->__Vdfg_Regularize_19 = 0;
    vlSelf->__VstlTriggered[0] = 0;
    VL_UNPACKED_FILL(vlSelf->__VstlTriggered.data(), sizeof(vlSelf->__VstlTriggered[0]), 1);
    vlSelf->__VicoTriggered[0] = 0;
    VL_UNPACKED_FILL(vlSelf->__VicoTriggered.data(), sizeof(vlSelf->__VicoTriggered[0]), 1);
    vlSelf->__VactTriggered[0] = 0;
    VL_UNPACKED_FILL(vlSelf->__VactTriggered.data(), sizeof(vlSelf->__VactTriggered[0]), 1);
    vlSelf->__VactTriggeredAcc[0] = 0;
    VL_UNPACKED_FILL(vlSelf->__VactTriggeredAcc.data(), sizeof(vlSelf->__VactTriggeredAcc[0]), 1);
    vlSelf->__VnbaTriggered[0] = 0;
    VL_UNPACKED_FILL(vlSelf->__VnbaTriggered.data(), sizeof(vlSelf->__VnbaTriggered[0]), 1);
    vlSelf->__Vi = 0;
    vlSelf->__VtraceActivity[0] = 0;
    VL_UNPACKED_FILL(vlSelf->__VtraceActivity.data(), sizeof(vlSelf->__VtraceActivity[0]), 3);
}
