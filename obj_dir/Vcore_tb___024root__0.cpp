// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vcore_tb.h for the primary calling header

#include "Vcore_tb__pch.h"

VlCoroutine Vcore_tb___024root___eval_initial__TOP__Vtiming__0(Vcore_tb___024root* vlSelf);
VlCoroutine Vcore_tb___024root___eval_initial__TOP__Vtiming__1(Vcore_tb___024root* vlSelf);

void Vcore_tb___024root___eval_initial(Vcore_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcore_tb___024root___eval_initial\n"); );
    Vcore_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Vcore_tb___024root___eval_initial__TOP__Vtiming__0(vlSelf);
    Vcore_tb___024root___eval_initial__TOP__Vtiming__1(vlSelf);
}

void Vcore_tb___024root___eval_sample(Vcore_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcore_tb___024root___eval_sample\n"); );
    Vcore_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vcore_tb___024root___dump_triggers__ico(const ::VlUnpacked<::QData/*63:0*/, 1> &triggers, const ::std::string &tag);
#endif  // VL_DEBUG

bool Vcore_tb___024root___eval_ico(Vcore_tb___024root* vlSelf, ::CData/*0:0*/ firstIteration) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcore_tb___024root___eval_ico\n"); );
    Vcore_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VicoTriggered[0U] = ((0xfffffffffffffffeULL 
                                      & vlSelfRef.__VicoTriggered[0U]) 
                                     | (::IData)((::IData)(firstIteration)));
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vcore_tb___024root___dump_triggers__ico(vlSelfRef.__VicoTriggered, "ico"s);
    }
#endif
    return (0U);
}

void Vcore_tb___024root___timing_ready(Vcore_tb___024root* vlSelf);
void Vcore_tb___024root___trigger_orInto__act_vec_vec(::VlUnpacked<::QData/*63:0*/, 1> &out, const ::VlUnpacked<::QData/*63:0*/, 1> &in);
#ifdef VL_DEBUG
VL_ATTR_COLD void Vcore_tb___024root___dump_triggers__act(const ::VlUnpacked<::QData/*63:0*/, 1> &triggers, const ::std::string &tag);
#endif  // VL_DEBUG
bool Vcore_tb___024root___trigger_anySet__act(const ::VlUnpacked<::QData/*63:0*/, 1> &in);
void Vcore_tb___024root___timing_resume(Vcore_tb___024root* vlSelf);
void Vcore_tb___024root___act_comb__TOP__0(Vcore_tb___024root* vlSelf);

bool Vcore_tb___024root___eval_act(Vcore_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcore_tb___024root___eval_act\n"); );
    Vcore_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::CData/*0:0*/ __VactExecute;
    // Body
    {
        // Inlined CFunc: _eval_triggers_vec__act
        vlSelfRef.__VactTriggered[0U] = (::QData)((::IData)(
                                                            ((vlSelfRef.__Vnontrivs.__VdlySched.awaitingCurrentTime() 
                                                              << 2U) 
                                                             | ((((~ (::IData)(vlSelfRef.core_tb__DOT__rst_n)) 
                                                                  & (::IData)(vlSelfRef.__Vtrigprevexpr___TOP__core_tb__DOT__rst_n__0)) 
                                                                 << 1U) 
                                                                | ((::IData)(vlSelfRef.core_tb__DOT__clk) 
                                                                   & (~ (::IData)(vlSelfRef.__Vtrigprevexpr___TOP__core_tb__DOT__clk__0)))))));
        vlSelfRef.__Vtrigprevexpr___TOP__core_tb__DOT__clk__0 
            = vlSelfRef.core_tb__DOT__clk;
        vlSelfRef.__Vtrigprevexpr___TOP__core_tb__DOT__rst_n__0 
            = vlSelfRef.core_tb__DOT__rst_n;
    }
    Vcore_tb___024root___timing_ready(vlSelf);
    Vcore_tb___024root___trigger_orInto__act_vec_vec(vlSelfRef.__VactTriggered, vlSelfRef.__VactTriggeredAcc);
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vcore_tb___024root___dump_triggers__act(vlSelfRef.__VactTriggered, "act"s);
    }
#endif
    Vcore_tb___024root___trigger_orInto__act_vec_vec(vlSelfRef.__VnbaTriggered, vlSelfRef.__VactTriggered);
    __VactExecute = Vcore_tb___024root___trigger_anySet__act(vlSelfRef.__VactTriggered);
    if (__VactExecute) {
        vlSelfRef.__VactTriggeredAcc.fill(0ULL);
        Vcore_tb___024root___timing_resume(vlSelf);
        {
            // Inlined CFunc: _eval_body__act
            if ((((1ULL & vlSelfRef.__VactTriggered[0U])) != 0ULL)) {
                Vcore_tb___024root___act_comb__TOP__0(vlSelf);
            }
        }
    }
    return (__VactExecute);
}

bool Vcore_tb___024root___eval_inact(Vcore_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcore_tb___024root___eval_inact\n"); );
    Vcore_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::CData/*0:0*/ __VinactExecute;
    // Body
    __VinactExecute = vlSelfRef.__Vnontrivs.__VdlySched.awaitingZeroDelay();
    if (__VinactExecute) {
        VL_FATAL_MT("core_tb.sv", 6, "", "ZERODLY: Design Verilated with '--no-sched-zero-delay', but #0 delay executed at runtime");
    }
    return (__VinactExecute);
}

void Vcore_tb___024root___nba_sequent__TOP__0(Vcore_tb___024root* vlSelf);
void Vcore_tb___024root___nba_sequent__TOP__1(Vcore_tb___024root* vlSelf);
void Vcore_tb___024root___trigger_clear__act(::VlUnpacked<::QData/*63:0*/, 1> &out);

bool Vcore_tb___024root___eval_nba(Vcore_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcore_tb___024root___eval_nba\n"); );
    Vcore_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::CData/*0:0*/ __VnbaExecute;
    // Body
    __VnbaExecute = Vcore_tb___024root___trigger_anySet__act(vlSelfRef.__VnbaTriggered);
    if (__VnbaExecute) {
        {
            // Inlined CFunc: _eval_body__nba
            if ((((1ULL & vlSelfRef.__VnbaTriggered[0U])) != 0ULL)) {
                Vcore_tb___024root___nba_sequent__TOP__0(vlSelf);
            }
            if ((((3ULL & vlSelfRef.__VnbaTriggered[0U])) != 0ULL)) {
                Vcore_tb___024root___nba_sequent__TOP__1(vlSelf);
            }
            if ((((1ULL & vlSelfRef.__VnbaTriggered[0U])) != 0ULL)) {
                {
                    // Inlined CFunc: _nba_sequent__TOP__2
                    if (vlSelfRef.__Vdly_Set__core_tb__DOT__rst_n_3) {
                        vlSelfRef.__Vdly_Set__core_tb__DOT__rst_n_3 = 0U;
                        vlSelfRef.core_tb__DOT__rst_n = 1U;
                    }
                }
            }
        }
        Vcore_tb___024root___trigger_clear__act(vlSelfRef.__VnbaTriggered);
    }
    return (__VnbaExecute);
}

bool Vcore_tb___024root___eval_obs(Vcore_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcore_tb___024root___eval_obs\n"); );
    Vcore_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    return (0U);
}

bool Vcore_tb___024root___eval_react(Vcore_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcore_tb___024root___eval_react\n"); );
    Vcore_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    return (0U);
}

void Vcore_tb___024root___eval_postponed(Vcore_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcore_tb___024root___eval_postponed\n"); );
    Vcore_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

void Vcore_tb___024root____VbeforeTrig_habb8b5bf__0(Vcore_tb___024root* vlSelf, const char* __VeventDescription);

VlCoroutine Vcore_tb___024root___eval_initial__TOP__Vtiming__0(Vcore_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcore_tb___024root___eval_initial__TOP__Vtiming__0\n"); );
    Vcore_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::IData/*31:0*/ core_tb__DOT__unnamedblk2__DOT__i;
    core_tb__DOT__unnamedblk2__DOT__i = 0;
    ::IData/*31:0*/ core_tb__DOT__unnamedblk1_1__DOT____Vrepeat0;
    core_tb__DOT__unnamedblk1_1__DOT____Vrepeat0 = 0;
    // Body
    core_tb__DOT__unnamedblk2__DOT__i = 0U;
    while (VL_GTS_III(32, 0x00004000U, core_tb__DOT__unnamedblk2__DOT__i)) {
        vlSelfRef.core_tb__DOT__mem[(0x00003fffU & core_tb__DOT__unnamedblk2__DOT__i)] = 0U;
        core_tb__DOT__unnamedblk2__DOT__i = ((::IData)(1U) 
                                             + core_tb__DOT__unnamedblk2__DOT__i);
    }
    vlSelfRef.core_tb__DOT__mem[0U] = 0x123450b7U;
    vlSelfRef.core_tb__DOT__mem[1U] = 0x67808093U;
    vlSelfRef.core_tb__DOT__mem[2U] = 0xfff00113U;
    vlSelfRef.core_tb__DOT__mem[3U] = 0x00500193U;
    vlSelfRef.core_tb__DOT__mem[4U] = 0x00308233U;
    vlSelfRef.core_tb__DOT__mem[5U] = 0x401182b3U;
    vlSelfRef.core_tb__DOT__mem[6U] = 0x40300333U;
    vlSelfRef.core_tb__DOT__mem[7U] = 0x0020f3b3U;
    vlSelfRef.core_tb__DOT__mem[8U] = 0x0030e433U;
    vlSelfRef.core_tb__DOT__mem[9U] = 0x0020c4b3U;
    vlSelfRef.core_tb__DOT__mem[10U] = 0x0ff0f513U;
    vlSelfRef.core_tb__DOT__mem[11U] = 0xff01e593U;
    vlSelfRef.core_tb__DOT__mem[12U] = 0xfff0c613U;
    vlSelfRef.core_tb__DOT__mem[13U] = 0x003096b3U;
    vlSelfRef.core_tb__DOT__mem[14U] = 0x00315733U;
    vlSelfRef.core_tb__DOT__mem[15U] = 0x403157b3U;
    vlSelfRef.core_tb__DOT__mem[16U] = 0x4030d833U;
    vlSelfRef.core_tb__DOT__mem[17U] = 0x01f19893U;
    vlSelfRef.core_tb__DOT__mem[18U] = 0x01f8d913U;
    vlSelfRef.core_tb__DOT__mem[19U] = 0x41f8d993U;
    vlSelfRef.core_tb__DOT__mem[20U] = 0x02500a13U;
    vlSelfRef.core_tb__DOT__mem[21U] = 0x01419ab3U;
    vlSelfRef.core_tb__DOT__mem[22U] = 0x00332b33U;
    vlSelfRef.core_tb__DOT__mem[23U] = 0x00333bb3U;
    vlSelfRef.core_tb__DOT__mem[24U] = 0xffc32c13U;
    vlSelfRef.core_tb__DOT__mem[25U] = 0xfff1bc93U;
    vlSelfRef.core_tb__DOT__mem[26U] = 0x0031ad33U;
    vlSelfRef.core_tb__DOT__mem[27U] = 0x00000d97U;
    vlSelfRef.core_tb__DOT__mem[28U] = 0x00001e17U;
    vlSelfRef.core_tb__DOT__mem[29U] = 0xfffffeb7U;
    vlSelfRef.core_tb__DOT__mem[30U] = 0x002e8f33U;
    vlSelfRef.core_tb__DOT__mem[31U] = 0x00100013U;
    vlSelfRef.core_tb__DOT__mem[32U] = 0x00000fb3U;
    vlSelfRef.core_tb__DOT__mem[33U] = 0x7fff8f93U;
    vlSelfRef.core_tb__DOT__mem[34U] = 0x800f8f13U;
    vlSelfRef.core_tb__DOT__er_rd[0U] = 1U;
    vlSelfRef.core_tb__DOT__er_v[0U] = 0x12345000U;
    vlSelfRef.core_tb__DOT__er_rd[1U] = 1U;
    vlSelfRef.core_tb__DOT__er_v[1U] = 0x12345678U;
    vlSelfRef.core_tb__DOT__er_rd[2U] = 2U;
    vlSelfRef.core_tb__DOT__er_v[2U] = 0xffffffffU;
    vlSelfRef.core_tb__DOT__er_rd[3U] = 3U;
    vlSelfRef.core_tb__DOT__er_v[3U] = 5U;
    vlSelfRef.core_tb__DOT__er_rd[4U] = 4U;
    vlSelfRef.core_tb__DOT__er_v[4U] = 0x1234567dU;
    vlSelfRef.core_tb__DOT__er_rd[5U] = 5U;
    vlSelfRef.core_tb__DOT__er_v[5U] = 0xedcba98dU;
    vlSelfRef.core_tb__DOT__er_rd[6U] = 6U;
    vlSelfRef.core_tb__DOT__er_v[6U] = 0xfffffffbU;
    vlSelfRef.core_tb__DOT__er_rd[7U] = 7U;
    vlSelfRef.core_tb__DOT__er_v[7U] = 0x12345678U;
    vlSelfRef.core_tb__DOT__er_rd[8U] = 8U;
    vlSelfRef.core_tb__DOT__er_v[8U] = 0x1234567dU;
    vlSelfRef.core_tb__DOT__er_rd[9U] = 9U;
    vlSelfRef.core_tb__DOT__er_v[9U] = 0xedcba987U;
    vlSelfRef.core_tb__DOT__er_rd[10U] = 0x0000000aU;
    vlSelfRef.core_tb__DOT__er_v[10U] = 0x00000078U;
    vlSelfRef.core_tb__DOT__er_rd[11U] = 0x0000000bU;
    vlSelfRef.core_tb__DOT__er_v[11U] = 0xfffffff5U;
    vlSelfRef.core_tb__DOT__er_rd[12U] = 0x0000000cU;
    vlSelfRef.core_tb__DOT__er_v[12U] = 0xedcba987U;
    vlSelfRef.core_tb__DOT__er_rd[13U] = 0x0000000dU;
    vlSelfRef.core_tb__DOT__er_v[13U] = 0x468acf00U;
    vlSelfRef.core_tb__DOT__er_rd[14U] = 0x0000000eU;
    vlSelfRef.core_tb__DOT__er_v[14U] = 0x07ffffffU;
    vlSelfRef.core_tb__DOT__er_rd[15U] = 0x0000000fU;
    vlSelfRef.core_tb__DOT__er_v[15U] = 0xffffffffU;
    vlSelfRef.core_tb__DOT__er_rd[16U] = 0x00000010U;
    vlSelfRef.core_tb__DOT__er_v[16U] = 0x0091a2b3U;
    vlSelfRef.core_tb__DOT__er_rd[17U] = 0x00000011U;
    vlSelfRef.core_tb__DOT__er_v[17U] = 0x80000000U;
    vlSelfRef.core_tb__DOT__er_rd[18U] = 0x00000012U;
    vlSelfRef.core_tb__DOT__er_v[18U] = 1U;
    vlSelfRef.core_tb__DOT__er_rd[19U] = 0x00000013U;
    vlSelfRef.core_tb__DOT__er_v[19U] = 0xffffffffU;
    vlSelfRef.core_tb__DOT__er_rd[20U] = 0x00000014U;
    vlSelfRef.core_tb__DOT__er_v[20U] = 0x00000025U;
    vlSelfRef.core_tb__DOT__er_rd[21U] = 0x00000015U;
    vlSelfRef.core_tb__DOT__er_v[21U] = 0x000000a0U;
    vlSelfRef.core_tb__DOT__er_rd[22U] = 0x00000016U;
    vlSelfRef.core_tb__DOT__er_v[22U] = 1U;
    vlSelfRef.core_tb__DOT__er_rd[23U] = 0x00000017U;
    vlSelfRef.core_tb__DOT__er_v[23U] = 0U;
    vlSelfRef.core_tb__DOT__er_rd[24U] = 0x00000018U;
    vlSelfRef.core_tb__DOT__er_v[24U] = 1U;
    vlSelfRef.core_tb__DOT__er_rd[25U] = 0x00000019U;
    vlSelfRef.core_tb__DOT__er_v[25U] = 1U;
    vlSelfRef.core_tb__DOT__er_rd[26U] = 0x0000001aU;
    vlSelfRef.core_tb__DOT__er_v[26U] = 0U;
    vlSelfRef.core_tb__DOT__er_rd[27U] = 0x0000001bU;
    vlSelfRef.core_tb__DOT__er_v[27U] = 0x0000006cU;
    vlSelfRef.core_tb__DOT__er_rd[28U] = 0x0000001cU;
    vlSelfRef.core_tb__DOT__er_v[28U] = 0x00001070U;
    vlSelfRef.core_tb__DOT__er_rd[29U] = 0x0000001dU;
    vlSelfRef.core_tb__DOT__er_v[29U] = 0xfffff000U;
    vlSelfRef.core_tb__DOT__er_rd[30U] = 0x0000001eU;
    vlSelfRef.core_tb__DOT__er_v[30U] = 0xffffefffU;
    vlSelfRef.core_tb__DOT__er_rd[31U] = 0x0000001fU;
    vlSelfRef.core_tb__DOT__er_v[31U] = 0U;
    vlSelfRef.core_tb__DOT__er_rd[32U] = 0x0000001fU;
    vlSelfRef.core_tb__DOT__er_v[32U] = 0x000007ffU;
    vlSelfRef.core_tb__DOT__er_rd[33U] = 0x0000001eU;
    vlSelfRef.core_tb__DOT__er_v[33U] = 0xffffffffU;
    core_tb__DOT__unnamedblk1_1__DOT____Vrepeat0 = 3U;
    while (VL_LTS_III(32, 0U, core_tb__DOT__unnamedblk1_1__DOT____Vrepeat0)) {
        Vcore_tb___024root____VbeforeTrig_habb8b5bf__0(vlSelf, 
                                                       "@(posedge core_tb.clk)");
        co_await vlSelfRef.__Vnontrivs.__VtrigSched_habb8b5bf__0.trigger(0U, 
                                                                         nullptr, 
                                                                         "@(posedge core_tb.clk)", 
                                                                         "core_tb.sv", 
                                                                         221);
        core_tb__DOT__unnamedblk1_1__DOT____Vrepeat0 
            = (core_tb__DOT__unnamedblk1_1__DOT____Vrepeat0 
               - (::IData)(1U));
    }
    vlSelfRef.__Vdly_Set__core_tb__DOT__rst_n_3 = 1U;
    co_return;
}

VlCoroutine Vcore_tb___024root___eval_initial__TOP__Vtiming__1(Vcore_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcore_tb___024root___eval_initial__TOP__Vtiming__1\n"); );
    Vcore_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    while (VL_LIKELY(!vlSymsp->_vm_contextp__->gotFinish())) {
        co_await vlSelfRef.__Vnontrivs.__VdlySched.delay(5ULL, 
                                                         nullptr, 
                                                         "core_tb.sv", 
                                                         8);
        vlSelfRef.core_tb__DOT__clk = (1U & (~ (::IData)(vlSelfRef.core_tb__DOT__clk)));
    }
    co_return;
}

bool Vcore_tb___024root___trigger_anySet__ico(const ::VlUnpacked<::QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcore_tb___024root___trigger_anySet__ico\n"); );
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

bool Vcore_tb___024root___trigger_anySet__act(const ::VlUnpacked<::QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcore_tb___024root___trigger_anySet__act\n"); );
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

void Vcore_tb___024root___act_comb__TOP__0(Vcore_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcore_tb___024root___act_comb__TOP__0\n"); );
    Vcore_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::IData/*31:0*/ core_tb__DOT__u_core__DOT__alu_a;
    core_tb__DOT__u_core__DOT__alu_a = 0;
    ::IData/*31:0*/ core_tb__DOT__u_core__DOT__alu_b;
    core_tb__DOT__u_core__DOT__alu_b = 0;
    ::CData/*3:0*/ core_tb__DOT__u_core__DOT__u_decode__DOT__alu_op;
    core_tb__DOT__u_core__DOT__u_decode__DOT__alu_op = 0;
    ::CData/*1:0*/ core_tb__DOT__u_core__DOT__u_decode__DOT__a_sel;
    core_tb__DOT__u_core__DOT__u_decode__DOT__a_sel = 0;
    ::CData/*3:0*/ core_tb__DOT__u_core__DOT__u_decode__DOT__funct3_alu;
    core_tb__DOT__u_core__DOT__u_decode__DOT__funct3_alu = 0;
    ::CData/*0:0*/ __Vdfg_Regularize_694;
    __Vdfg_Regularize_694 = 0;
    ::CData/*0:0*/ __Vdfg_Regularize_696;
    __Vdfg_Regularize_696 = 0;
    ::IData/*31:0*/ __Vdfg_Regularize_698;
    __Vdfg_Regularize_698 = 0;
    ::CData/*0:0*/ __Vdfg_Regularize_701;
    __Vdfg_Regularize_701 = 0;
    ::CData/*0:0*/ __Vdfg_Regularize_702;
    __Vdfg_Regularize_702 = 0;
    ::CData/*1:0*/ __Vdfg_Regularize_703;
    __Vdfg_Regularize_703 = 0;
    ::CData/*3:0*/ __Vdfg_Regularize_704;
    __Vdfg_Regularize_704 = 0;
    ::IData/*31:0*/ __Vdfg_Regularize_705;
    __Vdfg_Regularize_705 = 0;
    ::CData/*0:0*/ __Vdfg_Regularize_706;
    __Vdfg_Regularize_706 = 0;
    // Body
    vlSelfRef.core_tb__DOT__imem_rdata = ((0x00010000U 
                                           > vlSelfRef.core_tb__DOT__u_core__DOT__u_pc__DOT__pc)
                                           ? vlSelfRef.core_tb__DOT__mem
                                          [(0x00003fffU 
                                            & (vlSelfRef.core_tb__DOT__u_core__DOT__u_pc__DOT__pc 
                                               >> 2U))]
                                           : 0U);
    core_tb__DOT__u_core__DOT__u_decode__DOT__funct3_alu 
        = ((0x00004000U & vlSelfRef.core_tb__DOT__imem_rdata)
            ? ((0x00002000U & vlSelfRef.core_tb__DOT__imem_rdata)
                ? ((0x00001000U & vlSelfRef.core_tb__DOT__imem_rdata)
                    ? 9U : 8U) : ((0x00001000U & vlSelfRef.core_tb__DOT__imem_rdata)
                                   ? ((0x40000000U 
                                       & vlSelfRef.core_tb__DOT__imem_rdata)
                                       ? 7U : 6U) : 5U))
            : ((0x00002000U & vlSelfRef.core_tb__DOT__imem_rdata)
                ? ((0x00001000U & vlSelfRef.core_tb__DOT__imem_rdata)
                    ? 4U : 3U) : (2U & (- (::IData)(
                                                    (1U 
                                                     & (vlSelfRef.core_tb__DOT__imem_rdata 
                                                        >> 0x0000000cU)))))));
    __Vdfg_Regularize_698 = ((((- (::IData)((vlSelfRef.core_tb__DOT__imem_rdata 
                                             >> 0x0000001fU))) 
                               << 0x0000000cU) | (vlSelfRef.core_tb__DOT__imem_rdata 
                                                  >> 0x00000014U)) 
                             & (- (::IData)((3U == 
                                             (3U & vlSelfRef.core_tb__DOT__imem_rdata)))));
    __Vdfg_Regularize_703 = (3U & (- (::IData)((::IData)(
                                                         (0x00000017U 
                                                          == 
                                                          (0x0000001fU 
                                                           & vlSelfRef.core_tb__DOT__imem_rdata))))));
    __Vdfg_Regularize_705 = (0xfffff000U & (vlSelfRef.core_tb__DOT__imem_rdata 
                                            & (- (::IData)(
                                                           (3U 
                                                            == 
                                                            (3U 
                                                             & vlSelfRef.core_tb__DOT__imem_rdata))))));
    __Vdfg_Regularize_706 = (::IData)((7U == (7U & vlSelfRef.core_tb__DOT__imem_rdata)));
    __Vdfg_Regularize_696 = (::IData)((3U == (0x0000000bU 
                                              & vlSelfRef.core_tb__DOT__imem_rdata)));
    core_tb__DOT__u_core__DOT__u_decode__DOT__a_sel 
        = (((0x00000020U & vlSelfRef.core_tb__DOT__imem_rdata)
             ? (2U & (::IData)(__Vdfg_Regularize_703))
             : (1U & (::IData)(__Vdfg_Regularize_703))) 
           & (- (::IData)((1U & (~ (vlSelfRef.core_tb__DOT__imem_rdata 
                                    >> 6U))))));
    __Vdfg_Regularize_702 = (::IData)(((0x00000020U 
                                        == (0x00000030U 
                                            & vlSelfRef.core_tb__DOT__imem_rdata)) 
                                       & (::IData)(__Vdfg_Regularize_706)));
    __Vdfg_Regularize_694 = ((~ (vlSelfRef.core_tb__DOT__imem_rdata 
                                 >> 2U)) & (::IData)(__Vdfg_Regularize_696));
    core_tb__DOT__u_core__DOT__alu_a = ((0U == (::IData)(core_tb__DOT__u_core__DOT__u_decode__DOT__a_sel))
                                         ? (((0x1eU 
                                              >= (0x0000001fU 
                                                  & ((vlSelfRef.core_tb__DOT__imem_rdata 
                                                      >> 0x0000000fU) 
                                                     - (::IData)(1U)))) 
                                             & (0U 
                                                != 
                                                (0x0000001fU 
                                                 & (vlSelfRef.core_tb__DOT__imem_rdata 
                                                    >> 0x0000000fU))))
                                             ? vlSelfRef.core_tb__DOT__u_core__DOT__u_rf__DOT__regs
                                            [(0x0000001fU 
                                              & ((vlSelfRef.core_tb__DOT__imem_rdata 
                                                  >> 0x0000000fU) 
                                                 - (::IData)(1U)))]
                                             : 0U) : 
                                        (vlSelfRef.core_tb__DOT__u_core__DOT__u_pc__DOT__pc 
                                         & (- (::IData)(
                                                        (1U 
                                                         == (::IData)(core_tb__DOT__u_core__DOT__u_decode__DOT__a_sel))))));
    __Vdfg_Regularize_704 = (0x0000000fU & (- (::IData)(
                                                        ((vlSelfRef.core_tb__DOT__imem_rdata 
                                                          >> 4U) 
                                                         & (::IData)(__Vdfg_Regularize_694)))));
    __Vdfg_Regularize_701 = ((0x00000010U & vlSelfRef.core_tb__DOT__imem_rdata)
                              ? (::IData)(__Vdfg_Regularize_696)
                              : (::IData)(__Vdfg_Regularize_694));
    if ((0x00000040U & vlSelfRef.core_tb__DOT__imem_rdata)) {
        core_tb__DOT__u_core__DOT__u_decode__DOT__alu_op 
            = (1U & (- (::IData)((::IData)((0x00000023U 
                                            == (0x0000003fU 
                                                & vlSelfRef.core_tb__DOT__imem_rdata))))));
        vlSelfRef.core_tb__DOT__u_core__DOT__u_decode__DOT__reg_write 
            = __Vdfg_Regularize_702;
    } else if ((0x00000020U & vlSelfRef.core_tb__DOT__imem_rdata)) {
        core_tb__DOT__u_core__DOT__u_decode__DOT__alu_op 
            = (((::IData)((0x40000000U == (0x40007000U 
                                           & vlSelfRef.core_tb__DOT__imem_rdata)))
                 ? 1U : (::IData)(core_tb__DOT__u_core__DOT__u_decode__DOT__funct3_alu)) 
               & (::IData)(__Vdfg_Regularize_704));
        vlSelfRef.core_tb__DOT__u_core__DOT__u_decode__DOT__reg_write 
            = ((vlSelfRef.core_tb__DOT__imem_rdata 
                >> 4U) & (::IData)(__Vdfg_Regularize_696));
    } else {
        core_tb__DOT__u_core__DOT__u_decode__DOT__alu_op 
            = ((::IData)(core_tb__DOT__u_core__DOT__u_decode__DOT__funct3_alu) 
               & (::IData)(__Vdfg_Regularize_704));
        vlSelfRef.core_tb__DOT__u_core__DOT__u_decode__DOT__reg_write 
            = __Vdfg_Regularize_701;
    }
    core_tb__DOT__u_core__DOT__alu_b = (((0x00000040U 
                                          & vlSelfRef.core_tb__DOT__imem_rdata)
                                          ? ((~ (vlSelfRef.core_tb__DOT__imem_rdata 
                                                 >> 3U)) 
                                             & (::IData)(__Vdfg_Regularize_702))
                                          : ((0x00000020U 
                                              & vlSelfRef.core_tb__DOT__imem_rdata)
                                              ? ((0x00000010U 
                                                  & vlSelfRef.core_tb__DOT__imem_rdata)
                                                  ? 
                                                 ((~ 
                                                   (vlSelfRef.core_tb__DOT__imem_rdata 
                                                    >> 3U)) 
                                                  & (::IData)(__Vdfg_Regularize_706))
                                                  : (::IData)(__Vdfg_Regularize_694))
                                              : (::IData)(__Vdfg_Regularize_701)))
                                         ? ((0x00000040U 
                                             & vlSelfRef.core_tb__DOT__imem_rdata)
                                             ? ((- (::IData)(
                                                             (1U 
                                                              & (~ 
                                                                 (vlSelfRef.core_tb__DOT__imem_rdata 
                                                                  >> 4U))))) 
                                                & (((8U 
                                                     & vlSelfRef.core_tb__DOT__imem_rdata)
                                                     ? 
                                                    (((((0x00000ffeU 
                                                         & ((- (::IData)(
                                                                         (vlSelfRef.core_tb__DOT__imem_rdata 
                                                                          >> 0x0000001fU))) 
                                                            << 1U)) 
                                                        | (vlSelfRef.core_tb__DOT__imem_rdata 
                                                           >> 0x0000001fU)) 
                                                       << 0x00000014U) 
                                                      | ((((0x000001feU 
                                                            & (vlSelfRef.core_tb__DOT__imem_rdata 
                                                               >> 0x0000000bU)) 
                                                           | (1U 
                                                              & (vlSelfRef.core_tb__DOT__imem_rdata 
                                                                 >> 0x00000014U))) 
                                                          << 0x0000000bU) 
                                                         | (0x000007feU 
                                                            & (vlSelfRef.core_tb__DOT__imem_rdata 
                                                               >> 0x00000014U)))) 
                                                     & (- (::IData)(
                                                                    (7U 
                                                                     == 
                                                                     (7U 
                                                                      & vlSelfRef.core_tb__DOT__imem_rdata)))))
                                                     : 
                                                    ((4U 
                                                      & vlSelfRef.core_tb__DOT__imem_rdata)
                                                      ? __Vdfg_Regularize_698
                                                      : 
                                                     ((((- (::IData)(
                                                                     (vlSelfRef.core_tb__DOT__imem_rdata 
                                                                      >> 0x0000001fU))) 
                                                        << 0x0000000dU) 
                                                       | ((((2U 
                                                             & (vlSelfRef.core_tb__DOT__imem_rdata 
                                                                >> 0x0000001eU)) 
                                                            | (1U 
                                                               & (vlSelfRef.core_tb__DOT__imem_rdata 
                                                                  >> 7U))) 
                                                           << 0x0000000bU) 
                                                          | ((0x000007e0U 
                                                              & (vlSelfRef.core_tb__DOT__imem_rdata 
                                                                 >> 0x00000014U)) 
                                                             | (0x0000001eU 
                                                                & (vlSelfRef.core_tb__DOT__imem_rdata 
                                                                   >> 7U))))) 
                                                      & (- (::IData)(
                                                                     (3U 
                                                                      == 
                                                                      (3U 
                                                                       & vlSelfRef.core_tb__DOT__imem_rdata))))))) 
                                                   & (- (::IData)(
                                                                  (1U 
                                                                   & (vlSelfRef.core_tb__DOT__imem_rdata 
                                                                      >> 5U))))))
                                             : ((0x00000020U 
                                                 & vlSelfRef.core_tb__DOT__imem_rdata)
                                                 ? 
                                                ((0x00000010U 
                                                  & vlSelfRef.core_tb__DOT__imem_rdata)
                                                  ? 
                                                 ((- (::IData)((::IData)(
                                                                         (4U 
                                                                          == 
                                                                          (0x0000000cU 
                                                                           & vlSelfRef.core_tb__DOT__imem_rdata))))) 
                                                  & __Vdfg_Regularize_705)
                                                  : 
                                                 ((((- (::IData)(
                                                                 (vlSelfRef.core_tb__DOT__imem_rdata 
                                                                  >> 0x0000001fU))) 
                                                    << 0x0000000cU) 
                                                   | ((0x00000fe0U 
                                                       & (vlSelfRef.core_tb__DOT__imem_rdata 
                                                          >> 0x00000014U)) 
                                                      | (0x0000001fU 
                                                         & (vlSelfRef.core_tb__DOT__imem_rdata 
                                                            >> 7U)))) 
                                                  & (- (::IData)((::IData)(__Vdfg_Regularize_694)))))
                                                 : 
                                                ((0x00000010U 
                                                  & vlSelfRef.core_tb__DOT__imem_rdata)
                                                  ? 
                                                 (((4U 
                                                    & vlSelfRef.core_tb__DOT__imem_rdata)
                                                    ? __Vdfg_Regularize_705
                                                    : __Vdfg_Regularize_698) 
                                                  & (- (::IData)(
                                                                 (1U 
                                                                  & (~ 
                                                                     (vlSelfRef.core_tb__DOT__imem_rdata 
                                                                      >> 3U))))))
                                                  : 
                                                 (__Vdfg_Regularize_698 
                                                  & ((- (::IData)(
                                                                  (1U 
                                                                   & (~ 
                                                                      (vlSelfRef.core_tb__DOT__imem_rdata 
                                                                       >> 3U))))) 
                                                     & (- (::IData)(
                                                                    (1U 
                                                                     & (~ 
                                                                        (vlSelfRef.core_tb__DOT__imem_rdata 
                                                                         >> 2U))))))))))
                                         : (((0x1eU 
                                              >= (0x0000001fU 
                                                  & ((vlSelfRef.core_tb__DOT__imem_rdata 
                                                      >> 0x00000014U) 
                                                     - (::IData)(1U)))) 
                                             & (0U 
                                                != 
                                                (0x0000001fU 
                                                 & (vlSelfRef.core_tb__DOT__imem_rdata 
                                                    >> 0x00000014U))))
                                             ? vlSelfRef.core_tb__DOT__u_core__DOT__u_rf__DOT__regs
                                            [(0x0000001fU 
                                              & ((vlSelfRef.core_tb__DOT__imem_rdata 
                                                  >> 0x00000014U) 
                                                 - (::IData)(1U)))]
                                             : 0U));
    vlSelfRef.core_tb__DOT__u_core__DOT__u_alu__DOT__y 
        = ((8U & (::IData)(core_tb__DOT__u_core__DOT__u_decode__DOT__alu_op))
            ? ((- (::IData)((1U & (~ ((::IData)(core_tb__DOT__u_core__DOT__u_decode__DOT__alu_op) 
                                      >> 1U))))) & 
               (((1U & (::IData)(core_tb__DOT__u_core__DOT__u_decode__DOT__alu_op))
                  ? (core_tb__DOT__u_core__DOT__alu_a 
                     & core_tb__DOT__u_core__DOT__alu_b)
                  : (core_tb__DOT__u_core__DOT__alu_a 
                     | core_tb__DOT__u_core__DOT__alu_b)) 
                & (- (::IData)((1U & (~ ((::IData)(core_tb__DOT__u_core__DOT__u_decode__DOT__alu_op) 
                                         >> 2U)))))))
            : ((4U & (::IData)(core_tb__DOT__u_core__DOT__u_decode__DOT__alu_op))
                ? ((2U & (::IData)(core_tb__DOT__u_core__DOT__u_decode__DOT__alu_op))
                    ? ((1U & (::IData)(core_tb__DOT__u_core__DOT__u_decode__DOT__alu_op))
                        ? VL_SHIFTRS_III(32,32,5, core_tb__DOT__u_core__DOT__alu_a, 
                                         (0x0000001fU 
                                          & core_tb__DOT__u_core__DOT__alu_b))
                        : (core_tb__DOT__u_core__DOT__alu_a 
                           >> (0x0000001fU & core_tb__DOT__u_core__DOT__alu_b)))
                    : ((1U & (::IData)(core_tb__DOT__u_core__DOT__u_decode__DOT__alu_op))
                        ? (core_tb__DOT__u_core__DOT__alu_a 
                           ^ core_tb__DOT__u_core__DOT__alu_b)
                        : (1U & (- (::IData)((core_tb__DOT__u_core__DOT__alu_a 
                                              < core_tb__DOT__u_core__DOT__alu_b))))))
                : ((2U & (::IData)(core_tb__DOT__u_core__DOT__u_decode__DOT__alu_op))
                    ? ((1U & (::IData)(core_tb__DOT__u_core__DOT__u_decode__DOT__alu_op))
                        ? (1U & (- (::IData)(VL_LTS_III(32, core_tb__DOT__u_core__DOT__alu_a, core_tb__DOT__u_core__DOT__alu_b))))
                        : (core_tb__DOT__u_core__DOT__alu_a 
                           << (0x0000001fU & core_tb__DOT__u_core__DOT__alu_b)))
                    : ((1U & (::IData)(core_tb__DOT__u_core__DOT__u_decode__DOT__alu_op))
                        ? (core_tb__DOT__u_core__DOT__alu_a 
                           - core_tb__DOT__u_core__DOT__alu_b)
                        : (core_tb__DOT__u_core__DOT__alu_a 
                           + core_tb__DOT__u_core__DOT__alu_b)))));
}

void Vcore_tb___024root___nba_sequent__TOP__0(Vcore_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcore_tb___024root___nba_sequent__TOP__0\n"); );
    Vcore_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::IData/*31:0*/ __Vdly__core_tb__DOT__cycles_0;
    __Vdly__core_tb__DOT__cycles_0 = 0;
    ::IData/*31:0*/ __Vdly__core_tb__DOT__ri_1;
    __Vdly__core_tb__DOT__ri_1 = 0;
    ::IData/*31:0*/ __Vdly_Val__core_tb__DOT__u_core__DOT__u_rf__DOT__regs_4;
    __Vdly_Val__core_tb__DOT__u_core__DOT__u_rf__DOT__regs_4 = 0;
    ::CData/*4:0*/ __Vdly_Dim0__core_tb__DOT__u_core__DOT__u_rf__DOT__regs_5;
    __Vdly_Dim0__core_tb__DOT__u_core__DOT__u_rf__DOT__regs_5 = 0;
    ::CData/*0:0*/ __Vdly_Set__core_tb__DOT__u_core__DOT__u_rf__DOT__regs_6;
    __Vdly_Set__core_tb__DOT__u_core__DOT__u_rf__DOT__regs_6 = 0;
    // Body
    __Vdly_Set__core_tb__DOT__u_core__DOT__u_rf__DOT__regs_6 = 0U;
    __Vdly__core_tb__DOT__cycles_0 = vlSelfRef.core_tb__DOT__cycles;
    __Vdly__core_tb__DOT__ri_1 = vlSelfRef.core_tb__DOT__ri;
    if (((::IData)(vlSelfRef.core_tb__DOT__u_core__DOT__u_decode__DOT__reg_write) 
         & (0U != (0x0000001fU & (vlSelfRef.core_tb__DOT__imem_rdata 
                                  >> 7U))))) {
        if (VL_LIKELY(((0x1eU >= (0x0000001fU & ((vlSelfRef.core_tb__DOT__imem_rdata 
                                                  >> 7U) 
                                                 - (::IData)(1U))))))) {
            __Vdly_Val__core_tb__DOT__u_core__DOT__u_rf__DOT__regs_4 
                = vlSelfRef.core_tb__DOT__u_core__DOT__u_alu__DOT__y;
            __Vdly_Dim0__core_tb__DOT__u_core__DOT__u_rf__DOT__regs_5 
                = (0x0000001fU & ((vlSelfRef.core_tb__DOT__imem_rdata 
                                   >> 7U) - (::IData)(1U)));
            __Vdly_Set__core_tb__DOT__u_core__DOT__u_rf__DOT__regs_6 = 1U;
        }
    }
    if (vlSelfRef.core_tb__DOT__rst_n) {
        __Vdly__core_tb__DOT__cycles_0 = ((::IData)(1U) 
                                          + vlSelfRef.core_tb__DOT__cycles);
        if (((::IData)(vlSelfRef.core_tb__DOT__u_core__DOT__u_decode__DOT__reg_write) 
             & (0U != (0x0000001fU & (vlSelfRef.core_tb__DOT__imem_rdata 
                                      >> 7U))))) {
            if (VL_LTES_III(32, 0x00000022U, vlSelfRef.core_tb__DOT__ri)) {
                VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_core_tb__DOT__fail__msg_0
                              ,"an extra register write: x%0d = 0x%08x after the program's last write",2
                              , '#',5,(0x0000001fU 
                                       & (vlSelfRef.core_tb__DOT__imem_rdata 
                                          >> 7U)), '#',32,vlSelfRef.core_tb__DOT__u_core__DOT__u_alu__DOT__y);
                if (VL_UNLIKELY(((0U == vlSelfRef.core_tb__DOT__failed)))) {
                    VL_WRITEF_NX("FAIL: %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_core_tb__DOT__fail__msg_0));
                }
                vlSelfRef.core_tb__DOT__failed = ((::IData)(1U) 
                                                  + vlSelfRef.core_tb__DOT__failed);
            } else if ((((0x0000001fU & (vlSelfRef.core_tb__DOT__imem_rdata 
                                         >> 7U)) != 
                         ((0x21U >= (0x0000003fU & vlSelfRef.core_tb__DOT__ri))
                           ? vlSelfRef.core_tb__DOT__er_rd
                          [(0x0000003fU & vlSelfRef.core_tb__DOT__ri)]
                           : 0U)) | (vlSelfRef.core_tb__DOT__u_core__DOT__u_alu__DOT__y 
                                     != ((0x21U >= 
                                          (0x0000003fU 
                                           & vlSelfRef.core_tb__DOT__ri))
                                          ? vlSelfRef.core_tb__DOT__er_v
                                         [(0x0000003fU 
                                           & vlSelfRef.core_tb__DOT__ri)]
                                          : 0U)))) {
                VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_core_tb__DOT__fail__msg_1
                              ,"register write %0d: expected x%0d = 0x%08x, got x%0d = 0x%08x",5
                              , '~',32,((::IData)(1U) 
                                        + vlSelfRef.core_tb__DOT__ri)
                              , '~',32,((0x21U >= (0x0000003fU 
                                                   & vlSelfRef.core_tb__DOT__ri))
                                         ? vlSelfRef.core_tb__DOT__er_rd
                                        [(0x0000003fU 
                                          & vlSelfRef.core_tb__DOT__ri)]
                                         : 0U), '#',32,
                              ((0x21U >= (0x0000003fU 
                                          & vlSelfRef.core_tb__DOT__ri))
                                ? vlSelfRef.core_tb__DOT__er_v
                               [(0x0000003fU & vlSelfRef.core_tb__DOT__ri)]
                                : 0U), '#',5,(0x0000001fU 
                                              & (vlSelfRef.core_tb__DOT__imem_rdata 
                                                 >> 7U))
                              , '#',32,vlSelfRef.core_tb__DOT__u_core__DOT__u_alu__DOT__y);
                if (VL_UNLIKELY(((0U == vlSelfRef.core_tb__DOT__failed)))) {
                    VL_WRITEF_NX("FAIL: %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_core_tb__DOT__fail__msg_1));
                }
                vlSelfRef.core_tb__DOT__failed = ((::IData)(1U) 
                                                  + vlSelfRef.core_tb__DOT__failed);
            }
            __Vdly__core_tb__DOT__ri_1 = ((::IData)(1U) 
                                          + vlSelfRef.core_tb__DOT__ri);
        }
        if (VL_UNLIKELY(((0U != vlSelfRef.core_tb__DOT__failed)))) {
            if ((0U == vlSelfRef.core_tb__DOT__failed)) {
                VL_WRITEF_NX(" PASS (alu, %0d cycles)\n",1
                             , '~',32,vlSelfRef.core_tb__DOT__cycles);
            } else {
                VL_WRITEF_NX(" FAIL (alu)\n",0);
            }
            VL_FINISH_MT("core_tb.sv", 60, "");
        }
        if (VL_UNLIKELY(((0x00000022U == vlSelfRef.core_tb__DOT__ri)))) {
            if ((0U == vlSelfRef.core_tb__DOT__failed)) {
                VL_WRITEF_NX(" PASS (alu, %0d cycles)\n",1
                             , '~',32,vlSelfRef.core_tb__DOT__cycles);
            } else {
                VL_WRITEF_NX(" FAIL (alu)\n",0);
            }
            VL_FINISH_MT("core_tb.sv", 60, "");
        }
        if (VL_UNLIKELY((VL_LTES_III(32, 0x000000c8U, vlSelfRef.core_tb__DOT__cycles)))) {
            VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_core_tb__DOT__fail__msg_2
                          ,"no end after %0d cycles: the core is stuck or running the wrong code (PC 0x%08x)",2
                          , '~',32,vlSelfRef.core_tb__DOT__cycles
                          , '#',32,vlSelfRef.core_tb__DOT__u_core__DOT__u_pc__DOT__pc);
            if (VL_UNLIKELY(((0U == vlSelfRef.core_tb__DOT__failed)))) {
                VL_WRITEF_NX("FAIL: %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_core_tb__DOT__fail__msg_2));
            }
            vlSelfRef.core_tb__DOT__failed = ((::IData)(1U) 
                                              + vlSelfRef.core_tb__DOT__failed);
            if ((0U == vlSelfRef.core_tb__DOT__failed)) {
                VL_WRITEF_NX(" PASS (alu, %0d cycles)\n",1
                             , '~',32,vlSelfRef.core_tb__DOT__cycles);
            } else {
                VL_WRITEF_NX(" FAIL (alu)\n",0);
            }
            VL_FINISH_MT("core_tb.sv", 60, "");
        }
    }
    if (__Vdly_Set__core_tb__DOT__u_core__DOT__u_rf__DOT__regs_6) {
        vlSelfRef.core_tb__DOT__u_core__DOT__u_rf__DOT__regs[__Vdly_Dim0__core_tb__DOT__u_core__DOT__u_rf__DOT__regs_5] 
            = __Vdly_Val__core_tb__DOT__u_core__DOT__u_rf__DOT__regs_4;
    }
    vlSelfRef.core_tb__DOT__cycles = __Vdly__core_tb__DOT__cycles_0;
    vlSelfRef.core_tb__DOT__ri = __Vdly__core_tb__DOT__ri_1;
}

void Vcore_tb___024root___nba_sequent__TOP__1(Vcore_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcore_tb___024root___nba_sequent__TOP__1\n"); );
    Vcore_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::IData/*31:0*/ core_tb__DOT__u_core__DOT__alu_a;
    core_tb__DOT__u_core__DOT__alu_a = 0;
    ::IData/*31:0*/ core_tb__DOT__u_core__DOT__alu_b;
    core_tb__DOT__u_core__DOT__alu_b = 0;
    ::CData/*3:0*/ core_tb__DOT__u_core__DOT__u_decode__DOT__alu_op;
    core_tb__DOT__u_core__DOT__u_decode__DOT__alu_op = 0;
    ::CData/*1:0*/ core_tb__DOT__u_core__DOT__u_decode__DOT__a_sel;
    core_tb__DOT__u_core__DOT__u_decode__DOT__a_sel = 0;
    ::CData/*3:0*/ core_tb__DOT__u_core__DOT__u_decode__DOT__funct3_alu;
    core_tb__DOT__u_core__DOT__u_decode__DOT__funct3_alu = 0;
    ::CData/*0:0*/ __Vdfg_Regularize_694;
    __Vdfg_Regularize_694 = 0;
    ::CData/*0:0*/ __Vdfg_Regularize_696;
    __Vdfg_Regularize_696 = 0;
    ::IData/*31:0*/ __Vdfg_Regularize_698;
    __Vdfg_Regularize_698 = 0;
    ::CData/*0:0*/ __Vdfg_Regularize_701;
    __Vdfg_Regularize_701 = 0;
    ::CData/*0:0*/ __Vdfg_Regularize_702;
    __Vdfg_Regularize_702 = 0;
    ::CData/*1:0*/ __Vdfg_Regularize_703;
    __Vdfg_Regularize_703 = 0;
    ::CData/*3:0*/ __Vdfg_Regularize_704;
    __Vdfg_Regularize_704 = 0;
    ::IData/*31:0*/ __Vdfg_Regularize_705;
    __Vdfg_Regularize_705 = 0;
    ::CData/*0:0*/ __Vdfg_Regularize_706;
    __Vdfg_Regularize_706 = 0;
    // Body
    vlSelfRef.core_tb__DOT__u_core__DOT__u_pc__DOT__pc 
        = ((::IData)(vlSelfRef.core_tb__DOT__rst_n)
            ? ((::IData)(4U) + vlSelfRef.core_tb__DOT__u_core__DOT__u_pc__DOT__pc)
            : 0U);
    vlSelfRef.core_tb__DOT__imem_rdata = ((0x00010000U 
                                           > vlSelfRef.core_tb__DOT__u_core__DOT__u_pc__DOT__pc)
                                           ? vlSelfRef.core_tb__DOT__mem
                                          [(0x00003fffU 
                                            & (vlSelfRef.core_tb__DOT__u_core__DOT__u_pc__DOT__pc 
                                               >> 2U))]
                                           : 0U);
    core_tb__DOT__u_core__DOT__u_decode__DOT__funct3_alu 
        = ((0x00004000U & vlSelfRef.core_tb__DOT__imem_rdata)
            ? ((0x00002000U & vlSelfRef.core_tb__DOT__imem_rdata)
                ? ((0x00001000U & vlSelfRef.core_tb__DOT__imem_rdata)
                    ? 9U : 8U) : ((0x00001000U & vlSelfRef.core_tb__DOT__imem_rdata)
                                   ? ((0x40000000U 
                                       & vlSelfRef.core_tb__DOT__imem_rdata)
                                       ? 7U : 6U) : 5U))
            : ((0x00002000U & vlSelfRef.core_tb__DOT__imem_rdata)
                ? ((0x00001000U & vlSelfRef.core_tb__DOT__imem_rdata)
                    ? 4U : 3U) : (2U & (- (::IData)(
                                                    (1U 
                                                     & (vlSelfRef.core_tb__DOT__imem_rdata 
                                                        >> 0x0000000cU)))))));
    __Vdfg_Regularize_698 = ((((- (::IData)((vlSelfRef.core_tb__DOT__imem_rdata 
                                             >> 0x0000001fU))) 
                               << 0x0000000cU) | (vlSelfRef.core_tb__DOT__imem_rdata 
                                                  >> 0x00000014U)) 
                             & (- (::IData)((3U == 
                                             (3U & vlSelfRef.core_tb__DOT__imem_rdata)))));
    __Vdfg_Regularize_703 = (3U & (- (::IData)((::IData)(
                                                         (0x00000017U 
                                                          == 
                                                          (0x0000001fU 
                                                           & vlSelfRef.core_tb__DOT__imem_rdata))))));
    __Vdfg_Regularize_705 = (0xfffff000U & (vlSelfRef.core_tb__DOT__imem_rdata 
                                            & (- (::IData)(
                                                           (3U 
                                                            == 
                                                            (3U 
                                                             & vlSelfRef.core_tb__DOT__imem_rdata))))));
    __Vdfg_Regularize_706 = (::IData)((7U == (7U & vlSelfRef.core_tb__DOT__imem_rdata)));
    __Vdfg_Regularize_696 = (::IData)((3U == (0x0000000bU 
                                              & vlSelfRef.core_tb__DOT__imem_rdata)));
    core_tb__DOT__u_core__DOT__u_decode__DOT__a_sel 
        = (((0x00000020U & vlSelfRef.core_tb__DOT__imem_rdata)
             ? (2U & (::IData)(__Vdfg_Regularize_703))
             : (1U & (::IData)(__Vdfg_Regularize_703))) 
           & (- (::IData)((1U & (~ (vlSelfRef.core_tb__DOT__imem_rdata 
                                    >> 6U))))));
    __Vdfg_Regularize_702 = (::IData)(((0x00000020U 
                                        == (0x00000030U 
                                            & vlSelfRef.core_tb__DOT__imem_rdata)) 
                                       & (::IData)(__Vdfg_Regularize_706)));
    __Vdfg_Regularize_694 = ((~ (vlSelfRef.core_tb__DOT__imem_rdata 
                                 >> 2U)) & (::IData)(__Vdfg_Regularize_696));
    core_tb__DOT__u_core__DOT__alu_a = ((0U == (::IData)(core_tb__DOT__u_core__DOT__u_decode__DOT__a_sel))
                                         ? (((0x1eU 
                                              >= (0x0000001fU 
                                                  & ((vlSelfRef.core_tb__DOT__imem_rdata 
                                                      >> 0x0000000fU) 
                                                     - (::IData)(1U)))) 
                                             & (0U 
                                                != 
                                                (0x0000001fU 
                                                 & (vlSelfRef.core_tb__DOT__imem_rdata 
                                                    >> 0x0000000fU))))
                                             ? vlSelfRef.core_tb__DOT__u_core__DOT__u_rf__DOT__regs
                                            [(0x0000001fU 
                                              & ((vlSelfRef.core_tb__DOT__imem_rdata 
                                                  >> 0x0000000fU) 
                                                 - (::IData)(1U)))]
                                             : 0U) : 
                                        (vlSelfRef.core_tb__DOT__u_core__DOT__u_pc__DOT__pc 
                                         & (- (::IData)(
                                                        (1U 
                                                         == (::IData)(core_tb__DOT__u_core__DOT__u_decode__DOT__a_sel))))));
    __Vdfg_Regularize_704 = (0x0000000fU & (- (::IData)(
                                                        ((vlSelfRef.core_tb__DOT__imem_rdata 
                                                          >> 4U) 
                                                         & (::IData)(__Vdfg_Regularize_694)))));
    __Vdfg_Regularize_701 = ((0x00000010U & vlSelfRef.core_tb__DOT__imem_rdata)
                              ? (::IData)(__Vdfg_Regularize_696)
                              : (::IData)(__Vdfg_Regularize_694));
    if ((0x00000040U & vlSelfRef.core_tb__DOT__imem_rdata)) {
        core_tb__DOT__u_core__DOT__u_decode__DOT__alu_op 
            = (1U & (- (::IData)((::IData)((0x00000023U 
                                            == (0x0000003fU 
                                                & vlSelfRef.core_tb__DOT__imem_rdata))))));
        vlSelfRef.core_tb__DOT__u_core__DOT__u_decode__DOT__reg_write 
            = __Vdfg_Regularize_702;
    } else if ((0x00000020U & vlSelfRef.core_tb__DOT__imem_rdata)) {
        core_tb__DOT__u_core__DOT__u_decode__DOT__alu_op 
            = (((::IData)((0x40000000U == (0x40007000U 
                                           & vlSelfRef.core_tb__DOT__imem_rdata)))
                 ? 1U : (::IData)(core_tb__DOT__u_core__DOT__u_decode__DOT__funct3_alu)) 
               & (::IData)(__Vdfg_Regularize_704));
        vlSelfRef.core_tb__DOT__u_core__DOT__u_decode__DOT__reg_write 
            = ((vlSelfRef.core_tb__DOT__imem_rdata 
                >> 4U) & (::IData)(__Vdfg_Regularize_696));
    } else {
        core_tb__DOT__u_core__DOT__u_decode__DOT__alu_op 
            = ((::IData)(core_tb__DOT__u_core__DOT__u_decode__DOT__funct3_alu) 
               & (::IData)(__Vdfg_Regularize_704));
        vlSelfRef.core_tb__DOT__u_core__DOT__u_decode__DOT__reg_write 
            = __Vdfg_Regularize_701;
    }
    core_tb__DOT__u_core__DOT__alu_b = (((0x00000040U 
                                          & vlSelfRef.core_tb__DOT__imem_rdata)
                                          ? ((~ (vlSelfRef.core_tb__DOT__imem_rdata 
                                                 >> 3U)) 
                                             & (::IData)(__Vdfg_Regularize_702))
                                          : ((0x00000020U 
                                              & vlSelfRef.core_tb__DOT__imem_rdata)
                                              ? ((0x00000010U 
                                                  & vlSelfRef.core_tb__DOT__imem_rdata)
                                                  ? 
                                                 ((~ 
                                                   (vlSelfRef.core_tb__DOT__imem_rdata 
                                                    >> 3U)) 
                                                  & (::IData)(__Vdfg_Regularize_706))
                                                  : (::IData)(__Vdfg_Regularize_694))
                                              : (::IData)(__Vdfg_Regularize_701)))
                                         ? ((0x00000040U 
                                             & vlSelfRef.core_tb__DOT__imem_rdata)
                                             ? ((- (::IData)(
                                                             (1U 
                                                              & (~ 
                                                                 (vlSelfRef.core_tb__DOT__imem_rdata 
                                                                  >> 4U))))) 
                                                & (((8U 
                                                     & vlSelfRef.core_tb__DOT__imem_rdata)
                                                     ? 
                                                    (((((0x00000ffeU 
                                                         & ((- (::IData)(
                                                                         (vlSelfRef.core_tb__DOT__imem_rdata 
                                                                          >> 0x0000001fU))) 
                                                            << 1U)) 
                                                        | (vlSelfRef.core_tb__DOT__imem_rdata 
                                                           >> 0x0000001fU)) 
                                                       << 0x00000014U) 
                                                      | ((((0x000001feU 
                                                            & (vlSelfRef.core_tb__DOT__imem_rdata 
                                                               >> 0x0000000bU)) 
                                                           | (1U 
                                                              & (vlSelfRef.core_tb__DOT__imem_rdata 
                                                                 >> 0x00000014U))) 
                                                          << 0x0000000bU) 
                                                         | (0x000007feU 
                                                            & (vlSelfRef.core_tb__DOT__imem_rdata 
                                                               >> 0x00000014U)))) 
                                                     & (- (::IData)(
                                                                    (7U 
                                                                     == 
                                                                     (7U 
                                                                      & vlSelfRef.core_tb__DOT__imem_rdata)))))
                                                     : 
                                                    ((4U 
                                                      & vlSelfRef.core_tb__DOT__imem_rdata)
                                                      ? __Vdfg_Regularize_698
                                                      : 
                                                     ((((- (::IData)(
                                                                     (vlSelfRef.core_tb__DOT__imem_rdata 
                                                                      >> 0x0000001fU))) 
                                                        << 0x0000000dU) 
                                                       | ((((2U 
                                                             & (vlSelfRef.core_tb__DOT__imem_rdata 
                                                                >> 0x0000001eU)) 
                                                            | (1U 
                                                               & (vlSelfRef.core_tb__DOT__imem_rdata 
                                                                  >> 7U))) 
                                                           << 0x0000000bU) 
                                                          | ((0x000007e0U 
                                                              & (vlSelfRef.core_tb__DOT__imem_rdata 
                                                                 >> 0x00000014U)) 
                                                             | (0x0000001eU 
                                                                & (vlSelfRef.core_tb__DOT__imem_rdata 
                                                                   >> 7U))))) 
                                                      & (- (::IData)(
                                                                     (3U 
                                                                      == 
                                                                      (3U 
                                                                       & vlSelfRef.core_tb__DOT__imem_rdata))))))) 
                                                   & (- (::IData)(
                                                                  (1U 
                                                                   & (vlSelfRef.core_tb__DOT__imem_rdata 
                                                                      >> 5U))))))
                                             : ((0x00000020U 
                                                 & vlSelfRef.core_tb__DOT__imem_rdata)
                                                 ? 
                                                ((0x00000010U 
                                                  & vlSelfRef.core_tb__DOT__imem_rdata)
                                                  ? 
                                                 ((- (::IData)((::IData)(
                                                                         (4U 
                                                                          == 
                                                                          (0x0000000cU 
                                                                           & vlSelfRef.core_tb__DOT__imem_rdata))))) 
                                                  & __Vdfg_Regularize_705)
                                                  : 
                                                 ((((- (::IData)(
                                                                 (vlSelfRef.core_tb__DOT__imem_rdata 
                                                                  >> 0x0000001fU))) 
                                                    << 0x0000000cU) 
                                                   | ((0x00000fe0U 
                                                       & (vlSelfRef.core_tb__DOT__imem_rdata 
                                                          >> 0x00000014U)) 
                                                      | (0x0000001fU 
                                                         & (vlSelfRef.core_tb__DOT__imem_rdata 
                                                            >> 7U)))) 
                                                  & (- (::IData)((::IData)(__Vdfg_Regularize_694)))))
                                                 : 
                                                ((0x00000010U 
                                                  & vlSelfRef.core_tb__DOT__imem_rdata)
                                                  ? 
                                                 (((4U 
                                                    & vlSelfRef.core_tb__DOT__imem_rdata)
                                                    ? __Vdfg_Regularize_705
                                                    : __Vdfg_Regularize_698) 
                                                  & (- (::IData)(
                                                                 (1U 
                                                                  & (~ 
                                                                     (vlSelfRef.core_tb__DOT__imem_rdata 
                                                                      >> 3U))))))
                                                  : 
                                                 (__Vdfg_Regularize_698 
                                                  & ((- (::IData)(
                                                                  (1U 
                                                                   & (~ 
                                                                      (vlSelfRef.core_tb__DOT__imem_rdata 
                                                                       >> 3U))))) 
                                                     & (- (::IData)(
                                                                    (1U 
                                                                     & (~ 
                                                                        (vlSelfRef.core_tb__DOT__imem_rdata 
                                                                         >> 2U))))))))))
                                         : (((0x1eU 
                                              >= (0x0000001fU 
                                                  & ((vlSelfRef.core_tb__DOT__imem_rdata 
                                                      >> 0x00000014U) 
                                                     - (::IData)(1U)))) 
                                             & (0U 
                                                != 
                                                (0x0000001fU 
                                                 & (vlSelfRef.core_tb__DOT__imem_rdata 
                                                    >> 0x00000014U))))
                                             ? vlSelfRef.core_tb__DOT__u_core__DOT__u_rf__DOT__regs
                                            [(0x0000001fU 
                                              & ((vlSelfRef.core_tb__DOT__imem_rdata 
                                                  >> 0x00000014U) 
                                                 - (::IData)(1U)))]
                                             : 0U));
    vlSelfRef.core_tb__DOT__u_core__DOT__u_alu__DOT__y 
        = ((8U & (::IData)(core_tb__DOT__u_core__DOT__u_decode__DOT__alu_op))
            ? ((- (::IData)((1U & (~ ((::IData)(core_tb__DOT__u_core__DOT__u_decode__DOT__alu_op) 
                                      >> 1U))))) & 
               (((1U & (::IData)(core_tb__DOT__u_core__DOT__u_decode__DOT__alu_op))
                  ? (core_tb__DOT__u_core__DOT__alu_a 
                     & core_tb__DOT__u_core__DOT__alu_b)
                  : (core_tb__DOT__u_core__DOT__alu_a 
                     | core_tb__DOT__u_core__DOT__alu_b)) 
                & (- (::IData)((1U & (~ ((::IData)(core_tb__DOT__u_core__DOT__u_decode__DOT__alu_op) 
                                         >> 2U)))))))
            : ((4U & (::IData)(core_tb__DOT__u_core__DOT__u_decode__DOT__alu_op))
                ? ((2U & (::IData)(core_tb__DOT__u_core__DOT__u_decode__DOT__alu_op))
                    ? ((1U & (::IData)(core_tb__DOT__u_core__DOT__u_decode__DOT__alu_op))
                        ? VL_SHIFTRS_III(32,32,5, core_tb__DOT__u_core__DOT__alu_a, 
                                         (0x0000001fU 
                                          & core_tb__DOT__u_core__DOT__alu_b))
                        : (core_tb__DOT__u_core__DOT__alu_a 
                           >> (0x0000001fU & core_tb__DOT__u_core__DOT__alu_b)))
                    : ((1U & (::IData)(core_tb__DOT__u_core__DOT__u_decode__DOT__alu_op))
                        ? (core_tb__DOT__u_core__DOT__alu_a 
                           ^ core_tb__DOT__u_core__DOT__alu_b)
                        : (1U & (- (::IData)((core_tb__DOT__u_core__DOT__alu_a 
                                              < core_tb__DOT__u_core__DOT__alu_b))))))
                : ((2U & (::IData)(core_tb__DOT__u_core__DOT__u_decode__DOT__alu_op))
                    ? ((1U & (::IData)(core_tb__DOT__u_core__DOT__u_decode__DOT__alu_op))
                        ? (1U & (- (::IData)(VL_LTS_III(32, core_tb__DOT__u_core__DOT__alu_a, core_tb__DOT__u_core__DOT__alu_b))))
                        : (core_tb__DOT__u_core__DOT__alu_a 
                           << (0x0000001fU & core_tb__DOT__u_core__DOT__alu_b)))
                    : ((1U & (::IData)(core_tb__DOT__u_core__DOT__u_decode__DOT__alu_op))
                        ? (core_tb__DOT__u_core__DOT__alu_a 
                           - core_tb__DOT__u_core__DOT__alu_b)
                        : (core_tb__DOT__u_core__DOT__alu_a 
                           + core_tb__DOT__u_core__DOT__alu_b)))));
}

void Vcore_tb___024root___timing_ready(Vcore_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcore_tb___024root___timing_ready\n"); );
    Vcore_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((((1ULL & vlSelfRef.__VactTriggered[0U])) != 0ULL)) {
        vlSelfRef.__Vnontrivs.__VtrigSched_habb8b5bf__0.ready(
                                                              "@(posedge core_tb.clk)");
    }
}

void Vcore_tb___024root___timing_resume(Vcore_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcore_tb___024root___timing_resume\n"); );
    Vcore_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__Vnontrivs.__VtrigSched_habb8b5bf__0.moveToResumeQueue(
                                                                      "@(posedge core_tb.clk)");
    vlSelfRef.__Vnontrivs.__VtrigSched_habb8b5bf__0.resume(
                                                           "@(posedge core_tb.clk)");
    if ((((4ULL & vlSelfRef.__VactTriggered[0U])) != 0ULL)) {
        vlSelfRef.__Vnontrivs.__VdlySched.resume();
    }
}

void Vcore_tb___024root___trigger_orInto__act_vec_vec(::VlUnpacked<::QData/*63:0*/, 1> &out, const ::VlUnpacked<::QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcore_tb___024root___trigger_orInto__act_vec_vec\n"); );
    // Locals
    ::IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        out[n] = (out[n] | in[n]);
        n = ((::IData)(1U) + n);
    } while ((0U >= n));
}

void Vcore_tb___024root___trigger_clear__act(::VlUnpacked<::QData/*63:0*/, 1> &out) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcore_tb___024root___trigger_clear__act\n"); );
    // Locals
    ::IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        out[n] = 0ULL;
        n = ((::IData)(1U) + n);
    } while ((1U > n));
}

void Vcore_tb___024root____VbeforeTrig_habb8b5bf__0(Vcore_tb___024root* vlSelf, const char* __VeventDescription) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcore_tb___024root____VbeforeTrig_habb8b5bf__0\n"); );
    Vcore_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::VlUnpacked<::QData/*63:0*/, 1> __VTmp;
    // Body
    __VTmp[0U] = (::QData)((::IData)(((::IData)(vlSelfRef.core_tb__DOT__clk) 
                                      & (~ (::IData)(vlSelfRef.__Vtrigprevexpr___TOP__core_tb__DOT__clk__0)))));
    vlSelfRef.__Vtrigprevexpr___TOP__core_tb__DOT__clk__0 
        = vlSelfRef.core_tb__DOT__clk;
    if ((1ULL & __VTmp[0U])) {
        vlSelfRef.__Vnontrivs.__VtrigSched_habb8b5bf__0.ready(__VeventDescription);
    }
    vlSelfRef.__VactTriggeredAcc[0U] = (vlSelfRef.__VactTriggeredAcc[0U] 
                                        | __VTmp[0U]);
}

#ifdef VL_DEBUG
void Vcore_tb___024root___eval_debug_assertions(Vcore_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcore_tb___024root___eval_debug_assertions\n"); );
    Vcore_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}
#endif  // VL_DEBUG
