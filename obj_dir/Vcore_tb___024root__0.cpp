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
                    if (vlSelfRef.__Vdly_Set__core_tb__DOT__rst_n_6) {
                        vlSelfRef.__Vdly_Set__core_tb__DOT__rst_n_6 = 0U;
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
    vlSelfRef.core_tb__DOT__mem[0U] = 0xfff00093U;
    vlSelfRef.core_tb__DOT__mem[1U] = 0x00100113U;
    vlSelfRef.core_tb__DOT__mem[2U] = 0x00000f93U;
    vlSelfRef.core_tb__DOT__mem[3U] = 0x00210463U;
    vlSelfRef.core_tb__DOT__mem[4U] = 0x3e8f8f93U;
    vlSelfRef.core_tb__DOT__mem[5U] = 0x001fef93U;
    vlSelfRef.core_tb__DOT__mem[6U] = 0x0a208663U;
    vlSelfRef.core_tb__DOT__mem[7U] = 0x00209463U;
    vlSelfRef.core_tb__DOT__mem[8U] = 0x0a40006fU;
    vlSelfRef.core_tb__DOT__mem[9U] = 0x002fef93U;
    vlSelfRef.core_tb__DOT__mem[10U] = 0x08211e63U;
    vlSelfRef.core_tb__DOT__mem[11U] = 0x0020c463U;
    vlSelfRef.core_tb__DOT__mem[12U] = 0x0940006fU;
    vlSelfRef.core_tb__DOT__mem[13U] = 0x004fef93U;
    vlSelfRef.core_tb__DOT__mem[14U] = 0x08114663U;
    vlSelfRef.core_tb__DOT__mem[15U] = 0x00115463U;
    vlSelfRef.core_tb__DOT__mem[16U] = 0x0840006fU;
    vlSelfRef.core_tb__DOT__mem[17U] = 0x008fef93U;
    vlSelfRef.core_tb__DOT__mem[18U] = 0x0620de63U;
    vlSelfRef.core_tb__DOT__mem[19U] = 0x00215463U;
    vlSelfRef.core_tb__DOT__mem[20U] = 0x0740006fU;
    vlSelfRef.core_tb__DOT__mem[21U] = 0x010fef93U;
    vlSelfRef.core_tb__DOT__mem[22U] = 0x00116463U;
    vlSelfRef.core_tb__DOT__mem[23U] = 0x0680006fU;
    vlSelfRef.core_tb__DOT__mem[24U] = 0x020fef93U;
    vlSelfRef.core_tb__DOT__mem[25U] = 0x0620e063U;
    vlSelfRef.core_tb__DOT__mem[26U] = 0x0020f463U;
    vlSelfRef.core_tb__DOT__mem[27U] = 0x0580006fU;
    vlSelfRef.core_tb__DOT__mem[28U] = 0x040fef93U;
    vlSelfRef.core_tb__DOT__mem[29U] = 0x04117863U;
    vlSelfRef.core_tb__DOT__mem[30U] = 0x00a00193U;
    vlSelfRef.core_tb__DOT__mem[31U] = 0x00000213U;
    vlSelfRef.core_tb__DOT__mem[32U] = 0x00320213U;
    vlSelfRef.core_tb__DOT__mem[33U] = 0xfff18193U;
    vlSelfRef.core_tb__DOT__mem[34U] = 0xfe019ce3U;
    vlSelfRef.core_tb__DOT__mem[35U] = 0x028002efU;
    vlSelfRef.core_tb__DOT__mem[36U] = 0x080fef93U;
    vlSelfRef.core_tb__DOT__mem[37U] = 0x00000317U;
    vlSelfRef.core_tb__DOT__mem[38U] = 0x02830313U;
    vlSelfRef.core_tb__DOT__mem[39U] = 0x00130313U;
    vlSelfRef.core_tb__DOT__mem[40U] = 0x000303e7U;
    vlSelfRef.core_tb__DOT__mem[41U] = 0x100fef93U;
    vlSelfRef.core_tb__DOT__mem[42U] = 0xf0000437U;
    vlSelfRef.core_tb__DOT__mem[43U] = 0x01f42023U;
    vlSelfRef.core_tb__DOT__mem[44U] = 0x0000006fU;
    vlSelfRef.core_tb__DOT__mem[45U] = 0x00020513U;
    vlSelfRef.core_tb__DOT__mem[46U] = 0x00028067U;
    vlSelfRef.core_tb__DOT__mem[47U] = 0x00038593U;
    vlSelfRef.core_tb__DOT__mem[48U] = 0x00038067U;
    vlSelfRef.core_tb__DOT__mem[49U] = 0xf0000437U;
    vlSelfRef.core_tb__DOT__mem[50U] = 0x00042023U;
    vlSelfRef.core_tb__DOT__mem[51U] = 0xff9ff06fU;
    vlSelfRef.core_tb__DOT__er_rd[0U] = 1U;
    vlSelfRef.core_tb__DOT__er_v[0U] = 0xffffffffU;
    vlSelfRef.core_tb__DOT__er_rd[1U] = 2U;
    vlSelfRef.core_tb__DOT__er_v[1U] = 1U;
    vlSelfRef.core_tb__DOT__er_rd[2U] = 0x0000001fU;
    vlSelfRef.core_tb__DOT__er_v[2U] = 0U;
    vlSelfRef.core_tb__DOT__er_rd[3U] = 0x0000001fU;
    vlSelfRef.core_tb__DOT__er_v[3U] = 1U;
    vlSelfRef.core_tb__DOT__er_rd[4U] = 0x0000001fU;
    vlSelfRef.core_tb__DOT__er_v[4U] = 3U;
    vlSelfRef.core_tb__DOT__er_rd[5U] = 0x0000001fU;
    vlSelfRef.core_tb__DOT__er_v[5U] = 7U;
    vlSelfRef.core_tb__DOT__er_rd[6U] = 0x0000001fU;
    vlSelfRef.core_tb__DOT__er_v[6U] = 0x0000000fU;
    vlSelfRef.core_tb__DOT__er_rd[7U] = 0x0000001fU;
    vlSelfRef.core_tb__DOT__er_v[7U] = 0x0000001fU;
    vlSelfRef.core_tb__DOT__er_rd[8U] = 0x0000001fU;
    vlSelfRef.core_tb__DOT__er_v[8U] = 0x0000003fU;
    vlSelfRef.core_tb__DOT__er_rd[9U] = 0x0000001fU;
    vlSelfRef.core_tb__DOT__er_v[9U] = 0x0000007fU;
    vlSelfRef.core_tb__DOT__er_rd[10U] = 3U;
    vlSelfRef.core_tb__DOT__er_v[10U] = 0x0000000aU;
    vlSelfRef.core_tb__DOT__er_rd[11U] = 4U;
    vlSelfRef.core_tb__DOT__er_v[11U] = 0U;
    vlSelfRef.core_tb__DOT__er_rd[12U] = 4U;
    vlSelfRef.core_tb__DOT__er_v[12U] = 3U;
    vlSelfRef.core_tb__DOT__er_rd[13U] = 3U;
    vlSelfRef.core_tb__DOT__er_v[13U] = 9U;
    vlSelfRef.core_tb__DOT__er_rd[14U] = 4U;
    vlSelfRef.core_tb__DOT__er_v[14U] = 6U;
    vlSelfRef.core_tb__DOT__er_rd[15U] = 3U;
    vlSelfRef.core_tb__DOT__er_v[15U] = 8U;
    vlSelfRef.core_tb__DOT__er_rd[16U] = 4U;
    vlSelfRef.core_tb__DOT__er_v[16U] = 9U;
    vlSelfRef.core_tb__DOT__er_rd[17U] = 3U;
    vlSelfRef.core_tb__DOT__er_v[17U] = 7U;
    vlSelfRef.core_tb__DOT__er_rd[18U] = 4U;
    vlSelfRef.core_tb__DOT__er_v[18U] = 0x0000000cU;
    vlSelfRef.core_tb__DOT__er_rd[19U] = 3U;
    vlSelfRef.core_tb__DOT__er_v[19U] = 6U;
    vlSelfRef.core_tb__DOT__er_rd[20U] = 4U;
    vlSelfRef.core_tb__DOT__er_v[20U] = 0x0000000fU;
    vlSelfRef.core_tb__DOT__er_rd[21U] = 3U;
    vlSelfRef.core_tb__DOT__er_v[21U] = 5U;
    vlSelfRef.core_tb__DOT__er_rd[22U] = 4U;
    vlSelfRef.core_tb__DOT__er_v[22U] = 0x00000012U;
    vlSelfRef.core_tb__DOT__er_rd[23U] = 3U;
    vlSelfRef.core_tb__DOT__er_v[23U] = 4U;
    vlSelfRef.core_tb__DOT__er_rd[24U] = 4U;
    vlSelfRef.core_tb__DOT__er_v[24U] = 0x00000015U;
    vlSelfRef.core_tb__DOT__er_rd[25U] = 3U;
    vlSelfRef.core_tb__DOT__er_v[25U] = 3U;
    vlSelfRef.core_tb__DOT__er_rd[26U] = 4U;
    vlSelfRef.core_tb__DOT__er_v[26U] = 0x00000018U;
    vlSelfRef.core_tb__DOT__er_rd[27U] = 3U;
    vlSelfRef.core_tb__DOT__er_v[27U] = 2U;
    vlSelfRef.core_tb__DOT__er_rd[28U] = 4U;
    vlSelfRef.core_tb__DOT__er_v[28U] = 0x0000001bU;
    vlSelfRef.core_tb__DOT__er_rd[29U] = 3U;
    vlSelfRef.core_tb__DOT__er_v[29U] = 1U;
    vlSelfRef.core_tb__DOT__er_rd[30U] = 4U;
    vlSelfRef.core_tb__DOT__er_v[30U] = 0x0000001eU;
    vlSelfRef.core_tb__DOT__er_rd[31U] = 3U;
    vlSelfRef.core_tb__DOT__er_v[31U] = 0U;
    vlSelfRef.core_tb__DOT__er_rd[32U] = 5U;
    vlSelfRef.core_tb__DOT__er_v[32U] = 0x00000090U;
    vlSelfRef.core_tb__DOT__er_rd[33U] = 0x0000000aU;
    vlSelfRef.core_tb__DOT__er_v[33U] = 0x0000001eU;
    vlSelfRef.core_tb__DOT__er_rd[34U] = 0x0000001fU;
    vlSelfRef.core_tb__DOT__er_v[34U] = 0x000000ffU;
    vlSelfRef.core_tb__DOT__er_rd[35U] = 6U;
    vlSelfRef.core_tb__DOT__er_v[35U] = 0x00000094U;
    vlSelfRef.core_tb__DOT__er_rd[36U] = 6U;
    vlSelfRef.core_tb__DOT__er_v[36U] = 0x000000bcU;
    vlSelfRef.core_tb__DOT__er_rd[37U] = 6U;
    vlSelfRef.core_tb__DOT__er_v[37U] = 0x000000bdU;
    vlSelfRef.core_tb__DOT__er_rd[38U] = 7U;
    vlSelfRef.core_tb__DOT__er_v[38U] = 0x000000a4U;
    vlSelfRef.core_tb__DOT__er_rd[39U] = 0x0000000bU;
    vlSelfRef.core_tb__DOT__er_v[39U] = 0x000000a4U;
    vlSelfRef.core_tb__DOT__er_rd[40U] = 0x0000001fU;
    vlSelfRef.core_tb__DOT__er_v[40U] = 0x000001ffU;
    vlSelfRef.core_tb__DOT__er_rd[41U] = 8U;
    vlSelfRef.core_tb__DOT__er_v[41U] = 0xf0000000U;
    vlSelfRef.core_tb__DOT__es_a[0U] = 0xf0000000U;
    vlSelfRef.core_tb__DOT__es_m[0U] = 0x0fU;
    vlSelfRef.core_tb__DOT__es_d[0U] = 0x000001ffU;
    core_tb__DOT__unnamedblk1_1__DOT____Vrepeat0 = 3U;
    while (VL_LTS_III(32, 0U, core_tb__DOT__unnamedblk1_1__DOT____Vrepeat0)) {
        Vcore_tb___024root____VbeforeTrig_habb8b5bf__0(vlSelf, 
                                                       "@(posedge core_tb.clk)");
        co_await vlSelfRef.__Vnontrivs.__VtrigSched_habb8b5bf__0.trigger(0U, 
                                                                         nullptr, 
                                                                         "@(posedge core_tb.clk)", 
                                                                         "core_tb.sv", 
                                                                         280);
        core_tb__DOT__unnamedblk1_1__DOT____Vrepeat0 
            = (core_tb__DOT__unnamedblk1_1__DOT____Vrepeat0 
               - (::IData)(1U));
    }
    vlSelfRef.__Vdly_Set__core_tb__DOT__rst_n_6 = 1U;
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
    ::IData/*31:0*/ core_tb__DOT__dmem_rdata;
    core_tb__DOT__dmem_rdata = 0;
    ::IData/*31:0*/ core_tb__DOT__u_core__DOT__alu_a;
    core_tb__DOT__u_core__DOT__alu_a = 0;
    ::IData/*31:0*/ core_tb__DOT__u_core__DOT__alu_b;
    core_tb__DOT__u_core__DOT__alu_b = 0;
    ::IData/*31:0*/ core_tb__DOT__u_core__DOT__u_lsu__DOT__shifted;
    core_tb__DOT__u_core__DOT__u_lsu__DOT__shifted = 0;
    ::CData/*3:0*/ core_tb__DOT__u_core__DOT__u_decode__DOT__alu_op;
    core_tb__DOT__u_core__DOT__u_decode__DOT__alu_op = 0;
    ::CData/*1:0*/ core_tb__DOT__u_core__DOT__u_decode__DOT__a_sel;
    core_tb__DOT__u_core__DOT__u_decode__DOT__a_sel = 0;
    ::CData/*1:0*/ core_tb__DOT__u_core__DOT__u_decode__DOT__wb_sel;
    core_tb__DOT__u_core__DOT__u_decode__DOT__wb_sel = 0;
    ::CData/*3:0*/ core_tb__DOT__u_core__DOT__u_decode__DOT__funct3_alu;
    core_tb__DOT__u_core__DOT__u_decode__DOT__funct3_alu = 0;
    ::CData/*0:0*/ __Vdfg_Regularize_1139;
    __Vdfg_Regularize_1139 = 0;
    ::CData/*0:0*/ __Vdfg_Regularize_1141;
    __Vdfg_Regularize_1141 = 0;
    ::IData/*31:0*/ __Vdfg_Regularize_1142;
    __Vdfg_Regularize_1142 = 0;
    ::CData/*0:0*/ __Vdfg_Regularize_1146;
    __Vdfg_Regularize_1146 = 0;
    ::CData/*0:0*/ __Vdfg_Regularize_1148;
    __Vdfg_Regularize_1148 = 0;
    ::CData/*0:0*/ __Vdfg_Regularize_1150;
    __Vdfg_Regularize_1150 = 0;
    ::CData/*0:0*/ __Vdfg_Regularize_1152;
    __Vdfg_Regularize_1152 = 0;
    ::CData/*3:0*/ __Vdfg_Regularize_1154;
    __Vdfg_Regularize_1154 = 0;
    ::CData/*0:0*/ __Vdfg_Regularize_1155;
    __Vdfg_Regularize_1155 = 0;
    ::CData/*0:0*/ __Vdfg_Regularize_1156;
    __Vdfg_Regularize_1156 = 0;
    ::IData/*31:0*/ __Vdfg_Regularize_1157;
    __Vdfg_Regularize_1157 = 0;
    ::CData/*0:0*/ __Vdfg_Regularize_1158;
    __Vdfg_Regularize_1158 = 0;
    // Body
    vlSelfRef.core_tb__DOT__imem_rdata = ((0x00010000U 
                                           > vlSelfRef.core_tb__DOT__u_core__DOT__u_pc__DOT__pc)
                                           ? vlSelfRef.core_tb__DOT__mem
                                          [(0x00003fffU 
                                            & (vlSelfRef.core_tb__DOT__u_core__DOT__u_pc__DOT__pc 
                                               >> 2U))]
                                           : 0U);
    vlSelfRef.core_tb__DOT__u_core__DOT__u_rf__DOT__rd1 
        = (((0x1eU >= (0x0000001fU & ((vlSelfRef.core_tb__DOT__imem_rdata 
                                       >> 0x0000000fU) 
                                      - (::IData)(1U)))) 
            & (0U != (0x0000001fU & (vlSelfRef.core_tb__DOT__imem_rdata 
                                     >> 0x0000000fU))))
            ? vlSelfRef.core_tb__DOT__u_core__DOT__u_rf__DOT__regs
           [(0x0000001fU & ((vlSelfRef.core_tb__DOT__imem_rdata 
                             >> 0x0000000fU) - (::IData)(1U)))]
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
    vlSelfRef.core_tb__DOT__u_core__DOT__u_rf__DOT__rd2 
        = (((0x1eU >= (0x0000001fU & ((vlSelfRef.core_tb__DOT__imem_rdata 
                                       >> 0x00000014U) 
                                      - (::IData)(1U)))) 
            & (0U != (0x0000001fU & (vlSelfRef.core_tb__DOT__imem_rdata 
                                     >> 0x00000014U))))
            ? vlSelfRef.core_tb__DOT__u_core__DOT__u_rf__DOT__regs
           [(0x0000001fU & ((vlSelfRef.core_tb__DOT__imem_rdata 
                             >> 0x00000014U) - (::IData)(1U)))]
            : 0U);
    __Vdfg_Regularize_1142 = ((((- (::IData)((vlSelfRef.core_tb__DOT__imem_rdata 
                                              >> 0x0000001fU))) 
                                << 0x0000000cU) | (vlSelfRef.core_tb__DOT__imem_rdata 
                                                   >> 0x00000014U)) 
                              & (- (::IData)((3U == 
                                              (3U & vlSelfRef.core_tb__DOT__imem_rdata)))));
    __Vdfg_Regularize_1157 = (0xfffff000U & (vlSelfRef.core_tb__DOT__imem_rdata 
                                             & (- (::IData)(
                                                            (3U 
                                                             == 
                                                             (3U 
                                                              & vlSelfRef.core_tb__DOT__imem_rdata))))));
    __Vdfg_Regularize_1148 = (::IData)((0x00000020U 
                                        == (0x00000030U 
                                            & vlSelfRef.core_tb__DOT__imem_rdata)));
    __Vdfg_Regularize_1150 = (::IData)((0x00000010U 
                                        == (0x00000018U 
                                            & vlSelfRef.core_tb__DOT__imem_rdata)));
    __Vdfg_Regularize_1152 = (::IData)((4U == (0x0000000cU 
                                               & vlSelfRef.core_tb__DOT__imem_rdata)));
    __Vdfg_Regularize_1158 = (::IData)((7U == (7U & vlSelfRef.core_tb__DOT__imem_rdata)));
    __Vdfg_Regularize_1141 = (::IData)((1U == (5U & vlSelfRef.core_tb__DOT__imem_rdata)));
    __Vdfg_Regularize_1139 = (::IData)((3U == (0x0000000bU 
                                               & vlSelfRef.core_tb__DOT__imem_rdata)));
    core_tb__DOT__u_core__DOT__u_decode__DOT__a_sel 
        = (((0x00000020U & vlSelfRef.core_tb__DOT__imem_rdata)
             ? (2U & ((- (::IData)((::IData)(__Vdfg_Regularize_1150))) 
                      & (- (::IData)((7U == (7U & vlSelfRef.core_tb__DOT__imem_rdata))))))
             : (1U & ((- (::IData)(((vlSelfRef.core_tb__DOT__imem_rdata 
                                     >> 4U) & (::IData)(__Vdfg_Regularize_1152)))) 
                      & (- (::IData)((3U == (3U & vlSelfRef.core_tb__DOT__imem_rdata))))))) 
           & (- (::IData)((1U & (~ (vlSelfRef.core_tb__DOT__imem_rdata 
                                    >> 6U))))));
    vlSelfRef.__Vdfg_Regularize_1149 = ((~ (vlSelfRef.core_tb__DOT__imem_rdata 
                                            >> 4U)) 
                                        & (::IData)(__Vdfg_Regularize_1158));
    __Vdfg_Regularize_1156 = ((~ (vlSelfRef.core_tb__DOT__imem_rdata 
                                  >> 3U)) & (::IData)(__Vdfg_Regularize_1158));
    __Vdfg_Regularize_1154 = (0x0000000fU & (- (::IData)(
                                                         ((::IData)(__Vdfg_Regularize_1141) 
                                                          & ((vlSelfRef.core_tb__DOT__imem_rdata 
                                                              >> 1U) 
                                                             & (::IData)(__Vdfg_Regularize_1150))))));
    vlSelfRef.__Vdfg_Regularize_1138 = ((~ (vlSelfRef.core_tb__DOT__imem_rdata 
                                            >> 2U)) 
                                        & (::IData)(__Vdfg_Regularize_1139));
    core_tb__DOT__u_core__DOT__alu_a = ((0U == (::IData)(core_tb__DOT__u_core__DOT__u_decode__DOT__a_sel))
                                         ? vlSelfRef.core_tb__DOT__u_core__DOT__u_rf__DOT__rd1
                                         : (vlSelfRef.core_tb__DOT__u_core__DOT__u_pc__DOT__pc 
                                            & (- (::IData)(
                                                           (1U 
                                                            == (::IData)(core_tb__DOT__u_core__DOT__u_decode__DOT__a_sel))))));
    __Vdfg_Regularize_1155 = ((~ (vlSelfRef.core_tb__DOT__imem_rdata 
                                  >> 4U)) & (::IData)(__Vdfg_Regularize_1156));
    vlSelfRef.core_tb__DOT__u_core__DOT__u_decode__DOT__mem_write 
        = (::IData)(((0x00000020U == (0x00000070U & vlSelfRef.core_tb__DOT__imem_rdata)) 
                     & (::IData)(vlSelfRef.__Vdfg_Regularize_1138)));
    __Vdfg_Regularize_1146 = ((0x00000010U & vlSelfRef.core_tb__DOT__imem_rdata)
                               ? (::IData)(__Vdfg_Regularize_1139)
                               : (::IData)(vlSelfRef.__Vdfg_Regularize_1138));
    if ((0x00000040U & vlSelfRef.core_tb__DOT__imem_rdata)) {
        core_tb__DOT__u_core__DOT__u_decode__DOT__wb_sel 
            = (2U & ((- (::IData)((::IData)(__Vdfg_Regularize_1148))) 
                     & (- (::IData)((7U == (7U & vlSelfRef.core_tb__DOT__imem_rdata))))));
        vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__imm 
            = ((- (::IData)((1U & (~ (vlSelfRef.core_tb__DOT__imem_rdata 
                                      >> 4U))))) & 
               (((8U & vlSelfRef.core_tb__DOT__imem_rdata)
                  ? (((((0x00000ffeU & ((- (::IData)(
                                                     (vlSelfRef.core_tb__DOT__imem_rdata 
                                                      >> 0x0000001fU))) 
                                        << 1U)) | (vlSelfRef.core_tb__DOT__imem_rdata 
                                                   >> 0x0000001fU)) 
                       << 0x00000014U) | ((((0x000001feU 
                                             & (vlSelfRef.core_tb__DOT__imem_rdata 
                                                >> 0x0000000bU)) 
                                            | (1U & 
                                               (vlSelfRef.core_tb__DOT__imem_rdata 
                                                >> 0x00000014U))) 
                                           << 0x0000000bU) 
                                          | (0x000007feU 
                                             & (vlSelfRef.core_tb__DOT__imem_rdata 
                                                >> 0x00000014U)))) 
                     & (- (::IData)((7U == (7U & vlSelfRef.core_tb__DOT__imem_rdata)))))
                  : ((4U & vlSelfRef.core_tb__DOT__imem_rdata)
                      ? __Vdfg_Regularize_1142 : ((
                                                   ((- (::IData)(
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
                & (- (::IData)((1U & (vlSelfRef.core_tb__DOT__imem_rdata 
                                      >> 5U))))));
        core_tb__DOT__u_core__DOT__u_decode__DOT__alu_op 
            = (1U & (- (::IData)((::IData)((((2U == 
                                              (0x0000000aU 
                                               & vlSelfRef.core_tb__DOT__imem_rdata)) 
                                             & (::IData)(__Vdfg_Regularize_1148)) 
                                            & (::IData)(__Vdfg_Regularize_1141))))));
        vlSelfRef.core_tb__DOT__u_core__DOT__u_decode__DOT__reg_write 
            = ((vlSelfRef.core_tb__DOT__imem_rdata 
                >> 5U) & (::IData)(vlSelfRef.__Vdfg_Regularize_1149));
    } else {
        core_tb__DOT__u_core__DOT__u_decode__DOT__wb_sel 
            = (1U & ((- (::IData)((1U & (~ (0U != (0x0000000fU 
                                                   & (vlSelfRef.core_tb__DOT__imem_rdata 
                                                      >> 2U))))))) 
                     & (- (::IData)((3U == (3U & vlSelfRef.core_tb__DOT__imem_rdata))))));
        if ((0x00000020U & vlSelfRef.core_tb__DOT__imem_rdata)) {
            vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__imm 
                = ((0x00000010U & vlSelfRef.core_tb__DOT__imem_rdata)
                    ? ((- (::IData)((::IData)(__Vdfg_Regularize_1152))) 
                       & __Vdfg_Regularize_1157) : 
                   ((((- (::IData)((vlSelfRef.core_tb__DOT__imem_rdata 
                                    >> 0x0000001fU))) 
                      << 0x0000000cU) | ((0x00000fe0U 
                                          & (vlSelfRef.core_tb__DOT__imem_rdata 
                                             >> 0x00000014U)) 
                                         | (0x0000001fU 
                                            & (vlSelfRef.core_tb__DOT__imem_rdata 
                                               >> 7U)))) 
                    & (- (::IData)(((::IData)(__Vdfg_Regularize_1141) 
                                    & (2U == (0x0000000aU 
                                              & vlSelfRef.core_tb__DOT__imem_rdata)))))));
            core_tb__DOT__u_core__DOT__u_decode__DOT__alu_op 
                = (((::IData)((0x40000000U == (0x40007000U 
                                               & vlSelfRef.core_tb__DOT__imem_rdata)))
                     ? 1U : (::IData)(core_tb__DOT__u_core__DOT__u_decode__DOT__funct3_alu)) 
                   & (::IData)(__Vdfg_Regularize_1154));
            vlSelfRef.core_tb__DOT__u_core__DOT__u_decode__DOT__reg_write 
                = ((vlSelfRef.core_tb__DOT__imem_rdata 
                    >> 4U) & (::IData)(__Vdfg_Regularize_1139));
        } else {
            vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__imm 
                = ((0x00000010U & vlSelfRef.core_tb__DOT__imem_rdata)
                    ? (((4U & vlSelfRef.core_tb__DOT__imem_rdata)
                         ? __Vdfg_Regularize_1157 : __Vdfg_Regularize_1142) 
                       & (- (::IData)((1U & (~ (vlSelfRef.core_tb__DOT__imem_rdata 
                                                >> 3U))))))
                    : (__Vdfg_Regularize_1142 & ((- (::IData)(
                                                              (1U 
                                                               & (~ 
                                                                  (vlSelfRef.core_tb__DOT__imem_rdata 
                                                                   >> 3U))))) 
                                                 & (- (::IData)(
                                                                (1U 
                                                                 & (~ 
                                                                    (vlSelfRef.core_tb__DOT__imem_rdata 
                                                                     >> 2U))))))));
            core_tb__DOT__u_core__DOT__u_decode__DOT__alu_op 
                = ((::IData)(core_tb__DOT__u_core__DOT__u_decode__DOT__funct3_alu) 
                   & (::IData)(__Vdfg_Regularize_1154));
            vlSelfRef.core_tb__DOT__u_core__DOT__u_decode__DOT__reg_write 
                = __Vdfg_Regularize_1146;
        }
    }
    vlSelfRef.core_tb__DOT__u_core__DOT__u_decode__DOT__is_jalr 
        = (::IData)(((0x00000060U == (0x00000060U & vlSelfRef.core_tb__DOT__imem_rdata)) 
                     & (::IData)(__Vdfg_Regularize_1155)));
    vlSelfRef.core_tb__DOT__u_core__DOT__u_lsu__DOT__wdata 
        = ((::IData)(vlSelfRef.core_tb__DOT__u_core__DOT__u_decode__DOT__mem_write)
            ? ((0U == (7U & (vlSelfRef.core_tb__DOT__imem_rdata 
                             >> 0x0000000cU))) ? ((vlSelfRef.core_tb__DOT__u_core__DOT__u_rf__DOT__rd2 
                                                   << 0x00000018U) 
                                                  | ((0x00ff0000U 
                                                      & (vlSelfRef.core_tb__DOT__u_core__DOT__u_rf__DOT__rd2 
                                                         << 0x00000010U)) 
                                                     | ((0x0000ff00U 
                                                         & (vlSelfRef.core_tb__DOT__u_core__DOT__u_rf__DOT__rd2 
                                                            << 8U)) 
                                                        | (0x000000ffU 
                                                           & vlSelfRef.core_tb__DOT__u_core__DOT__u_rf__DOT__rd2))))
                : ((1U == (7U & (vlSelfRef.core_tb__DOT__imem_rdata 
                                 >> 0x0000000cU))) ? 
                   ((vlSelfRef.core_tb__DOT__u_core__DOT__u_rf__DOT__rd2 
                     << 0x00000010U) | (0x0000ffffU 
                                        & vlSelfRef.core_tb__DOT__u_core__DOT__u_rf__DOT__rd2))
                    : vlSelfRef.core_tb__DOT__u_core__DOT__u_rf__DOT__rd2))
            : vlSelfRef.core_tb__DOT__u_core__DOT__u_rf__DOT__rd2);
    core_tb__DOT__u_core__DOT__alu_b = (((0x00000040U 
                                          & vlSelfRef.core_tb__DOT__imem_rdata)
                                          ? ((vlSelfRef.core_tb__DOT__imem_rdata 
                                              >> 5U) 
                                             & (::IData)(__Vdfg_Regularize_1155))
                                          : ((0x00000020U 
                                              & vlSelfRef.core_tb__DOT__imem_rdata)
                                              ? ((0x00000010U 
                                                  & vlSelfRef.core_tb__DOT__imem_rdata)
                                                  ? (::IData)(__Vdfg_Regularize_1156)
                                                  : (::IData)(vlSelfRef.__Vdfg_Regularize_1138))
                                              : (::IData)(__Vdfg_Regularize_1146)))
                                         ? vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__imm
                                         : vlSelfRef.core_tb__DOT__u_core__DOT__u_rf__DOT__rd2);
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
    vlSelfRef.core_tb__DOT__u_core__DOT__u_lsu__DOT__wstrb 
        = (0x0000000fU & (((0U == (7U & (vlSelfRef.core_tb__DOT__imem_rdata 
                                         >> 0x0000000cU)))
                            ? ((::IData)(1U) << (3U 
                                                 & vlSelfRef.core_tb__DOT__u_core__DOT__u_alu__DOT__y))
                            : ((1U == (7U & (vlSelfRef.core_tb__DOT__imem_rdata 
                                             >> 0x0000000cU)))
                                ? ((::IData)(3U) << 
                                   (3U & vlSelfRef.core_tb__DOT__u_core__DOT__u_alu__DOT__y))
                                : (((::IData)(0x0fU) 
                                    << (3U & vlSelfRef.core_tb__DOT__u_core__DOT__u_alu__DOT__y)) 
                                   & (- (::IData)((2U 
                                                   == 
                                                   (7U 
                                                    & (vlSelfRef.core_tb__DOT__imem_rdata 
                                                       >> 0x0000000cU)))))))) 
                          & (- (::IData)((::IData)(vlSelfRef.core_tb__DOT__u_core__DOT__u_decode__DOT__mem_write)))));
    core_tb__DOT__dmem_rdata = ((0x00010000U > vlSelfRef.core_tb__DOT__u_core__DOT__u_alu__DOT__y)
                                 ? vlSelfRef.core_tb__DOT__mem
                                [(0x00003fffU & (vlSelfRef.core_tb__DOT__u_core__DOT__u_alu__DOT__y 
                                                 >> 2U))]
                                 : 0U);
    core_tb__DOT__u_core__DOT__u_lsu__DOT__shifted 
        = (core_tb__DOT__dmem_rdata >> (0x00000018U 
                                        & (vlSelfRef.core_tb__DOT__u_core__DOT__u_alu__DOT__y 
                                           << 3U)));
    vlSelfRef.core_tb__DOT__u_core__DOT__rf_wdata = 
        ((1U == (::IData)(core_tb__DOT__u_core__DOT__u_decode__DOT__wb_sel))
          ? ((0x00004000U & vlSelfRef.core_tb__DOT__imem_rdata)
              ? ((- (::IData)((1U & (~ (vlSelfRef.core_tb__DOT__imem_rdata 
                                        >> 0x0000000dU))))) 
                 & ((0x0000ff00U & (core_tb__DOT__u_core__DOT__u_lsu__DOT__shifted 
                                    & ((- (::IData)(
                                                    (1U 
                                                     & (vlSelfRef.core_tb__DOT__imem_rdata 
                                                        >> 0x0000000cU)))) 
                                       << 8U))) | (0x000000ffU 
                                                   & core_tb__DOT__u_core__DOT__u_lsu__DOT__shifted)))
              : ((0x00002000U & vlSelfRef.core_tb__DOT__imem_rdata)
                  ? (core_tb__DOT__dmem_rdata & (- (::IData)(
                                                             (1U 
                                                              & (~ 
                                                                 (vlSelfRef.core_tb__DOT__imem_rdata 
                                                                  >> 0x0000000cU))))))
                  : ((((0x00001000U & vlSelfRef.core_tb__DOT__imem_rdata)
                        ? ((0x00ffff00U & ((- (::IData)(
                                                        (1U 
                                                         & (core_tb__DOT__u_core__DOT__u_lsu__DOT__shifted 
                                                            >> 0x0000000fU)))) 
                                           << 8U)) 
                           | (0x000000ffU & (core_tb__DOT__u_core__DOT__u_lsu__DOT__shifted 
                                             >> 8U)))
                        : (- (::IData)((1U & (core_tb__DOT__u_core__DOT__u_lsu__DOT__shifted 
                                              >> 7U))))) 
                      << 8U) | (0x000000ffU & core_tb__DOT__u_core__DOT__u_lsu__DOT__shifted))))
          : ((2U == (::IData)(core_tb__DOT__u_core__DOT__u_decode__DOT__wb_sel))
              ? ((::IData)(4U) + vlSelfRef.core_tb__DOT__u_core__DOT__u_pc__DOT__pc)
              : vlSelfRef.core_tb__DOT__u_core__DOT__u_alu__DOT__y));
}

void Vcore_tb___024root___nba_sequent__TOP__0(Vcore_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcore_tb___024root___nba_sequent__TOP__0\n"); );
    Vcore_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::VlUnpacked<::CData/*7:0*/, 64> core_tb__DOT__con;
    for (int __Vi0 = 0; __Vi0 < 64; ++__Vi0) {
        core_tb__DOT__con[__Vi0] = 0;
    }
    ::IData/*31:0*/ __Vdly__core_tb__DOT__cycles_0;
    __Vdly__core_tb__DOT__cycles_0 = 0;
    ::IData/*31:0*/ __Vdly__core_tb__DOT__ri_1;
    __Vdly__core_tb__DOT__ri_1 = 0;
    ::CData/*7:0*/ __Vdly_Val__core_tb__DOT__mem_7;
    __Vdly_Val__core_tb__DOT__mem_7 = 0;
    ::SData/*13:0*/ __Vdly_Dim0__core_tb__DOT__mem_8;
    __Vdly_Dim0__core_tb__DOT__mem_8 = 0;
    ::CData/*0:0*/ __Vdly_Set__core_tb__DOT__mem_9;
    __Vdly_Set__core_tb__DOT__mem_9 = 0;
    ::CData/*7:0*/ __Vdly_Val__core_tb__DOT__mem_10;
    __Vdly_Val__core_tb__DOT__mem_10 = 0;
    ::SData/*13:0*/ __Vdly_Dim0__core_tb__DOT__mem_11;
    __Vdly_Dim0__core_tb__DOT__mem_11 = 0;
    ::CData/*0:0*/ __Vdly_Set__core_tb__DOT__mem_12;
    __Vdly_Set__core_tb__DOT__mem_12 = 0;
    ::CData/*7:0*/ __Vdly_Val__core_tb__DOT__mem_13;
    __Vdly_Val__core_tb__DOT__mem_13 = 0;
    ::SData/*13:0*/ __Vdly_Dim0__core_tb__DOT__mem_14;
    __Vdly_Dim0__core_tb__DOT__mem_14 = 0;
    ::CData/*0:0*/ __Vdly_Set__core_tb__DOT__mem_15;
    __Vdly_Set__core_tb__DOT__mem_15 = 0;
    ::CData/*7:0*/ __Vdly_Val__core_tb__DOT__mem_16;
    __Vdly_Val__core_tb__DOT__mem_16 = 0;
    ::SData/*13:0*/ __Vdly_Dim0__core_tb__DOT__mem_17;
    __Vdly_Dim0__core_tb__DOT__mem_17 = 0;
    ::CData/*0:0*/ __Vdly_Set__core_tb__DOT__mem_18;
    __Vdly_Set__core_tb__DOT__mem_18 = 0;
    ::CData/*7:0*/ __Vdly_Val__core_tb__DOT__con_19;
    __Vdly_Val__core_tb__DOT__con_19 = 0;
    ::CData/*5:0*/ __Vdly_Dim0__core_tb__DOT__con_20;
    __Vdly_Dim0__core_tb__DOT__con_20 = 0;
    ::CData/*0:0*/ __Vdly_Set__core_tb__DOT__con_21;
    __Vdly_Set__core_tb__DOT__con_21 = 0;
    ::IData/*31:0*/ __Vdly_Val__core_tb__DOT__u_core__DOT__u_rf__DOT__regs_22;
    __Vdly_Val__core_tb__DOT__u_core__DOT__u_rf__DOT__regs_22 = 0;
    ::CData/*4:0*/ __Vdly_Dim0__core_tb__DOT__u_core__DOT__u_rf__DOT__regs_23;
    __Vdly_Dim0__core_tb__DOT__u_core__DOT__u_rf__DOT__regs_23 = 0;
    ::CData/*0:0*/ __Vdly_Set__core_tb__DOT__u_core__DOT__u_rf__DOT__regs_24;
    __Vdly_Set__core_tb__DOT__u_core__DOT__u_rf__DOT__regs_24 = 0;
    // Body
    __Vdly_Set__core_tb__DOT__u_core__DOT__u_rf__DOT__regs_24 = 0U;
    __Vdly__core_tb__DOT__cycles_0 = vlSelfRef.core_tb__DOT__cycles;
    __Vdly__core_tb__DOT__ri_1 = vlSelfRef.core_tb__DOT__ri;
    __Vdly_Set__core_tb__DOT__con_21 = 0U;
    __Vdly_Set__core_tb__DOT__mem_9 = 0U;
    __Vdly_Set__core_tb__DOT__mem_12 = 0U;
    __Vdly_Set__core_tb__DOT__mem_15 = 0U;
    __Vdly_Set__core_tb__DOT__mem_18 = 0U;
    if (((::IData)(vlSelfRef.core_tb__DOT__u_core__DOT__u_decode__DOT__reg_write) 
         & (0U != (0x0000001fU & (vlSelfRef.core_tb__DOT__imem_rdata 
                                  >> 7U))))) {
        if (VL_LIKELY(((0x1eU >= (0x0000001fU & ((vlSelfRef.core_tb__DOT__imem_rdata 
                                                  >> 7U) 
                                                 - (::IData)(1U))))))) {
            __Vdly_Val__core_tb__DOT__u_core__DOT__u_rf__DOT__regs_22 
                = vlSelfRef.core_tb__DOT__u_core__DOT__rf_wdata;
            __Vdly_Dim0__core_tb__DOT__u_core__DOT__u_rf__DOT__regs_23 
                = (0x0000001fU & ((vlSelfRef.core_tb__DOT__imem_rdata 
                                   >> 7U) - (::IData)(1U)));
            __Vdly_Set__core_tb__DOT__u_core__DOT__u_rf__DOT__regs_24 = 1U;
        }
    }
    if (vlSelfRef.core_tb__DOT__rst_n) {
        __Vdly__core_tb__DOT__cycles_0 = ((::IData)(1U) 
                                          + vlSelfRef.core_tb__DOT__cycles);
        if (((::IData)(vlSelfRef.core_tb__DOT__u_core__DOT__u_decode__DOT__reg_write) 
             & (0U != (0x0000001fU & (vlSelfRef.core_tb__DOT__imem_rdata 
                                      >> 7U))))) {
            if (VL_LTES_III(32, 0x0000002aU, vlSelfRef.core_tb__DOT__ri)) {
                VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_core_tb__DOT__fail__msg_0
                              ,"an extra register write: x%0d = 0x%08x after the program's last write",2
                              , '#',5,(0x0000001fU 
                                       & (vlSelfRef.core_tb__DOT__imem_rdata 
                                          >> 7U)), '#',32,vlSelfRef.core_tb__DOT__u_core__DOT__rf_wdata);
                if (VL_UNLIKELY(((0U == vlSelfRef.core_tb__DOT__failed)))) {
                    VL_WRITEF_NX("FAIL: %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_core_tb__DOT__fail__msg_0));
                }
                vlSelfRef.core_tb__DOT__failed = ((::IData)(1U) 
                                                  + vlSelfRef.core_tb__DOT__failed);
            } else if ((((0x0000001fU & (vlSelfRef.core_tb__DOT__imem_rdata 
                                         >> 7U)) != 
                         ((0x29U >= (0x0000003fU & vlSelfRef.core_tb__DOT__ri))
                           ? vlSelfRef.core_tb__DOT__er_rd
                          [(0x0000003fU & vlSelfRef.core_tb__DOT__ri)]
                           : 0U)) | (vlSelfRef.core_tb__DOT__u_core__DOT__rf_wdata 
                                     != ((0x29U >= 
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
                              , '~',32,((0x29U >= (0x0000003fU 
                                                   & vlSelfRef.core_tb__DOT__ri))
                                         ? vlSelfRef.core_tb__DOT__er_rd
                                        [(0x0000003fU 
                                          & vlSelfRef.core_tb__DOT__ri)]
                                         : 0U), '#',32,
                              ((0x29U >= (0x0000003fU 
                                          & vlSelfRef.core_tb__DOT__ri))
                                ? vlSelfRef.core_tb__DOT__er_v
                               [(0x0000003fU & vlSelfRef.core_tb__DOT__ri)]
                                : 0U), '#',5,(0x0000001fU 
                                              & (vlSelfRef.core_tb__DOT__imem_rdata 
                                                 >> 7U))
                              , '#',32,vlSelfRef.core_tb__DOT__u_core__DOT__rf_wdata);
                if (VL_UNLIKELY(((0U == vlSelfRef.core_tb__DOT__failed)))) {
                    VL_WRITEF_NX("FAIL: %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_core_tb__DOT__fail__msg_1));
                }
                vlSelfRef.core_tb__DOT__failed = ((::IData)(1U) 
                                                  + vlSelfRef.core_tb__DOT__failed);
            }
            __Vdly__core_tb__DOT__ri_1 = ((::IData)(1U) 
                                          + vlSelfRef.core_tb__DOT__ri);
        }
        if (((::IData)(vlSelfRef.core_tb__DOT__u_core__DOT__u_decode__DOT__mem_write) 
             & (0xf0000004U == vlSelfRef.core_tb__DOT__u_core__DOT__u_alu__DOT__y))) {
            if (VL_GTS_III(32, 0x00000040U, vlSelfRef.core_tb__DOT__cn)) {
                __Vdly_Val__core_tb__DOT__con_19 = 
                    (0x000000ffU & vlSelfRef.core_tb__DOT__u_core__DOT__u_lsu__DOT__wdata);
                __Vdly_Dim0__core_tb__DOT__con_20 = 
                    (0x0000003fU & vlSelfRef.core_tb__DOT__cn);
                __Vdly_Set__core_tb__DOT__con_21 = 1U;
            }
            vlSelfRef.core_tb__DOT__cn = ((::IData)(1U) 
                                          + vlSelfRef.core_tb__DOT__cn);
        }
        if (vlSelfRef.core_tb__DOT__u_core__DOT__u_decode__DOT__mem_write) {
            if (VL_LTES_III(32, 1U, vlSelfRef.core_tb__DOT__si)) {
                VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_core_tb__DOT__fail__msg_2
                              ,"an extra store to 0x%08x",1
                              , '#',32,vlSelfRef.core_tb__DOT__u_core__DOT__u_alu__DOT__y);
                if (VL_UNLIKELY(((0U == vlSelfRef.core_tb__DOT__failed)))) {
                    VL_WRITEF_NX("FAIL: %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_core_tb__DOT__fail__msg_2));
                }
                vlSelfRef.core_tb__DOT__failed = ((::IData)(1U) 
                                                  + vlSelfRef.core_tb__DOT__failed);
            } else if (((((vlSelfRef.core_tb__DOT__u_core__DOT__u_alu__DOT__y 
                           >> 2U) != (((0x0aU >= (0x0000000fU 
                                                  & vlSelfRef.core_tb__DOT__si))
                                        ? vlSelfRef.core_tb__DOT__es_a
                                       [(0x0000000fU 
                                         & vlSelfRef.core_tb__DOT__si)]
                                        : 0U) >> 2U)) 
                         | ((::IData)(vlSelfRef.core_tb__DOT__u_core__DOT__u_lsu__DOT__wstrb) 
                            != ((0x0aU >= (0x0000000fU 
                                           & vlSelfRef.core_tb__DOT__si))
                                 ? vlSelfRef.core_tb__DOT__es_m
                                [(0x0000000fU & vlSelfRef.core_tb__DOT__si)]
                                 : 0U))) | (0U != (
                                                   (vlSelfRef.core_tb__DOT__u_core__DOT__u_lsu__DOT__wdata 
                                                    ^ 
                                                    ((0x0aU 
                                                      >= 
                                                      (0x0000000fU 
                                                       & vlSelfRef.core_tb__DOT__si))
                                                      ? vlSelfRef.core_tb__DOT__es_d
                                                     [
                                                     (0x0000000fU 
                                                      & vlSelfRef.core_tb__DOT__si)]
                                                      : 0U)) 
                                                   & vlSelfRef.core_tb__DOT__m)))) {
                VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_core_tb__DOT__fail__msg_3
                              ,"store %0d: expected address 0x%08x, byte enables %b, data 0x%08x; got 0x%08x, %b, 0x%08x",7
                              , '~',32,((::IData)(1U) 
                                        + vlSelfRef.core_tb__DOT__si)
                              , '#',32,((0x0aU >= (0x0000000fU 
                                                   & vlSelfRef.core_tb__DOT__si))
                                         ? vlSelfRef.core_tb__DOT__es_a
                                        [(0x0000000fU 
                                          & vlSelfRef.core_tb__DOT__si)]
                                         : 0U), '#',4,
                              ((0x0aU >= (0x0000000fU 
                                          & vlSelfRef.core_tb__DOT__si))
                                ? vlSelfRef.core_tb__DOT__es_m
                               [(0x0000000fU & vlSelfRef.core_tb__DOT__si)]
                                : 0U), '#',32,((0x0aU 
                                                >= 
                                                (0x0000000fU 
                                                 & vlSelfRef.core_tb__DOT__si))
                                                ? vlSelfRef.core_tb__DOT__es_d
                                               [(0x0000000fU 
                                                 & vlSelfRef.core_tb__DOT__si)]
                                                : 0U)
                              , '#',32,vlSelfRef.core_tb__DOT__u_core__DOT__u_alu__DOT__y
                              , '#',4,(::IData)(vlSelfRef.core_tb__DOT__u_core__DOT__u_lsu__DOT__wstrb)
                              , '#',32,(vlSelfRef.core_tb__DOT__u_core__DOT__u_lsu__DOT__wdata 
                                        & vlSelfRef.core_tb__DOT__m));
                if (VL_UNLIKELY(((0U == vlSelfRef.core_tb__DOT__failed)))) {
                    VL_WRITEF_NX("FAIL: %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_core_tb__DOT__fail__msg_3));
                }
                vlSelfRef.core_tb__DOT__failed = ((::IData)(1U) 
                                                  + vlSelfRef.core_tb__DOT__failed);
            }
            vlSelfRef.core_tb__DOT__si = ((::IData)(1U) 
                                          + vlSelfRef.core_tb__DOT__si);
            vlSelfRef.core_tb__DOT__m = ((((0x0000ff00U 
                                            & ((- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.core_tb__DOT__u_core__DOT__u_lsu__DOT__wstrb) 
                                                                >> 3U)))) 
                                               << 8U)) 
                                           | (0x000000ffU 
                                              & (- (::IData)(
                                                             (1U 
                                                              & ((::IData)(vlSelfRef.core_tb__DOT__u_core__DOT__u_lsu__DOT__wstrb) 
                                                                 >> 2U)))))) 
                                          << 0x00000010U) 
                                         | ((0x0000ff00U 
                                             & ((- (::IData)(
                                                             (1U 
                                                              & ((::IData)(vlSelfRef.core_tb__DOT__u_core__DOT__u_lsu__DOT__wstrb) 
                                                                 >> 1U)))) 
                                                << 8U)) 
                                            | (0x000000ffU 
                                               & (- (::IData)(
                                                              (1U 
                                                               & (::IData)(vlSelfRef.core_tb__DOT__u_core__DOT__u_lsu__DOT__wstrb)))))));
        }
        if (VL_UNLIKELY(((0U != vlSelfRef.core_tb__DOT__failed)))) {
            if ((0U == vlSelfRef.core_tb__DOT__failed)) {
                VL_WRITEF_NX(" PASS (branch, %0d cycles)\n",1
                             , '~',32,vlSelfRef.core_tb__DOT__cycles);
            } else {
                VL_WRITEF_NX(" FAIL (branch)\n",0);
            }
            VL_FINISH_MT("core_tb.sv", 60, "");
        }
        if (VL_UNLIKELY((((::IData)(vlSelfRef.core_tb__DOT__u_core__DOT__u_decode__DOT__mem_write) 
                          & (0xf0000000U == vlSelfRef.core_tb__DOT__u_core__DOT__u_alu__DOT__y))))) {
            if ((0x0000002aU != vlSelfRef.core_tb__DOT__ri)) {
                VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_core_tb__DOT__fail__msg_4
                              ,"the program ended after %0d of 25 register writes",1
                              , '~',32,vlSelfRef.core_tb__DOT__ri);
                if (VL_UNLIKELY(((0U == vlSelfRef.core_tb__DOT__failed)))) {
                    VL_WRITEF_NX("FAIL: %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_core_tb__DOT__fail__msg_4));
                }
                vlSelfRef.core_tb__DOT__failed = ((::IData)(1U) 
                                                  + vlSelfRef.core_tb__DOT__failed);
            }
            if ((0U == vlSelfRef.core_tb__DOT__failed)) {
                VL_WRITEF_NX(" PASS (branch, %0d cycles)\n",1
                             , '~',32,vlSelfRef.core_tb__DOT__cycles);
            } else {
                VL_WRITEF_NX(" FAIL (branch)\n",0);
            }
            VL_FINISH_MT("core_tb.sv", 60, "");
        }
        if (VL_UNLIKELY((VL_LTES_III(32, 0x00000194U, vlSelfRef.core_tb__DOT__cycles)))) {
            VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_core_tb__DOT__fail__msg_5
                          ,"no end after %0d cycles: the core is stuck or running the wrong code (PC 0x%08x)",2
                          , '~',32,vlSelfRef.core_tb__DOT__cycles
                          , '#',32,vlSelfRef.core_tb__DOT__u_core__DOT__u_pc__DOT__pc);
            if (VL_UNLIKELY(((0U == vlSelfRef.core_tb__DOT__failed)))) {
                VL_WRITEF_NX("FAIL: %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_core_tb__DOT__fail__msg_5));
            }
            vlSelfRef.core_tb__DOT__failed = ((::IData)(1U) 
                                              + vlSelfRef.core_tb__DOT__failed);
            if ((0U == vlSelfRef.core_tb__DOT__failed)) {
                VL_WRITEF_NX(" PASS (branch, %0d cycles)\n",1
                             , '~',32,vlSelfRef.core_tb__DOT__cycles);
            } else {
                VL_WRITEF_NX(" FAIL (branch)\n",0);
            }
            VL_FINISH_MT("core_tb.sv", 60, "");
        }
    }
    if ((((::IData)(vlSelfRef.core_tb__DOT__rst_n) 
          & (::IData)(vlSelfRef.core_tb__DOT__u_core__DOT__u_decode__DOT__mem_write)) 
         & (0x00010000U > vlSelfRef.core_tb__DOT__u_core__DOT__u_alu__DOT__y))) {
        if ((1U & (::IData)(vlSelfRef.core_tb__DOT__u_core__DOT__u_lsu__DOT__wstrb))) {
            __Vdly_Val__core_tb__DOT__mem_7 = (0x000000ffU 
                                               & vlSelfRef.core_tb__DOT__u_core__DOT__u_lsu__DOT__wdata);
            __Vdly_Dim0__core_tb__DOT__mem_8 = (0x00003fffU 
                                                & (vlSelfRef.core_tb__DOT__u_core__DOT__u_alu__DOT__y 
                                                   >> 2U));
            __Vdly_Set__core_tb__DOT__mem_9 = 1U;
        }
        if ((2U & (::IData)(vlSelfRef.core_tb__DOT__u_core__DOT__u_lsu__DOT__wstrb))) {
            __Vdly_Val__core_tb__DOT__mem_10 = (0x000000ffU 
                                                & (vlSelfRef.core_tb__DOT__u_core__DOT__u_lsu__DOT__wdata 
                                                   >> 8U));
            __Vdly_Dim0__core_tb__DOT__mem_11 = (0x00003fffU 
                                                 & (vlSelfRef.core_tb__DOT__u_core__DOT__u_alu__DOT__y 
                                                    >> 2U));
            __Vdly_Set__core_tb__DOT__mem_12 = 1U;
        }
        if ((4U & (::IData)(vlSelfRef.core_tb__DOT__u_core__DOT__u_lsu__DOT__wstrb))) {
            __Vdly_Val__core_tb__DOT__mem_13 = (0x000000ffU 
                                                & (vlSelfRef.core_tb__DOT__u_core__DOT__u_lsu__DOT__wdata 
                                                   >> 0x10U));
            __Vdly_Dim0__core_tb__DOT__mem_14 = (0x00003fffU 
                                                 & (vlSelfRef.core_tb__DOT__u_core__DOT__u_alu__DOT__y 
                                                    >> 2U));
            __Vdly_Set__core_tb__DOT__mem_15 = 1U;
        }
        if ((8U & (::IData)(vlSelfRef.core_tb__DOT__u_core__DOT__u_lsu__DOT__wstrb))) {
            __Vdly_Val__core_tb__DOT__mem_16 = (vlSelfRef.core_tb__DOT__u_core__DOT__u_lsu__DOT__wdata 
                                                >> 0x18U);
            __Vdly_Dim0__core_tb__DOT__mem_17 = (0x00003fffU 
                                                 & (vlSelfRef.core_tb__DOT__u_core__DOT__u_alu__DOT__y 
                                                    >> 2U));
            __Vdly_Set__core_tb__DOT__mem_18 = 1U;
        }
    }
    if (__Vdly_Set__core_tb__DOT__u_core__DOT__u_rf__DOT__regs_24) {
        vlSelfRef.core_tb__DOT__u_core__DOT__u_rf__DOT__regs[__Vdly_Dim0__core_tb__DOT__u_core__DOT__u_rf__DOT__regs_23] 
            = __Vdly_Val__core_tb__DOT__u_core__DOT__u_rf__DOT__regs_22;
    }
    vlSelfRef.core_tb__DOT__cycles = __Vdly__core_tb__DOT__cycles_0;
    vlSelfRef.core_tb__DOT__ri = __Vdly__core_tb__DOT__ri_1;
    if (__Vdly_Set__core_tb__DOT__con_21) {
        core_tb__DOT__con[__Vdly_Dim0__core_tb__DOT__con_20] 
            = __Vdly_Val__core_tb__DOT__con_19;
    }
    if (__Vdly_Set__core_tb__DOT__mem_9) {
        vlSelfRef.core_tb__DOT__mem[__Vdly_Dim0__core_tb__DOT__mem_8] 
            = ((0xffffff00U & vlSelfRef.core_tb__DOT__mem
                [__Vdly_Dim0__core_tb__DOT__mem_8]) 
               | (::IData)(__Vdly_Val__core_tb__DOT__mem_7));
    }
    if (__Vdly_Set__core_tb__DOT__mem_12) {
        vlSelfRef.core_tb__DOT__mem[__Vdly_Dim0__core_tb__DOT__mem_11] 
            = ((0xffff00ffU & vlSelfRef.core_tb__DOT__mem
                [__Vdly_Dim0__core_tb__DOT__mem_11]) 
               | ((::IData)(__Vdly_Val__core_tb__DOT__mem_10) 
                  << 8U));
    }
    if (__Vdly_Set__core_tb__DOT__mem_15) {
        vlSelfRef.core_tb__DOT__mem[__Vdly_Dim0__core_tb__DOT__mem_14] 
            = ((0xff00ffffU & vlSelfRef.core_tb__DOT__mem
                [__Vdly_Dim0__core_tb__DOT__mem_14]) 
               | ((::IData)(__Vdly_Val__core_tb__DOT__mem_13) 
                  << 0x00000010U));
    }
    if (__Vdly_Set__core_tb__DOT__mem_18) {
        vlSelfRef.core_tb__DOT__mem[__Vdly_Dim0__core_tb__DOT__mem_17] 
            = ((0x00ffffffU & vlSelfRef.core_tb__DOT__mem
                [__Vdly_Dim0__core_tb__DOT__mem_17]) 
               | ((::IData)(__Vdly_Val__core_tb__DOT__mem_16) 
                  << 0x00000018U));
    }
}

void Vcore_tb___024root___nba_sequent__TOP__1(Vcore_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcore_tb___024root___nba_sequent__TOP__1\n"); );
    Vcore_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::IData/*31:0*/ core_tb__DOT__dmem_rdata;
    core_tb__DOT__dmem_rdata = 0;
    ::IData/*31:0*/ core_tb__DOT__u_core__DOT__alu_a;
    core_tb__DOT__u_core__DOT__alu_a = 0;
    ::IData/*31:0*/ core_tb__DOT__u_core__DOT__alu_b;
    core_tb__DOT__u_core__DOT__alu_b = 0;
    ::IData/*31:0*/ core_tb__DOT__u_core__DOT__u_lsu__DOT__shifted;
    core_tb__DOT__u_core__DOT__u_lsu__DOT__shifted = 0;
    ::CData/*3:0*/ core_tb__DOT__u_core__DOT__u_decode__DOT__alu_op;
    core_tb__DOT__u_core__DOT__u_decode__DOT__alu_op = 0;
    ::CData/*1:0*/ core_tb__DOT__u_core__DOT__u_decode__DOT__a_sel;
    core_tb__DOT__u_core__DOT__u_decode__DOT__a_sel = 0;
    ::CData/*1:0*/ core_tb__DOT__u_core__DOT__u_decode__DOT__wb_sel;
    core_tb__DOT__u_core__DOT__u_decode__DOT__wb_sel = 0;
    ::CData/*3:0*/ core_tb__DOT__u_core__DOT__u_decode__DOT__funct3_alu;
    core_tb__DOT__u_core__DOT__u_decode__DOT__funct3_alu = 0;
    ::CData/*0:0*/ __Vdfg_Regularize_1139;
    __Vdfg_Regularize_1139 = 0;
    ::CData/*0:0*/ __Vdfg_Regularize_1141;
    __Vdfg_Regularize_1141 = 0;
    ::IData/*31:0*/ __Vdfg_Regularize_1142;
    __Vdfg_Regularize_1142 = 0;
    ::CData/*0:0*/ __Vdfg_Regularize_1146;
    __Vdfg_Regularize_1146 = 0;
    ::CData/*0:0*/ __Vdfg_Regularize_1148;
    __Vdfg_Regularize_1148 = 0;
    ::CData/*0:0*/ __Vdfg_Regularize_1150;
    __Vdfg_Regularize_1150 = 0;
    ::CData/*0:0*/ __Vdfg_Regularize_1152;
    __Vdfg_Regularize_1152 = 0;
    ::CData/*3:0*/ __Vdfg_Regularize_1154;
    __Vdfg_Regularize_1154 = 0;
    ::CData/*0:0*/ __Vdfg_Regularize_1155;
    __Vdfg_Regularize_1155 = 0;
    ::CData/*0:0*/ __Vdfg_Regularize_1156;
    __Vdfg_Regularize_1156 = 0;
    ::IData/*31:0*/ __Vdfg_Regularize_1157;
    __Vdfg_Regularize_1157 = 0;
    ::CData/*0:0*/ __Vdfg_Regularize_1158;
    __Vdfg_Regularize_1158 = 0;
    // Body
    vlSelfRef.core_tb__DOT__u_core__DOT__u_pc__DOT__pc 
        = ((::IData)(vlSelfRef.core_tb__DOT__rst_n)
            ? (((::IData)(vlSelfRef.core_tb__DOT__u_core__DOT__u_decode__DOT__is_jalr) 
                | (::IData)(((0x00000060U == (0x00000060U 
                                              & vlSelfRef.core_tb__DOT__imem_rdata)) 
                             & (((vlSelfRef.core_tb__DOT__imem_rdata 
                                  >> 3U) & (::IData)(vlSelfRef.__Vdfg_Regularize_1149)) 
                                | ((~ (vlSelfRef.core_tb__DOT__imem_rdata 
                                       >> 4U)) & ((
                                                   (0x00004000U 
                                                    & vlSelfRef.core_tb__DOT__imem_rdata)
                                                    ? 
                                                   ((0x00002000U 
                                                     & vlSelfRef.core_tb__DOT__imem_rdata)
                                                     ? 
                                                    ((0x00001000U 
                                                      & vlSelfRef.core_tb__DOT__imem_rdata)
                                                      ? 
                                                     (vlSelfRef.core_tb__DOT__u_core__DOT__u_rf__DOT__rd1 
                                                      >= vlSelfRef.core_tb__DOT__u_core__DOT__u_rf__DOT__rd2)
                                                      : 
                                                     (vlSelfRef.core_tb__DOT__u_core__DOT__u_rf__DOT__rd1 
                                                      < vlSelfRef.core_tb__DOT__u_core__DOT__u_rf__DOT__rd2))
                                                     : 
                                                    ((0x00001000U 
                                                      & vlSelfRef.core_tb__DOT__imem_rdata)
                                                      ? 
                                                     VL_GTES_III(32, vlSelfRef.core_tb__DOT__u_core__DOT__u_rf__DOT__rd1, vlSelfRef.core_tb__DOT__u_core__DOT__u_rf__DOT__rd2)
                                                      : 
                                                     VL_LTS_III(32, vlSelfRef.core_tb__DOT__u_core__DOT__u_rf__DOT__rd1, vlSelfRef.core_tb__DOT__u_core__DOT__u_rf__DOT__rd2)))
                                                    : 
                                                   ((~ 
                                                     (vlSelfRef.core_tb__DOT__imem_rdata 
                                                      >> 0x0000000dU)) 
                                                    & ((0x00001000U 
                                                        & vlSelfRef.core_tb__DOT__imem_rdata)
                                                        ? 
                                                       (vlSelfRef.core_tb__DOT__u_core__DOT__u_rf__DOT__rd2 
                                                        != vlSelfRef.core_tb__DOT__u_core__DOT__u_rf__DOT__rd1)
                                                        : 
                                                       (vlSelfRef.core_tb__DOT__u_core__DOT__u_rf__DOT__rd2 
                                                        == vlSelfRef.core_tb__DOT__u_core__DOT__u_rf__DOT__rd1)))) 
                                                  & (::IData)(vlSelfRef.__Vdfg_Regularize_1138)))))))
                ? ((::IData)(vlSelfRef.core_tb__DOT__u_core__DOT__u_decode__DOT__is_jalr)
                    ? (0xfffffffeU & vlSelfRef.core_tb__DOT__u_core__DOT__u_alu__DOT__y)
                    : (vlSelfRef.core_tb__DOT__u_core__DOT__u_pc__DOT__pc 
                       + vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__imm))
                : vlSelfRef.core_tb__DOT__u_core__DOT__u_pc__DOT__pcplus4)
            : 0U);
    vlSelfRef.core_tb__DOT__u_core__DOT__u_pc__DOT__pcplus4 
        = ((::IData)(4U) + vlSelfRef.core_tb__DOT__u_core__DOT__u_pc__DOT__pc);
    vlSelfRef.core_tb__DOT__imem_rdata = ((0x00010000U 
                                           > vlSelfRef.core_tb__DOT__u_core__DOT__u_pc__DOT__pc)
                                           ? vlSelfRef.core_tb__DOT__mem
                                          [(0x00003fffU 
                                            & (vlSelfRef.core_tb__DOT__u_core__DOT__u_pc__DOT__pc 
                                               >> 2U))]
                                           : 0U);
    vlSelfRef.core_tb__DOT__u_core__DOT__u_rf__DOT__rd1 
        = (((0x1eU >= (0x0000001fU & ((vlSelfRef.core_tb__DOT__imem_rdata 
                                       >> 0x0000000fU) 
                                      - (::IData)(1U)))) 
            & (0U != (0x0000001fU & (vlSelfRef.core_tb__DOT__imem_rdata 
                                     >> 0x0000000fU))))
            ? vlSelfRef.core_tb__DOT__u_core__DOT__u_rf__DOT__regs
           [(0x0000001fU & ((vlSelfRef.core_tb__DOT__imem_rdata 
                             >> 0x0000000fU) - (::IData)(1U)))]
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
    vlSelfRef.core_tb__DOT__u_core__DOT__u_rf__DOT__rd2 
        = (((0x1eU >= (0x0000001fU & ((vlSelfRef.core_tb__DOT__imem_rdata 
                                       >> 0x00000014U) 
                                      - (::IData)(1U)))) 
            & (0U != (0x0000001fU & (vlSelfRef.core_tb__DOT__imem_rdata 
                                     >> 0x00000014U))))
            ? vlSelfRef.core_tb__DOT__u_core__DOT__u_rf__DOT__regs
           [(0x0000001fU & ((vlSelfRef.core_tb__DOT__imem_rdata 
                             >> 0x00000014U) - (::IData)(1U)))]
            : 0U);
    __Vdfg_Regularize_1142 = ((((- (::IData)((vlSelfRef.core_tb__DOT__imem_rdata 
                                              >> 0x0000001fU))) 
                                << 0x0000000cU) | (vlSelfRef.core_tb__DOT__imem_rdata 
                                                   >> 0x00000014U)) 
                              & (- (::IData)((3U == 
                                              (3U & vlSelfRef.core_tb__DOT__imem_rdata)))));
    __Vdfg_Regularize_1157 = (0xfffff000U & (vlSelfRef.core_tb__DOT__imem_rdata 
                                             & (- (::IData)(
                                                            (3U 
                                                             == 
                                                             (3U 
                                                              & vlSelfRef.core_tb__DOT__imem_rdata))))));
    __Vdfg_Regularize_1148 = (::IData)((0x00000020U 
                                        == (0x00000030U 
                                            & vlSelfRef.core_tb__DOT__imem_rdata)));
    __Vdfg_Regularize_1150 = (::IData)((0x00000010U 
                                        == (0x00000018U 
                                            & vlSelfRef.core_tb__DOT__imem_rdata)));
    __Vdfg_Regularize_1152 = (::IData)((4U == (0x0000000cU 
                                               & vlSelfRef.core_tb__DOT__imem_rdata)));
    __Vdfg_Regularize_1158 = (::IData)((7U == (7U & vlSelfRef.core_tb__DOT__imem_rdata)));
    __Vdfg_Regularize_1141 = (::IData)((1U == (5U & vlSelfRef.core_tb__DOT__imem_rdata)));
    __Vdfg_Regularize_1139 = (::IData)((3U == (0x0000000bU 
                                               & vlSelfRef.core_tb__DOT__imem_rdata)));
    core_tb__DOT__u_core__DOT__u_decode__DOT__a_sel 
        = (((0x00000020U & vlSelfRef.core_tb__DOT__imem_rdata)
             ? (2U & ((- (::IData)((::IData)(__Vdfg_Regularize_1150))) 
                      & (- (::IData)((7U == (7U & vlSelfRef.core_tb__DOT__imem_rdata))))))
             : (1U & ((- (::IData)(((vlSelfRef.core_tb__DOT__imem_rdata 
                                     >> 4U) & (::IData)(__Vdfg_Regularize_1152)))) 
                      & (- (::IData)((3U == (3U & vlSelfRef.core_tb__DOT__imem_rdata))))))) 
           & (- (::IData)((1U & (~ (vlSelfRef.core_tb__DOT__imem_rdata 
                                    >> 6U))))));
    vlSelfRef.__Vdfg_Regularize_1149 = ((~ (vlSelfRef.core_tb__DOT__imem_rdata 
                                            >> 4U)) 
                                        & (::IData)(__Vdfg_Regularize_1158));
    __Vdfg_Regularize_1156 = ((~ (vlSelfRef.core_tb__DOT__imem_rdata 
                                  >> 3U)) & (::IData)(__Vdfg_Regularize_1158));
    __Vdfg_Regularize_1154 = (0x0000000fU & (- (::IData)(
                                                         ((::IData)(__Vdfg_Regularize_1141) 
                                                          & ((vlSelfRef.core_tb__DOT__imem_rdata 
                                                              >> 1U) 
                                                             & (::IData)(__Vdfg_Regularize_1150))))));
    vlSelfRef.__Vdfg_Regularize_1138 = ((~ (vlSelfRef.core_tb__DOT__imem_rdata 
                                            >> 2U)) 
                                        & (::IData)(__Vdfg_Regularize_1139));
    core_tb__DOT__u_core__DOT__alu_a = ((0U == (::IData)(core_tb__DOT__u_core__DOT__u_decode__DOT__a_sel))
                                         ? vlSelfRef.core_tb__DOT__u_core__DOT__u_rf__DOT__rd1
                                         : (vlSelfRef.core_tb__DOT__u_core__DOT__u_pc__DOT__pc 
                                            & (- (::IData)(
                                                           (1U 
                                                            == (::IData)(core_tb__DOT__u_core__DOT__u_decode__DOT__a_sel))))));
    __Vdfg_Regularize_1155 = ((~ (vlSelfRef.core_tb__DOT__imem_rdata 
                                  >> 4U)) & (::IData)(__Vdfg_Regularize_1156));
    vlSelfRef.core_tb__DOT__u_core__DOT__u_decode__DOT__mem_write 
        = (::IData)(((0x00000020U == (0x00000070U & vlSelfRef.core_tb__DOT__imem_rdata)) 
                     & (::IData)(vlSelfRef.__Vdfg_Regularize_1138)));
    __Vdfg_Regularize_1146 = ((0x00000010U & vlSelfRef.core_tb__DOT__imem_rdata)
                               ? (::IData)(__Vdfg_Regularize_1139)
                               : (::IData)(vlSelfRef.__Vdfg_Regularize_1138));
    if ((0x00000040U & vlSelfRef.core_tb__DOT__imem_rdata)) {
        core_tb__DOT__u_core__DOT__u_decode__DOT__wb_sel 
            = (2U & ((- (::IData)((::IData)(__Vdfg_Regularize_1148))) 
                     & (- (::IData)((7U == (7U & vlSelfRef.core_tb__DOT__imem_rdata))))));
        vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__imm 
            = ((- (::IData)((1U & (~ (vlSelfRef.core_tb__DOT__imem_rdata 
                                      >> 4U))))) & 
               (((8U & vlSelfRef.core_tb__DOT__imem_rdata)
                  ? (((((0x00000ffeU & ((- (::IData)(
                                                     (vlSelfRef.core_tb__DOT__imem_rdata 
                                                      >> 0x0000001fU))) 
                                        << 1U)) | (vlSelfRef.core_tb__DOT__imem_rdata 
                                                   >> 0x0000001fU)) 
                       << 0x00000014U) | ((((0x000001feU 
                                             & (vlSelfRef.core_tb__DOT__imem_rdata 
                                                >> 0x0000000bU)) 
                                            | (1U & 
                                               (vlSelfRef.core_tb__DOT__imem_rdata 
                                                >> 0x00000014U))) 
                                           << 0x0000000bU) 
                                          | (0x000007feU 
                                             & (vlSelfRef.core_tb__DOT__imem_rdata 
                                                >> 0x00000014U)))) 
                     & (- (::IData)((7U == (7U & vlSelfRef.core_tb__DOT__imem_rdata)))))
                  : ((4U & vlSelfRef.core_tb__DOT__imem_rdata)
                      ? __Vdfg_Regularize_1142 : ((
                                                   ((- (::IData)(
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
                & (- (::IData)((1U & (vlSelfRef.core_tb__DOT__imem_rdata 
                                      >> 5U))))));
        core_tb__DOT__u_core__DOT__u_decode__DOT__alu_op 
            = (1U & (- (::IData)((::IData)((((2U == 
                                              (0x0000000aU 
                                               & vlSelfRef.core_tb__DOT__imem_rdata)) 
                                             & (::IData)(__Vdfg_Regularize_1148)) 
                                            & (::IData)(__Vdfg_Regularize_1141))))));
        vlSelfRef.core_tb__DOT__u_core__DOT__u_decode__DOT__reg_write 
            = ((vlSelfRef.core_tb__DOT__imem_rdata 
                >> 5U) & (::IData)(vlSelfRef.__Vdfg_Regularize_1149));
    } else {
        core_tb__DOT__u_core__DOT__u_decode__DOT__wb_sel 
            = (1U & ((- (::IData)((1U & (~ (0U != (0x0000000fU 
                                                   & (vlSelfRef.core_tb__DOT__imem_rdata 
                                                      >> 2U))))))) 
                     & (- (::IData)((3U == (3U & vlSelfRef.core_tb__DOT__imem_rdata))))));
        if ((0x00000020U & vlSelfRef.core_tb__DOT__imem_rdata)) {
            vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__imm 
                = ((0x00000010U & vlSelfRef.core_tb__DOT__imem_rdata)
                    ? ((- (::IData)((::IData)(__Vdfg_Regularize_1152))) 
                       & __Vdfg_Regularize_1157) : 
                   ((((- (::IData)((vlSelfRef.core_tb__DOT__imem_rdata 
                                    >> 0x0000001fU))) 
                      << 0x0000000cU) | ((0x00000fe0U 
                                          & (vlSelfRef.core_tb__DOT__imem_rdata 
                                             >> 0x00000014U)) 
                                         | (0x0000001fU 
                                            & (vlSelfRef.core_tb__DOT__imem_rdata 
                                               >> 7U)))) 
                    & (- (::IData)(((::IData)(__Vdfg_Regularize_1141) 
                                    & (2U == (0x0000000aU 
                                              & vlSelfRef.core_tb__DOT__imem_rdata)))))));
            core_tb__DOT__u_core__DOT__u_decode__DOT__alu_op 
                = (((::IData)((0x40000000U == (0x40007000U 
                                               & vlSelfRef.core_tb__DOT__imem_rdata)))
                     ? 1U : (::IData)(core_tb__DOT__u_core__DOT__u_decode__DOT__funct3_alu)) 
                   & (::IData)(__Vdfg_Regularize_1154));
            vlSelfRef.core_tb__DOT__u_core__DOT__u_decode__DOT__reg_write 
                = ((vlSelfRef.core_tb__DOT__imem_rdata 
                    >> 4U) & (::IData)(__Vdfg_Regularize_1139));
        } else {
            vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__imm 
                = ((0x00000010U & vlSelfRef.core_tb__DOT__imem_rdata)
                    ? (((4U & vlSelfRef.core_tb__DOT__imem_rdata)
                         ? __Vdfg_Regularize_1157 : __Vdfg_Regularize_1142) 
                       & (- (::IData)((1U & (~ (vlSelfRef.core_tb__DOT__imem_rdata 
                                                >> 3U))))))
                    : (__Vdfg_Regularize_1142 & ((- (::IData)(
                                                              (1U 
                                                               & (~ 
                                                                  (vlSelfRef.core_tb__DOT__imem_rdata 
                                                                   >> 3U))))) 
                                                 & (- (::IData)(
                                                                (1U 
                                                                 & (~ 
                                                                    (vlSelfRef.core_tb__DOT__imem_rdata 
                                                                     >> 2U))))))));
            core_tb__DOT__u_core__DOT__u_decode__DOT__alu_op 
                = ((::IData)(core_tb__DOT__u_core__DOT__u_decode__DOT__funct3_alu) 
                   & (::IData)(__Vdfg_Regularize_1154));
            vlSelfRef.core_tb__DOT__u_core__DOT__u_decode__DOT__reg_write 
                = __Vdfg_Regularize_1146;
        }
    }
    vlSelfRef.core_tb__DOT__u_core__DOT__u_decode__DOT__is_jalr 
        = (::IData)(((0x00000060U == (0x00000060U & vlSelfRef.core_tb__DOT__imem_rdata)) 
                     & (::IData)(__Vdfg_Regularize_1155)));
    vlSelfRef.core_tb__DOT__u_core__DOT__u_lsu__DOT__wdata 
        = ((::IData)(vlSelfRef.core_tb__DOT__u_core__DOT__u_decode__DOT__mem_write)
            ? ((0U == (7U & (vlSelfRef.core_tb__DOT__imem_rdata 
                             >> 0x0000000cU))) ? ((vlSelfRef.core_tb__DOT__u_core__DOT__u_rf__DOT__rd2 
                                                   << 0x00000018U) 
                                                  | ((0x00ff0000U 
                                                      & (vlSelfRef.core_tb__DOT__u_core__DOT__u_rf__DOT__rd2 
                                                         << 0x00000010U)) 
                                                     | ((0x0000ff00U 
                                                         & (vlSelfRef.core_tb__DOT__u_core__DOT__u_rf__DOT__rd2 
                                                            << 8U)) 
                                                        | (0x000000ffU 
                                                           & vlSelfRef.core_tb__DOT__u_core__DOT__u_rf__DOT__rd2))))
                : ((1U == (7U & (vlSelfRef.core_tb__DOT__imem_rdata 
                                 >> 0x0000000cU))) ? 
                   ((vlSelfRef.core_tb__DOT__u_core__DOT__u_rf__DOT__rd2 
                     << 0x00000010U) | (0x0000ffffU 
                                        & vlSelfRef.core_tb__DOT__u_core__DOT__u_rf__DOT__rd2))
                    : vlSelfRef.core_tb__DOT__u_core__DOT__u_rf__DOT__rd2))
            : vlSelfRef.core_tb__DOT__u_core__DOT__u_rf__DOT__rd2);
    core_tb__DOT__u_core__DOT__alu_b = (((0x00000040U 
                                          & vlSelfRef.core_tb__DOT__imem_rdata)
                                          ? ((vlSelfRef.core_tb__DOT__imem_rdata 
                                              >> 5U) 
                                             & (::IData)(__Vdfg_Regularize_1155))
                                          : ((0x00000020U 
                                              & vlSelfRef.core_tb__DOT__imem_rdata)
                                              ? ((0x00000010U 
                                                  & vlSelfRef.core_tb__DOT__imem_rdata)
                                                  ? (::IData)(__Vdfg_Regularize_1156)
                                                  : (::IData)(vlSelfRef.__Vdfg_Regularize_1138))
                                              : (::IData)(__Vdfg_Regularize_1146)))
                                         ? vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__imm
                                         : vlSelfRef.core_tb__DOT__u_core__DOT__u_rf__DOT__rd2);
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
    vlSelfRef.core_tb__DOT__u_core__DOT__u_lsu__DOT__wstrb 
        = (0x0000000fU & (((0U == (7U & (vlSelfRef.core_tb__DOT__imem_rdata 
                                         >> 0x0000000cU)))
                            ? ((::IData)(1U) << (3U 
                                                 & vlSelfRef.core_tb__DOT__u_core__DOT__u_alu__DOT__y))
                            : ((1U == (7U & (vlSelfRef.core_tb__DOT__imem_rdata 
                                             >> 0x0000000cU)))
                                ? ((::IData)(3U) << 
                                   (3U & vlSelfRef.core_tb__DOT__u_core__DOT__u_alu__DOT__y))
                                : (((::IData)(0x0fU) 
                                    << (3U & vlSelfRef.core_tb__DOT__u_core__DOT__u_alu__DOT__y)) 
                                   & (- (::IData)((2U 
                                                   == 
                                                   (7U 
                                                    & (vlSelfRef.core_tb__DOT__imem_rdata 
                                                       >> 0x0000000cU)))))))) 
                          & (- (::IData)((::IData)(vlSelfRef.core_tb__DOT__u_core__DOT__u_decode__DOT__mem_write)))));
    core_tb__DOT__dmem_rdata = ((0x00010000U > vlSelfRef.core_tb__DOT__u_core__DOT__u_alu__DOT__y)
                                 ? vlSelfRef.core_tb__DOT__mem
                                [(0x00003fffU & (vlSelfRef.core_tb__DOT__u_core__DOT__u_alu__DOT__y 
                                                 >> 2U))]
                                 : 0U);
    core_tb__DOT__u_core__DOT__u_lsu__DOT__shifted 
        = (core_tb__DOT__dmem_rdata >> (0x00000018U 
                                        & (vlSelfRef.core_tb__DOT__u_core__DOT__u_alu__DOT__y 
                                           << 3U)));
    vlSelfRef.core_tb__DOT__u_core__DOT__rf_wdata = 
        ((1U == (::IData)(core_tb__DOT__u_core__DOT__u_decode__DOT__wb_sel))
          ? ((0x00004000U & vlSelfRef.core_tb__DOT__imem_rdata)
              ? ((- (::IData)((1U & (~ (vlSelfRef.core_tb__DOT__imem_rdata 
                                        >> 0x0000000dU))))) 
                 & ((0x0000ff00U & (core_tb__DOT__u_core__DOT__u_lsu__DOT__shifted 
                                    & ((- (::IData)(
                                                    (1U 
                                                     & (vlSelfRef.core_tb__DOT__imem_rdata 
                                                        >> 0x0000000cU)))) 
                                       << 8U))) | (0x000000ffU 
                                                   & core_tb__DOT__u_core__DOT__u_lsu__DOT__shifted)))
              : ((0x00002000U & vlSelfRef.core_tb__DOT__imem_rdata)
                  ? (core_tb__DOT__dmem_rdata & (- (::IData)(
                                                             (1U 
                                                              & (~ 
                                                                 (vlSelfRef.core_tb__DOT__imem_rdata 
                                                                  >> 0x0000000cU))))))
                  : ((((0x00001000U & vlSelfRef.core_tb__DOT__imem_rdata)
                        ? ((0x00ffff00U & ((- (::IData)(
                                                        (1U 
                                                         & (core_tb__DOT__u_core__DOT__u_lsu__DOT__shifted 
                                                            >> 0x0000000fU)))) 
                                           << 8U)) 
                           | (0x000000ffU & (core_tb__DOT__u_core__DOT__u_lsu__DOT__shifted 
                                             >> 8U)))
                        : (- (::IData)((1U & (core_tb__DOT__u_core__DOT__u_lsu__DOT__shifted 
                                              >> 7U))))) 
                      << 8U) | (0x000000ffU & core_tb__DOT__u_core__DOT__u_lsu__DOT__shifted))))
          : ((2U == (::IData)(core_tb__DOT__u_core__DOT__u_decode__DOT__wb_sel))
              ? ((::IData)(4U) + vlSelfRef.core_tb__DOT__u_core__DOT__u_pc__DOT__pc)
              : vlSelfRef.core_tb__DOT__u_core__DOT__u_alu__DOT__y));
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
