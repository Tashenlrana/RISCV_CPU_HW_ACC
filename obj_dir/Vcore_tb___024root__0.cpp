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
    vlSelfRef.__VtraceActivity[2U] = 1U;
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
                vlSelfRef.__VtraceActivity[4U] = 1U;
            }
            if ((((3ULL & vlSelfRef.__VnbaTriggered[0U])) != 0ULL)) {
                Vcore_tb___024root___nba_sequent__TOP__1(vlSelf);
                vlSelfRef.__VtraceActivity[5U] = 1U;
            }
            if ((((1ULL & vlSelfRef.__VnbaTriggered[0U])) != 0ULL)) {
                {
                    // Inlined CFunc: _nba_sequent__TOP__2
                    if (vlSelfRef.__Vdly_Set__core_tb__DOT__rst_n_14) {
                        vlSelfRef.__Vdly_Set__core_tb__DOT__rst_n_14 = 0U;
                        vlSelfRef.core_tb__DOT__rst_n = 1U;
                    }
                    if (vlSelfRef.__Vdly_Set__core_tb__DOT__mem_17) {
                        vlSelfRef.core_tb__DOT__mem[vlSelfRef.__Vdly_Dim0__core_tb__DOT__mem_16] 
                            = ((0xffffff00U & vlSelfRef.core_tb__DOT__mem
                                [vlSelfRef.__Vdly_Dim0__core_tb__DOT__mem_16]) 
                               | (::IData)(vlSelfRef.__Vdly_Val__core_tb__DOT__mem_15));
                    }
                    if (vlSelfRef.__Vdly_Set__core_tb__DOT__mem_20) {
                        vlSelfRef.core_tb__DOT__mem[vlSelfRef.__Vdly_Dim0__core_tb__DOT__mem_19] 
                            = ((0xffff00ffU & vlSelfRef.core_tb__DOT__mem
                                [vlSelfRef.__Vdly_Dim0__core_tb__DOT__mem_19]) 
                               | ((::IData)(vlSelfRef.__Vdly_Val__core_tb__DOT__mem_18) 
                                  << 8U));
                    }
                    if (vlSelfRef.__Vdly_Set__core_tb__DOT__mem_23) {
                        vlSelfRef.core_tb__DOT__mem[vlSelfRef.__Vdly_Dim0__core_tb__DOT__mem_22] 
                            = ((0xff00ffffU & vlSelfRef.core_tb__DOT__mem
                                [vlSelfRef.__Vdly_Dim0__core_tb__DOT__mem_22]) 
                               | ((::IData)(vlSelfRef.__Vdly_Val__core_tb__DOT__mem_21) 
                                  << 0x00000010U));
                    }
                    if (vlSelfRef.__Vdly_Set__core_tb__DOT__mem_26) {
                        vlSelfRef.core_tb__DOT__mem[vlSelfRef.__Vdly_Dim0__core_tb__DOT__mem_25] 
                            = ((0x00ffffffU & vlSelfRef.core_tb__DOT__mem
                                [vlSelfRef.__Vdly_Dim0__core_tb__DOT__mem_25]) 
                               | ((::IData)(vlSelfRef.__Vdly_Val__core_tb__DOT__mem_24) 
                                  << 0x00000018U));
                    }
                }
            }
            if ((((3ULL & vlSelfRef.__VnbaTriggered[0U])) != 0ULL)) {
                Vcore_tb___024root___act_comb__TOP__0(vlSelf);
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
    vlSymsp->_vm_contextp__->dumpfile("core_tb.vcd"s);
    vlSymsp->_traceDumpOpen();
    core_tb__DOT__unnamedblk2__DOT__i = 0U;
    while (VL_GTS_III(32, 0x00004000U, core_tb__DOT__unnamedblk2__DOT__i)) {
        vlSelfRef.core_tb__DOT__mem[(0x00003fffU & core_tb__DOT__unnamedblk2__DOT__i)] = 0U;
        core_tb__DOT__unnamedblk2__DOT__i = ((::IData)(1U) 
                                             + core_tb__DOT__unnamedblk2__DOT__i);
    }
    vlSelfRef.core_tb__DOT__mem[0U] = 0x000010b7U;
    vlSelfRef.core_tb__DOT__mem[1U] = 0x00700113U;
    vlSelfRef.core_tb__DOT__mem[2U] = 0xffd00193U;
    vlSelfRef.core_tb__DOT__mem[3U] = 0x06400213U;
    vlSelfRef.core_tb__DOT__mem[4U] = 0x003102b3U;
    vlSelfRef.core_tb__DOT__mem[5U] = 0x40410333U;
    vlSelfRef.core_tb__DOT__mem[6U] = 0x0020a023U;
    vlSelfRef.core_tb__DOT__mem[7U] = 0x0041c3b3U;
    vlSelfRef.core_tb__DOT__mem[8U] = 0x0030a223U;
    vlSelfRef.core_tb__DOT__mem[9U] = 0x00411413U;
    vlSelfRef.core_tb__DOT__mem[10U] = 0x0000a483U;
    vlSelfRef.core_tb__DOT__mem[11U] = 0x4021d533U;
    vlSelfRef.core_tb__DOT__mem[12U] = 0x0040a583U;
    vlSelfRef.core_tb__DOT__mem[13U] = 0x00628633U;
    vlSelfRef.core_tb__DOT__mem[14U] = 0x0083e6b3U;
    vlSelfRef.core_tb__DOT__mem[15U] = 0x00b48733U;
    vlSelfRef.core_tb__DOT__mem[16U] = 0x00310c63U;
    vlSelfRef.core_tb__DOT__mem[17U] = 0x00d677b3U;
    vlSelfRef.core_tb__DOT__mem[18U] = 0x00e09423U;
    vlSelfRef.core_tb__DOT__mem[19U] = 0x00211663U;
    vlSelfRef.core_tb__DOT__mem[20U] = 0x00809803U;
    vlSelfRef.core_tb__DOT__mem[21U] = 0x00178893U;
    vlSelfRef.core_tb__DOT__mem[22U] = 0xf0000937U;
    vlSelfRef.core_tb__DOT__mem[23U] = 0x00000993U;
    vlSelfRef.core_tb__DOT__mem[24U] = 0x01192023U;
    vlSelfRef.core_tb__DOT__er_rd[0U] = 1U;
    vlSelfRef.core_tb__DOT__er_v[0U] = 0x00001000U;
    vlSelfRef.core_tb__DOT__er_rd[1U] = 2U;
    vlSelfRef.core_tb__DOT__er_v[1U] = 7U;
    vlSelfRef.core_tb__DOT__er_rd[2U] = 3U;
    vlSelfRef.core_tb__DOT__er_v[2U] = 0xfffffffdU;
    vlSelfRef.core_tb__DOT__er_rd[3U] = 4U;
    vlSelfRef.core_tb__DOT__er_v[3U] = 0x00000064U;
    vlSelfRef.core_tb__DOT__er_rd[4U] = 5U;
    vlSelfRef.core_tb__DOT__er_v[4U] = 4U;
    vlSelfRef.core_tb__DOT__er_rd[5U] = 6U;
    vlSelfRef.core_tb__DOT__er_v[5U] = 0xffffffa3U;
    vlSelfRef.core_tb__DOT__er_rd[6U] = 7U;
    vlSelfRef.core_tb__DOT__er_v[6U] = 0xffffff99U;
    vlSelfRef.core_tb__DOT__er_rd[7U] = 8U;
    vlSelfRef.core_tb__DOT__er_v[7U] = 0x00000070U;
    vlSelfRef.core_tb__DOT__er_rd[8U] = 9U;
    vlSelfRef.core_tb__DOT__er_v[8U] = 7U;
    vlSelfRef.core_tb__DOT__er_rd[9U] = 0x0000000aU;
    vlSelfRef.core_tb__DOT__er_v[9U] = 0xffffffffU;
    vlSelfRef.core_tb__DOT__er_rd[10U] = 0x0000000bU;
    vlSelfRef.core_tb__DOT__er_v[10U] = 0xfffffffdU;
    vlSelfRef.core_tb__DOT__er_rd[11U] = 0x0000000cU;
    vlSelfRef.core_tb__DOT__er_v[11U] = 0xffffffa7U;
    vlSelfRef.core_tb__DOT__er_rd[12U] = 0x0000000dU;
    vlSelfRef.core_tb__DOT__er_v[12U] = 0xfffffff9U;
    vlSelfRef.core_tb__DOT__er_rd[13U] = 0x0000000eU;
    vlSelfRef.core_tb__DOT__er_v[13U] = 4U;
    vlSelfRef.core_tb__DOT__er_rd[14U] = 0x0000000fU;
    vlSelfRef.core_tb__DOT__er_v[14U] = 0xffffffa1U;
    vlSelfRef.core_tb__DOT__er_rd[15U] = 0x00000010U;
    vlSelfRef.core_tb__DOT__er_v[15U] = 4U;
    vlSelfRef.core_tb__DOT__er_rd[16U] = 0x00000011U;
    vlSelfRef.core_tb__DOT__er_v[16U] = 0xffffffa2U;
    vlSelfRef.core_tb__DOT__er_rd[17U] = 0x00000012U;
    vlSelfRef.core_tb__DOT__er_v[17U] = 0xf0000000U;
    vlSelfRef.core_tb__DOT__er_rd[18U] = 0x00000013U;
    vlSelfRef.core_tb__DOT__er_v[18U] = 0U;
    vlSelfRef.core_tb__DOT__es_a[0U] = 0x00001000U;
    vlSelfRef.core_tb__DOT__es_m[0U] = 0x0fU;
    vlSelfRef.core_tb__DOT__es_d[0U] = 7U;
    vlSelfRef.core_tb__DOT__es_a[1U] = 0x00001004U;
    vlSelfRef.core_tb__DOT__es_m[1U] = 0x0fU;
    vlSelfRef.core_tb__DOT__es_d[1U] = 0xfffffffdU;
    vlSelfRef.core_tb__DOT__es_a[2U] = 0x00001008U;
    vlSelfRef.core_tb__DOT__es_m[2U] = 3U;
    vlSelfRef.core_tb__DOT__es_d[2U] = 0x00040004U;
    vlSelfRef.core_tb__DOT__es_a[3U] = 0xf0000000U;
    vlSelfRef.core_tb__DOT__es_m[3U] = 0x0fU;
    vlSelfRef.core_tb__DOT__es_d[3U] = 0xffffffa2U;
    core_tb__DOT__unnamedblk1_1__DOT____Vrepeat0 = 3U;
    while (VL_LTS_III(32, 0U, core_tb__DOT__unnamedblk1_1__DOT____Vrepeat0)) {
        Vcore_tb___024root____VbeforeTrig_habb8b5bf__0(vlSelf, 
                                                       "@(posedge core_tb.clk)");
        co_await vlSelfRef.__Vnontrivs.__VtrigSched_habb8b5bf__0.trigger(0U, 
                                                                         nullptr, 
                                                                         "@(posedge core_tb.clk)", 
                                                                         "core_tb.sv", 
                                                                         257);
        vlSelfRef.__VtraceActivity[3U] = 1U;
        core_tb__DOT__unnamedblk1_1__DOT____Vrepeat0 
            = (core_tb__DOT__unnamedblk1_1__DOT____Vrepeat0 
               - (::IData)(1U));
    }
    vlSelfRef.__Vdly_Set__core_tb__DOT__rst_n_14 = 1U;
    vlSelfRef.__VtraceActivity[3U] = 1U;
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
    // Body
    vlSelfRef.core_tb__DOT__u_core__DOT__u_lsu__DOT__mem_rdata 
        = ((0x00010000U > vlSelfRef.core_tb__DOT__u_core__DOT__xw_alu_y)
            ? vlSelfRef.core_tb__DOT__mem[(0x00003fffU 
                                           & (vlSelfRef.core_tb__DOT__u_core__DOT__xw_alu_y 
                                              >> 2U))]
            : 0U);
    vlSelfRef.core_tb__DOT__u_core__DOT__u_lsu__DOT__shifted 
        = (vlSelfRef.core_tb__DOT__u_core__DOT__u_lsu__DOT__mem_rdata 
           >> (0x00000018U & (vlSelfRef.core_tb__DOT__u_core__DOT__xw_alu_y 
                              << 3U)));
    vlSelfRef.core_tb__DOT__u_core__DOT__u_rf__DOT__wd 
        = ((1U == (::IData)(vlSelfRef.core_tb__DOT__u_core__DOT__xw_wb_sel))
            ? ((4U & (::IData)(vlSelfRef.core_tb__DOT__u_core__DOT__xw_funct3))
                ? ((- (::IData)((1U & (~ ((::IData)(vlSelfRef.core_tb__DOT__u_core__DOT__xw_funct3) 
                                          >> 1U))))) 
                   & ((0x0000ff00U & (vlSelfRef.core_tb__DOT__u_core__DOT__u_lsu__DOT__shifted 
                                      & ((- (::IData)(
                                                      (1U 
                                                       & (::IData)(vlSelfRef.core_tb__DOT__u_core__DOT__xw_funct3)))) 
                                         << 8U))) | 
                      (0x000000ffU & vlSelfRef.core_tb__DOT__u_core__DOT__u_lsu__DOT__shifted)))
                : ((2U & (::IData)(vlSelfRef.core_tb__DOT__u_core__DOT__xw_funct3))
                    ? (vlSelfRef.core_tb__DOT__u_core__DOT__u_lsu__DOT__mem_rdata 
                       & (- (::IData)((1U & (~ (::IData)(vlSelfRef.core_tb__DOT__u_core__DOT__xw_funct3))))))
                    : ((((1U & (::IData)(vlSelfRef.core_tb__DOT__u_core__DOT__xw_funct3))
                          ? ((0x00ffff00U & ((- (::IData)(
                                                          (1U 
                                                           & (vlSelfRef.core_tb__DOT__u_core__DOT__u_lsu__DOT__shifted 
                                                              >> 0x0000000fU)))) 
                                             << 8U)) 
                             | (0x000000ffU & (vlSelfRef.core_tb__DOT__u_core__DOT__u_lsu__DOT__shifted 
                                               >> 8U)))
                          : (- (::IData)((1U & (vlSelfRef.core_tb__DOT__u_core__DOT__u_lsu__DOT__shifted 
                                                >> 7U))))) 
                        << 8U) | (0x000000ffU & vlSelfRef.core_tb__DOT__u_core__DOT__u_lsu__DOT__shifted))))
            : ((2U == (::IData)(vlSelfRef.core_tb__DOT__u_core__DOT__xw_wb_sel))
                ? vlSelfRef.core_tb__DOT__u_core__DOT__xw_pc4
                : vlSelfRef.core_tb__DOT__u_core__DOT__xw_alu_y));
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
    ::IData/*31:0*/ __Vdly_Val__core_tb__DOT__u_core__DOT__u_rf__DOT__regs_27;
    __Vdly_Val__core_tb__DOT__u_core__DOT__u_rf__DOT__regs_27 = 0;
    ::CData/*4:0*/ __Vdly_Dim0__core_tb__DOT__u_core__DOT__u_rf__DOT__regs_28;
    __Vdly_Dim0__core_tb__DOT__u_core__DOT__u_rf__DOT__regs_28 = 0;
    ::CData/*0:0*/ __Vdly_Set__core_tb__DOT__u_core__DOT__u_rf__DOT__regs_29;
    __Vdly_Set__core_tb__DOT__u_core__DOT__u_rf__DOT__regs_29 = 0;
    // Body
    vlSelfRef.__Vdly_Set__core_tb__DOT__mem_17 = 0U;
    vlSelfRef.__Vdly_Set__core_tb__DOT__mem_20 = 0U;
    vlSelfRef.__Vdly_Set__core_tb__DOT__mem_23 = 0U;
    vlSelfRef.__Vdly_Set__core_tb__DOT__mem_26 = 0U;
    __Vdly_Set__core_tb__DOT__u_core__DOT__u_rf__DOT__regs_29 = 0U;
    if (vlSelfRef.core_tb__DOT__rst_n) {
        vlSelfRef.core_tb__DOT__cycles = ((::IData)(1U) 
                                          + vlSelfRef.core_tb__DOT__cycles);
        if (vlSelfRef.core_tb__DOT__u_core__DOT__xw_valid) {
            vlSelfRef.core_tb__DOT__retired = ((::IData)(1U) 
                                               + vlSelfRef.core_tb__DOT__retired);
        }
        if (((::IData)(vlSelfRef.core_tb__DOT__u_core__DOT__u_lsu__DOT__mem_write) 
             & (0xf0000004U == vlSelfRef.core_tb__DOT__u_core__DOT__xw_alu_y))) {
            if (VL_GTS_III(32, 0x00000040U, vlSelfRef.core_tb__DOT__cn)) {
                core_tb__DOT__con[(0x0000003fU & vlSelfRef.core_tb__DOT__cn)] 
                    = (0x000000ffU & vlSelfRef.core_tb__DOT__u_core__DOT__u_lsu__DOT__wdata);
            }
            vlSelfRef.core_tb__DOT__cn = ((::IData)(1U) 
                                          + vlSelfRef.core_tb__DOT__cn);
        }
        if (((::IData)(vlSelfRef.core_tb__DOT__u_core__DOT__u_rf__DOT__we) 
             & (0U != (::IData)(vlSelfRef.core_tb__DOT__u_core__DOT__xw_rd)))) {
            if (VL_LTES_III(32, 0x00000013U, vlSelfRef.core_tb__DOT__ri)) {
                VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_core_tb__DOT__fail__msg_0
                              ,"an extra register write: x%0d = 0x%08x after the program's last write",2
                              , '#',5,vlSelfRef.core_tb__DOT__u_core__DOT__xw_rd
                              , '#',32,vlSelfRef.core_tb__DOT__u_core__DOT__u_rf__DOT__wd);
                if (VL_UNLIKELY(((0U == vlSelfRef.core_tb__DOT__failed)))) {
                    VL_WRITEF_NX("FAIL: %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_core_tb__DOT__fail__msg_0));
                }
                vlSelfRef.core_tb__DOT__failed = ((::IData)(1U) 
                                                  + vlSelfRef.core_tb__DOT__failed);
            } else if ((((::IData)(vlSelfRef.core_tb__DOT__u_core__DOT__xw_rd) 
                         != ((0x12U >= (0x0000001fU 
                                        & vlSelfRef.core_tb__DOT__ri))
                              ? vlSelfRef.core_tb__DOT__er_rd
                             [(0x0000001fU & vlSelfRef.core_tb__DOT__ri)]
                              : 0U)) | (vlSelfRef.core_tb__DOT__u_core__DOT__u_rf__DOT__wd 
                                        != ((0x12U 
                                             >= (0x0000001fU 
                                                 & vlSelfRef.core_tb__DOT__ri))
                                             ? vlSelfRef.core_tb__DOT__er_v
                                            [(0x0000001fU 
                                              & vlSelfRef.core_tb__DOT__ri)]
                                             : 0U)))) {
                VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_core_tb__DOT__fail__msg_1
                              ,"register write %0d: expected x%0d = 0x%08x, got x%0d = 0x%08x",5
                              , '~',32,((::IData)(1U) 
                                        + vlSelfRef.core_tb__DOT__ri)
                              , '~',32,((0x12U >= (0x0000001fU 
                                                   & vlSelfRef.core_tb__DOT__ri))
                                         ? vlSelfRef.core_tb__DOT__er_rd
                                        [(0x0000001fU 
                                          & vlSelfRef.core_tb__DOT__ri)]
                                         : 0U), '#',32,
                              ((0x12U >= (0x0000001fU 
                                          & vlSelfRef.core_tb__DOT__ri))
                                ? vlSelfRef.core_tb__DOT__er_v
                               [(0x0000001fU & vlSelfRef.core_tb__DOT__ri)]
                                : 0U), '#',5,(::IData)(vlSelfRef.core_tb__DOT__u_core__DOT__xw_rd)
                              , '#',32,vlSelfRef.core_tb__DOT__u_core__DOT__u_rf__DOT__wd);
                if (VL_UNLIKELY(((0U == vlSelfRef.core_tb__DOT__failed)))) {
                    VL_WRITEF_NX("FAIL: %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_core_tb__DOT__fail__msg_1));
                }
                vlSelfRef.core_tb__DOT__failed = ((::IData)(1U) 
                                                  + vlSelfRef.core_tb__DOT__failed);
            }
            vlSelfRef.core_tb__DOT__ri = ((::IData)(1U) 
                                          + vlSelfRef.core_tb__DOT__ri);
        }
        if (vlSelfRef.core_tb__DOT__u_core__DOT__u_lsu__DOT__mem_write) {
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
            if (VL_LTES_III(32, 4U, vlSelfRef.core_tb__DOT__si)) {
                VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_core_tb__DOT__fail__msg_2
                              ,"an extra store to 0x%08x",1
                              , '#',32,vlSelfRef.core_tb__DOT__u_core__DOT__xw_alu_y);
                if (VL_UNLIKELY(((0U == vlSelfRef.core_tb__DOT__failed)))) {
                    VL_WRITEF_NX("FAIL: %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_core_tb__DOT__fail__msg_2));
                }
                vlSelfRef.core_tb__DOT__failed = ((::IData)(1U) 
                                                  + vlSelfRef.core_tb__DOT__failed);
            } else if (((((vlSelfRef.core_tb__DOT__u_core__DOT__xw_alu_y 
                           >> 2U) != (vlSelfRef.core_tb__DOT__es_a
                                      [(3U & vlSelfRef.core_tb__DOT__si)] 
                                      >> 2U)) | ((::IData)(vlSelfRef.core_tb__DOT__u_core__DOT__u_lsu__DOT__wstrb) 
                                                 != vlSelfRef.core_tb__DOT__es_m
                                                 [(3U 
                                                   & vlSelfRef.core_tb__DOT__si)])) 
                        | (0U != ((vlSelfRef.core_tb__DOT__u_core__DOT__u_lsu__DOT__wdata 
                                   ^ vlSelfRef.core_tb__DOT__es_d
                                   [(3U & vlSelfRef.core_tb__DOT__si)]) 
                                  & vlSelfRef.core_tb__DOT__m)))) {
                VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_core_tb__DOT__fail__msg_3
                              ,"store %0d: expected address 0x%08x, byte enables %b, data 0x%08x; got 0x%08x, %b, 0x%08x",7
                              , '~',32,((::IData)(1U) 
                                        + vlSelfRef.core_tb__DOT__si)
                              , '#',32,vlSelfRef.core_tb__DOT__es_a
                              [(3U & vlSelfRef.core_tb__DOT__si)]
                              , '#',4,vlSelfRef.core_tb__DOT__es_m
                              [(3U & vlSelfRef.core_tb__DOT__si)]
                              , '#',32,vlSelfRef.core_tb__DOT__es_d
                              [(3U & vlSelfRef.core_tb__DOT__si)]
                              , '#',32,vlSelfRef.core_tb__DOT__u_core__DOT__xw_alu_y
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
        }
        if (VL_UNLIKELY(((0U != vlSelfRef.core_tb__DOT__failed)))) {
            if ((0U == vlSelfRef.core_tb__DOT__failed)) {
                VL_WRITEF_NX(" PASS (Pipeline with no hazard, %0d cycles)\n",1
                             , '~',32,vlSelfRef.core_tb__DOT__cycles);
            } else {
                VL_WRITEF_NX(" FAIL (Pipeline with no hazard)\n",0);
            }
            VL_FINISH_MT("core_tb.sv", 60, "");
        }
        if (VL_UNLIKELY((((::IData)(vlSelfRef.core_tb__DOT__u_core__DOT__u_lsu__DOT__mem_write) 
                          & (0xf0000000U == vlSelfRef.core_tb__DOT__u_core__DOT__xw_alu_y))))) {
            if ((0x00000013U != vlSelfRef.core_tb__DOT__ri)) {
                VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_core_tb__DOT__fail__msg_4
                              ,"the program ended after %0d of 19 register writes",1
                              , '~',32,vlSelfRef.core_tb__DOT__ri);
                if (VL_UNLIKELY(((0U == vlSelfRef.core_tb__DOT__failed)))) {
                    VL_WRITEF_NX("FAIL: %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_core_tb__DOT__fail__msg_4));
                }
                vlSelfRef.core_tb__DOT__failed = ((::IData)(1U) 
                                                  + vlSelfRef.core_tb__DOT__failed);
            }
            if ((0x00000019U != vlSelfRef.core_tb__DOT__retired)) {
                VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_core_tb__DOT__fail__msg_5
                              ,"retire was 1 in %0d cycles, but the program completes 25 instructions",1
                              , '~',32,vlSelfRef.core_tb__DOT__retired);
                if (VL_UNLIKELY(((0U == vlSelfRef.core_tb__DOT__failed)))) {
                    VL_WRITEF_NX("FAIL: %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_core_tb__DOT__fail__msg_5));
                }
                vlSelfRef.core_tb__DOT__failed = ((::IData)(1U) 
                                                  + vlSelfRef.core_tb__DOT__failed);
            }
            if ((0x0000001bU != vlSelfRef.core_tb__DOT__cycles)) {
                VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_core_tb__DOT__fail__msg_6
                              ,"the program took %0d cycles; the 3-stage pipeline needs 27: cycles = instructions + 2 (two cycles to fill the pipeline)",1
                              , '~',32,vlSelfRef.core_tb__DOT__cycles);
                if (VL_UNLIKELY(((0U == vlSelfRef.core_tb__DOT__failed)))) {
                    VL_WRITEF_NX("FAIL: %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_core_tb__DOT__fail__msg_6));
                }
                vlSelfRef.core_tb__DOT__failed = ((::IData)(1U) 
                                                  + vlSelfRef.core_tb__DOT__failed);
            }
            if ((0U == vlSelfRef.core_tb__DOT__failed)) {
                VL_WRITEF_NX(" PASS (Pipeline with no hazard, %0d cycles)\n",1
                             , '~',32,vlSelfRef.core_tb__DOT__cycles);
            } else {
                VL_WRITEF_NX(" FAIL (Pipeline with no hazard)\n",0);
            }
            VL_FINISH_MT("core_tb.sv", 60, "");
        }
        if (VL_UNLIKELY((VL_LTES_III(32, 0x00000119U, vlSelfRef.core_tb__DOT__cycles)))) {
            VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_core_tb__DOT__fail__msg_7
                          ,"no end after %0d cycles: the core is stuck or running the wrong code (PC 0x%08x)",2
                          , '~',32,vlSelfRef.core_tb__DOT__cycles
                          , '#',32,vlSelfRef.core_tb__DOT__u_core__DOT__u_pc__DOT__pc);
            if (VL_UNLIKELY(((0U == vlSelfRef.core_tb__DOT__failed)))) {
                VL_WRITEF_NX("FAIL: %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_core_tb__DOT__fail__msg_7));
            }
            vlSelfRef.core_tb__DOT__failed = ((::IData)(1U) 
                                              + vlSelfRef.core_tb__DOT__failed);
            if ((0U == vlSelfRef.core_tb__DOT__failed)) {
                VL_WRITEF_NX(" PASS (Pipeline with no hazard, %0d cycles)\n",1
                             , '~',32,vlSelfRef.core_tb__DOT__cycles);
            } else {
                VL_WRITEF_NX(" FAIL (Pipeline with no hazard)\n",0);
            }
            VL_FINISH_MT("core_tb.sv", 60, "");
        }
    }
    if ((((::IData)(vlSelfRef.core_tb__DOT__rst_n) 
          & (::IData)(vlSelfRef.core_tb__DOT__u_core__DOT__u_lsu__DOT__mem_write)) 
         & (0x00010000U > vlSelfRef.core_tb__DOT__u_core__DOT__xw_alu_y))) {
        if ((1U & (::IData)(vlSelfRef.core_tb__DOT__u_core__DOT__u_lsu__DOT__wstrb))) {
            vlSelfRef.__Vdly_Val__core_tb__DOT__mem_15 
                = (0x000000ffU & vlSelfRef.core_tb__DOT__u_core__DOT__u_lsu__DOT__wdata);
            vlSelfRef.__Vdly_Dim0__core_tb__DOT__mem_16 
                = (0x00003fffU & (vlSelfRef.core_tb__DOT__u_core__DOT__xw_alu_y 
                                  >> 2U));
            vlSelfRef.__Vdly_Set__core_tb__DOT__mem_17 = 1U;
        }
        if ((2U & (::IData)(vlSelfRef.core_tb__DOT__u_core__DOT__u_lsu__DOT__wstrb))) {
            vlSelfRef.__Vdly_Val__core_tb__DOT__mem_18 
                = (0x000000ffU & (vlSelfRef.core_tb__DOT__u_core__DOT__u_lsu__DOT__wdata 
                                  >> 8U));
            vlSelfRef.__Vdly_Dim0__core_tb__DOT__mem_19 
                = (0x00003fffU & (vlSelfRef.core_tb__DOT__u_core__DOT__xw_alu_y 
                                  >> 2U));
            vlSelfRef.__Vdly_Set__core_tb__DOT__mem_20 = 1U;
        }
        if ((4U & (::IData)(vlSelfRef.core_tb__DOT__u_core__DOT__u_lsu__DOT__wstrb))) {
            vlSelfRef.__Vdly_Val__core_tb__DOT__mem_21 
                = (0x000000ffU & (vlSelfRef.core_tb__DOT__u_core__DOT__u_lsu__DOT__wdata 
                                  >> 0x10U));
            vlSelfRef.__Vdly_Dim0__core_tb__DOT__mem_22 
                = (0x00003fffU & (vlSelfRef.core_tb__DOT__u_core__DOT__xw_alu_y 
                                  >> 2U));
            vlSelfRef.__Vdly_Set__core_tb__DOT__mem_23 = 1U;
        }
        if ((8U & (::IData)(vlSelfRef.core_tb__DOT__u_core__DOT__u_lsu__DOT__wstrb))) {
            vlSelfRef.__Vdly_Val__core_tb__DOT__mem_24 
                = (vlSelfRef.core_tb__DOT__u_core__DOT__u_lsu__DOT__wdata 
                   >> 0x18U);
            vlSelfRef.__Vdly_Dim0__core_tb__DOT__mem_25 
                = (0x00003fffU & (vlSelfRef.core_tb__DOT__u_core__DOT__xw_alu_y 
                                  >> 2U));
            vlSelfRef.__Vdly_Set__core_tb__DOT__mem_26 = 1U;
        }
    }
    if (((::IData)(vlSelfRef.core_tb__DOT__u_core__DOT__u_rf__DOT__we) 
         & (0U != (::IData)(vlSelfRef.core_tb__DOT__u_core__DOT__xw_rd)))) {
        if (VL_LIKELY(((0x1eU >= (0x0000001fU & ((::IData)(vlSelfRef.core_tb__DOT__u_core__DOT__xw_rd) 
                                                 - (::IData)(1U))))))) {
            __Vdly_Val__core_tb__DOT__u_core__DOT__u_rf__DOT__regs_27 
                = vlSelfRef.core_tb__DOT__u_core__DOT__u_rf__DOT__wd;
            __Vdly_Dim0__core_tb__DOT__u_core__DOT__u_rf__DOT__regs_28 
                = (0x0000001fU & ((::IData)(vlSelfRef.core_tb__DOT__u_core__DOT__xw_rd) 
                                  - (::IData)(1U)));
            __Vdly_Set__core_tb__DOT__u_core__DOT__u_rf__DOT__regs_29 = 1U;
        }
    }
    if (__Vdly_Set__core_tb__DOT__u_core__DOT__u_rf__DOT__regs_29) {
        vlSelfRef.core_tb__DOT__u_core__DOT__u_rf__DOT__regs[__Vdly_Dim0__core_tb__DOT__u_core__DOT__u_rf__DOT__regs_28] 
            = __Vdly_Val__core_tb__DOT__u_core__DOT__u_rf__DOT__regs_27;
    }
}

void Vcore_tb___024root___nba_sequent__TOP__1(Vcore_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcore_tb___024root___nba_sequent__TOP__1\n"); );
    Vcore_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::IData/*31:0*/ __Vdfg_Regularize_1256;
    __Vdfg_Regularize_1256 = 0;
    ::CData/*0:0*/ __Vdfg_Regularize_1264;
    __Vdfg_Regularize_1264 = 0;
    ::CData/*0:0*/ __Vdfg_Regularize_1266;
    __Vdfg_Regularize_1266 = 0;
    ::CData/*3:0*/ __Vdfg_Regularize_1268;
    __Vdfg_Regularize_1268 = 0;
    ::IData/*31:0*/ __Vdfg_Regularize_1272;
    __Vdfg_Regularize_1272 = 0;
    ::CData/*0:0*/ __Vdfg_Regularize_1273;
    __Vdfg_Regularize_1273 = 0;
    ::IData/*31:0*/ __Vdly__core_tb__DOT__u_core__DOT__u_pc__DOT__pc_13;
    __Vdly__core_tb__DOT__u_core__DOT__u_pc__DOT__pc_13 = 0;
    // Body
    __Vdly__core_tb__DOT__u_core__DOT__u_pc__DOT__pc_13 
        = vlSelfRef.core_tb__DOT__u_core__DOT__u_pc__DOT__pc;
    vlSelfRef.core_tb__DOT__u_core__DOT__xw_mem_read 
        = ((::IData)(vlSelfRef.core_tb__DOT__rst_n) 
           && ((~ (vlSelfRef.core_tb__DOT__u_core__DOT__Fx_instr 
                   >> 5U)) & (::IData)(vlSelfRef.__Vdfg_Regularize_1274)));
    vlSelfRef.core_tb__DOT__u_core__DOT__xw_mem_write 
        = ((::IData)(vlSelfRef.core_tb__DOT__rst_n) 
           && ((vlSelfRef.core_tb__DOT__u_core__DOT__Fx_instr 
                >> 5U) & (::IData)(vlSelfRef.__Vdfg_Regularize_1274)));
    vlSelfRef.core_tb__DOT__u_core__DOT__xw_reg_write 
        = ((::IData)(vlSelfRef.core_tb__DOT__rst_n) 
           && ((0x00000040U & vlSelfRef.core_tb__DOT__u_core__DOT__Fx_instr)
                ? ((vlSelfRef.core_tb__DOT__u_core__DOT__Fx_instr 
                    >> 5U) & (::IData)(vlSelfRef.__Vdfg_Regularize_1263))
                : ((0x00000020U & vlSelfRef.core_tb__DOT__u_core__DOT__Fx_instr)
                    ? ((vlSelfRef.core_tb__DOT__u_core__DOT__Fx_instr 
                        >> 4U) & (::IData)(vlSelfRef.__Vdfg_Regularize_1254))
                    : (::IData)(vlSelfRef.__Vdfg_Regularize_1259))));
    if (vlSelfRef.core_tb__DOT__rst_n) {
        __Vdly__core_tb__DOT__u_core__DOT__u_pc__DOT__pc_13 
            = (((::IData)(vlSelfRef.core_tb__DOT__u_core__DOT__fx_valid) 
                & ((::IData)(((0x00000068U == (0x00000068U 
                                               & vlSelfRef.core_tb__DOT__u_core__DOT__Fx_instr)) 
                              & (::IData)(vlSelfRef.__Vdfg_Regularize_1263))) 
                   | ((::IData)(vlSelfRef.core_tb__DOT__u_core__DOT__u_decode__DOT__is_jalr) 
                      | (::IData)((((0x00000060U == 
                                     (0x00000060U & vlSelfRef.core_tb__DOT__u_core__DOT__Fx_instr)) 
                                    & (::IData)(vlSelfRef.__Vdfg_Regularize_1271)) 
                                   & ((0x00004000U 
                                       & vlSelfRef.core_tb__DOT__u_core__DOT__Fx_instr)
                                       ? ((0x00002000U 
                                           & vlSelfRef.core_tb__DOT__u_core__DOT__Fx_instr)
                                           ? ((0x00001000U 
                                               & vlSelfRef.core_tb__DOT__u_core__DOT__Fx_instr)
                                               ? (vlSelfRef.core_tb__DOT__u_core__DOT__u_rf__DOT__rd1 
                                                  >= vlSelfRef.core_tb__DOT__u_core__DOT__u_rf__DOT__rd2)
                                               : (vlSelfRef.core_tb__DOT__u_core__DOT__u_rf__DOT__rd1 
                                                  < vlSelfRef.core_tb__DOT__u_core__DOT__u_rf__DOT__rd2))
                                           : ((0x00001000U 
                                               & vlSelfRef.core_tb__DOT__u_core__DOT__Fx_instr)
                                               ? VL_GTES_III(32, vlSelfRef.core_tb__DOT__u_core__DOT__u_rf__DOT__rd1, vlSelfRef.core_tb__DOT__u_core__DOT__u_rf__DOT__rd2)
                                               : VL_LTS_III(32, vlSelfRef.core_tb__DOT__u_core__DOT__u_rf__DOT__rd1, vlSelfRef.core_tb__DOT__u_core__DOT__u_rf__DOT__rd2)))
                                       : ((~ (vlSelfRef.core_tb__DOT__u_core__DOT__Fx_instr 
                                              >> 0x0000000dU)) 
                                          & ((0x00001000U 
                                              & vlSelfRef.core_tb__DOT__u_core__DOT__Fx_instr)
                                              ? (vlSelfRef.core_tb__DOT__u_core__DOT__u_rf__DOT__rd2 
                                                 != vlSelfRef.core_tb__DOT__u_core__DOT__u_rf__DOT__rd1)
                                              : (vlSelfRef.core_tb__DOT__u_core__DOT__u_rf__DOT__rd2 
                                                 == vlSelfRef.core_tb__DOT__u_core__DOT__u_rf__DOT__rd1)))))))))
                ? ((::IData)(vlSelfRef.core_tb__DOT__u_core__DOT__u_decode__DOT__is_jalr)
                    ? (0xfffffffeU & vlSelfRef.core_tb__DOT__u_core__DOT__u_alu__DOT__y)
                    : (vlSelfRef.core_tb__DOT__u_core__DOT__fx_pc 
                       + vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__imm))
                : vlSelfRef.core_tb__DOT__u_core__DOT__u_pc__DOT__pcplus4);
        vlSelfRef.core_tb__DOT__u_core__DOT__xw_store_data 
            = vlSelfRef.core_tb__DOT__u_core__DOT__u_rf__DOT__rd2;
        vlSelfRef.core_tb__DOT__u_core__DOT__xw_pc4 
            = ((::IData)(4U) + vlSelfRef.core_tb__DOT__u_core__DOT__fx_pc);
        vlSelfRef.core_tb__DOT__u_core__DOT__xw_funct3 
            = (7U & (vlSelfRef.core_tb__DOT__u_core__DOT__Fx_instr 
                     >> 0x0000000cU));
        vlSelfRef.core_tb__DOT__u_core__DOT__xw_wb_sel 
            = ((0x00000040U & vlSelfRef.core_tb__DOT__u_core__DOT__Fx_instr)
                ? (2U & ((- (::IData)((::IData)(vlSelfRef.__Vdfg_Regularize_1262))) 
                         & (- (::IData)((7U == (7U 
                                                & vlSelfRef.core_tb__DOT__u_core__DOT__Fx_instr))))))
                : (1U & ((- (::IData)((::IData)(((0U 
                                                  == 
                                                  (0x00000030U 
                                                   & vlSelfRef.core_tb__DOT__u_core__DOT__Fx_instr)) 
                                                 & (::IData)(vlSelfRef.__Vdfg_Regularize_1253))))) 
                         & (- (::IData)((3U == (3U 
                                                & vlSelfRef.core_tb__DOT__u_core__DOT__Fx_instr)))))));
        vlSelfRef.core_tb__DOT__u_core__DOT__xw_alu_y 
            = vlSelfRef.core_tb__DOT__u_core__DOT__u_alu__DOT__y;
        vlSelfRef.core_tb__DOT__u_core__DOT__xw_rd 
            = (0x0000001fU & (vlSelfRef.core_tb__DOT__u_core__DOT__Fx_instr 
                              >> 7U));
        vlSelfRef.core_tb__DOT__u_core__DOT__fx_pc 
            = vlSelfRef.core_tb__DOT__u_core__DOT__u_pc__DOT__pc;
        vlSelfRef.core_tb__DOT__u_core__DOT__Fx_instr 
            = ((0x00010000U > vlSelfRef.core_tb__DOT__u_core__DOT__u_pc__DOT__pc)
                ? vlSelfRef.core_tb__DOT__mem[(0x00003fffU 
                                               & (vlSelfRef.core_tb__DOT__u_core__DOT__u_pc__DOT__pc 
                                                  >> 2U))]
                : 0U);
    } else {
        __Vdly__core_tb__DOT__u_core__DOT__u_pc__DOT__pc_13 = 0U;
        vlSelfRef.core_tb__DOT__u_core__DOT__xw_store_data = 0U;
        vlSelfRef.core_tb__DOT__u_core__DOT__xw_pc4 = 0U;
        vlSelfRef.core_tb__DOT__u_core__DOT__xw_funct3 = 0U;
        vlSelfRef.core_tb__DOT__u_core__DOT__xw_wb_sel = 0U;
        vlSelfRef.core_tb__DOT__u_core__DOT__xw_alu_y = 0U;
        vlSelfRef.core_tb__DOT__u_core__DOT__xw_rd = 0U;
        vlSelfRef.core_tb__DOT__u_core__DOT__fx_pc = 0U;
        vlSelfRef.core_tb__DOT__u_core__DOT__Fx_instr = 0x00000013U;
    }
    vlSelfRef.core_tb__DOT__u_core__DOT__xw_valid = 
        ((::IData)(vlSelfRef.core_tb__DOT__rst_n) && (::IData)(vlSelfRef.core_tb__DOT__u_core__DOT__fx_valid));
    vlSelfRef.core_tb__DOT__u_core__DOT__u_rf__DOT__we 
        = ((::IData)(vlSelfRef.core_tb__DOT__u_core__DOT__xw_valid) 
           & (::IData)(vlSelfRef.core_tb__DOT__u_core__DOT__xw_reg_write));
    vlSelfRef.core_tb__DOT__u_core__DOT__u_lsu__DOT__mem_write 
        = ((::IData)(vlSelfRef.core_tb__DOT__u_core__DOT__xw_valid) 
           & (::IData)(vlSelfRef.core_tb__DOT__u_core__DOT__xw_mem_write));
    vlSelfRef.core_tb__DOT__u_core__DOT__fx_valid = vlSelfRef.core_tb__DOT__rst_n;
    vlSelfRef.core_tb__DOT__u_core__DOT__u_lsu__DOT__wdata 
        = ((::IData)(vlSelfRef.core_tb__DOT__u_core__DOT__u_lsu__DOT__mem_write)
            ? ((0U == (::IData)(vlSelfRef.core_tb__DOT__u_core__DOT__xw_funct3))
                ? ((vlSelfRef.core_tb__DOT__u_core__DOT__xw_store_data 
                    << 0x00000018U) | ((0x00ff0000U 
                                        & (vlSelfRef.core_tb__DOT__u_core__DOT__xw_store_data 
                                           << 0x00000010U)) 
                                       | ((0x0000ff00U 
                                           & (vlSelfRef.core_tb__DOT__u_core__DOT__xw_store_data 
                                              << 8U)) 
                                          | (0x000000ffU 
                                             & vlSelfRef.core_tb__DOT__u_core__DOT__xw_store_data))))
                : ((1U == (::IData)(vlSelfRef.core_tb__DOT__u_core__DOT__xw_funct3))
                    ? ((vlSelfRef.core_tb__DOT__u_core__DOT__xw_store_data 
                        << 0x00000010U) | (0x0000ffffU 
                                           & vlSelfRef.core_tb__DOT__u_core__DOT__xw_store_data))
                    : vlSelfRef.core_tb__DOT__u_core__DOT__xw_store_data))
            : vlSelfRef.core_tb__DOT__u_core__DOT__xw_store_data);
    vlSelfRef.core_tb__DOT__u_core__DOT__u_lsu__DOT__wstrb 
        = (0x0000000fU & (((0U == (::IData)(vlSelfRef.core_tb__DOT__u_core__DOT__xw_funct3))
                            ? ((::IData)(1U) << (3U 
                                                 & vlSelfRef.core_tb__DOT__u_core__DOT__xw_alu_y))
                            : ((1U == (::IData)(vlSelfRef.core_tb__DOT__u_core__DOT__xw_funct3))
                                ? ((::IData)(3U) << 
                                   (3U & vlSelfRef.core_tb__DOT__u_core__DOT__xw_alu_y))
                                : (((::IData)(0x0fU) 
                                    << (3U & vlSelfRef.core_tb__DOT__u_core__DOT__xw_alu_y)) 
                                   & (- (::IData)((2U 
                                                   == (::IData)(vlSelfRef.core_tb__DOT__u_core__DOT__xw_funct3))))))) 
                          & (- (::IData)((::IData)(vlSelfRef.core_tb__DOT__u_core__DOT__u_lsu__DOT__mem_write)))));
    vlSelfRef.core_tb__DOT__u_core__DOT__u_pc__DOT__pc 
        = __Vdly__core_tb__DOT__u_core__DOT__u_pc__DOT__pc_13;
    vlSelfRef.core_tb__DOT__u_core__DOT__u_pc__DOT__pcplus4 
        = ((::IData)(4U) + vlSelfRef.core_tb__DOT__u_core__DOT__u_pc__DOT__pc);
    vlSelfRef.core_tb__DOT__u_core__DOT__u_rf__DOT__rd1 
        = (((0x1eU >= (0x0000001fU & ((vlSelfRef.core_tb__DOT__u_core__DOT__Fx_instr 
                                       >> 0x0000000fU) 
                                      - (::IData)(1U)))) 
            & (0U != (0x0000001fU & (vlSelfRef.core_tb__DOT__u_core__DOT__Fx_instr 
                                     >> 0x0000000fU))))
            ? vlSelfRef.core_tb__DOT__u_core__DOT__u_rf__DOT__regs
           [(0x0000001fU & ((vlSelfRef.core_tb__DOT__u_core__DOT__Fx_instr 
                             >> 0x0000000fU) - (::IData)(1U)))]
            : 0U);
    vlSelfRef.core_tb__DOT__u_core__DOT__u_decode__DOT__funct3_alu 
        = ((0x00004000U & vlSelfRef.core_tb__DOT__u_core__DOT__Fx_instr)
            ? ((0x00002000U & vlSelfRef.core_tb__DOT__u_core__DOT__Fx_instr)
                ? ((0x00001000U & vlSelfRef.core_tb__DOT__u_core__DOT__Fx_instr)
                    ? 9U : 8U) : ((0x00001000U & vlSelfRef.core_tb__DOT__u_core__DOT__Fx_instr)
                                   ? ((0x40000000U 
                                       & vlSelfRef.core_tb__DOT__u_core__DOT__Fx_instr)
                                       ? 7U : 6U) : 5U))
            : ((0x00002000U & vlSelfRef.core_tb__DOT__u_core__DOT__Fx_instr)
                ? ((0x00001000U & vlSelfRef.core_tb__DOT__u_core__DOT__Fx_instr)
                    ? 4U : 3U) : (2U & (- (::IData)(
                                                    (1U 
                                                     & (vlSelfRef.core_tb__DOT__u_core__DOT__Fx_instr 
                                                        >> 0x0000000cU)))))));
    vlSelfRef.__Vdfg_Regularize_1262 = (::IData)((0x00000020U 
                                                  == 
                                                  (0x00000030U 
                                                   & vlSelfRef.core_tb__DOT__u_core__DOT__Fx_instr)));
    vlSelfRef.core_tb__DOT__u_core__DOT__u_rf__DOT__rd2 
        = (((0x1eU >= (0x0000001fU & ((vlSelfRef.core_tb__DOT__u_core__DOT__Fx_instr 
                                       >> 0x00000014U) 
                                      - (::IData)(1U)))) 
            & (0U != (0x0000001fU & (vlSelfRef.core_tb__DOT__u_core__DOT__Fx_instr 
                                     >> 0x00000014U))))
            ? vlSelfRef.core_tb__DOT__u_core__DOT__u_rf__DOT__regs
           [(0x0000001fU & ((vlSelfRef.core_tb__DOT__u_core__DOT__Fx_instr 
                             >> 0x00000014U) - (::IData)(1U)))]
            : 0U);
    __Vdfg_Regularize_1256 = ((((- (::IData)((vlSelfRef.core_tb__DOT__u_core__DOT__Fx_instr 
                                              >> 0x0000001fU))) 
                                << 0x0000000cU) | (vlSelfRef.core_tb__DOT__u_core__DOT__Fx_instr 
                                                   >> 0x00000014U)) 
                              & (- (::IData)((3U == 
                                              (3U & vlSelfRef.core_tb__DOT__u_core__DOT__Fx_instr)))));
    __Vdfg_Regularize_1272 = (0xfffff000U & (vlSelfRef.core_tb__DOT__u_core__DOT__Fx_instr 
                                             & (- (::IData)(
                                                            (3U 
                                                             == 
                                                             (3U 
                                                              & vlSelfRef.core_tb__DOT__u_core__DOT__Fx_instr))))));
    __Vdfg_Regularize_1264 = (::IData)((0x00000010U 
                                        == (0x00000018U 
                                            & vlSelfRef.core_tb__DOT__u_core__DOT__Fx_instr)));
    __Vdfg_Regularize_1266 = (::IData)((4U == (0x0000000cU 
                                               & vlSelfRef.core_tb__DOT__u_core__DOT__Fx_instr)));
    vlSelfRef.__Vdfg_Regularize_1254 = (::IData)((3U 
                                                  == 
                                                  (0x0000000bU 
                                                   & vlSelfRef.core_tb__DOT__u_core__DOT__Fx_instr)));
    __Vdfg_Regularize_1273 = (::IData)((7U == (7U & vlSelfRef.core_tb__DOT__u_core__DOT__Fx_instr)));
    vlSelfRef.__Vdfg_Regularize_1253 = (::IData)((0U 
                                                  == 
                                                  (0x0000000cU 
                                                   & vlSelfRef.core_tb__DOT__u_core__DOT__Fx_instr)));
    __Vdfg_Regularize_1268 = (0x0000000fU & (- (::IData)((::IData)(
                                                                   ((3U 
                                                                     == 
                                                                     (7U 
                                                                      & vlSelfRef.core_tb__DOT__u_core__DOT__Fx_instr)) 
                                                                    & (::IData)(__Vdfg_Regularize_1264))))));
    vlSelfRef.core_tb__DOT__u_core__DOT__u_decode__DOT__a_sel 
        = (((0x00000020U & vlSelfRef.core_tb__DOT__u_core__DOT__Fx_instr)
             ? (2U & ((- (::IData)((::IData)(__Vdfg_Regularize_1264))) 
                      & (- (::IData)((7U == (7U & vlSelfRef.core_tb__DOT__u_core__DOT__Fx_instr))))))
             : (1U & ((- (::IData)(((vlSelfRef.core_tb__DOT__u_core__DOT__Fx_instr 
                                     >> 4U) & (::IData)(__Vdfg_Regularize_1266)))) 
                      & (- (::IData)((3U == (3U & vlSelfRef.core_tb__DOT__u_core__DOT__Fx_instr))))))) 
           & (- (::IData)((1U & (~ (vlSelfRef.core_tb__DOT__u_core__DOT__Fx_instr 
                                    >> 6U))))));
    if ((0x00000040U & vlSelfRef.core_tb__DOT__u_core__DOT__Fx_instr)) {
        vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__imm 
            = ((- (::IData)((1U & (~ (vlSelfRef.core_tb__DOT__u_core__DOT__Fx_instr 
                                      >> 4U))))) & 
               (((8U & vlSelfRef.core_tb__DOT__u_core__DOT__Fx_instr)
                  ? (((((0x00000ffeU & ((- (::IData)(
                                                     (vlSelfRef.core_tb__DOT__u_core__DOT__Fx_instr 
                                                      >> 0x0000001fU))) 
                                        << 1U)) | (vlSelfRef.core_tb__DOT__u_core__DOT__Fx_instr 
                                                   >> 0x0000001fU)) 
                       << 0x00000014U) | ((((0x000001feU 
                                             & (vlSelfRef.core_tb__DOT__u_core__DOT__Fx_instr 
                                                >> 0x0000000bU)) 
                                            | (1U & 
                                               (vlSelfRef.core_tb__DOT__u_core__DOT__Fx_instr 
                                                >> 0x00000014U))) 
                                           << 0x0000000bU) 
                                          | (0x000007feU 
                                             & (vlSelfRef.core_tb__DOT__u_core__DOT__Fx_instr 
                                                >> 0x00000014U)))) 
                     & (- (::IData)((7U == (7U & vlSelfRef.core_tb__DOT__u_core__DOT__Fx_instr)))))
                  : ((4U & vlSelfRef.core_tb__DOT__u_core__DOT__Fx_instr)
                      ? __Vdfg_Regularize_1256 : ((
                                                   ((- (::IData)(
                                                                 (vlSelfRef.core_tb__DOT__u_core__DOT__Fx_instr 
                                                                  >> 0x0000001fU))) 
                                                    << 0x0000000dU) 
                                                   | ((((2U 
                                                         & (vlSelfRef.core_tb__DOT__u_core__DOT__Fx_instr 
                                                            >> 0x0000001eU)) 
                                                        | (1U 
                                                           & (vlSelfRef.core_tb__DOT__u_core__DOT__Fx_instr 
                                                              >> 7U))) 
                                                       << 0x0000000bU) 
                                                      | ((0x000007e0U 
                                                          & (vlSelfRef.core_tb__DOT__u_core__DOT__Fx_instr 
                                                             >> 0x00000014U)) 
                                                         | (0x0000001eU 
                                                            & (vlSelfRef.core_tb__DOT__u_core__DOT__Fx_instr 
                                                               >> 7U))))) 
                                                  & (- (::IData)(
                                                                 (3U 
                                                                  == 
                                                                  (3U 
                                                                   & vlSelfRef.core_tb__DOT__u_core__DOT__Fx_instr))))))) 
                & (- (::IData)((1U & (vlSelfRef.core_tb__DOT__u_core__DOT__Fx_instr 
                                      >> 5U))))));
        vlSelfRef.core_tb__DOT__u_core__DOT__u_decode__DOT__alu_op 
            = (1U & (- (::IData)(((::IData)(vlSelfRef.__Vdfg_Regularize_1253) 
                                  & ((3U == (3U & vlSelfRef.core_tb__DOT__u_core__DOT__Fx_instr)) 
                                     & (::IData)(vlSelfRef.__Vdfg_Regularize_1262))))));
    } else if ((0x00000020U & vlSelfRef.core_tb__DOT__u_core__DOT__Fx_instr)) {
        vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__imm 
            = ((0x00000010U & vlSelfRef.core_tb__DOT__u_core__DOT__Fx_instr)
                ? ((- (::IData)((::IData)(__Vdfg_Regularize_1266))) 
                   & __Vdfg_Regularize_1272) : ((((- (::IData)(
                                                               (vlSelfRef.core_tb__DOT__u_core__DOT__Fx_instr 
                                                                >> 0x0000001fU))) 
                                                  << 0x0000000cU) 
                                                 | ((0x00000fe0U 
                                                     & (vlSelfRef.core_tb__DOT__u_core__DOT__Fx_instr 
                                                        >> 0x00000014U)) 
                                                    | (0x0000001fU 
                                                       & (vlSelfRef.core_tb__DOT__u_core__DOT__Fx_instr 
                                                          >> 7U)))) 
                                                & (- (::IData)(
                                                               ((~ 
                                                                 (vlSelfRef.core_tb__DOT__u_core__DOT__Fx_instr 
                                                                  >> 2U)) 
                                                                & (::IData)(vlSelfRef.__Vdfg_Regularize_1254))))));
        vlSelfRef.core_tb__DOT__u_core__DOT__u_decode__DOT__alu_op 
            = (((::IData)((0x40000000U == (0x40007000U 
                                           & vlSelfRef.core_tb__DOT__u_core__DOT__Fx_instr)))
                 ? 1U : (::IData)(vlSelfRef.core_tb__DOT__u_core__DOT__u_decode__DOT__funct3_alu)) 
               & (::IData)(__Vdfg_Regularize_1268));
    } else {
        vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__imm 
            = ((0x00000010U & vlSelfRef.core_tb__DOT__u_core__DOT__Fx_instr)
                ? (((4U & vlSelfRef.core_tb__DOT__u_core__DOT__Fx_instr)
                     ? __Vdfg_Regularize_1272 : __Vdfg_Regularize_1256) 
                   & (- (::IData)((1U & (~ (vlSelfRef.core_tb__DOT__u_core__DOT__Fx_instr 
                                            >> 3U))))))
                : (__Vdfg_Regularize_1256 & ((- (::IData)(
                                                          (1U 
                                                           & (~ 
                                                              (vlSelfRef.core_tb__DOT__u_core__DOT__Fx_instr 
                                                               >> 3U))))) 
                                             & (- (::IData)(
                                                            (1U 
                                                             & (~ 
                                                                (vlSelfRef.core_tb__DOT__u_core__DOT__Fx_instr 
                                                                 >> 2U))))))));
        vlSelfRef.core_tb__DOT__u_core__DOT__u_decode__DOT__alu_op 
            = ((::IData)(vlSelfRef.core_tb__DOT__u_core__DOT__u_decode__DOT__funct3_alu) 
               & (::IData)(__Vdfg_Regularize_1268));
    }
    vlSelfRef.__Vdfg_Regularize_1263 = ((~ (vlSelfRef.core_tb__DOT__u_core__DOT__Fx_instr 
                                            >> 4U)) 
                                        & (::IData)(__Vdfg_Regularize_1273));
    vlSelfRef.__Vdfg_Regularize_1270 = ((~ (vlSelfRef.core_tb__DOT__u_core__DOT__Fx_instr 
                                            >> 3U)) 
                                        & (::IData)(__Vdfg_Regularize_1273));
    vlSelfRef.__Vdfg_Regularize_1255 = ((3U == (3U 
                                                & vlSelfRef.core_tb__DOT__u_core__DOT__Fx_instr)) 
                                        & (::IData)(vlSelfRef.__Vdfg_Regularize_1253));
    vlSelfRef.core_tb__DOT__u_core__DOT__u_alu__DOT__a 
        = ((0U == (::IData)(vlSelfRef.core_tb__DOT__u_core__DOT__u_decode__DOT__a_sel))
            ? vlSelfRef.core_tb__DOT__u_core__DOT__u_rf__DOT__rd1
            : (vlSelfRef.core_tb__DOT__u_core__DOT__fx_pc 
               & (- (::IData)((1U == (::IData)(vlSelfRef.core_tb__DOT__u_core__DOT__u_decode__DOT__a_sel))))));
    vlSelfRef.__Vdfg_Regularize_1269 = ((~ (vlSelfRef.core_tb__DOT__u_core__DOT__Fx_instr 
                                            >> 4U)) 
                                        & (::IData)(vlSelfRef.__Vdfg_Regularize_1270));
    vlSelfRef.__Vdfg_Regularize_1271 = ((~ (vlSelfRef.core_tb__DOT__u_core__DOT__Fx_instr 
                                            >> 4U)) 
                                        & (::IData)(vlSelfRef.__Vdfg_Regularize_1255));
    vlSelfRef.__Vdfg_Regularize_1259 = ((0x00000010U 
                                         & vlSelfRef.core_tb__DOT__u_core__DOT__Fx_instr)
                                         ? (::IData)(vlSelfRef.__Vdfg_Regularize_1254)
                                         : (::IData)(vlSelfRef.__Vdfg_Regularize_1255));
    vlSelfRef.core_tb__DOT__u_core__DOT__u_decode__DOT__is_jalr 
        = (::IData)(((0x00000060U == (0x00000060U & vlSelfRef.core_tb__DOT__u_core__DOT__Fx_instr)) 
                     & (::IData)(vlSelfRef.__Vdfg_Regularize_1269)));
    vlSelfRef.__Vdfg_Regularize_1274 = ((~ (vlSelfRef.core_tb__DOT__u_core__DOT__Fx_instr 
                                            >> 6U)) 
                                        & (::IData)(vlSelfRef.__Vdfg_Regularize_1271));
    vlSelfRef.core_tb__DOT__u_core__DOT__u_alu__DOT__b 
        = (((0x00000040U & vlSelfRef.core_tb__DOT__u_core__DOT__Fx_instr)
             ? ((vlSelfRef.core_tb__DOT__u_core__DOT__Fx_instr 
                 >> 5U) & (::IData)(vlSelfRef.__Vdfg_Regularize_1269))
             : ((0x00000020U & vlSelfRef.core_tb__DOT__u_core__DOT__Fx_instr)
                 ? ((0x00000010U & vlSelfRef.core_tb__DOT__u_core__DOT__Fx_instr)
                     ? (::IData)(vlSelfRef.__Vdfg_Regularize_1270)
                     : (::IData)(vlSelfRef.__Vdfg_Regularize_1255))
                 : (::IData)(vlSelfRef.__Vdfg_Regularize_1259)))
            ? vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__imm
            : vlSelfRef.core_tb__DOT__u_core__DOT__u_rf__DOT__rd2);
    vlSelfRef.core_tb__DOT__u_core__DOT__u_alu__DOT__y 
        = ((8U & (::IData)(vlSelfRef.core_tb__DOT__u_core__DOT__u_decode__DOT__alu_op))
            ? ((- (::IData)((1U & (~ ((::IData)(vlSelfRef.core_tb__DOT__u_core__DOT__u_decode__DOT__alu_op) 
                                      >> 1U))))) & 
               (((1U & (::IData)(vlSelfRef.core_tb__DOT__u_core__DOT__u_decode__DOT__alu_op))
                  ? (vlSelfRef.core_tb__DOT__u_core__DOT__u_alu__DOT__a 
                     & vlSelfRef.core_tb__DOT__u_core__DOT__u_alu__DOT__b)
                  : (vlSelfRef.core_tb__DOT__u_core__DOT__u_alu__DOT__a 
                     | vlSelfRef.core_tb__DOT__u_core__DOT__u_alu__DOT__b)) 
                & (- (::IData)((1U & (~ ((::IData)(vlSelfRef.core_tb__DOT__u_core__DOT__u_decode__DOT__alu_op) 
                                         >> 2U)))))))
            : ((4U & (::IData)(vlSelfRef.core_tb__DOT__u_core__DOT__u_decode__DOT__alu_op))
                ? ((2U & (::IData)(vlSelfRef.core_tb__DOT__u_core__DOT__u_decode__DOT__alu_op))
                    ? ((1U & (::IData)(vlSelfRef.core_tb__DOT__u_core__DOT__u_decode__DOT__alu_op))
                        ? VL_SHIFTRS_III(32,32,5, vlSelfRef.core_tb__DOT__u_core__DOT__u_alu__DOT__a, 
                                         (0x0000001fU 
                                          & vlSelfRef.core_tb__DOT__u_core__DOT__u_alu__DOT__b))
                        : (vlSelfRef.core_tb__DOT__u_core__DOT__u_alu__DOT__a 
                           >> (0x0000001fU & vlSelfRef.core_tb__DOT__u_core__DOT__u_alu__DOT__b)))
                    : ((1U & (::IData)(vlSelfRef.core_tb__DOT__u_core__DOT__u_decode__DOT__alu_op))
                        ? (vlSelfRef.core_tb__DOT__u_core__DOT__u_alu__DOT__a 
                           ^ vlSelfRef.core_tb__DOT__u_core__DOT__u_alu__DOT__b)
                        : (1U & (- (::IData)((vlSelfRef.core_tb__DOT__u_core__DOT__u_alu__DOT__a 
                                              < vlSelfRef.core_tb__DOT__u_core__DOT__u_alu__DOT__b))))))
                : ((2U & (::IData)(vlSelfRef.core_tb__DOT__u_core__DOT__u_decode__DOT__alu_op))
                    ? ((1U & (::IData)(vlSelfRef.core_tb__DOT__u_core__DOT__u_decode__DOT__alu_op))
                        ? (1U & (- (::IData)(VL_LTS_III(32, vlSelfRef.core_tb__DOT__u_core__DOT__u_alu__DOT__a, vlSelfRef.core_tb__DOT__u_core__DOT__u_alu__DOT__b))))
                        : (vlSelfRef.core_tb__DOT__u_core__DOT__u_alu__DOT__a 
                           << (0x0000001fU & vlSelfRef.core_tb__DOT__u_core__DOT__u_alu__DOT__b)))
                    : ((1U & (::IData)(vlSelfRef.core_tb__DOT__u_core__DOT__u_decode__DOT__alu_op))
                        ? (vlSelfRef.core_tb__DOT__u_core__DOT__u_alu__DOT__a 
                           - vlSelfRef.core_tb__DOT__u_core__DOT__u_alu__DOT__b)
                        : (vlSelfRef.core_tb__DOT__u_core__DOT__u_alu__DOT__a 
                           + vlSelfRef.core_tb__DOT__u_core__DOT__u_alu__DOT__b)))));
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
