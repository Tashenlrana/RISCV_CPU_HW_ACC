// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vcorewait_tb.h for the primary calling header

#include "Vcorewait_tb__pch.h"

VlCoroutine Vcorewait_tb___024root___eval_initial__TOP__Vtiming__0(Vcorewait_tb___024root* vlSelf);
VlCoroutine Vcorewait_tb___024root___eval_initial__TOP__Vtiming__1(Vcorewait_tb___024root* vlSelf);

void Vcorewait_tb___024root___eval_initial(Vcorewait_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcorewait_tb___024root___eval_initial\n"); );
    Vcorewait_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Vcorewait_tb___024root___eval_initial__TOP__Vtiming__0(vlSelf);
    Vcorewait_tb___024root___eval_initial__TOP__Vtiming__1(vlSelf);
}

void Vcorewait_tb___024root___eval_sample(Vcorewait_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcorewait_tb___024root___eval_sample\n"); );
    Vcorewait_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vcorewait_tb___024root___dump_triggers__ico(const ::VlUnpacked<::QData/*63:0*/, 1> &triggers, const ::std::string &tag);
#endif  // VL_DEBUG

bool Vcorewait_tb___024root___eval_ico(Vcorewait_tb___024root* vlSelf, ::CData/*0:0*/ firstIteration) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcorewait_tb___024root___eval_ico\n"); );
    Vcorewait_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VicoTriggered[0U] = ((0xfffffffffffffffeULL 
                                      & vlSelfRef.__VicoTriggered[0U]) 
                                     | (::IData)((::IData)(firstIteration)));
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vcorewait_tb___024root___dump_triggers__ico(vlSelfRef.__VicoTriggered, "ico"s);
    }
#endif
    return (0U);
}

void Vcorewait_tb___024root___timing_ready(Vcorewait_tb___024root* vlSelf);
void Vcorewait_tb___024root___trigger_orInto__act_vec_vec(::VlUnpacked<::QData/*63:0*/, 1> &out, const ::VlUnpacked<::QData/*63:0*/, 1> &in);
#ifdef VL_DEBUG
VL_ATTR_COLD void Vcorewait_tb___024root___dump_triggers__act(const ::VlUnpacked<::QData/*63:0*/, 1> &triggers, const ::std::string &tag);
#endif  // VL_DEBUG
bool Vcorewait_tb___024root___trigger_anySet__act(const ::VlUnpacked<::QData/*63:0*/, 1> &in);
void Vcorewait_tb___024root___timing_resume(Vcorewait_tb___024root* vlSelf);

bool Vcorewait_tb___024root___eval_act(Vcorewait_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcorewait_tb___024root___eval_act\n"); );
    Vcorewait_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::CData/*0:0*/ __VactExecute;
    // Body
    {
        // Inlined CFunc: _eval_triggers_vec__act
        vlSelfRef.__VactTriggered[0U] = (::QData)((::IData)(
                                                            ((vlSelfRef.__Vnontrivs.__VdlySched.awaitingCurrentTime() 
                                                              << 2U) 
                                                             | ((((~ (::IData)(vlSelfRef.corewait_tb__DOT__rst_n)) 
                                                                  & (::IData)(vlSelfRef.__Vtrigprevexpr___TOP__corewait_tb__DOT__rst_n__0)) 
                                                                 << 1U) 
                                                                | ((::IData)(vlSelfRef.corewait_tb__DOT__clk) 
                                                                   & (~ (::IData)(vlSelfRef.__Vtrigprevexpr___TOP__corewait_tb__DOT__clk__0)))))));
        vlSelfRef.__Vtrigprevexpr___TOP__corewait_tb__DOT__clk__0 
            = vlSelfRef.corewait_tb__DOT__clk;
        vlSelfRef.__Vtrigprevexpr___TOP__corewait_tb__DOT__rst_n__0 
            = vlSelfRef.corewait_tb__DOT__rst_n;
    }
    Vcorewait_tb___024root___timing_ready(vlSelf);
    Vcorewait_tb___024root___trigger_orInto__act_vec_vec(vlSelfRef.__VactTriggered, vlSelfRef.__VactTriggeredAcc);
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vcorewait_tb___024root___dump_triggers__act(vlSelfRef.__VactTriggered, "act"s);
    }
#endif
    Vcorewait_tb___024root___trigger_orInto__act_vec_vec(vlSelfRef.__VnbaTriggered, vlSelfRef.__VactTriggered);
    __VactExecute = Vcorewait_tb___024root___trigger_anySet__act(vlSelfRef.__VactTriggered);
    if (__VactExecute) {
        vlSelfRef.__VactTriggeredAcc.fill(0ULL);
        Vcorewait_tb___024root___timing_resume(vlSelf);
        {
            // Inlined CFunc: _eval_body__act
            if ((((1ULL & vlSelfRef.__VactTriggered[0U])) != 0ULL)) {
                {
                    // Inlined CFunc: _act_comb__TOP__0
                    vlSelfRef.corewait_tb__DOT__u_core__DOT__u_lsu__DOT__mem_rdata 
                        = ((0x00010000U > vlSelfRef.corewait_tb__DOT__u_core__DOT__exmem_alu_y)
                            ? vlSelfRef.corewait_tb__DOT__mem
                           [(0x00003fffU & (vlSelfRef.corewait_tb__DOT__u_core__DOT__exmem_alu_y 
                                            >> 2U))]
                            : 0U);
                    vlSelfRef.corewait_tb__DOT__u_core__DOT__u_lsu__DOT__shifted 
                        = (vlSelfRef.corewait_tb__DOT__u_core__DOT__u_lsu__DOT__mem_rdata 
                           >> (0x00000018U & (vlSelfRef.corewait_tb__DOT__u_core__DOT__exmem_alu_y 
                                              << 3U)));
                }
            }
        }
    }
    return (__VactExecute);
}

bool Vcorewait_tb___024root___eval_inact(Vcorewait_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcorewait_tb___024root___eval_inact\n"); );
    Vcorewait_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::CData/*0:0*/ __VinactExecute;
    // Body
    __VinactExecute = vlSelfRef.__Vnontrivs.__VdlySched.awaitingZeroDelay();
    if (__VinactExecute) {
        VL_FATAL_MT("corewait_tb.sv", 1, "", "ZERODLY: Design Verilated with '--no-sched-zero-delay', but #0 delay executed at runtime");
    }
    return (__VinactExecute);
}

void Vcorewait_tb___024root___nba_sequent__TOP__0(Vcorewait_tb___024root* vlSelf);
void Vcorewait_tb___024root___nba_sequent__TOP__1(Vcorewait_tb___024root* vlSelf);
void Vcorewait_tb___024root___trigger_clear__act(::VlUnpacked<::QData/*63:0*/, 1> &out);

bool Vcorewait_tb___024root___eval_nba(Vcorewait_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcorewait_tb___024root___eval_nba\n"); );
    Vcorewait_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::CData/*0:0*/ __VnbaExecute;
    // Body
    __VnbaExecute = Vcorewait_tb___024root___trigger_anySet__act(vlSelfRef.__VnbaTriggered);
    if (__VnbaExecute) {
        {
            // Inlined CFunc: _eval_body__nba
            if ((((1ULL & vlSelfRef.__VnbaTriggered[0U])) != 0ULL)) {
                Vcorewait_tb___024root___nba_sequent__TOP__0(vlSelf);
                vlSelfRef.__VtraceActivity[2U] = 1U;
            }
            if ((((3ULL & vlSelfRef.__VnbaTriggered[0U])) != 0ULL)) {
                Vcorewait_tb___024root___nba_sequent__TOP__1(vlSelf);
                vlSelfRef.__VtraceActivity[3U] = 1U;
            }
            if ((((1ULL & vlSelfRef.__VnbaTriggered[0U])) != 0ULL)) {
                {
                    // Inlined CFunc: _nba_sequent__TOP__2
                    if (vlSelfRef.__Vdly_Set__corewait_tb__DOT__u_core__DOT__u_rf__DOT__regs_56) {
                        vlSelfRef.corewait_tb__DOT__u_core__DOT__u_rf__DOT__regs[vlSelfRef.__Vdly_Dim0__corewait_tb__DOT__u_core__DOT__u_rf__DOT__regs_55] 
                            = vlSelfRef.__Vdly_Val__corewait_tb__DOT__u_core__DOT__u_rf__DOT__regs_54;
                    }
                    if (vlSelfRef.__Vdly_Set__corewait_tb__DOT__mem_44) {
                        vlSelfRef.corewait_tb__DOT__mem[vlSelfRef.__Vdly_Dim0__corewait_tb__DOT__mem_43] 
                            = ((0xffffff00U & vlSelfRef.corewait_tb__DOT__mem
                                [vlSelfRef.__Vdly_Dim0__corewait_tb__DOT__mem_43]) 
                               | (::IData)(vlSelfRef.__Vdly_Val__corewait_tb__DOT__mem_42));
                    }
                    if (vlSelfRef.__Vdly_Set__corewait_tb__DOT__mem_47) {
                        vlSelfRef.corewait_tb__DOT__mem[vlSelfRef.__Vdly_Dim0__corewait_tb__DOT__mem_46] 
                            = ((0xffff00ffU & vlSelfRef.corewait_tb__DOT__mem
                                [vlSelfRef.__Vdly_Dim0__corewait_tb__DOT__mem_46]) 
                               | ((::IData)(vlSelfRef.__Vdly_Val__corewait_tb__DOT__mem_45) 
                                  << 8U));
                    }
                    if (vlSelfRef.__Vdly_Set__corewait_tb__DOT__mem_50) {
                        vlSelfRef.corewait_tb__DOT__mem[vlSelfRef.__Vdly_Dim0__corewait_tb__DOT__mem_49] 
                            = ((0xff00ffffU & vlSelfRef.corewait_tb__DOT__mem
                                [vlSelfRef.__Vdly_Dim0__corewait_tb__DOT__mem_49]) 
                               | ((::IData)(vlSelfRef.__Vdly_Val__corewait_tb__DOT__mem_48) 
                                  << 0x00000010U));
                    }
                    if (vlSelfRef.__Vdly_Set__corewait_tb__DOT__mem_53) {
                        vlSelfRef.corewait_tb__DOT__mem[vlSelfRef.__Vdly_Dim0__corewait_tb__DOT__mem_52] 
                            = ((0x00ffffffU & vlSelfRef.corewait_tb__DOT__mem
                                [vlSelfRef.__Vdly_Dim0__corewait_tb__DOT__mem_52]) 
                               | ((::IData)(vlSelfRef.__Vdly_Val__corewait_tb__DOT__mem_51) 
                                  << 0x00000018U));
                    }
                    if (vlSelfRef.__Vdly_Set__corewait_tb__DOT__rst_n_41) {
                        vlSelfRef.__Vdly_Set__corewait_tb__DOT__rst_n_41 = 0U;
                        vlSelfRef.corewait_tb__DOT__rst_n = 1U;
                    }
                }
            }
            if ((((3ULL & vlSelfRef.__VnbaTriggered[0U])) != 0ULL)) {
                {
                    // Inlined CFunc: _act_comb__TOP__0
                    vlSelfRef.corewait_tb__DOT__u_core__DOT__u_lsu__DOT__mem_rdata 
                        = ((0x00010000U > vlSelfRef.corewait_tb__DOT__u_core__DOT__exmem_alu_y)
                            ? vlSelfRef.corewait_tb__DOT__mem
                           [(0x00003fffU & (vlSelfRef.corewait_tb__DOT__u_core__DOT__exmem_alu_y 
                                            >> 2U))]
                            : 0U);
                    vlSelfRef.corewait_tb__DOT__u_core__DOT__u_lsu__DOT__shifted 
                        = (vlSelfRef.corewait_tb__DOT__u_core__DOT__u_lsu__DOT__mem_rdata 
                           >> (0x00000018U & (vlSelfRef.corewait_tb__DOT__u_core__DOT__exmem_alu_y 
                                              << 3U)));
                }
            }
        }
        Vcorewait_tb___024root___trigger_clear__act(vlSelfRef.__VnbaTriggered);
    }
    return (__VnbaExecute);
}

bool Vcorewait_tb___024root___eval_obs(Vcorewait_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcorewait_tb___024root___eval_obs\n"); );
    Vcorewait_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    return (0U);
}

bool Vcorewait_tb___024root___eval_react(Vcorewait_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcorewait_tb___024root___eval_react\n"); );
    Vcorewait_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    return (0U);
}

void Vcorewait_tb___024root___eval_postponed(Vcorewait_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcorewait_tb___024root___eval_postponed\n"); );
    Vcorewait_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

void Vcorewait_tb___024root____VbeforeTrig_hd0d401c0__0(Vcorewait_tb___024root* vlSelf, const char* __VeventDescription);

VlCoroutine Vcorewait_tb___024root___eval_initial__TOP__Vtiming__0(Vcorewait_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcorewait_tb___024root___eval_initial__TOP__Vtiming__0\n"); );
    Vcorewait_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::IData/*31:0*/ corewait_tb__DOT__unnamedblk2__DOT__i;
    corewait_tb__DOT__unnamedblk2__DOT__i = 0;
    ::IData/*31:0*/ corewait_tb__DOT__unnamedblk1_1__DOT____Vrepeat0;
    corewait_tb__DOT__unnamedblk1_1__DOT____Vrepeat0 = 0;
    // Body
    corewait_tb__DOT__unnamedblk2__DOT__i = 0U;
    while (VL_GTS_III(32, 0x00004000U, corewait_tb__DOT__unnamedblk2__DOT__i)) {
        vlSelfRef.corewait_tb__DOT__mem[(0x00003fffU 
                                         & corewait_tb__DOT__unnamedblk2__DOT__i)] = 0U;
        corewait_tb__DOT__unnamedblk2__DOT__i = ((::IData)(1U) 
                                                 + corewait_tb__DOT__unnamedblk2__DOT__i);
    }
    vlSelfRef.corewait_tb__DOT__mem[0U] = 0x00010137U;
    vlSelfRef.corewait_tb__DOT__mem[1U] = 0x00000097U;
    vlSelfRef.corewait_tb__DOT__mem[2U] = 0x014080e7U;
    vlSelfRef.corewait_tb__DOT__mem[3U] = 0xf00002b7U;
    vlSelfRef.corewait_tb__DOT__mem[4U] = 0x00a2a023U;
    vlSelfRef.corewait_tb__DOT__mem[5U] = 0x0000006fU;
    vlSelfRef.corewait_tb__DOT__mem[6U] = 0xf00005b7U;
    vlSelfRef.corewait_tb__DOT__mem[7U] = 0x00104637U;
    vlSelfRef.corewait_tb__DOT__mem[8U] = 0x00000737U;
    vlSelfRef.corewait_tb__DOT__mem[9U] = 0x06c70713U;
    vlSelfRef.corewait_tb__DOT__mem[10U] = 0x00000513U;
    vlSelfRef.corewait_tb__DOT__mem[11U] = 0x04800793U;
    vlSelfRef.corewait_tb__DOT__mem[12U] = 0x00458593U;
    vlSelfRef.corewait_tb__DOT__mem[13U] = 0x01400813U;
    vlSelfRef.corewait_tb__DOT__mem[14U] = 0x11160613U;
    vlSelfRef.corewait_tb__DOT__mem[15U] = 0x00f5a023U;
    vlSelfRef.corewait_tb__DOT__mem[16U] = 0x00074783U;
    vlSelfRef.corewait_tb__DOT__mem[17U] = 0x00170713U;
    vlSelfRef.corewait_tb__DOT__mem[18U] = 0xf9f78793U;
    vlSelfRef.corewait_tb__DOT__mem[19U] = 0x0ff7f793U;
    vlSelfRef.corewait_tb__DOT__mem[20U] = 0x00f656b3U;
    vlSelfRef.corewait_tb__DOT__mem[21U] = 0x0016f693U;
    vlSelfRef.corewait_tb__DOT__mem[22U] = 0x00f86463U;
    vlSelfRef.corewait_tb__DOT__mem[23U] = 0x00d50533U;
    vlSelfRef.corewait_tb__DOT__mem[24U] = 0x00074783U;
    vlSelfRef.corewait_tb__DOT__mem[25U] = 0xfc079ce3U;
    vlSelfRef.corewait_tb__DOT__mem[26U] = 0x00008067U;
    vlSelfRef.corewait_tb__DOT__mem[27U] = 0x6c6c6548U;
    vlSelfRef.corewait_tb__DOT__mem[28U] = 0x7266206fU;
    vlSelfRef.corewait_tb__DOT__mem[29U] = 0x63206d6fU;
    vlSelfRef.corewait_tb__DOT__mem[30U] = 0x32337276U;
    vlSelfRef.corewait_tb__DOT__mem[31U] = 0x00000a21U;
    corewait_tb__DOT__unnamedblk1_1__DOT____Vrepeat0 = 3U;
    while (VL_LTS_III(32, 0U, corewait_tb__DOT__unnamedblk1_1__DOT____Vrepeat0)) {
        Vcorewait_tb___024root____VbeforeTrig_hd0d401c0__0(vlSelf, 
                                                           "@(posedge corewait_tb.clk)");
        co_await vlSelfRef.__Vnontrivs.__VtrigSched_hd0d401c0__0.trigger(0U, 
                                                                         nullptr, 
                                                                         "@(posedge corewait_tb.clk)", 
                                                                         "corewait_tb.sv", 
                                                                         141);
        corewait_tb__DOT__unnamedblk1_1__DOT____Vrepeat0 
            = (corewait_tb__DOT__unnamedblk1_1__DOT____Vrepeat0 
               - (::IData)(1U));
    }
    vlSelfRef.__Vdly_Set__corewait_tb__DOT__rst_n_41 = 1U;
    co_return;
}

VlCoroutine Vcorewait_tb___024root___eval_initial__TOP__Vtiming__1(Vcorewait_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcorewait_tb___024root___eval_initial__TOP__Vtiming__1\n"); );
    Vcorewait_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    while (VL_LIKELY(!vlSymsp->_vm_contextp__->gotFinish())) {
        co_await vlSelfRef.__Vnontrivs.__VdlySched.delay(5ULL, 
                                                         nullptr, 
                                                         "corewait_tb.sv", 
                                                         3);
        vlSelfRef.corewait_tb__DOT__clk = (1U & (~ (::IData)(vlSelfRef.corewait_tb__DOT__clk)));
    }
    co_return;
}

bool Vcorewait_tb___024root___trigger_anySet__ico(const ::VlUnpacked<::QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcorewait_tb___024root___trigger_anySet__ico\n"); );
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

bool Vcorewait_tb___024root___trigger_anySet__act(const ::VlUnpacked<::QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcorewait_tb___024root___trigger_anySet__act\n"); );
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

void Vcorewait_tb___024root___nba_sequent__TOP__0(Vcorewait_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcorewait_tb___024root___nba_sequent__TOP__0\n"); );
    Vcorewait_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::VlUnpacked<::CData/*7:0*/, 64> corewait_tb__DOT__con;
    for (int __Vi0 = 0; __Vi0 < 64; ++__Vi0) {
        corewait_tb__DOT__con[__Vi0] = 0;
    }
    ::IData/*31:0*/ __Vfunc_corewait_tb__DOT__rnd__Vfuncout_0;
    __Vfunc_corewait_tb__DOT__rnd__Vfuncout_0 = 0;
    ::IData/*31:0*/ __Vfunc_corewait_tb__DOT__rnd__s_1;
    __Vfunc_corewait_tb__DOT__rnd__s_1 = 0;
    ::IData/*31:0*/ __Vfunc_corewait_tb__DOT__rnd__x_2;
    __Vfunc_corewait_tb__DOT__rnd__x_2 = 0;
    ::IData/*31:0*/ __Vdly__corewait_tb__DOT__seed_3;
    __Vdly__corewait_tb__DOT__seed_3 = 0;
    // Body
    __Vdly__corewait_tb__DOT__seed_3 = vlSelfRef.corewait_tb__DOT__seed;
    vlSelfRef.__Vdly_Set__corewait_tb__DOT__mem_44 = 0U;
    vlSelfRef.__Vdly_Set__corewait_tb__DOT__mem_47 = 0U;
    vlSelfRef.__Vdly_Set__corewait_tb__DOT__mem_50 = 0U;
    vlSelfRef.__Vdly_Set__corewait_tb__DOT__mem_53 = 0U;
    vlSelfRef.__Vdly_Set__corewait_tb__DOT__u_core__DOT__u_rf__DOT__regs_56 = 0U;
    if (vlSelfRef.corewait_tb__DOT__rst_n) {
        vlSelfRef.corewait_tb__DOT__cycles = ((::IData)(1U) 
                                              + vlSelfRef.corewait_tb__DOT__cycles);
        if ((1U & (~ ((::IData)(vlSelfRef.corewait_tb__DOT__ifetch_ok) 
                      & (::IData)(vlSelfRef.corewait_tb__DOT__u_core__DOT__dmem_ready))))) {
            vlSelfRef.corewait_tb__DOT__waits = ((::IData)(1U) 
                                                 + vlSelfRef.corewait_tb__DOT__waits);
        }
        if (((((::IData)(vlSelfRef.corewait_tb__DOT__u_core__DOT__u_lsu__DOT__mem_write) 
               & (::IData)(vlSelfRef.corewait_tb__DOT__u_core__DOT__dmem_ready)) 
              & (::IData)(vlSelfRef.corewait_tb__DOT__ifetch_ok)) 
             & (0xf0000004U == vlSelfRef.corewait_tb__DOT__u_core__DOT__exmem_alu_y))) {
            if (VL_GTS_III(32, 0x00000040U, vlSelfRef.corewait_tb__DOT__cn)) {
                corewait_tb__DOT__con[(0x0000003fU 
                                       & vlSelfRef.corewait_tb__DOT__cn)] 
                    = (0x000000ffU & vlSelfRef.corewait_tb__DOT__u_core__DOT__u_lsu__DOT__wdata);
            }
            vlSelfRef.corewait_tb__DOT__cn = ((::IData)(1U) 
                                              + vlSelfRef.corewait_tb__DOT__cn);
        }
        if (vlSelfRef.corewait_tb__DOT__u_core__DOT__retire) {
            vlSelfRef.corewait_tb__DOT__retired = ((::IData)(1U) 
                                                   + vlSelfRef.corewait_tb__DOT__retired);
        }
        if (((::IData)(vlSelfRef.corewait_tb__DOT__u_core__DOT__retire) 
             & (~ ((::IData)(vlSelfRef.corewait_tb__DOT__ifetch_ok) 
                   & (::IData)(vlSelfRef.corewait_tb__DOT__u_core__DOT__dmem_ready))))) {
            vlSelfRef.__Vnontrivs.__Vtask_corewait_tb__DOT__fail__msg_0 = "retire was 1 in a cycle where a memory was not ready; nothing may complete while waiting"s;
            if (VL_UNLIKELY(((0U == vlSelfRef.corewait_tb__DOT__failed)))) {
                VL_WRITEF_NX("FAIL: %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_corewait_tb__DOT__fail__msg_0));
            }
            vlSelfRef.corewait_tb__DOT__failed = ((::IData)(1U) 
                                                  + vlSelfRef.corewait_tb__DOT__failed);
        }
        if (VL_UNLIKELY(((0U != vlSelfRef.corewait_tb__DOT__failed)))) {
            if ((0U == vlSelfRef.corewait_tb__DOT__failed)) {
                VL_WRITEF_NX(" PASS Core Wait  (hello, %0d cycles, %0d of them waiting)\n",2
                             , '~',32,vlSelfRef.corewait_tb__DOT__cycles
                             , '~',32,vlSelfRef.corewait_tb__DOT__waits);
            } else {
                VL_WRITEF_NX("FAIL Core Wait (hello)\n",0);
            }
            VL_FINISH_MT("corewait_tb.sv", 62, "");
        }
        if (VL_UNLIKELY((((((::IData)(vlSelfRef.corewait_tb__DOT__u_core__DOT__u_lsu__DOT__mem_write) 
                            & (::IData)(vlSelfRef.corewait_tb__DOT__u_core__DOT__dmem_ready)) 
                           & (::IData)(vlSelfRef.corewait_tb__DOT__ifetch_ok)) 
                          & (0xf0000000U == vlSelfRef.corewait_tb__DOT__u_core__DOT__exmem_alu_y))))) {
            if ((3U != vlSelfRef.corewait_tb__DOT__u_core__DOT__u_lsu__DOT__wdata)) {
                VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_corewait_tb__DOT__fail__msg_1
                              ,"the program ended with result 0x%08x, expected 0x00000003",1
                              , '#',32,vlSelfRef.corewait_tb__DOT__u_core__DOT__u_lsu__DOT__wdata);
                if (VL_UNLIKELY(((0U == vlSelfRef.corewait_tb__DOT__failed)))) {
                    VL_WRITEF_NX("FAIL: %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_corewait_tb__DOT__fail__msg_1));
                }
                vlSelfRef.corewait_tb__DOT__failed 
                    = ((::IData)(1U) + vlSelfRef.corewait_tb__DOT__failed);
            }
            if ((0x000000ccU != vlSelfRef.corewait_tb__DOT__retired)) {
                VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_corewait_tb__DOT__fail__msg_2
                              ,"retire was 1 in %0d cycles, but the program completes 205 instructions",1
                              , '~',32,vlSelfRef.corewait_tb__DOT__retired);
                if (VL_UNLIKELY(((0U == vlSelfRef.corewait_tb__DOT__failed)))) {
                    VL_WRITEF_NX("FAIL: %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_corewait_tb__DOT__fail__msg_2));
                }
                vlSelfRef.corewait_tb__DOT__failed 
                    = ((::IData)(1U) + vlSelfRef.corewait_tb__DOT__failed);
            }
            if ((0x00000118U != (vlSelfRef.corewait_tb__DOT__cycles 
                                 - vlSelfRef.corewait_tb__DOT__waits))) {
                VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_corewait_tb__DOT__fail__msg_3
                              ,"the program took %0d cycles with %0d wait cycles: %0d without them, expected 280",3
                              , '~',32,vlSelfRef.corewait_tb__DOT__cycles
                              , '~',32,vlSelfRef.corewait_tb__DOT__waits
                              , '~',32,(vlSelfRef.corewait_tb__DOT__cycles 
                                        - vlSelfRef.corewait_tb__DOT__waits));
                if (VL_UNLIKELY(((0U == vlSelfRef.corewait_tb__DOT__failed)))) {
                    VL_WRITEF_NX("FAIL: %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_corewait_tb__DOT__fail__msg_3));
                }
                vlSelfRef.corewait_tb__DOT__failed 
                    = ((::IData)(1U) + vlSelfRef.corewait_tb__DOT__failed);
            }
            if ((0U == vlSelfRef.corewait_tb__DOT__failed)) {
                VL_WRITEF_NX(" PASS Core Wait  (hello, %0d cycles, %0d of them waiting)\n",2
                             , '~',32,vlSelfRef.corewait_tb__DOT__cycles
                             , '~',32,vlSelfRef.corewait_tb__DOT__waits);
            } else {
                VL_WRITEF_NX("FAIL Core Wait (hello)\n",0);
            }
            VL_FINISH_MT("corewait_tb.sv", 62, "");
        }
        if (VL_UNLIKELY((VL_LTES_III(32, 0x00000ab4U, vlSelfRef.corewait_tb__DOT__cycles)))) {
            VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_corewait_tb__DOT__fail__msg_4
                          ,"no end after %0d cycles: the core is stuck or running the wrong code (PC 0x%08x)",2
                          , '~',32,vlSelfRef.corewait_tb__DOT__cycles
                          , '#',32,vlSelfRef.corewait_tb__DOT__u_core__DOT__u_pc__DOT__pc);
            if (VL_UNLIKELY(((0U == vlSelfRef.corewait_tb__DOT__failed)))) {
                VL_WRITEF_NX("FAIL: %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_corewait_tb__DOT__fail__msg_4));
            }
            vlSelfRef.corewait_tb__DOT__failed = ((::IData)(1U) 
                                                  + vlSelfRef.corewait_tb__DOT__failed);
            if ((0U == vlSelfRef.corewait_tb__DOT__failed)) {
                VL_WRITEF_NX(" PASS Core Wait  (hello, %0d cycles, %0d of them waiting)\n",2
                             , '~',32,vlSelfRef.corewait_tb__DOT__cycles
                             , '~',32,vlSelfRef.corewait_tb__DOT__waits);
            } else {
                VL_WRITEF_NX("FAIL Core Wait (hello)\n",0);
            }
            VL_FINISH_MT("corewait_tb.sv", 62, "");
        }
    }
    if ((((((::IData)(vlSelfRef.corewait_tb__DOT__rst_n) 
            & (::IData)(vlSelfRef.corewait_tb__DOT__u_core__DOT__u_lsu__DOT__mem_write)) 
           & (::IData)(vlSelfRef.corewait_tb__DOT__u_core__DOT__dmem_ready)) 
          & (::IData)(vlSelfRef.corewait_tb__DOT__ifetch_ok)) 
         & (0x00010000U > vlSelfRef.corewait_tb__DOT__u_core__DOT__exmem_alu_y))) {
        if ((1U & (::IData)(vlSelfRef.corewait_tb__DOT__u_core__DOT__u_lsu__DOT__wstrb))) {
            vlSelfRef.__Vdly_Val__corewait_tb__DOT__mem_42 
                = (0x000000ffU & vlSelfRef.corewait_tb__DOT__u_core__DOT__u_lsu__DOT__wdata);
            vlSelfRef.__Vdly_Dim0__corewait_tb__DOT__mem_43 
                = (0x00003fffU & (vlSelfRef.corewait_tb__DOT__u_core__DOT__exmem_alu_y 
                                  >> 2U));
            vlSelfRef.__Vdly_Set__corewait_tb__DOT__mem_44 = 1U;
        }
        if ((2U & (::IData)(vlSelfRef.corewait_tb__DOT__u_core__DOT__u_lsu__DOT__wstrb))) {
            vlSelfRef.__Vdly_Val__corewait_tb__DOT__mem_45 
                = (0x000000ffU & (vlSelfRef.corewait_tb__DOT__u_core__DOT__u_lsu__DOT__wdata 
                                  >> 8U));
            vlSelfRef.__Vdly_Dim0__corewait_tb__DOT__mem_46 
                = (0x00003fffU & (vlSelfRef.corewait_tb__DOT__u_core__DOT__exmem_alu_y 
                                  >> 2U));
            vlSelfRef.__Vdly_Set__corewait_tb__DOT__mem_47 = 1U;
        }
        if ((4U & (::IData)(vlSelfRef.corewait_tb__DOT__u_core__DOT__u_lsu__DOT__wstrb))) {
            vlSelfRef.__Vdly_Val__corewait_tb__DOT__mem_48 
                = (0x000000ffU & (vlSelfRef.corewait_tb__DOT__u_core__DOT__u_lsu__DOT__wdata 
                                  >> 0x10U));
            vlSelfRef.__Vdly_Dim0__corewait_tb__DOT__mem_49 
                = (0x00003fffU & (vlSelfRef.corewait_tb__DOT__u_core__DOT__exmem_alu_y 
                                  >> 2U));
            vlSelfRef.__Vdly_Set__corewait_tb__DOT__mem_50 = 1U;
        }
        if ((8U & (::IData)(vlSelfRef.corewait_tb__DOT__u_core__DOT__u_lsu__DOT__wstrb))) {
            vlSelfRef.__Vdly_Val__corewait_tb__DOT__mem_51 
                = (vlSelfRef.corewait_tb__DOT__u_core__DOT__u_lsu__DOT__wdata 
                   >> 0x18U);
            vlSelfRef.__Vdly_Dim0__corewait_tb__DOT__mem_52 
                = (0x00003fffU & (vlSelfRef.corewait_tb__DOT__u_core__DOT__exmem_alu_y 
                                  >> 2U));
            vlSelfRef.__Vdly_Set__corewait_tb__DOT__mem_53 = 1U;
        }
    }
    if (vlSelfRef.corewait_tb__DOT__rst_n) {
        __Vfunc_corewait_tb__DOT__rnd__s_1 = vlSelfRef.corewait_tb__DOT__seed;
        __Vfunc_corewait_tb__DOT__rnd__x_2 = (__Vfunc_corewait_tb__DOT__rnd__s_1 
                                              ^ (__Vfunc_corewait_tb__DOT__rnd__s_1 
                                                 << 0x0000000dU));
        __Vfunc_corewait_tb__DOT__rnd__x_2 = (__Vfunc_corewait_tb__DOT__rnd__x_2 
                                              ^ (__Vfunc_corewait_tb__DOT__rnd__x_2 
                                                 >> 0x00000011U));
        __Vfunc_corewait_tb__DOT__rnd__Vfuncout_0 = 
            (__Vfunc_corewait_tb__DOT__rnd__x_2 ^ (__Vfunc_corewait_tb__DOT__rnd__x_2 
                                                   << 5U));
        __Vdly__corewait_tb__DOT__seed_3 = __Vfunc_corewait_tb__DOT__rnd__Vfuncout_0;
        if ((((::IData)(vlSelfRef.corewait_tb__DOT__u_core__DOT__u_lsu__DOT__mem_write) 
              | (::IData)(vlSelfRef.corewait_tb__DOT__u_core__DOT__dmem_re)) 
             & (~ (::IData)(vlSelfRef.corewait_tb__DOT__u_core__DOT__dmem_ready)))) {
            vlSelfRef.corewait_tb__DOT__dcnt = ((::IData)(1U) 
                                                + vlSelfRef.corewait_tb__DOT__dcnt);
        } else if (vlSelfRef.corewait_tb__DOT__ifetch_ok) {
            vlSelfRef.corewait_tb__DOT__dcnt = 0U;
        }
        if ((1U & (~ (((::IData)(vlSelfRef.corewait_tb__DOT__u_core__DOT__u_lsu__DOT__mem_write) 
                       | (::IData)(vlSelfRef.corewait_tb__DOT__u_core__DOT__dmem_re)) 
                      & (~ (::IData)(vlSelfRef.corewait_tb__DOT__u_core__DOT__dmem_ready)))))) {
            if (vlSelfRef.corewait_tb__DOT__ifetch_ok) {
                vlSelfRef.corewait_tb__DOT__dwait = 
                    (3U & vlSelfRef.corewait_tb__DOT__seed);
            }
        }
        vlSelfRef.corewait_tb__DOT__ifetch_ok = (0U 
                                                 != 
                                                 (3U 
                                                  & (vlSelfRef.corewait_tb__DOT__seed 
                                                     >> 8U)));
    }
    if (((::IData)(vlSelfRef.corewait_tb__DOT__u_core__DOT__u_rf__DOT__we) 
         & (0U != (::IData)(vlSelfRef.corewait_tb__DOT__u_core__DOT__memwb_rd)))) {
        if (VL_LIKELY(((0x1eU >= (0x0000001fU & ((::IData)(vlSelfRef.corewait_tb__DOT__u_core__DOT__memwb_rd) 
                                                 - (::IData)(1U))))))) {
            vlSelfRef.__Vdly_Val__corewait_tb__DOT__u_core__DOT__u_rf__DOT__regs_54 
                = vlSelfRef.corewait_tb__DOT__u_core__DOT__memwb_wdata;
            vlSelfRef.__Vdly_Dim0__corewait_tb__DOT__u_core__DOT__u_rf__DOT__regs_55 
                = (0x0000001fU & ((::IData)(vlSelfRef.corewait_tb__DOT__u_core__DOT__memwb_rd) 
                                  - (::IData)(1U)));
            vlSelfRef.__Vdly_Set__corewait_tb__DOT__u_core__DOT__u_rf__DOT__regs_56 = 1U;
        }
    }
    vlSelfRef.corewait_tb__DOT__seed = __Vdly__corewait_tb__DOT__seed_3;
}

void Vcorewait_tb___024root___nba_sequent__TOP__1(Vcorewait_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcorewait_tb___024root___nba_sequent__TOP__1\n"); );
    Vcorewait_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::IData/*31:0*/ __Vdfg_Regularize_1287;
    __Vdfg_Regularize_1287 = 0;
    ::IData/*31:0*/ __Vdfg_Regularize_1304;
    __Vdfg_Regularize_1304 = 0;
    ::CData/*0:0*/ __Vdfg_Regularize_1305;
    __Vdfg_Regularize_1305 = 0;
    ::CData/*0:0*/ __Vdfg_Regularize_1306;
    __Vdfg_Regularize_1306 = 0;
    ::IData/*31:0*/ __Vdly__corewait_tb__DOT__u_core__DOT__u_pc__DOT__pc_40;
    __Vdly__corewait_tb__DOT__u_core__DOT__u_pc__DOT__pc_40 = 0;
    // Body
    __Vdly__corewait_tb__DOT__u_core__DOT__u_pc__DOT__pc_40 
        = vlSelfRef.corewait_tb__DOT__u_core__DOT__u_pc__DOT__pc;
    if (vlSelfRef.corewait_tb__DOT__rst_n) {
        __Vdly__corewait_tb__DOT__u_core__DOT__u_pc__DOT__pc_40 
            = (((::IData)(vlSelfRef.corewait_tb__DOT__u_core__DOT__redirect) 
                | (::IData)(vlSelfRef.__Vdfg_Regularize_1288))
                ? vlSelfRef.corewait_tb__DOT__u_core__DOT__u_pc__DOT__target
                : ((::IData)(4U) + vlSelfRef.corewait_tb__DOT__u_core__DOT__u_pc__DOT__pc));
        if (vlSelfRef.__Vdfg_Regularize_1307) {
            vlSelfRef.corewait_tb__DOT__u_core__DOT__exmem_store_data 
                = vlSelfRef.corewait_tb__DOT__u_core__DOT__u_branch__DOT__b;
            vlSelfRef.corewait_tb__DOT__u_core__DOT__dx_imm 
                = vlSelfRef.corewait_tb__DOT__u_core__DOT__u_imm__DOT__imm;
            vlSelfRef.corewait_tb__DOT__u_core__DOT__exmem_pc4 
                = ((::IData)(4U) + vlSelfRef.corewait_tb__DOT__u_core__DOT__dx_pc);
            vlSelfRef.corewait_tb__DOT__u_core__DOT__dx_is_jal 
                = (::IData)(((0x00000068U == (0x00000068U 
                                              & vlSelfRef.corewait_tb__DOT__u_core__DOT__fd_instr)) 
                             & (::IData)(vlSelfRef.__Vdfg_Regularize_1295)));
            vlSelfRef.corewait_tb__DOT__u_core__DOT__dx_is_branch 
                = (::IData)(((0x00000060U == (0x00000060U 
                                              & vlSelfRef.corewait_tb__DOT__u_core__DOT__fd_instr)) 
                             & (::IData)(vlSelfRef.__Vdfg_Regularize_1303)));
            vlSelfRef.corewait_tb__DOT__u_core__DOT__dx_is_jalr 
                = (::IData)(((0x00000060U == (0x00000060U 
                                              & vlSelfRef.corewait_tb__DOT__u_core__DOT__fd_instr)) 
                             & (::IData)(vlSelfRef.__Vdfg_Regularize_1301)));
            vlSelfRef.corewait_tb__DOT__u_core__DOT__dx_a_sel 
                = (((0x00000020U & vlSelfRef.corewait_tb__DOT__u_core__DOT__fd_instr)
                     ? (2U & ((- (::IData)((::IData)(vlSelfRef.__Vdfg_Regularize_1296))) 
                              & (- (::IData)((7U == 
                                              (7U & vlSelfRef.corewait_tb__DOT__u_core__DOT__fd_instr))))))
                     : (1U & ((- (::IData)(((vlSelfRef.corewait_tb__DOT__u_core__DOT__fd_instr 
                                             >> 4U) 
                                            & (::IData)(vlSelfRef.__Vdfg_Regularize_1298)))) 
                              & (- (::IData)((3U == 
                                              (3U & vlSelfRef.corewait_tb__DOT__u_core__DOT__fd_instr))))))) 
                   & (- (::IData)((1U & (~ (vlSelfRef.corewait_tb__DOT__u_core__DOT__fd_instr 
                                            >> 6U))))));
            vlSelfRef.corewait_tb__DOT__u_core__DOT__dx_rs1 
                = (0x0000001fU & (vlSelfRef.corewait_tb__DOT__u_core__DOT__fd_instr 
                                  >> 0x0000000fU));
            vlSelfRef.corewait_tb__DOT__u_core__DOT__dx_rs2 
                = (0x0000001fU & (vlSelfRef.corewait_tb__DOT__u_core__DOT__fd_instr 
                                  >> 0x00000014U));
            vlSelfRef.corewait_tb__DOT__u_core__DOT__exmem_mem_write 
                = vlSelfRef.corewait_tb__DOT__u_core__DOT__dx_mem_write;
            vlSelfRef.corewait_tb__DOT__u_core__DOT__exmem_mem_read 
                = vlSelfRef.corewait_tb__DOT__u_core__DOT__dx_mem_read;
            vlSelfRef.corewait_tb__DOT__u_core__DOT__memwb_reg_write 
                = vlSelfRef.corewait_tb__DOT__u_core__DOT__exmem_reg_write;
            vlSelfRef.corewait_tb__DOT__u_core__DOT__memwb_valid 
                = vlSelfRef.corewait_tb__DOT__u_core__DOT__exmem_valid;
            vlSelfRef.corewait_tb__DOT__u_core__DOT__dx_rs1_val 
                = ((((::IData)(vlSelfRef.corewait_tb__DOT__u_core__DOT__memwb_rd) 
                     == (0x0000001fU & (vlSelfRef.corewait_tb__DOT__u_core__DOT__fd_instr 
                                        >> 0x0000000fU))) 
                    & (::IData)(vlSelfRef.__Vdfg_Regularize_1283))
                    ? vlSelfRef.corewait_tb__DOT__u_core__DOT__memwb_wdata
                    : (((0x1eU >= (0x0000001fU & ((vlSelfRef.corewait_tb__DOT__u_core__DOT__fd_instr 
                                                   >> 0x0000000fU) 
                                                  - (::IData)(1U)))) 
                        & (0U != (0x0000001fU & (vlSelfRef.corewait_tb__DOT__u_core__DOT__fd_instr 
                                                 >> 0x0000000fU))))
                        ? vlSelfRef.corewait_tb__DOT__u_core__DOT__u_rf__DOT__regs
                       [(0x0000001fU & ((vlSelfRef.corewait_tb__DOT__u_core__DOT__fd_instr 
                                         >> 0x0000000fU) 
                                        - (::IData)(1U)))]
                        : 0U));
            vlSelfRef.corewait_tb__DOT__u_core__DOT__dx_rs2_val 
                = ((((::IData)(vlSelfRef.corewait_tb__DOT__u_core__DOT__memwb_rd) 
                     == (0x0000001fU & (vlSelfRef.corewait_tb__DOT__u_core__DOT__fd_instr 
                                        >> 0x00000014U))) 
                    & (::IData)(vlSelfRef.__Vdfg_Regularize_1283))
                    ? vlSelfRef.corewait_tb__DOT__u_core__DOT__memwb_wdata
                    : (((0x1eU >= (0x0000001fU & ((vlSelfRef.corewait_tb__DOT__u_core__DOT__fd_instr 
                                                   >> 0x00000014U) 
                                                  - (::IData)(1U)))) 
                        & (0U != (0x0000001fU & (vlSelfRef.corewait_tb__DOT__u_core__DOT__fd_instr 
                                                 >> 0x00000014U))))
                        ? vlSelfRef.corewait_tb__DOT__u_core__DOT__u_rf__DOT__regs
                       [(0x0000001fU & ((vlSelfRef.corewait_tb__DOT__u_core__DOT__fd_instr 
                                         >> 0x00000014U) 
                                        - (::IData)(1U)))]
                        : 0U));
            vlSelfRef.corewait_tb__DOT__u_core__DOT__exmem_alu_y 
                = vlSelfRef.corewait_tb__DOT__u_core__DOT__u_alu__DOT__y;
            vlSelfRef.corewait_tb__DOT__u_core__DOT__dx_pc 
                = vlSelfRef.corewait_tb__DOT__u_core__DOT__fd_pc;
            vlSelfRef.corewait_tb__DOT__u_core__DOT__dx_mem_write 
                = ((vlSelfRef.corewait_tb__DOT__u_core__DOT__fd_instr 
                    >> 5U) & (::IData)(vlSelfRef.__Vdfg_Regularize_1308));
            vlSelfRef.corewait_tb__DOT__u_core__DOT__dx_mem_read 
                = ((~ (vlSelfRef.corewait_tb__DOT__u_core__DOT__fd_instr 
                       >> 5U)) & (::IData)(vlSelfRef.__Vdfg_Regularize_1308));
            vlSelfRef.corewait_tb__DOT__u_core__DOT__exmem_reg_write 
                = vlSelfRef.corewait_tb__DOT__u_core__DOT__dx_reg_write;
            vlSelfRef.corewait_tb__DOT__u_core__DOT__exmem_valid 
                = vlSelfRef.corewait_tb__DOT__u_core__DOT__dx_valid;
            vlSelfRef.corewait_tb__DOT__u_core__DOT__memwb_rd 
                = vlSelfRef.corewait_tb__DOT__u_core__DOT__exmem_rd;
            vlSelfRef.corewait_tb__DOT__u_core__DOT__memwb_wdata 
                = ((1U == (::IData)(vlSelfRef.corewait_tb__DOT__u_core__DOT__exmem_wb_sel))
                    ? ((4U & (::IData)(vlSelfRef.corewait_tb__DOT__u_core__DOT__exmem_funct3))
                        ? ((- (::IData)((1U & (~ ((::IData)(vlSelfRef.corewait_tb__DOT__u_core__DOT__exmem_funct3) 
                                                  >> 1U))))) 
                           & ((0x0000ff00U & (vlSelfRef.corewait_tb__DOT__u_core__DOT__u_lsu__DOT__shifted 
                                              & ((- (::IData)(
                                                              (1U 
                                                               & (::IData)(vlSelfRef.corewait_tb__DOT__u_core__DOT__exmem_funct3)))) 
                                                 << 8U))) 
                              | (0x000000ffU & vlSelfRef.corewait_tb__DOT__u_core__DOT__u_lsu__DOT__shifted)))
                        : ((2U & (::IData)(vlSelfRef.corewait_tb__DOT__u_core__DOT__exmem_funct3))
                            ? (vlSelfRef.corewait_tb__DOT__u_core__DOT__u_lsu__DOT__mem_rdata 
                               & (- (::IData)((1U & 
                                               (~ (::IData)(vlSelfRef.corewait_tb__DOT__u_core__DOT__exmem_funct3))))))
                            : ((((1U & (::IData)(vlSelfRef.corewait_tb__DOT__u_core__DOT__exmem_funct3))
                                  ? ((0x00ffff00U & 
                                      ((- (::IData)(
                                                    (1U 
                                                     & (vlSelfRef.corewait_tb__DOT__u_core__DOT__u_lsu__DOT__shifted 
                                                        >> 0x0000000fU)))) 
                                       << 8U)) | (0x000000ffU 
                                                  & (vlSelfRef.corewait_tb__DOT__u_core__DOT__u_lsu__DOT__shifted 
                                                     >> 8U)))
                                  : (- (::IData)((1U 
                                                  & (vlSelfRef.corewait_tb__DOT__u_core__DOT__u_lsu__DOT__shifted 
                                                     >> 7U))))) 
                                << 8U) | (0x000000ffU 
                                          & vlSelfRef.corewait_tb__DOT__u_core__DOT__u_lsu__DOT__shifted))))
                    : vlSelfRef.corewait_tb__DOT__u_core__DOT__mem_fwd_val);
            vlSelfRef.corewait_tb__DOT__u_core__DOT__dx_valid 
                = (((::IData)(vlSelfRef.corewait_tb__DOT__u_core__DOT__fd_valid) 
                    & (~ (::IData)(vlSelfRef.corewait_tb__DOT__u_core__DOT__redirect))) 
                   & (~ (::IData)(vlSelfRef.corewait_tb__DOT__u_core__DOT__stall)));
            vlSelfRef.corewait_tb__DOT__u_core__DOT__exmem_rd 
                = vlSelfRef.corewait_tb__DOT__u_core__DOT__dx_rd;
            vlSelfRef.corewait_tb__DOT__u_core__DOT__exmem_funct3 
                = vlSelfRef.corewait_tb__DOT__u_core__DOT__dx_funct3;
            vlSelfRef.corewait_tb__DOT__u_core__DOT__exmem_wb_sel 
                = vlSelfRef.corewait_tb__DOT__u_core__DOT__dx_wb_sel;
            if ((0x00000040U & vlSelfRef.corewait_tb__DOT__u_core__DOT__fd_instr)) {
                vlSelfRef.corewait_tb__DOT__u_core__DOT__dx_alu_op 
                    = (1U & (- (::IData)(((::IData)(vlSelfRef.__Vdfg_Regularize_1284) 
                                          & ((3U == 
                                              (3U & vlSelfRef.corewait_tb__DOT__u_core__DOT__fd_instr)) 
                                             & (::IData)(vlSelfRef.__Vdfg_Regularize_1294))))));
                vlSelfRef.corewait_tb__DOT__u_core__DOT__dx_b_imm 
                    = ((vlSelfRef.corewait_tb__DOT__u_core__DOT__fd_instr 
                        >> 5U) & (::IData)(vlSelfRef.__Vdfg_Regularize_1301));
                vlSelfRef.corewait_tb__DOT__u_core__DOT__dx_reg_write 
                    = ((vlSelfRef.corewait_tb__DOT__u_core__DOT__fd_instr 
                        >> 5U) & (::IData)(vlSelfRef.__Vdfg_Regularize_1295));
                vlSelfRef.corewait_tb__DOT__u_core__DOT__dx_wb_sel 
                    = (2U & ((- (::IData)((::IData)(vlSelfRef.__Vdfg_Regularize_1294))) 
                             & (- (::IData)((7U == 
                                             (7U & vlSelfRef.corewait_tb__DOT__u_core__DOT__fd_instr))))));
            } else {
                if ((0x00000020U & vlSelfRef.corewait_tb__DOT__u_core__DOT__fd_instr)) {
                    vlSelfRef.corewait_tb__DOT__u_core__DOT__dx_alu_op 
                        = (((::IData)((0x40000000U 
                                       == (0x40007000U 
                                           & vlSelfRef.corewait_tb__DOT__u_core__DOT__fd_instr)))
                             ? 1U : (::IData)(vlSelfRef.corewait_tb__DOT__u_core__DOT__u_decode__DOT__funct3_alu)) 
                           & (::IData)(vlSelfRef.__Vdfg_Regularize_1300));
                    vlSelfRef.corewait_tb__DOT__u_core__DOT__dx_b_imm 
                        = ((0x00000010U & vlSelfRef.corewait_tb__DOT__u_core__DOT__fd_instr)
                            ? (::IData)(vlSelfRef.__Vdfg_Regularize_1302)
                            : (::IData)(vlSelfRef.__Vdfg_Regularize_1286));
                    vlSelfRef.corewait_tb__DOT__u_core__DOT__dx_reg_write 
                        = ((vlSelfRef.corewait_tb__DOT__u_core__DOT__fd_instr 
                            >> 4U) & (::IData)(vlSelfRef.__Vdfg_Regularize_1285));
                } else {
                    vlSelfRef.corewait_tb__DOT__u_core__DOT__dx_alu_op 
                        = ((::IData)(vlSelfRef.corewait_tb__DOT__u_core__DOT__u_decode__DOT__funct3_alu) 
                           & (::IData)(vlSelfRef.__Vdfg_Regularize_1300));
                    vlSelfRef.corewait_tb__DOT__u_core__DOT__dx_b_imm 
                        = vlSelfRef.__Vdfg_Regularize_1291;
                    vlSelfRef.corewait_tb__DOT__u_core__DOT__dx_reg_write 
                        = vlSelfRef.__Vdfg_Regularize_1291;
                }
                vlSelfRef.corewait_tb__DOT__u_core__DOT__dx_wb_sel 
                    = (1U & ((- (::IData)((::IData)(
                                                    ((0U 
                                                      == 
                                                      (0x00000030U 
                                                       & vlSelfRef.corewait_tb__DOT__u_core__DOT__fd_instr)) 
                                                     & (::IData)(vlSelfRef.__Vdfg_Regularize_1284))))) 
                             & (- (::IData)((3U == 
                                             (3U & vlSelfRef.corewait_tb__DOT__u_core__DOT__fd_instr))))));
            }
            vlSelfRef.corewait_tb__DOT__u_core__DOT__dx_rd 
                = (0x0000001fU & (vlSelfRef.corewait_tb__DOT__u_core__DOT__fd_instr 
                                  >> 7U));
            vlSelfRef.corewait_tb__DOT__u_core__DOT__dx_funct3 
                = (7U & (vlSelfRef.corewait_tb__DOT__u_core__DOT__fd_instr 
                         >> 0x0000000cU));
            if (vlSelfRef.corewait_tb__DOT__u_core__DOT__redirect) {
                vlSelfRef.corewait_tb__DOT__u_core__DOT__fd_pc 
                    = vlSelfRef.corewait_tb__DOT__u_core__DOT__u_pc__DOT__pc;
                vlSelfRef.corewait_tb__DOT__u_core__DOT__fd_valid = 0U;
                vlSelfRef.corewait_tb__DOT__u_core__DOT__fd_instr = 0x00000013U;
            } else if ((1U & (~ (::IData)(vlSelfRef.corewait_tb__DOT__u_core__DOT__stall)))) {
                vlSelfRef.corewait_tb__DOT__u_core__DOT__fd_pc 
                    = vlSelfRef.corewait_tb__DOT__u_core__DOT__u_pc__DOT__pc;
                vlSelfRef.corewait_tb__DOT__u_core__DOT__fd_valid = 1U;
                vlSelfRef.corewait_tb__DOT__u_core__DOT__fd_instr 
                    = ((0x00010000U > vlSelfRef.corewait_tb__DOT__u_core__DOT__u_pc__DOT__pc)
                        ? vlSelfRef.corewait_tb__DOT__mem
                       [(0x00003fffU & (vlSelfRef.corewait_tb__DOT__u_core__DOT__u_pc__DOT__pc 
                                        >> 2U))] : 0U);
            }
        }
    } else {
        __Vdly__corewait_tb__DOT__u_core__DOT__u_pc__DOT__pc_40 = 0U;
        vlSelfRef.corewait_tb__DOT__u_core__DOT__exmem_store_data = 0U;
        vlSelfRef.corewait_tb__DOT__u_core__DOT__dx_imm = 0U;
        vlSelfRef.corewait_tb__DOT__u_core__DOT__exmem_pc4 = 0U;
        vlSelfRef.corewait_tb__DOT__u_core__DOT__dx_is_jal = 0U;
        vlSelfRef.corewait_tb__DOT__u_core__DOT__dx_is_branch = 0U;
        vlSelfRef.corewait_tb__DOT__u_core__DOT__dx_is_jalr = 0U;
        vlSelfRef.corewait_tb__DOT__u_core__DOT__dx_a_sel = 0U;
        vlSelfRef.corewait_tb__DOT__u_core__DOT__dx_alu_op = 0U;
        vlSelfRef.corewait_tb__DOT__u_core__DOT__dx_b_imm = 0U;
        vlSelfRef.corewait_tb__DOT__u_core__DOT__dx_rs1 = 0U;
        vlSelfRef.corewait_tb__DOT__u_core__DOT__dx_rs2 = 0U;
        vlSelfRef.corewait_tb__DOT__u_core__DOT__exmem_mem_write = 0U;
        vlSelfRef.corewait_tb__DOT__u_core__DOT__exmem_mem_read = 0U;
        vlSelfRef.corewait_tb__DOT__u_core__DOT__memwb_reg_write = 0U;
        vlSelfRef.corewait_tb__DOT__u_core__DOT__memwb_valid = 0U;
        vlSelfRef.corewait_tb__DOT__u_core__DOT__dx_rs1_val = 0U;
        vlSelfRef.corewait_tb__DOT__u_core__DOT__dx_rs2_val = 0U;
        vlSelfRef.corewait_tb__DOT__u_core__DOT__exmem_alu_y = 0U;
        vlSelfRef.corewait_tb__DOT__u_core__DOT__dx_pc = 0U;
        vlSelfRef.corewait_tb__DOT__u_core__DOT__dx_mem_write = 0U;
        vlSelfRef.corewait_tb__DOT__u_core__DOT__dx_mem_read = 0U;
        vlSelfRef.corewait_tb__DOT__u_core__DOT__exmem_reg_write = 0U;
        vlSelfRef.corewait_tb__DOT__u_core__DOT__exmem_valid = 0U;
        vlSelfRef.corewait_tb__DOT__u_core__DOT__memwb_rd = 0U;
        vlSelfRef.corewait_tb__DOT__u_core__DOT__memwb_wdata = 0U;
        vlSelfRef.corewait_tb__DOT__u_core__DOT__fd_pc = 0U;
        vlSelfRef.corewait_tb__DOT__u_core__DOT__dx_reg_write = 0U;
        vlSelfRef.corewait_tb__DOT__u_core__DOT__dx_valid = 0U;
        vlSelfRef.corewait_tb__DOT__u_core__DOT__exmem_rd = 0U;
        vlSelfRef.corewait_tb__DOT__u_core__DOT__exmem_funct3 = 0U;
        vlSelfRef.corewait_tb__DOT__u_core__DOT__exmem_wb_sel = 0U;
        vlSelfRef.corewait_tb__DOT__u_core__DOT__fd_valid = 0U;
        vlSelfRef.corewait_tb__DOT__u_core__DOT__dx_rd = 0U;
        vlSelfRef.corewait_tb__DOT__u_core__DOT__dx_funct3 = 0U;
        vlSelfRef.corewait_tb__DOT__u_core__DOT__dx_wb_sel = 0U;
        vlSelfRef.corewait_tb__DOT__u_core__DOT__fd_instr = 0x00000013U;
    }
    vlSelfRef.corewait_tb__DOT__u_core__DOT__dmem_re 
        = ((::IData)(vlSelfRef.corewait_tb__DOT__u_core__DOT__exmem_valid) 
           & (::IData)(vlSelfRef.corewait_tb__DOT__u_core__DOT__exmem_mem_read));
    vlSelfRef.corewait_tb__DOT__u_core__DOT__u_lsu__DOT__mem_write 
        = ((::IData)(vlSelfRef.corewait_tb__DOT__u_core__DOT__exmem_valid) 
           & (::IData)(vlSelfRef.corewait_tb__DOT__u_core__DOT__exmem_mem_write));
    vlSelfRef.corewait_tb__DOT__u_core__DOT__dmem_ready 
        = (1U & ((~ ((::IData)(vlSelfRef.corewait_tb__DOT__u_core__DOT__dmem_re) 
                     | (::IData)(vlSelfRef.corewait_tb__DOT__u_core__DOT__u_lsu__DOT__mem_write))) 
                 | (vlSelfRef.corewait_tb__DOT__dwait 
                    == vlSelfRef.corewait_tb__DOT__dcnt)));
    __Vdfg_Regularize_1306 = ((0U != (::IData)(vlSelfRef.corewait_tb__DOT__u_core__DOT__exmem_rd)) 
                              & ((::IData)(vlSelfRef.corewait_tb__DOT__u_core__DOT__exmem_valid) 
                                 & (::IData)(vlSelfRef.corewait_tb__DOT__u_core__DOT__exmem_reg_write)));
    vlSelfRef.corewait_tb__DOT__u_core__DOT__u_lsu__DOT__wdata 
        = ((::IData)(vlSelfRef.corewait_tb__DOT__u_core__DOT__u_lsu__DOT__mem_write)
            ? ((0U == (::IData)(vlSelfRef.corewait_tb__DOT__u_core__DOT__exmem_funct3))
                ? ((vlSelfRef.corewait_tb__DOT__u_core__DOT__exmem_store_data 
                    << 0x00000018U) | ((0x00ff0000U 
                                        & (vlSelfRef.corewait_tb__DOT__u_core__DOT__exmem_store_data 
                                           << 0x00000010U)) 
                                       | ((0x0000ff00U 
                                           & (vlSelfRef.corewait_tb__DOT__u_core__DOT__exmem_store_data 
                                              << 8U)) 
                                          | (0x000000ffU 
                                             & vlSelfRef.corewait_tb__DOT__u_core__DOT__exmem_store_data))))
                : ((1U == (::IData)(vlSelfRef.corewait_tb__DOT__u_core__DOT__exmem_funct3))
                    ? ((vlSelfRef.corewait_tb__DOT__u_core__DOT__exmem_store_data 
                        << 0x00000010U) | (0x0000ffffU 
                                           & vlSelfRef.corewait_tb__DOT__u_core__DOT__exmem_store_data))
                    : vlSelfRef.corewait_tb__DOT__u_core__DOT__exmem_store_data))
            : vlSelfRef.corewait_tb__DOT__u_core__DOT__exmem_store_data);
    vlSelfRef.corewait_tb__DOT__u_core__DOT__u_lsu__DOT__wstrb 
        = (0x0000000fU & (((0U == (::IData)(vlSelfRef.corewait_tb__DOT__u_core__DOT__exmem_funct3))
                            ? ((::IData)(1U) << (3U 
                                                 & vlSelfRef.corewait_tb__DOT__u_core__DOT__exmem_alu_y))
                            : ((1U == (::IData)(vlSelfRef.corewait_tb__DOT__u_core__DOT__exmem_funct3))
                                ? ((::IData)(3U) << 
                                   (3U & vlSelfRef.corewait_tb__DOT__u_core__DOT__exmem_alu_y))
                                : (((::IData)(0x0fU) 
                                    << (3U & vlSelfRef.corewait_tb__DOT__u_core__DOT__exmem_alu_y)) 
                                   & (- (::IData)((2U 
                                                   == (::IData)(vlSelfRef.corewait_tb__DOT__u_core__DOT__exmem_funct3))))))) 
                          & (- (::IData)((::IData)(vlSelfRef.corewait_tb__DOT__u_core__DOT__u_lsu__DOT__mem_write)))));
    vlSelfRef.corewait_tb__DOT__u_core__DOT__mem_fwd_val 
        = ((2U == (::IData)(vlSelfRef.corewait_tb__DOT__u_core__DOT__exmem_wb_sel))
            ? vlSelfRef.corewait_tb__DOT__u_core__DOT__exmem_pc4
            : vlSelfRef.corewait_tb__DOT__u_core__DOT__exmem_alu_y);
    vlSelfRef.corewait_tb__DOT__u_core__DOT__u_fwd__DOT__fwd1_m 
        = (((::IData)(vlSelfRef.corewait_tb__DOT__u_core__DOT__exmem_rd) 
            == (::IData)(vlSelfRef.corewait_tb__DOT__u_core__DOT__dx_rs1)) 
           & (::IData)(__Vdfg_Regularize_1306));
    vlSelfRef.corewait_tb__DOT__u_core__DOT__u_fwd__DOT__fwd2_m 
        = (((::IData)(vlSelfRef.corewait_tb__DOT__u_core__DOT__exmem_rd) 
            == (::IData)(vlSelfRef.corewait_tb__DOT__u_core__DOT__dx_rs2)) 
           & (::IData)(__Vdfg_Regularize_1306));
    vlSelfRef.corewait_tb__DOT__u_core__DOT__u_pc__DOT__pc 
        = __Vdly__corewait_tb__DOT__u_core__DOT__u_pc__DOT__pc_40;
    vlSelfRef.__Vdfg_Regularize_1307 = ((::IData)(vlSelfRef.corewait_tb__DOT__ifetch_ok) 
                                        & (::IData)(vlSelfRef.corewait_tb__DOT__u_core__DOT__dmem_ready));
    vlSelfRef.corewait_tb__DOT__u_core__DOT__retire 
        = ((::IData)(vlSelfRef.corewait_tb__DOT__u_core__DOT__memwb_valid) 
           & (::IData)(vlSelfRef.__Vdfg_Regularize_1307));
    vlSelfRef.corewait_tb__DOT__u_core__DOT__u_decode__DOT__funct3_alu 
        = ((0x00004000U & vlSelfRef.corewait_tb__DOT__u_core__DOT__fd_instr)
            ? ((0x00002000U & vlSelfRef.corewait_tb__DOT__u_core__DOT__fd_instr)
                ? ((0x00001000U & vlSelfRef.corewait_tb__DOT__u_core__DOT__fd_instr)
                    ? 9U : 8U) : ((0x00001000U & vlSelfRef.corewait_tb__DOT__u_core__DOT__fd_instr)
                                   ? ((0x40000000U 
                                       & vlSelfRef.corewait_tb__DOT__u_core__DOT__fd_instr)
                                       ? 7U : 6U) : 5U))
            : ((0x00002000U & vlSelfRef.corewait_tb__DOT__u_core__DOT__fd_instr)
                ? ((0x00001000U & vlSelfRef.corewait_tb__DOT__u_core__DOT__fd_instr)
                    ? 4U : 3U) : (2U & (- (::IData)(
                                                    (1U 
                                                     & (vlSelfRef.corewait_tb__DOT__u_core__DOT__fd_instr 
                                                        >> 0x0000000cU)))))));
    vlSelfRef.__Vdfg_Regularize_1294 = (::IData)((0x00000020U 
                                                  == 
                                                  (0x00000030U 
                                                   & vlSelfRef.corewait_tb__DOT__u_core__DOT__fd_instr)));
    vlSelfRef.__Vdfg_Regularize_1296 = (::IData)((0x00000010U 
                                                  == 
                                                  (0x00000018U 
                                                   & vlSelfRef.corewait_tb__DOT__u_core__DOT__fd_instr)));
    __Vdfg_Regularize_1287 = ((((- (::IData)((vlSelfRef.corewait_tb__DOT__u_core__DOT__fd_instr 
                                              >> 0x0000001fU))) 
                                << 0x0000000cU) | (vlSelfRef.corewait_tb__DOT__u_core__DOT__fd_instr 
                                                   >> 0x00000014U)) 
                              & (- (::IData)((3U == 
                                              (3U & vlSelfRef.corewait_tb__DOT__u_core__DOT__fd_instr)))));
    vlSelfRef.__Vdfg_Regularize_1298 = (::IData)((4U 
                                                  == 
                                                  (0x0000000cU 
                                                   & vlSelfRef.corewait_tb__DOT__u_core__DOT__fd_instr)));
    __Vdfg_Regularize_1304 = (0xfffff000U & (vlSelfRef.corewait_tb__DOT__u_core__DOT__fd_instr 
                                             & (- (::IData)(
                                                            (3U 
                                                             == 
                                                             (3U 
                                                              & vlSelfRef.corewait_tb__DOT__u_core__DOT__fd_instr))))));
    vlSelfRef.__Vdfg_Regularize_1285 = (::IData)((3U 
                                                  == 
                                                  (0x0000000bU 
                                                   & vlSelfRef.corewait_tb__DOT__u_core__DOT__fd_instr)));
    __Vdfg_Regularize_1305 = (::IData)((7U == (7U & vlSelfRef.corewait_tb__DOT__u_core__DOT__fd_instr)));
    vlSelfRef.corewait_tb__DOT__u_core__DOT__stall 
        = ((::IData)(vlSelfRef.corewait_tb__DOT__u_core__DOT__fd_valid) 
           & ((::IData)(vlSelfRef.corewait_tb__DOT__u_core__DOT__dx_valid) 
              & ((::IData)(vlSelfRef.corewait_tb__DOT__u_core__DOT__dx_mem_read) 
                 & ((0U != (::IData)(vlSelfRef.corewait_tb__DOT__u_core__DOT__dx_rd)) 
                    & (((~ ((0x37U == (0x0000007fU 
                                       & vlSelfRef.corewait_tb__DOT__u_core__DOT__fd_instr)) 
                            | ((0x17U == (0x0000007fU 
                                          & vlSelfRef.corewait_tb__DOT__u_core__DOT__fd_instr)) 
                               | (0x6fU == (0x0000007fU 
                                            & vlSelfRef.corewait_tb__DOT__u_core__DOT__fd_instr))))) 
                        & ((::IData)(vlSelfRef.corewait_tb__DOT__u_core__DOT__dx_rd) 
                           == (0x0000001fU & (vlSelfRef.corewait_tb__DOT__u_core__DOT__fd_instr 
                                              >> 0x0000000fU)))) 
                       | (((::IData)(vlSelfRef.corewait_tb__DOT__u_core__DOT__dx_rd) 
                           == (0x0000001fU & (vlSelfRef.corewait_tb__DOT__u_core__DOT__fd_instr 
                                              >> 0x00000014U))) 
                          & ((0x33U == (0x0000007fU 
                                        & vlSelfRef.corewait_tb__DOT__u_core__DOT__fd_instr)) 
                             | ((0x23U == (0x0000007fU 
                                           & vlSelfRef.corewait_tb__DOT__u_core__DOT__fd_instr)) 
                                | (0x63U == (0x0000007fU 
                                             & vlSelfRef.corewait_tb__DOT__u_core__DOT__fd_instr))))))))));
    vlSelfRef.__Vdfg_Regularize_1284 = (::IData)((0U 
                                                  == 
                                                  (0x0000000cU 
                                                   & vlSelfRef.corewait_tb__DOT__u_core__DOT__fd_instr)));
    vlSelfRef.corewait_tb__DOT__u_core__DOT__u_rf__DOT__we 
        = ((::IData)(vlSelfRef.corewait_tb__DOT__u_core__DOT__memwb_reg_write) 
           & (::IData)(vlSelfRef.corewait_tb__DOT__u_core__DOT__retire));
    vlSelfRef.__Vdfg_Regularize_1300 = (0x0000000fU 
                                        & (- (::IData)((::IData)(
                                                                 ((3U 
                                                                   == 
                                                                   (7U 
                                                                    & vlSelfRef.corewait_tb__DOT__u_core__DOT__fd_instr)) 
                                                                  & (::IData)(vlSelfRef.__Vdfg_Regularize_1296))))));
    vlSelfRef.corewait_tb__DOT__u_core__DOT__u_imm__DOT__imm 
        = ((0x00000040U & vlSelfRef.corewait_tb__DOT__u_core__DOT__fd_instr)
            ? ((- (::IData)((1U & (~ (vlSelfRef.corewait_tb__DOT__u_core__DOT__fd_instr 
                                      >> 4U))))) & 
               (((8U & vlSelfRef.corewait_tb__DOT__u_core__DOT__fd_instr)
                  ? (((((0x00000ffeU & ((- (::IData)(
                                                     (vlSelfRef.corewait_tb__DOT__u_core__DOT__fd_instr 
                                                      >> 0x0000001fU))) 
                                        << 1U)) | (vlSelfRef.corewait_tb__DOT__u_core__DOT__fd_instr 
                                                   >> 0x0000001fU)) 
                       << 0x00000014U) | ((((0x000001feU 
                                             & (vlSelfRef.corewait_tb__DOT__u_core__DOT__fd_instr 
                                                >> 0x0000000bU)) 
                                            | (1U & 
                                               (vlSelfRef.corewait_tb__DOT__u_core__DOT__fd_instr 
                                                >> 0x00000014U))) 
                                           << 0x0000000bU) 
                                          | (0x000007feU 
                                             & (vlSelfRef.corewait_tb__DOT__u_core__DOT__fd_instr 
                                                >> 0x00000014U)))) 
                     & (- (::IData)((7U == (7U & vlSelfRef.corewait_tb__DOT__u_core__DOT__fd_instr)))))
                  : ((4U & vlSelfRef.corewait_tb__DOT__u_core__DOT__fd_instr)
                      ? __Vdfg_Regularize_1287 : ((
                                                   ((- (::IData)(
                                                                 (vlSelfRef.corewait_tb__DOT__u_core__DOT__fd_instr 
                                                                  >> 0x0000001fU))) 
                                                    << 0x0000000dU) 
                                                   | ((((2U 
                                                         & (vlSelfRef.corewait_tb__DOT__u_core__DOT__fd_instr 
                                                            >> 0x0000001eU)) 
                                                        | (1U 
                                                           & (vlSelfRef.corewait_tb__DOT__u_core__DOT__fd_instr 
                                                              >> 7U))) 
                                                       << 0x0000000bU) 
                                                      | ((0x000007e0U 
                                                          & (vlSelfRef.corewait_tb__DOT__u_core__DOT__fd_instr 
                                                             >> 0x00000014U)) 
                                                         | (0x0000001eU 
                                                            & (vlSelfRef.corewait_tb__DOT__u_core__DOT__fd_instr 
                                                               >> 7U))))) 
                                                  & (- (::IData)(
                                                                 (3U 
                                                                  == 
                                                                  (3U 
                                                                   & vlSelfRef.corewait_tb__DOT__u_core__DOT__fd_instr))))))) 
                & (- (::IData)((1U & (vlSelfRef.corewait_tb__DOT__u_core__DOT__fd_instr 
                                      >> 5U)))))) : 
           ((0x00000020U & vlSelfRef.corewait_tb__DOT__u_core__DOT__fd_instr)
             ? ((0x00000010U & vlSelfRef.corewait_tb__DOT__u_core__DOT__fd_instr)
                 ? ((- (::IData)((::IData)(vlSelfRef.__Vdfg_Regularize_1298))) 
                    & __Vdfg_Regularize_1304) : (((
                                                   (- (::IData)(
                                                                (vlSelfRef.corewait_tb__DOT__u_core__DOT__fd_instr 
                                                                 >> 0x0000001fU))) 
                                                   << 0x0000000cU) 
                                                  | ((0x00000fe0U 
                                                      & (vlSelfRef.corewait_tb__DOT__u_core__DOT__fd_instr 
                                                         >> 0x00000014U)) 
                                                     | (0x0000001fU 
                                                        & (vlSelfRef.corewait_tb__DOT__u_core__DOT__fd_instr 
                                                           >> 7U)))) 
                                                 & (- (::IData)(
                                                                ((~ 
                                                                  (vlSelfRef.corewait_tb__DOT__u_core__DOT__fd_instr 
                                                                   >> 2U)) 
                                                                 & (::IData)(vlSelfRef.__Vdfg_Regularize_1285))))))
             : ((0x00000010U & vlSelfRef.corewait_tb__DOT__u_core__DOT__fd_instr)
                 ? (((4U & vlSelfRef.corewait_tb__DOT__u_core__DOT__fd_instr)
                      ? __Vdfg_Regularize_1304 : __Vdfg_Regularize_1287) 
                    & (- (::IData)((1U & (~ (vlSelfRef.corewait_tb__DOT__u_core__DOT__fd_instr 
                                             >> 3U))))))
                 : (__Vdfg_Regularize_1287 & ((- (::IData)(
                                                           (1U 
                                                            & (~ 
                                                               (vlSelfRef.corewait_tb__DOT__u_core__DOT__fd_instr 
                                                                >> 3U))))) 
                                              & (- (::IData)(
                                                             (1U 
                                                              & (~ 
                                                                 (vlSelfRef.corewait_tb__DOT__u_core__DOT__fd_instr 
                                                                  >> 2U))))))))));
    vlSelfRef.__Vdfg_Regularize_1295 = ((~ (vlSelfRef.corewait_tb__DOT__u_core__DOT__fd_instr 
                                            >> 4U)) 
                                        & (::IData)(__Vdfg_Regularize_1305));
    vlSelfRef.__Vdfg_Regularize_1302 = ((~ (vlSelfRef.corewait_tb__DOT__u_core__DOT__fd_instr 
                                            >> 3U)) 
                                        & (::IData)(__Vdfg_Regularize_1305));
    vlSelfRef.__Vdfg_Regularize_1288 = (1U & ((~ (::IData)(vlSelfRef.__Vdfg_Regularize_1307)) 
                                              | (::IData)(vlSelfRef.corewait_tb__DOT__u_core__DOT__stall)));
    vlSelfRef.__Vdfg_Regularize_1286 = ((3U == (3U 
                                                & vlSelfRef.corewait_tb__DOT__u_core__DOT__fd_instr)) 
                                        & (::IData)(vlSelfRef.__Vdfg_Regularize_1284));
    vlSelfRef.__Vdfg_Regularize_1283 = ((0U != (::IData)(vlSelfRef.corewait_tb__DOT__u_core__DOT__memwb_rd)) 
                                        & (::IData)(vlSelfRef.corewait_tb__DOT__u_core__DOT__u_rf__DOT__we));
    vlSelfRef.__Vdfg_Regularize_1301 = ((~ (vlSelfRef.corewait_tb__DOT__u_core__DOT__fd_instr 
                                            >> 4U)) 
                                        & (::IData)(vlSelfRef.__Vdfg_Regularize_1302));
    vlSelfRef.__Vdfg_Regularize_1291 = ((0x00000010U 
                                         & vlSelfRef.corewait_tb__DOT__u_core__DOT__fd_instr)
                                         ? (::IData)(vlSelfRef.__Vdfg_Regularize_1285)
                                         : (::IData)(vlSelfRef.__Vdfg_Regularize_1286));
    vlSelfRef.__Vdfg_Regularize_1303 = ((~ (vlSelfRef.corewait_tb__DOT__u_core__DOT__fd_instr 
                                            >> 4U)) 
                                        & (::IData)(vlSelfRef.__Vdfg_Regularize_1286));
    vlSelfRef.corewait_tb__DOT__u_core__DOT__u_branch__DOT__a 
        = ((::IData)(vlSelfRef.corewait_tb__DOT__u_core__DOT__u_fwd__DOT__fwd1_m)
            ? vlSelfRef.corewait_tb__DOT__u_core__DOT__mem_fwd_val
            : (((~ (::IData)(vlSelfRef.corewait_tb__DOT__u_core__DOT__u_fwd__DOT__fwd1_m)) 
                & (((::IData)(vlSelfRef.corewait_tb__DOT__u_core__DOT__memwb_rd) 
                    == (::IData)(vlSelfRef.corewait_tb__DOT__u_core__DOT__dx_rs1)) 
                   & (::IData)(vlSelfRef.__Vdfg_Regularize_1283)))
                ? vlSelfRef.corewait_tb__DOT__u_core__DOT__memwb_wdata
                : vlSelfRef.corewait_tb__DOT__u_core__DOT__dx_rs1_val));
    vlSelfRef.corewait_tb__DOT__u_core__DOT__u_branch__DOT__b 
        = ((::IData)(vlSelfRef.corewait_tb__DOT__u_core__DOT__u_fwd__DOT__fwd2_m)
            ? vlSelfRef.corewait_tb__DOT__u_core__DOT__mem_fwd_val
            : (((~ (::IData)(vlSelfRef.corewait_tb__DOT__u_core__DOT__u_fwd__DOT__fwd2_m)) 
                & (((::IData)(vlSelfRef.corewait_tb__DOT__u_core__DOT__memwb_rd) 
                    == (::IData)(vlSelfRef.corewait_tb__DOT__u_core__DOT__dx_rs2)) 
                   & (::IData)(vlSelfRef.__Vdfg_Regularize_1283)))
                ? vlSelfRef.corewait_tb__DOT__u_core__DOT__memwb_wdata
                : vlSelfRef.corewait_tb__DOT__u_core__DOT__dx_rs2_val));
    vlSelfRef.__Vdfg_Regularize_1308 = ((~ (vlSelfRef.corewait_tb__DOT__u_core__DOT__fd_instr 
                                            >> 6U)) 
                                        & (::IData)(vlSelfRef.__Vdfg_Regularize_1303));
    vlSelfRef.corewait_tb__DOT__u_core__DOT__u_alu__DOT__a 
        = ((0U == (::IData)(vlSelfRef.corewait_tb__DOT__u_core__DOT__dx_a_sel))
            ? vlSelfRef.corewait_tb__DOT__u_core__DOT__u_branch__DOT__a
            : (vlSelfRef.corewait_tb__DOT__u_core__DOT__dx_pc 
               & (- (::IData)((1U == (::IData)(vlSelfRef.corewait_tb__DOT__u_core__DOT__dx_a_sel))))));
    vlSelfRef.corewait_tb__DOT__u_core__DOT__redirect 
        = ((::IData)(vlSelfRef.corewait_tb__DOT__u_core__DOT__dx_valid) 
           & ((::IData)(vlSelfRef.corewait_tb__DOT__u_core__DOT__dx_is_jal) 
              | ((::IData)(vlSelfRef.corewait_tb__DOT__u_core__DOT__dx_is_jalr) 
                 | ((::IData)(vlSelfRef.corewait_tb__DOT__u_core__DOT__dx_is_branch) 
                    & ((4U & (::IData)(vlSelfRef.corewait_tb__DOT__u_core__DOT__dx_funct3))
                        ? ((2U & (::IData)(vlSelfRef.corewait_tb__DOT__u_core__DOT__dx_funct3))
                            ? ((1U & (::IData)(vlSelfRef.corewait_tb__DOT__u_core__DOT__dx_funct3))
                                ? (vlSelfRef.corewait_tb__DOT__u_core__DOT__u_branch__DOT__a 
                                   >= vlSelfRef.corewait_tb__DOT__u_core__DOT__u_branch__DOT__b)
                                : (vlSelfRef.corewait_tb__DOT__u_core__DOT__u_branch__DOT__a 
                                   < vlSelfRef.corewait_tb__DOT__u_core__DOT__u_branch__DOT__b))
                            : ((1U & (::IData)(vlSelfRef.corewait_tb__DOT__u_core__DOT__dx_funct3))
                                ? VL_GTES_III(32, vlSelfRef.corewait_tb__DOT__u_core__DOT__u_branch__DOT__a, vlSelfRef.corewait_tb__DOT__u_core__DOT__u_branch__DOT__b)
                                : VL_LTS_III(32, vlSelfRef.corewait_tb__DOT__u_core__DOT__u_branch__DOT__a, vlSelfRef.corewait_tb__DOT__u_core__DOT__u_branch__DOT__b)))
                        : ((~ ((::IData)(vlSelfRef.corewait_tb__DOT__u_core__DOT__dx_funct3) 
                               >> 1U)) & ((1U & (::IData)(vlSelfRef.corewait_tb__DOT__u_core__DOT__dx_funct3))
                                           ? (vlSelfRef.corewait_tb__DOT__u_core__DOT__u_branch__DOT__a 
                                              != vlSelfRef.corewait_tb__DOT__u_core__DOT__u_branch__DOT__b)
                                           : (vlSelfRef.corewait_tb__DOT__u_core__DOT__u_branch__DOT__a 
                                              == vlSelfRef.corewait_tb__DOT__u_core__DOT__u_branch__DOT__b))))))));
    vlSelfRef.corewait_tb__DOT__u_core__DOT__u_alu__DOT__b 
        = ((::IData)(vlSelfRef.corewait_tb__DOT__u_core__DOT__dx_b_imm)
            ? vlSelfRef.corewait_tb__DOT__u_core__DOT__dx_imm
            : vlSelfRef.corewait_tb__DOT__u_core__DOT__u_branch__DOT__b);
    vlSelfRef.corewait_tb__DOT__u_core__DOT__u_alu__DOT__y 
        = ((8U & (::IData)(vlSelfRef.corewait_tb__DOT__u_core__DOT__dx_alu_op))
            ? ((- (::IData)((1U & (~ ((::IData)(vlSelfRef.corewait_tb__DOT__u_core__DOT__dx_alu_op) 
                                      >> 1U))))) & 
               (((1U & (::IData)(vlSelfRef.corewait_tb__DOT__u_core__DOT__dx_alu_op))
                  ? (vlSelfRef.corewait_tb__DOT__u_core__DOT__u_alu__DOT__a 
                     & vlSelfRef.corewait_tb__DOT__u_core__DOT__u_alu__DOT__b)
                  : (vlSelfRef.corewait_tb__DOT__u_core__DOT__u_alu__DOT__a 
                     | vlSelfRef.corewait_tb__DOT__u_core__DOT__u_alu__DOT__b)) 
                & (- (::IData)((1U & (~ ((::IData)(vlSelfRef.corewait_tb__DOT__u_core__DOT__dx_alu_op) 
                                         >> 2U)))))))
            : ((4U & (::IData)(vlSelfRef.corewait_tb__DOT__u_core__DOT__dx_alu_op))
                ? ((2U & (::IData)(vlSelfRef.corewait_tb__DOT__u_core__DOT__dx_alu_op))
                    ? ((1U & (::IData)(vlSelfRef.corewait_tb__DOT__u_core__DOT__dx_alu_op))
                        ? VL_SHIFTRS_III(32,32,5, vlSelfRef.corewait_tb__DOT__u_core__DOT__u_alu__DOT__a, 
                                         (0x0000001fU 
                                          & vlSelfRef.corewait_tb__DOT__u_core__DOT__u_alu__DOT__b))
                        : (vlSelfRef.corewait_tb__DOT__u_core__DOT__u_alu__DOT__a 
                           >> (0x0000001fU & vlSelfRef.corewait_tb__DOT__u_core__DOT__u_alu__DOT__b)))
                    : ((1U & (::IData)(vlSelfRef.corewait_tb__DOT__u_core__DOT__dx_alu_op))
                        ? (vlSelfRef.corewait_tb__DOT__u_core__DOT__u_alu__DOT__a 
                           ^ vlSelfRef.corewait_tb__DOT__u_core__DOT__u_alu__DOT__b)
                        : (1U & (- (::IData)((vlSelfRef.corewait_tb__DOT__u_core__DOT__u_alu__DOT__a 
                                              < vlSelfRef.corewait_tb__DOT__u_core__DOT__u_alu__DOT__b))))))
                : ((2U & (::IData)(vlSelfRef.corewait_tb__DOT__u_core__DOT__dx_alu_op))
                    ? ((1U & (::IData)(vlSelfRef.corewait_tb__DOT__u_core__DOT__dx_alu_op))
                        ? (1U & (- (::IData)(VL_LTS_III(32, vlSelfRef.corewait_tb__DOT__u_core__DOT__u_alu__DOT__a, vlSelfRef.corewait_tb__DOT__u_core__DOT__u_alu__DOT__b))))
                        : (vlSelfRef.corewait_tb__DOT__u_core__DOT__u_alu__DOT__a 
                           << (0x0000001fU & vlSelfRef.corewait_tb__DOT__u_core__DOT__u_alu__DOT__b)))
                    : ((1U & (::IData)(vlSelfRef.corewait_tb__DOT__u_core__DOT__dx_alu_op))
                        ? (vlSelfRef.corewait_tb__DOT__u_core__DOT__u_alu__DOT__a 
                           - vlSelfRef.corewait_tb__DOT__u_core__DOT__u_alu__DOT__b)
                        : (vlSelfRef.corewait_tb__DOT__u_core__DOT__u_alu__DOT__a 
                           + vlSelfRef.corewait_tb__DOT__u_core__DOT__u_alu__DOT__b)))));
    vlSelfRef.corewait_tb__DOT__u_core__DOT__u_pc__DOT__target 
        = ((::IData)(vlSelfRef.__Vdfg_Regularize_1288)
            ? vlSelfRef.corewait_tb__DOT__u_core__DOT__u_pc__DOT__pc
            : ((::IData)(vlSelfRef.corewait_tb__DOT__u_core__DOT__dx_is_jalr)
                ? (0xfffffffeU & vlSelfRef.corewait_tb__DOT__u_core__DOT__u_alu__DOT__y)
                : (vlSelfRef.corewait_tb__DOT__u_core__DOT__dx_pc 
                   + vlSelfRef.corewait_tb__DOT__u_core__DOT__dx_imm)));
}

void Vcorewait_tb___024root___timing_ready(Vcorewait_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcorewait_tb___024root___timing_ready\n"); );
    Vcorewait_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((((1ULL & vlSelfRef.__VactTriggered[0U])) != 0ULL)) {
        vlSelfRef.__Vnontrivs.__VtrigSched_hd0d401c0__0.ready(
                                                              "@(posedge corewait_tb.clk)");
    }
}

void Vcorewait_tb___024root___timing_resume(Vcorewait_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcorewait_tb___024root___timing_resume\n"); );
    Vcorewait_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__Vnontrivs.__VtrigSched_hd0d401c0__0.moveToResumeQueue(
                                                                      "@(posedge corewait_tb.clk)");
    vlSelfRef.__Vnontrivs.__VtrigSched_hd0d401c0__0.resume(
                                                           "@(posedge corewait_tb.clk)");
    if ((((4ULL & vlSelfRef.__VactTriggered[0U])) != 0ULL)) {
        vlSelfRef.__Vnontrivs.__VdlySched.resume();
    }
}

void Vcorewait_tb___024root___trigger_orInto__act_vec_vec(::VlUnpacked<::QData/*63:0*/, 1> &out, const ::VlUnpacked<::QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcorewait_tb___024root___trigger_orInto__act_vec_vec\n"); );
    // Locals
    ::IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        out[n] = (out[n] | in[n]);
        n = ((::IData)(1U) + n);
    } while ((0U >= n));
}

void Vcorewait_tb___024root___trigger_clear__act(::VlUnpacked<::QData/*63:0*/, 1> &out) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcorewait_tb___024root___trigger_clear__act\n"); );
    // Locals
    ::IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        out[n] = 0ULL;
        n = ((::IData)(1U) + n);
    } while ((1U > n));
}

void Vcorewait_tb___024root____VbeforeTrig_hd0d401c0__0(Vcorewait_tb___024root* vlSelf, const char* __VeventDescription) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcorewait_tb___024root____VbeforeTrig_hd0d401c0__0\n"); );
    Vcorewait_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::VlUnpacked<::QData/*63:0*/, 1> __VTmp;
    // Body
    __VTmp[0U] = (::QData)((::IData)(((::IData)(vlSelfRef.corewait_tb__DOT__clk) 
                                      & (~ (::IData)(vlSelfRef.__Vtrigprevexpr___TOP__corewait_tb__DOT__clk__0)))));
    vlSelfRef.__Vtrigprevexpr___TOP__corewait_tb__DOT__clk__0 
        = vlSelfRef.corewait_tb__DOT__clk;
    if ((1ULL & __VTmp[0U])) {
        vlSelfRef.__Vnontrivs.__VtrigSched_hd0d401c0__0.ready(__VeventDescription);
    }
    vlSelfRef.__VactTriggeredAcc[0U] = (vlSelfRef.__VactTriggeredAcc[0U] 
                                        | __VTmp[0U]);
}

#ifdef VL_DEBUG
void Vcorewait_tb___024root___eval_debug_assertions(Vcorewait_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcorewait_tb___024root___eval_debug_assertions\n"); );
    Vcorewait_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}
#endif  // VL_DEBUG
