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
                vlSelfRef.__VtraceActivity[1U] = 1U;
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
                vlSelfRef.__VtraceActivity[2U] = 1U;
            }
            if ((((1ULL & vlSelfRef.__VnbaTriggered[0U])) != 0ULL)) {
                {
                    // Inlined CFunc: _nba_sequent__TOP__2
                    if (vlSelfRef.__Vdly_Set__core_tb__DOT__rst_n_1) {
                        vlSelfRef.__Vdly_Set__core_tb__DOT__rst_n_1 = 0U;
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
    vlSymsp->_vm_contextp__->dumpfile("core_tb.vcd"s);
    vlSymsp->_traceDumpOpen();
    core_tb__DOT__unnamedblk2__DOT__i = 0U;
    while (VL_GTS_III(32, 0x00004000U, core_tb__DOT__unnamedblk2__DOT__i)) {
        vlSelfRef.core_tb__DOT__mem[(0x00003fffU & core_tb__DOT__unnamedblk2__DOT__i)] = 0U;
        core_tb__DOT__unnamedblk2__DOT__i = ((::IData)(1U) 
                                             + core_tb__DOT__unnamedblk2__DOT__i);
    }
    vlSelfRef.core_tb__DOT__mem[0U] = 0x00010137U;
    vlSelfRef.core_tb__DOT__mem[1U] = 0x00000097U;
    vlSelfRef.core_tb__DOT__mem[2U] = 0x014080e7U;
    vlSelfRef.core_tb__DOT__mem[3U] = 0xf00002b7U;
    vlSelfRef.core_tb__DOT__mem[4U] = 0x00a2a023U;
    vlSelfRef.core_tb__DOT__mem[5U] = 0x0000006fU;
    vlSelfRef.core_tb__DOT__mem[6U] = 0xf00005b7U;
    vlSelfRef.core_tb__DOT__mem[7U] = 0x00104637U;
    vlSelfRef.core_tb__DOT__mem[8U] = 0x00000737U;
    vlSelfRef.core_tb__DOT__mem[9U] = 0x06c70713U;
    vlSelfRef.core_tb__DOT__mem[10U] = 0x00000513U;
    vlSelfRef.core_tb__DOT__mem[11U] = 0x04800793U;
    vlSelfRef.core_tb__DOT__mem[12U] = 0x00458593U;
    vlSelfRef.core_tb__DOT__mem[13U] = 0x01400813U;
    vlSelfRef.core_tb__DOT__mem[14U] = 0x11160613U;
    vlSelfRef.core_tb__DOT__mem[15U] = 0x00f5a023U;
    vlSelfRef.core_tb__DOT__mem[16U] = 0x00074783U;
    vlSelfRef.core_tb__DOT__mem[17U] = 0x00170713U;
    vlSelfRef.core_tb__DOT__mem[18U] = 0xf9f78793U;
    vlSelfRef.core_tb__DOT__mem[19U] = 0x0ff7f793U;
    vlSelfRef.core_tb__DOT__mem[20U] = 0x00f656b3U;
    vlSelfRef.core_tb__DOT__mem[21U] = 0x0016f693U;
    vlSelfRef.core_tb__DOT__mem[22U] = 0x00f86463U;
    vlSelfRef.core_tb__DOT__mem[23U] = 0x00d50533U;
    vlSelfRef.core_tb__DOT__mem[24U] = 0x00074783U;
    vlSelfRef.core_tb__DOT__mem[25U] = 0xfc079ce3U;
    vlSelfRef.core_tb__DOT__mem[26U] = 0x00008067U;
    vlSelfRef.core_tb__DOT__mem[27U] = 0x6c6c6548U;
    vlSelfRef.core_tb__DOT__mem[28U] = 0x7266206fU;
    vlSelfRef.core_tb__DOT__mem[29U] = 0x63206d6fU;
    vlSelfRef.core_tb__DOT__mem[30U] = 0x32337276U;
    vlSelfRef.core_tb__DOT__mem[31U] = 0x00000a21U;
    core_tb__DOT__unnamedblk1_1__DOT____Vrepeat0 = 3U;
    while (VL_LTS_III(32, 0U, core_tb__DOT__unnamedblk1_1__DOT____Vrepeat0)) {
        Vcore_tb___024root____VbeforeTrig_habb8b5bf__0(vlSelf, 
                                                       "@(posedge core_tb.clk)");
        co_await vlSelfRef.__Vnontrivs.__VtrigSched_habb8b5bf__0.trigger(0U, 
                                                                         nullptr, 
                                                                         "@(posedge core_tb.clk)", 
                                                                         "core_tb.sv", 
                                                                         242);
        core_tb__DOT__unnamedblk1_1__DOT____Vrepeat0 
            = (core_tb__DOT__unnamedblk1_1__DOT____Vrepeat0 
               - (::IData)(1U));
    }
    vlSelfRef.__Vdly_Set__core_tb__DOT__rst_n_1 = 1U;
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
    ::CData/*0:0*/ __Vdfg_Regularize_1251;
    __Vdfg_Regularize_1251 = 0;
    ::IData/*31:0*/ __Vdfg_Regularize_1254;
    __Vdfg_Regularize_1254 = 0;
    ::CData/*0:0*/ __Vdfg_Regularize_1261;
    __Vdfg_Regularize_1261 = 0;
    ::CData/*0:0*/ __Vdfg_Regularize_1263;
    __Vdfg_Regularize_1263 = 0;
    ::CData/*0:0*/ __Vdfg_Regularize_1265;
    __Vdfg_Regularize_1265 = 0;
    ::CData/*3:0*/ __Vdfg_Regularize_1267;
    __Vdfg_Regularize_1267 = 0;
    ::IData/*31:0*/ __Vdfg_Regularize_1271;
    __Vdfg_Regularize_1271 = 0;
    ::CData/*0:0*/ __Vdfg_Regularize_1272;
    __Vdfg_Regularize_1272 = 0;
    // Body
    vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__instr 
        = ((0x00010000U > vlSelfRef.core_tb__DOT__u_core__DOT__u_pc__DOT__pc)
            ? vlSelfRef.core_tb__DOT__mem[(0x00003fffU 
                                           & (vlSelfRef.core_tb__DOT__u_core__DOT__u_pc__DOT__pc 
                                              >> 2U))]
            : 0U);
    vlSelfRef.core_tb__DOT__u_core__DOT__u_rf__DOT__rd1 
        = (((0x1eU >= (0x0000001fU & ((vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__instr 
                                       >> 0x0000000fU) 
                                      - (::IData)(1U)))) 
            & (0U != (0x0000001fU & (vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__instr 
                                     >> 0x0000000fU))))
            ? vlSelfRef.core_tb__DOT__u_core__DOT__u_rf__DOT__regs
           [(0x0000001fU & ((vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__instr 
                             >> 0x0000000fU) - (::IData)(1U)))]
            : 0U);
    vlSelfRef.core_tb__DOT__u_core__DOT__u_decode__DOT__funct3_alu 
        = ((0x00004000U & vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__instr)
            ? ((0x00002000U & vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__instr)
                ? ((0x00001000U & vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__instr)
                    ? 9U : 8U) : ((0x00001000U & vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__instr)
                                   ? ((0x40000000U 
                                       & vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__instr)
                                       ? 7U : 6U) : 5U))
            : ((0x00002000U & vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__instr)
                ? ((0x00001000U & vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__instr)
                    ? 4U : 3U) : (2U & (- (::IData)(
                                                    (1U 
                                                     & (vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__instr 
                                                        >> 0x0000000cU)))))));
    __Vdfg_Regularize_1261 = (::IData)((0x00000020U 
                                        == (0x00000030U 
                                            & vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__instr)));
    vlSelfRef.core_tb__DOT__u_core__DOT__u_rf__DOT__rd2 
        = (((0x1eU >= (0x0000001fU & ((vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__instr 
                                       >> 0x00000014U) 
                                      - (::IData)(1U)))) 
            & (0U != (0x0000001fU & (vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__instr 
                                     >> 0x00000014U))))
            ? vlSelfRef.core_tb__DOT__u_core__DOT__u_rf__DOT__regs
           [(0x0000001fU & ((vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__instr 
                             >> 0x00000014U) - (::IData)(1U)))]
            : 0U);
    __Vdfg_Regularize_1254 = ((((- (::IData)((vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__instr 
                                              >> 0x0000001fU))) 
                                << 0x0000000cU) | (vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__instr 
                                                   >> 0x00000014U)) 
                              & (- (::IData)((3U == 
                                              (3U & vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__instr)))));
    __Vdfg_Regularize_1271 = (0xfffff000U & (vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__instr 
                                             & (- (::IData)(
                                                            (3U 
                                                             == 
                                                             (3U 
                                                              & vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__instr))))));
    __Vdfg_Regularize_1263 = (::IData)((0x00000010U 
                                        == (0x00000018U 
                                            & vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__instr)));
    __Vdfg_Regularize_1265 = (::IData)((4U == (0x0000000cU 
                                               & vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__instr)));
    vlSelfRef.__Vdfg_Regularize_1252 = (::IData)((3U 
                                                  == 
                                                  (0x0000000bU 
                                                   & vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__instr)));
    __Vdfg_Regularize_1272 = (::IData)((7U == (7U & vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__instr)));
    __Vdfg_Regularize_1251 = (::IData)((0U == (0x0000000cU 
                                               & vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__instr)));
    __Vdfg_Regularize_1267 = (0x0000000fU & (- (::IData)((::IData)(
                                                                   ((3U 
                                                                     == 
                                                                     (7U 
                                                                      & vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__instr)) 
                                                                    & (::IData)(__Vdfg_Regularize_1263))))));
    vlSelfRef.core_tb__DOT__u_core__DOT__u_decode__DOT__a_sel 
        = (((0x00000020U & vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__instr)
             ? (2U & ((- (::IData)((::IData)(__Vdfg_Regularize_1263))) 
                      & (- (::IData)((7U == (7U & vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__instr))))))
             : (1U & ((- (::IData)(((vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__instr 
                                     >> 4U) & (::IData)(__Vdfg_Regularize_1265)))) 
                      & (- (::IData)((3U == (3U & vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__instr))))))) 
           & (- (::IData)((1U & (~ (vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__instr 
                                    >> 6U))))));
    if ((0x00000040U & vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__instr)) {
        vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__imm 
            = ((- (::IData)((1U & (~ (vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__instr 
                                      >> 4U))))) & 
               (((8U & vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__instr)
                  ? (((((0x00000ffeU & ((- (::IData)(
                                                     (vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__instr 
                                                      >> 0x0000001fU))) 
                                        << 1U)) | (vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__instr 
                                                   >> 0x0000001fU)) 
                       << 0x00000014U) | ((((0x000001feU 
                                             & (vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__instr 
                                                >> 0x0000000bU)) 
                                            | (1U & 
                                               (vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__instr 
                                                >> 0x00000014U))) 
                                           << 0x0000000bU) 
                                          | (0x000007feU 
                                             & (vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__instr 
                                                >> 0x00000014U)))) 
                     & (- (::IData)((7U == (7U & vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__instr)))))
                  : ((4U & vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__instr)
                      ? __Vdfg_Regularize_1254 : ((
                                                   ((- (::IData)(
                                                                 (vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__instr 
                                                                  >> 0x0000001fU))) 
                                                    << 0x0000000dU) 
                                                   | ((((2U 
                                                         & (vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__instr 
                                                            >> 0x0000001eU)) 
                                                        | (1U 
                                                           & (vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__instr 
                                                              >> 7U))) 
                                                       << 0x0000000bU) 
                                                      | ((0x000007e0U 
                                                          & (vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__instr 
                                                             >> 0x00000014U)) 
                                                         | (0x0000001eU 
                                                            & (vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__instr 
                                                               >> 7U))))) 
                                                  & (- (::IData)(
                                                                 (3U 
                                                                  == 
                                                                  (3U 
                                                                   & vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__instr))))))) 
                & (- (::IData)((1U & (vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__instr 
                                      >> 5U))))));
        vlSelfRef.core_tb__DOT__u_core__DOT__u_decode__DOT__wb_sel 
            = (2U & ((- (::IData)((::IData)(__Vdfg_Regularize_1261))) 
                     & (- (::IData)((7U == (7U & vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__instr))))));
        vlSelfRef.core_tb__DOT__u_core__DOT__u_decode__DOT__alu_op 
            = (1U & (- (::IData)(((::IData)(__Vdfg_Regularize_1251) 
                                  & ((3U == (3U & vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__instr)) 
                                     & (::IData)(__Vdfg_Regularize_1261))))));
    } else {
        if ((0x00000020U & vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__instr)) {
            vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__imm 
                = ((0x00000010U & vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__instr)
                    ? ((- (::IData)((::IData)(__Vdfg_Regularize_1265))) 
                       & __Vdfg_Regularize_1271) : 
                   ((((- (::IData)((vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__instr 
                                    >> 0x0000001fU))) 
                      << 0x0000000cU) | ((0x00000fe0U 
                                          & (vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__instr 
                                             >> 0x00000014U)) 
                                         | (0x0000001fU 
                                            & (vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__instr 
                                               >> 7U)))) 
                    & (- (::IData)(((~ (vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__instr 
                                        >> 2U)) & (::IData)(vlSelfRef.__Vdfg_Regularize_1252))))));
            vlSelfRef.core_tb__DOT__u_core__DOT__u_decode__DOT__alu_op 
                = (((::IData)((0x40000000U == (0x40007000U 
                                               & vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__instr)))
                     ? 1U : (::IData)(vlSelfRef.core_tb__DOT__u_core__DOT__u_decode__DOT__funct3_alu)) 
                   & (::IData)(__Vdfg_Regularize_1267));
        } else {
            vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__imm 
                = ((0x00000010U & vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__instr)
                    ? (((4U & vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__instr)
                         ? __Vdfg_Regularize_1271 : __Vdfg_Regularize_1254) 
                       & (- (::IData)((1U & (~ (vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__instr 
                                                >> 3U))))))
                    : (__Vdfg_Regularize_1254 & ((- (::IData)(
                                                              (1U 
                                                               & (~ 
                                                                  (vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__instr 
                                                                   >> 3U))))) 
                                                 & (- (::IData)(
                                                                (1U 
                                                                 & (~ 
                                                                    (vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__instr 
                                                                     >> 2U))))))));
            vlSelfRef.core_tb__DOT__u_core__DOT__u_decode__DOT__alu_op 
                = ((::IData)(vlSelfRef.core_tb__DOT__u_core__DOT__u_decode__DOT__funct3_alu) 
                   & (::IData)(__Vdfg_Regularize_1267));
        }
        vlSelfRef.core_tb__DOT__u_core__DOT__u_decode__DOT__wb_sel 
            = (1U & ((- (::IData)((::IData)(((0U == 
                                              (0x00000030U 
                                               & vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__instr)) 
                                             & (::IData)(__Vdfg_Regularize_1251))))) 
                     & (- (::IData)((3U == (3U & vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__instr))))));
    }
    vlSelfRef.__Vdfg_Regularize_1262 = ((~ (vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__instr 
                                            >> 4U)) 
                                        & (::IData)(__Vdfg_Regularize_1272));
    vlSelfRef.__Vdfg_Regularize_1269 = ((~ (vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__instr 
                                            >> 3U)) 
                                        & (::IData)(__Vdfg_Regularize_1272));
    vlSelfRef.__Vdfg_Regularize_1253 = ((3U == (3U 
                                                & vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__instr)) 
                                        & (::IData)(__Vdfg_Regularize_1251));
    vlSelfRef.core_tb__DOT__u_core__DOT__u_alu__DOT__a 
        = ((0U == (::IData)(vlSelfRef.core_tb__DOT__u_core__DOT__u_decode__DOT__a_sel))
            ? vlSelfRef.core_tb__DOT__u_core__DOT__u_rf__DOT__rd1
            : (vlSelfRef.core_tb__DOT__u_core__DOT__u_pc__DOT__pc 
               & (- (::IData)((1U == (::IData)(vlSelfRef.core_tb__DOT__u_core__DOT__u_decode__DOT__a_sel))))));
    vlSelfRef.__Vdfg_Regularize_1268 = ((~ (vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__instr 
                                            >> 4U)) 
                                        & (::IData)(vlSelfRef.__Vdfg_Regularize_1269));
    vlSelfRef.__Vdfg_Regularize_1270 = ((~ (vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__instr 
                                            >> 4U)) 
                                        & (::IData)(vlSelfRef.__Vdfg_Regularize_1253));
    vlSelfRef.__Vdfg_Regularize_1258 = ((0x00000010U 
                                         & vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__instr)
                                         ? (::IData)(vlSelfRef.__Vdfg_Regularize_1252)
                                         : (::IData)(vlSelfRef.__Vdfg_Regularize_1253));
    vlSelfRef.core_tb__DOT__u_core__DOT__u_decode__DOT__is_jalr 
        = (::IData)(((0x00000060U == (0x00000060U & vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__instr)) 
                     & (::IData)(vlSelfRef.__Vdfg_Regularize_1268)));
    vlSelfRef.__Vdfg_Regularize_1273 = ((~ (vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__instr 
                                            >> 6U)) 
                                        & (::IData)(vlSelfRef.__Vdfg_Regularize_1270));
    vlSelfRef.core_tb__DOT__u_core__DOT__u_alu__DOT__b 
        = (((0x00000040U & vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__instr)
             ? ((vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__instr 
                 >> 5U) & (::IData)(vlSelfRef.__Vdfg_Regularize_1268))
             : ((0x00000020U & vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__instr)
                 ? ((0x00000010U & vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__instr)
                     ? (::IData)(vlSelfRef.__Vdfg_Regularize_1269)
                     : (::IData)(vlSelfRef.__Vdfg_Regularize_1253))
                 : (::IData)(vlSelfRef.__Vdfg_Regularize_1258)))
            ? vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__imm
            : vlSelfRef.core_tb__DOT__u_core__DOT__u_rf__DOT__rd2);
    vlSelfRef.core_tb__DOT__u_core__DOT__u_decode__DOT__mem_write 
        = ((vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__instr 
            >> 5U) & (::IData)(vlSelfRef.__Vdfg_Regularize_1273));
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
    vlSelfRef.core_tb__DOT__u_core__DOT__u_lsu__DOT__wdata 
        = ((::IData)(vlSelfRef.core_tb__DOT__u_core__DOT__u_decode__DOT__mem_write)
            ? ((0U == (7U & (vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__instr 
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
                : ((1U == (7U & (vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__instr 
                                 >> 0x0000000cU))) ? 
                   ((vlSelfRef.core_tb__DOT__u_core__DOT__u_rf__DOT__rd2 
                     << 0x00000010U) | (0x0000ffffU 
                                        & vlSelfRef.core_tb__DOT__u_core__DOT__u_rf__DOT__rd2))
                    : vlSelfRef.core_tb__DOT__u_core__DOT__u_rf__DOT__rd2))
            : vlSelfRef.core_tb__DOT__u_core__DOT__u_rf__DOT__rd2);
    vlSelfRef.core_tb__DOT__u_core__DOT__u_lsu__DOT__wstrb 
        = (0x0000000fU & (((0U == (7U & (vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__instr 
                                         >> 0x0000000cU)))
                            ? ((::IData)(1U) << (3U 
                                                 & vlSelfRef.core_tb__DOT__u_core__DOT__u_alu__DOT__y))
                            : ((1U == (7U & (vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__instr 
                                             >> 0x0000000cU)))
                                ? ((::IData)(3U) << 
                                   (3U & vlSelfRef.core_tb__DOT__u_core__DOT__u_alu__DOT__y))
                                : (((::IData)(0x0fU) 
                                    << (3U & vlSelfRef.core_tb__DOT__u_core__DOT__u_alu__DOT__y)) 
                                   & (- (::IData)((2U 
                                                   == 
                                                   (7U 
                                                    & (vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__instr 
                                                       >> 0x0000000cU)))))))) 
                          & (- (::IData)((::IData)(vlSelfRef.core_tb__DOT__u_core__DOT__u_decode__DOT__mem_write)))));
    vlSelfRef.core_tb__DOT__u_core__DOT__u_pc__DOT__target 
        = ((::IData)(vlSelfRef.core_tb__DOT__u_core__DOT__u_decode__DOT__is_jalr)
            ? (0xfffffffeU & vlSelfRef.core_tb__DOT__u_core__DOT__u_alu__DOT__y)
            : (vlSelfRef.core_tb__DOT__u_core__DOT__u_pc__DOT__pc 
               + vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__imm));
    vlSelfRef.core_tb__DOT__u_core__DOT__u_lsu__DOT__mem_rdata 
        = ((0x00010000U > vlSelfRef.core_tb__DOT__u_core__DOT__u_alu__DOT__y)
            ? vlSelfRef.core_tb__DOT__mem[(0x00003fffU 
                                           & (vlSelfRef.core_tb__DOT__u_core__DOT__u_alu__DOT__y 
                                              >> 2U))]
            : 0U);
    vlSelfRef.core_tb__DOT__u_core__DOT__u_lsu__DOT__shifted 
        = (vlSelfRef.core_tb__DOT__u_core__DOT__u_lsu__DOT__mem_rdata 
           >> (0x00000018U & (vlSelfRef.core_tb__DOT__u_core__DOT__u_alu__DOT__y 
                              << 3U)));
}

void Vcore_tb___024root___nba_sequent__TOP__0(Vcore_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcore_tb___024root___nba_sequent__TOP__0\n"); );
    Vcore_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::CData/*7:0*/ __Vdly_Val__core_tb__DOT__mem_2;
    __Vdly_Val__core_tb__DOT__mem_2 = 0;
    ::SData/*13:0*/ __Vdly_Dim0__core_tb__DOT__mem_3;
    __Vdly_Dim0__core_tb__DOT__mem_3 = 0;
    ::CData/*0:0*/ __Vdly_Set__core_tb__DOT__mem_4;
    __Vdly_Set__core_tb__DOT__mem_4 = 0;
    ::CData/*7:0*/ __Vdly_Val__core_tb__DOT__mem_5;
    __Vdly_Val__core_tb__DOT__mem_5 = 0;
    ::SData/*13:0*/ __Vdly_Dim0__core_tb__DOT__mem_6;
    __Vdly_Dim0__core_tb__DOT__mem_6 = 0;
    ::CData/*0:0*/ __Vdly_Set__core_tb__DOT__mem_7;
    __Vdly_Set__core_tb__DOT__mem_7 = 0;
    ::CData/*7:0*/ __Vdly_Val__core_tb__DOT__mem_8;
    __Vdly_Val__core_tb__DOT__mem_8 = 0;
    ::SData/*13:0*/ __Vdly_Dim0__core_tb__DOT__mem_9;
    __Vdly_Dim0__core_tb__DOT__mem_9 = 0;
    ::CData/*0:0*/ __Vdly_Set__core_tb__DOT__mem_10;
    __Vdly_Set__core_tb__DOT__mem_10 = 0;
    ::CData/*7:0*/ __Vdly_Val__core_tb__DOT__mem_11;
    __Vdly_Val__core_tb__DOT__mem_11 = 0;
    ::SData/*13:0*/ __Vdly_Dim0__core_tb__DOT__mem_12;
    __Vdly_Dim0__core_tb__DOT__mem_12 = 0;
    ::CData/*0:0*/ __Vdly_Set__core_tb__DOT__mem_13;
    __Vdly_Set__core_tb__DOT__mem_13 = 0;
    ::IData/*31:0*/ __Vdly_Val__core_tb__DOT__u_core__DOT__u_rf__DOT__regs_14;
    __Vdly_Val__core_tb__DOT__u_core__DOT__u_rf__DOT__regs_14 = 0;
    ::CData/*4:0*/ __Vdly_Dim0__core_tb__DOT__u_core__DOT__u_rf__DOT__regs_15;
    __Vdly_Dim0__core_tb__DOT__u_core__DOT__u_rf__DOT__regs_15 = 0;
    ::CData/*0:0*/ __Vdly_Set__core_tb__DOT__u_core__DOT__u_rf__DOT__regs_16;
    __Vdly_Set__core_tb__DOT__u_core__DOT__u_rf__DOT__regs_16 = 0;
    // Body
    __Vdly_Set__core_tb__DOT__u_core__DOT__u_rf__DOT__regs_16 = 0U;
    __Vdly_Set__core_tb__DOT__mem_4 = 0U;
    __Vdly_Set__core_tb__DOT__mem_7 = 0U;
    __Vdly_Set__core_tb__DOT__mem_10 = 0U;
    __Vdly_Set__core_tb__DOT__mem_13 = 0U;
    if (vlSelfRef.core_tb__DOT__rst_n) {
        vlSelfRef.core_tb__DOT__cycles = ((::IData)(1U) 
                                          + vlSelfRef.core_tb__DOT__cycles);
        if (vlSelfRef.core_tb__DOT__rst_n) {
            vlSelfRef.core_tb__DOT__retired = ((::IData)(1U) 
                                               + vlSelfRef.core_tb__DOT__retired);
        }
        if (((::IData)(vlSelfRef.core_tb__DOT__u_core__DOT__u_decode__DOT__mem_write) 
             & (0xf0000004U == vlSelfRef.core_tb__DOT__u_core__DOT__u_alu__DOT__y))) {
            if (VL_GTS_III(32, 0x00000040U, vlSelfRef.core_tb__DOT__cn)) {
                vlSelfRef.core_tb__DOT__con[(0x0000003fU 
                                             & vlSelfRef.core_tb__DOT__cn)] 
                    = (0x000000ffU & vlSelfRef.core_tb__DOT__u_core__DOT__u_lsu__DOT__wdata);
            }
            vlSelfRef.core_tb__DOT__cn = ((::IData)(1U) 
                                          + vlSelfRef.core_tb__DOT__cn);
        }
        if (VL_UNLIKELY(((0U != vlSelfRef.core_tb__DOT__failed)))) {
            if ((0U == vlSelfRef.core_tb__DOT__failed)) {
                VL_WRITEF_NX(" PASS (Hello, %0d cycles)\n",1
                             , '~',32,vlSelfRef.core_tb__DOT__cycles);
            } else {
                VL_WRITEF_NX(" FAIL (Hello)\n",0);
            }
            VL_FINISH_MT("core_tb.sv", 60, "");
        }
        if (VL_UNLIKELY((((::IData)(vlSelfRef.core_tb__DOT__u_core__DOT__u_decode__DOT__mem_write) 
                          & (0xf0000000U == vlSelfRef.core_tb__DOT__u_core__DOT__u_alu__DOT__y))))) {
            if ((3U != vlSelfRef.core_tb__DOT__u_core__DOT__u_lsu__DOT__wdata)) {
                VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_core_tb__DOT__fail__msg_0
                              ,"the program ended with result 0x%08x, expected 0x00000003",1
                              , '#',32,vlSelfRef.core_tb__DOT__u_core__DOT__u_lsu__DOT__wdata);
                if (VL_UNLIKELY(((0U == vlSelfRef.core_tb__DOT__failed)))) {
                    VL_WRITEF_NX("FAIL: %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_core_tb__DOT__fail__msg_0));
                }
                vlSelfRef.core_tb__DOT__failed = ((::IData)(1U) 
                                                  + vlSelfRef.core_tb__DOT__failed);
            }
            if ((0x000000cdU != vlSelfRef.core_tb__DOT__retired)) {
                VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_core_tb__DOT__fail__msg_1
                              ,"retire was 1 in %0d cycles, but the program completes 205 instructions",1
                              , '~',32,vlSelfRef.core_tb__DOT__retired);
                if (VL_UNLIKELY(((0U == vlSelfRef.core_tb__DOT__failed)))) {
                    VL_WRITEF_NX("FAIL: %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_core_tb__DOT__fail__msg_1));
                }
                vlSelfRef.core_tb__DOT__failed = ((::IData)(1U) 
                                                  + vlSelfRef.core_tb__DOT__failed);
            }
            if ((0x000000cdU != vlSelfRef.core_tb__DOT__cycles)) {
                VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_core_tb__DOT__fail__msg_2
                              ,"the program took %0d cycles; a single-cycle core completes its 205 instructions in 205 cycles",1
                              , '~',32,vlSelfRef.core_tb__DOT__cycles);
                if (VL_UNLIKELY(((0U == vlSelfRef.core_tb__DOT__failed)))) {
                    VL_WRITEF_NX("FAIL: %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_core_tb__DOT__fail__msg_2));
                }
                vlSelfRef.core_tb__DOT__failed = ((::IData)(1U) 
                                                  + vlSelfRef.core_tb__DOT__failed);
            }
            if ((((((((((((((((((((0x00000012U != vlSelfRef.core_tb__DOT__cn) 
                                  | (0x48U != vlSelfRef.core_tb__DOT__con[0U])) 
                                 | (0x65U != vlSelfRef.core_tb__DOT__con[1U])) 
                                | (0x6cU != vlSelfRef.core_tb__DOT__con[2U])) 
                               | (0x6cU != vlSelfRef.core_tb__DOT__con[3U])) 
                              | (0x6fU != vlSelfRef.core_tb__DOT__con[4U])) 
                             | (0x20U != vlSelfRef.core_tb__DOT__con[5U])) 
                            | (0x66U != vlSelfRef.core_tb__DOT__con[6U])) 
                           | (0x72U != vlSelfRef.core_tb__DOT__con[7U])) 
                          | (0x6fU != vlSelfRef.core_tb__DOT__con[8U])) 
                         | (0x6dU != vlSelfRef.core_tb__DOT__con[9U])) 
                        | (0x20U != vlSelfRef.core_tb__DOT__con[10U])) 
                       | (0x63U != vlSelfRef.core_tb__DOT__con[11U])) 
                      | (0x76U != vlSelfRef.core_tb__DOT__con[12U])) 
                     | (0x72U != vlSelfRef.core_tb__DOT__con[13U])) 
                    | (0x33U != vlSelfRef.core_tb__DOT__con[14U])) 
                   | (0x32U != vlSelfRef.core_tb__DOT__con[15U])) 
                  | (0x21U != vlSelfRef.core_tb__DOT__con[16U])) 
                 | (0x0aU != vlSelfRef.core_tb__DOT__con[17U]))) {
                VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_core_tb__DOT__fail__msg_3
                              ,"the program printed %0d characters, not \"Hello from cvr32!\\n\" (18 characters)",1
                              , '~',32,vlSelfRef.core_tb__DOT__cn);
                if (VL_UNLIKELY(((0U == vlSelfRef.core_tb__DOT__failed)))) {
                    VL_WRITEF_NX("FAIL: %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_core_tb__DOT__fail__msg_3));
                }
                vlSelfRef.core_tb__DOT__failed = ((::IData)(1U) 
                                                  + vlSelfRef.core_tb__DOT__failed);
            }
            if ((0U == vlSelfRef.core_tb__DOT__failed)) {
                VL_WRITEF_NX(" PASS (Hello, %0d cycles)\n",1
                             , '~',32,vlSelfRef.core_tb__DOT__cycles);
            } else {
                VL_WRITEF_NX(" FAIL (Hello)\n",0);
            }
            VL_FINISH_MT("core_tb.sv", 60, "");
        }
        if (VL_UNLIKELY((VL_LTES_III(32, 0x0000032fU, vlSelfRef.core_tb__DOT__cycles)))) {
            VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_core_tb__DOT__fail__msg_4
                          ,"no end after %0d cycles: the core is stuck or running the wrong code (PC 0x%08x)",2
                          , '~',32,vlSelfRef.core_tb__DOT__cycles
                          , '#',32,vlSelfRef.core_tb__DOT__u_core__DOT__u_pc__DOT__pc);
            if (VL_UNLIKELY(((0U == vlSelfRef.core_tb__DOT__failed)))) {
                VL_WRITEF_NX("FAIL: %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_core_tb__DOT__fail__msg_4));
            }
            vlSelfRef.core_tb__DOT__failed = ((::IData)(1U) 
                                              + vlSelfRef.core_tb__DOT__failed);
            if ((0U == vlSelfRef.core_tb__DOT__failed)) {
                VL_WRITEF_NX(" PASS (Hello, %0d cycles)\n",1
                             , '~',32,vlSelfRef.core_tb__DOT__cycles);
            } else {
                VL_WRITEF_NX(" FAIL (Hello)\n",0);
            }
            VL_FINISH_MT("core_tb.sv", 60, "");
        }
    }
    if ((((0x00000040U & vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__instr)
           ? ((vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__instr 
               >> 5U) & (::IData)(vlSelfRef.__Vdfg_Regularize_1262))
           : ((0x00000020U & vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__instr)
               ? ((vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__instr 
                   >> 4U) & (::IData)(vlSelfRef.__Vdfg_Regularize_1252))
               : (::IData)(vlSelfRef.__Vdfg_Regularize_1258))) 
         & (0U != (0x0000001fU & (vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__instr 
                                  >> 7U))))) {
        if (VL_LIKELY(((0x1eU >= (0x0000001fU & ((vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__instr 
                                                  >> 7U) 
                                                 - (::IData)(1U))))))) {
            __Vdly_Val__core_tb__DOT__u_core__DOT__u_rf__DOT__regs_14 
                = ((1U == (::IData)(vlSelfRef.core_tb__DOT__u_core__DOT__u_decode__DOT__wb_sel))
                    ? ((0x00004000U & vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__instr)
                        ? ((- (::IData)((1U & (~ (vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__instr 
                                                  >> 0x0000000dU))))) 
                           & ((0x0000ff00U & (vlSelfRef.core_tb__DOT__u_core__DOT__u_lsu__DOT__shifted 
                                              & ((- (::IData)(
                                                              (1U 
                                                               & (vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__instr 
                                                                  >> 0x0000000cU)))) 
                                                 << 8U))) 
                              | (0x000000ffU & vlSelfRef.core_tb__DOT__u_core__DOT__u_lsu__DOT__shifted)))
                        : ((0x00002000U & vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__instr)
                            ? (vlSelfRef.core_tb__DOT__u_core__DOT__u_lsu__DOT__mem_rdata 
                               & (- (::IData)((1U & 
                                               (~ (vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__instr 
                                                   >> 0x0000000cU))))))
                            : ((((0x00001000U & vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__instr)
                                  ? ((0x00ffff00U & 
                                      ((- (::IData)(
                                                    (1U 
                                                     & (vlSelfRef.core_tb__DOT__u_core__DOT__u_lsu__DOT__shifted 
                                                        >> 0x0000000fU)))) 
                                       << 8U)) | (0x000000ffU 
                                                  & (vlSelfRef.core_tb__DOT__u_core__DOT__u_lsu__DOT__shifted 
                                                     >> 8U)))
                                  : (- (::IData)((1U 
                                                  & (vlSelfRef.core_tb__DOT__u_core__DOT__u_lsu__DOT__shifted 
                                                     >> 7U))))) 
                                << 8U) | (0x000000ffU 
                                          & vlSelfRef.core_tb__DOT__u_core__DOT__u_lsu__DOT__shifted))))
                    : ((2U == (::IData)(vlSelfRef.core_tb__DOT__u_core__DOT__u_decode__DOT__wb_sel))
                        ? ((::IData)(4U) + vlSelfRef.core_tb__DOT__u_core__DOT__u_pc__DOT__pc)
                        : vlSelfRef.core_tb__DOT__u_core__DOT__u_alu__DOT__y));
            __Vdly_Dim0__core_tb__DOT__u_core__DOT__u_rf__DOT__regs_15 
                = (0x0000001fU & ((vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__instr 
                                   >> 7U) - (::IData)(1U)));
            __Vdly_Set__core_tb__DOT__u_core__DOT__u_rf__DOT__regs_16 = 1U;
        }
    }
    if ((((::IData)(vlSelfRef.core_tb__DOT__rst_n) 
          & (::IData)(vlSelfRef.core_tb__DOT__u_core__DOT__u_decode__DOT__mem_write)) 
         & (0x00010000U > vlSelfRef.core_tb__DOT__u_core__DOT__u_alu__DOT__y))) {
        if ((1U & (::IData)(vlSelfRef.core_tb__DOT__u_core__DOT__u_lsu__DOT__wstrb))) {
            __Vdly_Val__core_tb__DOT__mem_2 = (0x000000ffU 
                                               & vlSelfRef.core_tb__DOT__u_core__DOT__u_lsu__DOT__wdata);
            __Vdly_Dim0__core_tb__DOT__mem_3 = (0x00003fffU 
                                                & (vlSelfRef.core_tb__DOT__u_core__DOT__u_alu__DOT__y 
                                                   >> 2U));
            __Vdly_Set__core_tb__DOT__mem_4 = 1U;
        }
        if ((2U & (::IData)(vlSelfRef.core_tb__DOT__u_core__DOT__u_lsu__DOT__wstrb))) {
            __Vdly_Val__core_tb__DOT__mem_5 = (0x000000ffU 
                                               & (vlSelfRef.core_tb__DOT__u_core__DOT__u_lsu__DOT__wdata 
                                                  >> 8U));
            __Vdly_Dim0__core_tb__DOT__mem_6 = (0x00003fffU 
                                                & (vlSelfRef.core_tb__DOT__u_core__DOT__u_alu__DOT__y 
                                                   >> 2U));
            __Vdly_Set__core_tb__DOT__mem_7 = 1U;
        }
        if ((4U & (::IData)(vlSelfRef.core_tb__DOT__u_core__DOT__u_lsu__DOT__wstrb))) {
            __Vdly_Val__core_tb__DOT__mem_8 = (0x000000ffU 
                                               & (vlSelfRef.core_tb__DOT__u_core__DOT__u_lsu__DOT__wdata 
                                                  >> 0x10U));
            __Vdly_Dim0__core_tb__DOT__mem_9 = (0x00003fffU 
                                                & (vlSelfRef.core_tb__DOT__u_core__DOT__u_alu__DOT__y 
                                                   >> 2U));
            __Vdly_Set__core_tb__DOT__mem_10 = 1U;
        }
        if ((8U & (::IData)(vlSelfRef.core_tb__DOT__u_core__DOT__u_lsu__DOT__wstrb))) {
            __Vdly_Val__core_tb__DOT__mem_11 = (vlSelfRef.core_tb__DOT__u_core__DOT__u_lsu__DOT__wdata 
                                                >> 0x18U);
            __Vdly_Dim0__core_tb__DOT__mem_12 = (0x00003fffU 
                                                 & (vlSelfRef.core_tb__DOT__u_core__DOT__u_alu__DOT__y 
                                                    >> 2U));
            __Vdly_Set__core_tb__DOT__mem_13 = 1U;
        }
    }
    if (__Vdly_Set__core_tb__DOT__u_core__DOT__u_rf__DOT__regs_16) {
        vlSelfRef.core_tb__DOT__u_core__DOT__u_rf__DOT__regs[__Vdly_Dim0__core_tb__DOT__u_core__DOT__u_rf__DOT__regs_15] 
            = __Vdly_Val__core_tb__DOT__u_core__DOT__u_rf__DOT__regs_14;
    }
    if (__Vdly_Set__core_tb__DOT__mem_4) {
        vlSelfRef.core_tb__DOT__mem[__Vdly_Dim0__core_tb__DOT__mem_3] 
            = ((0xffffff00U & vlSelfRef.core_tb__DOT__mem
                [__Vdly_Dim0__core_tb__DOT__mem_3]) 
               | (::IData)(__Vdly_Val__core_tb__DOT__mem_2));
    }
    if (__Vdly_Set__core_tb__DOT__mem_7) {
        vlSelfRef.core_tb__DOT__mem[__Vdly_Dim0__core_tb__DOT__mem_6] 
            = ((0xffff00ffU & vlSelfRef.core_tb__DOT__mem
                [__Vdly_Dim0__core_tb__DOT__mem_6]) 
               | ((::IData)(__Vdly_Val__core_tb__DOT__mem_5) 
                  << 8U));
    }
    if (__Vdly_Set__core_tb__DOT__mem_10) {
        vlSelfRef.core_tb__DOT__mem[__Vdly_Dim0__core_tb__DOT__mem_9] 
            = ((0xff00ffffU & vlSelfRef.core_tb__DOT__mem
                [__Vdly_Dim0__core_tb__DOT__mem_9]) 
               | ((::IData)(__Vdly_Val__core_tb__DOT__mem_8) 
                  << 0x00000010U));
    }
    if (__Vdly_Set__core_tb__DOT__mem_13) {
        vlSelfRef.core_tb__DOT__mem[__Vdly_Dim0__core_tb__DOT__mem_12] 
            = ((0x00ffffffU & vlSelfRef.core_tb__DOT__mem
                [__Vdly_Dim0__core_tb__DOT__mem_12]) 
               | ((::IData)(__Vdly_Val__core_tb__DOT__mem_11) 
                  << 0x00000018U));
    }
}

void Vcore_tb___024root___nba_sequent__TOP__1(Vcore_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcore_tb___024root___nba_sequent__TOP__1\n"); );
    Vcore_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::CData/*0:0*/ __Vdfg_Regularize_1251;
    __Vdfg_Regularize_1251 = 0;
    ::IData/*31:0*/ __Vdfg_Regularize_1254;
    __Vdfg_Regularize_1254 = 0;
    ::CData/*0:0*/ __Vdfg_Regularize_1261;
    __Vdfg_Regularize_1261 = 0;
    ::CData/*0:0*/ __Vdfg_Regularize_1263;
    __Vdfg_Regularize_1263 = 0;
    ::CData/*0:0*/ __Vdfg_Regularize_1265;
    __Vdfg_Regularize_1265 = 0;
    ::CData/*3:0*/ __Vdfg_Regularize_1267;
    __Vdfg_Regularize_1267 = 0;
    ::IData/*31:0*/ __Vdfg_Regularize_1271;
    __Vdfg_Regularize_1271 = 0;
    ::CData/*0:0*/ __Vdfg_Regularize_1272;
    __Vdfg_Regularize_1272 = 0;
    // Body
    vlSelfRef.core_tb__DOT__u_core__DOT__u_pc__DOT__pc 
        = ((::IData)(vlSelfRef.core_tb__DOT__rst_n)
            ? (((::IData)(((0x00000068U == (0x00000068U 
                                            & vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__instr)) 
                           & (::IData)(vlSelfRef.__Vdfg_Regularize_1262))) 
                | ((::IData)(vlSelfRef.core_tb__DOT__u_core__DOT__u_decode__DOT__is_jalr) 
                   | (::IData)((((0x00000060U == (0x00000060U 
                                                  & vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__instr)) 
                                 & (::IData)(vlSelfRef.__Vdfg_Regularize_1270)) 
                                & ((0x00004000U & vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__instr)
                                    ? ((0x00002000U 
                                        & vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__instr)
                                        ? ((0x00001000U 
                                            & vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__instr)
                                            ? (vlSelfRef.core_tb__DOT__u_core__DOT__u_rf__DOT__rd1 
                                               >= vlSelfRef.core_tb__DOT__u_core__DOT__u_rf__DOT__rd2)
                                            : (vlSelfRef.core_tb__DOT__u_core__DOT__u_rf__DOT__rd1 
                                               < vlSelfRef.core_tb__DOT__u_core__DOT__u_rf__DOT__rd2))
                                        : ((0x00001000U 
                                            & vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__instr)
                                            ? VL_GTES_III(32, vlSelfRef.core_tb__DOT__u_core__DOT__u_rf__DOT__rd1, vlSelfRef.core_tb__DOT__u_core__DOT__u_rf__DOT__rd2)
                                            : VL_LTS_III(32, vlSelfRef.core_tb__DOT__u_core__DOT__u_rf__DOT__rd1, vlSelfRef.core_tb__DOT__u_core__DOT__u_rf__DOT__rd2)))
                                    : ((~ (vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__instr 
                                           >> 0x0000000dU)) 
                                       & ((0x00001000U 
                                           & vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__instr)
                                           ? (vlSelfRef.core_tb__DOT__u_core__DOT__u_rf__DOT__rd2 
                                              != vlSelfRef.core_tb__DOT__u_core__DOT__u_rf__DOT__rd1)
                                           : (vlSelfRef.core_tb__DOT__u_core__DOT__u_rf__DOT__rd2 
                                              == vlSelfRef.core_tb__DOT__u_core__DOT__u_rf__DOT__rd1))))))))
                ? vlSelfRef.core_tb__DOT__u_core__DOT__u_pc__DOT__target
                : vlSelfRef.core_tb__DOT__u_core__DOT__u_pc__DOT__pcplus4)
            : 0U);
    vlSelfRef.core_tb__DOT__u_core__DOT__u_pc__DOT__pcplus4 
        = ((::IData)(4U) + vlSelfRef.core_tb__DOT__u_core__DOT__u_pc__DOT__pc);
    vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__instr 
        = ((0x00010000U > vlSelfRef.core_tb__DOT__u_core__DOT__u_pc__DOT__pc)
            ? vlSelfRef.core_tb__DOT__mem[(0x00003fffU 
                                           & (vlSelfRef.core_tb__DOT__u_core__DOT__u_pc__DOT__pc 
                                              >> 2U))]
            : 0U);
    vlSelfRef.core_tb__DOT__u_core__DOT__u_rf__DOT__rd1 
        = (((0x1eU >= (0x0000001fU & ((vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__instr 
                                       >> 0x0000000fU) 
                                      - (::IData)(1U)))) 
            & (0U != (0x0000001fU & (vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__instr 
                                     >> 0x0000000fU))))
            ? vlSelfRef.core_tb__DOT__u_core__DOT__u_rf__DOT__regs
           [(0x0000001fU & ((vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__instr 
                             >> 0x0000000fU) - (::IData)(1U)))]
            : 0U);
    vlSelfRef.core_tb__DOT__u_core__DOT__u_decode__DOT__funct3_alu 
        = ((0x00004000U & vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__instr)
            ? ((0x00002000U & vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__instr)
                ? ((0x00001000U & vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__instr)
                    ? 9U : 8U) : ((0x00001000U & vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__instr)
                                   ? ((0x40000000U 
                                       & vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__instr)
                                       ? 7U : 6U) : 5U))
            : ((0x00002000U & vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__instr)
                ? ((0x00001000U & vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__instr)
                    ? 4U : 3U) : (2U & (- (::IData)(
                                                    (1U 
                                                     & (vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__instr 
                                                        >> 0x0000000cU)))))));
    __Vdfg_Regularize_1261 = (::IData)((0x00000020U 
                                        == (0x00000030U 
                                            & vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__instr)));
    vlSelfRef.core_tb__DOT__u_core__DOT__u_rf__DOT__rd2 
        = (((0x1eU >= (0x0000001fU & ((vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__instr 
                                       >> 0x00000014U) 
                                      - (::IData)(1U)))) 
            & (0U != (0x0000001fU & (vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__instr 
                                     >> 0x00000014U))))
            ? vlSelfRef.core_tb__DOT__u_core__DOT__u_rf__DOT__regs
           [(0x0000001fU & ((vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__instr 
                             >> 0x00000014U) - (::IData)(1U)))]
            : 0U);
    __Vdfg_Regularize_1254 = ((((- (::IData)((vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__instr 
                                              >> 0x0000001fU))) 
                                << 0x0000000cU) | (vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__instr 
                                                   >> 0x00000014U)) 
                              & (- (::IData)((3U == 
                                              (3U & vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__instr)))));
    __Vdfg_Regularize_1271 = (0xfffff000U & (vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__instr 
                                             & (- (::IData)(
                                                            (3U 
                                                             == 
                                                             (3U 
                                                              & vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__instr))))));
    __Vdfg_Regularize_1263 = (::IData)((0x00000010U 
                                        == (0x00000018U 
                                            & vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__instr)));
    __Vdfg_Regularize_1265 = (::IData)((4U == (0x0000000cU 
                                               & vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__instr)));
    vlSelfRef.__Vdfg_Regularize_1252 = (::IData)((3U 
                                                  == 
                                                  (0x0000000bU 
                                                   & vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__instr)));
    __Vdfg_Regularize_1272 = (::IData)((7U == (7U & vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__instr)));
    __Vdfg_Regularize_1251 = (::IData)((0U == (0x0000000cU 
                                               & vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__instr)));
    __Vdfg_Regularize_1267 = (0x0000000fU & (- (::IData)((::IData)(
                                                                   ((3U 
                                                                     == 
                                                                     (7U 
                                                                      & vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__instr)) 
                                                                    & (::IData)(__Vdfg_Regularize_1263))))));
    vlSelfRef.core_tb__DOT__u_core__DOT__u_decode__DOT__a_sel 
        = (((0x00000020U & vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__instr)
             ? (2U & ((- (::IData)((::IData)(__Vdfg_Regularize_1263))) 
                      & (- (::IData)((7U == (7U & vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__instr))))))
             : (1U & ((- (::IData)(((vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__instr 
                                     >> 4U) & (::IData)(__Vdfg_Regularize_1265)))) 
                      & (- (::IData)((3U == (3U & vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__instr))))))) 
           & (- (::IData)((1U & (~ (vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__instr 
                                    >> 6U))))));
    if ((0x00000040U & vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__instr)) {
        vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__imm 
            = ((- (::IData)((1U & (~ (vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__instr 
                                      >> 4U))))) & 
               (((8U & vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__instr)
                  ? (((((0x00000ffeU & ((- (::IData)(
                                                     (vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__instr 
                                                      >> 0x0000001fU))) 
                                        << 1U)) | (vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__instr 
                                                   >> 0x0000001fU)) 
                       << 0x00000014U) | ((((0x000001feU 
                                             & (vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__instr 
                                                >> 0x0000000bU)) 
                                            | (1U & 
                                               (vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__instr 
                                                >> 0x00000014U))) 
                                           << 0x0000000bU) 
                                          | (0x000007feU 
                                             & (vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__instr 
                                                >> 0x00000014U)))) 
                     & (- (::IData)((7U == (7U & vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__instr)))))
                  : ((4U & vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__instr)
                      ? __Vdfg_Regularize_1254 : ((
                                                   ((- (::IData)(
                                                                 (vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__instr 
                                                                  >> 0x0000001fU))) 
                                                    << 0x0000000dU) 
                                                   | ((((2U 
                                                         & (vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__instr 
                                                            >> 0x0000001eU)) 
                                                        | (1U 
                                                           & (vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__instr 
                                                              >> 7U))) 
                                                       << 0x0000000bU) 
                                                      | ((0x000007e0U 
                                                          & (vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__instr 
                                                             >> 0x00000014U)) 
                                                         | (0x0000001eU 
                                                            & (vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__instr 
                                                               >> 7U))))) 
                                                  & (- (::IData)(
                                                                 (3U 
                                                                  == 
                                                                  (3U 
                                                                   & vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__instr))))))) 
                & (- (::IData)((1U & (vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__instr 
                                      >> 5U))))));
        vlSelfRef.core_tb__DOT__u_core__DOT__u_decode__DOT__wb_sel 
            = (2U & ((- (::IData)((::IData)(__Vdfg_Regularize_1261))) 
                     & (- (::IData)((7U == (7U & vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__instr))))));
        vlSelfRef.core_tb__DOT__u_core__DOT__u_decode__DOT__alu_op 
            = (1U & (- (::IData)(((::IData)(__Vdfg_Regularize_1251) 
                                  & ((3U == (3U & vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__instr)) 
                                     & (::IData)(__Vdfg_Regularize_1261))))));
    } else {
        if ((0x00000020U & vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__instr)) {
            vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__imm 
                = ((0x00000010U & vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__instr)
                    ? ((- (::IData)((::IData)(__Vdfg_Regularize_1265))) 
                       & __Vdfg_Regularize_1271) : 
                   ((((- (::IData)((vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__instr 
                                    >> 0x0000001fU))) 
                      << 0x0000000cU) | ((0x00000fe0U 
                                          & (vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__instr 
                                             >> 0x00000014U)) 
                                         | (0x0000001fU 
                                            & (vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__instr 
                                               >> 7U)))) 
                    & (- (::IData)(((~ (vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__instr 
                                        >> 2U)) & (::IData)(vlSelfRef.__Vdfg_Regularize_1252))))));
            vlSelfRef.core_tb__DOT__u_core__DOT__u_decode__DOT__alu_op 
                = (((::IData)((0x40000000U == (0x40007000U 
                                               & vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__instr)))
                     ? 1U : (::IData)(vlSelfRef.core_tb__DOT__u_core__DOT__u_decode__DOT__funct3_alu)) 
                   & (::IData)(__Vdfg_Regularize_1267));
        } else {
            vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__imm 
                = ((0x00000010U & vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__instr)
                    ? (((4U & vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__instr)
                         ? __Vdfg_Regularize_1271 : __Vdfg_Regularize_1254) 
                       & (- (::IData)((1U & (~ (vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__instr 
                                                >> 3U))))))
                    : (__Vdfg_Regularize_1254 & ((- (::IData)(
                                                              (1U 
                                                               & (~ 
                                                                  (vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__instr 
                                                                   >> 3U))))) 
                                                 & (- (::IData)(
                                                                (1U 
                                                                 & (~ 
                                                                    (vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__instr 
                                                                     >> 2U))))))));
            vlSelfRef.core_tb__DOT__u_core__DOT__u_decode__DOT__alu_op 
                = ((::IData)(vlSelfRef.core_tb__DOT__u_core__DOT__u_decode__DOT__funct3_alu) 
                   & (::IData)(__Vdfg_Regularize_1267));
        }
        vlSelfRef.core_tb__DOT__u_core__DOT__u_decode__DOT__wb_sel 
            = (1U & ((- (::IData)((::IData)(((0U == 
                                              (0x00000030U 
                                               & vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__instr)) 
                                             & (::IData)(__Vdfg_Regularize_1251))))) 
                     & (- (::IData)((3U == (3U & vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__instr))))));
    }
    vlSelfRef.__Vdfg_Regularize_1262 = ((~ (vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__instr 
                                            >> 4U)) 
                                        & (::IData)(__Vdfg_Regularize_1272));
    vlSelfRef.__Vdfg_Regularize_1269 = ((~ (vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__instr 
                                            >> 3U)) 
                                        & (::IData)(__Vdfg_Regularize_1272));
    vlSelfRef.__Vdfg_Regularize_1253 = ((3U == (3U 
                                                & vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__instr)) 
                                        & (::IData)(__Vdfg_Regularize_1251));
    vlSelfRef.core_tb__DOT__u_core__DOT__u_alu__DOT__a 
        = ((0U == (::IData)(vlSelfRef.core_tb__DOT__u_core__DOT__u_decode__DOT__a_sel))
            ? vlSelfRef.core_tb__DOT__u_core__DOT__u_rf__DOT__rd1
            : (vlSelfRef.core_tb__DOT__u_core__DOT__u_pc__DOT__pc 
               & (- (::IData)((1U == (::IData)(vlSelfRef.core_tb__DOT__u_core__DOT__u_decode__DOT__a_sel))))));
    vlSelfRef.__Vdfg_Regularize_1268 = ((~ (vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__instr 
                                            >> 4U)) 
                                        & (::IData)(vlSelfRef.__Vdfg_Regularize_1269));
    vlSelfRef.__Vdfg_Regularize_1270 = ((~ (vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__instr 
                                            >> 4U)) 
                                        & (::IData)(vlSelfRef.__Vdfg_Regularize_1253));
    vlSelfRef.__Vdfg_Regularize_1258 = ((0x00000010U 
                                         & vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__instr)
                                         ? (::IData)(vlSelfRef.__Vdfg_Regularize_1252)
                                         : (::IData)(vlSelfRef.__Vdfg_Regularize_1253));
    vlSelfRef.core_tb__DOT__u_core__DOT__u_decode__DOT__is_jalr 
        = (::IData)(((0x00000060U == (0x00000060U & vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__instr)) 
                     & (::IData)(vlSelfRef.__Vdfg_Regularize_1268)));
    vlSelfRef.__Vdfg_Regularize_1273 = ((~ (vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__instr 
                                            >> 6U)) 
                                        & (::IData)(vlSelfRef.__Vdfg_Regularize_1270));
    vlSelfRef.core_tb__DOT__u_core__DOT__u_alu__DOT__b 
        = (((0x00000040U & vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__instr)
             ? ((vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__instr 
                 >> 5U) & (::IData)(vlSelfRef.__Vdfg_Regularize_1268))
             : ((0x00000020U & vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__instr)
                 ? ((0x00000010U & vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__instr)
                     ? (::IData)(vlSelfRef.__Vdfg_Regularize_1269)
                     : (::IData)(vlSelfRef.__Vdfg_Regularize_1253))
                 : (::IData)(vlSelfRef.__Vdfg_Regularize_1258)))
            ? vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__imm
            : vlSelfRef.core_tb__DOT__u_core__DOT__u_rf__DOT__rd2);
    vlSelfRef.core_tb__DOT__u_core__DOT__u_decode__DOT__mem_write 
        = ((vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__instr 
            >> 5U) & (::IData)(vlSelfRef.__Vdfg_Regularize_1273));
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
    vlSelfRef.core_tb__DOT__u_core__DOT__u_lsu__DOT__wdata 
        = ((::IData)(vlSelfRef.core_tb__DOT__u_core__DOT__u_decode__DOT__mem_write)
            ? ((0U == (7U & (vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__instr 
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
                : ((1U == (7U & (vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__instr 
                                 >> 0x0000000cU))) ? 
                   ((vlSelfRef.core_tb__DOT__u_core__DOT__u_rf__DOT__rd2 
                     << 0x00000010U) | (0x0000ffffU 
                                        & vlSelfRef.core_tb__DOT__u_core__DOT__u_rf__DOT__rd2))
                    : vlSelfRef.core_tb__DOT__u_core__DOT__u_rf__DOT__rd2))
            : vlSelfRef.core_tb__DOT__u_core__DOT__u_rf__DOT__rd2);
    vlSelfRef.core_tb__DOT__u_core__DOT__u_lsu__DOT__wstrb 
        = (0x0000000fU & (((0U == (7U & (vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__instr 
                                         >> 0x0000000cU)))
                            ? ((::IData)(1U) << (3U 
                                                 & vlSelfRef.core_tb__DOT__u_core__DOT__u_alu__DOT__y))
                            : ((1U == (7U & (vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__instr 
                                             >> 0x0000000cU)))
                                ? ((::IData)(3U) << 
                                   (3U & vlSelfRef.core_tb__DOT__u_core__DOT__u_alu__DOT__y))
                                : (((::IData)(0x0fU) 
                                    << (3U & vlSelfRef.core_tb__DOT__u_core__DOT__u_alu__DOT__y)) 
                                   & (- (::IData)((2U 
                                                   == 
                                                   (7U 
                                                    & (vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__instr 
                                                       >> 0x0000000cU)))))))) 
                          & (- (::IData)((::IData)(vlSelfRef.core_tb__DOT__u_core__DOT__u_decode__DOT__mem_write)))));
    vlSelfRef.core_tb__DOT__u_core__DOT__u_pc__DOT__target 
        = ((::IData)(vlSelfRef.core_tb__DOT__u_core__DOT__u_decode__DOT__is_jalr)
            ? (0xfffffffeU & vlSelfRef.core_tb__DOT__u_core__DOT__u_alu__DOT__y)
            : (vlSelfRef.core_tb__DOT__u_core__DOT__u_pc__DOT__pc 
               + vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__imm));
    vlSelfRef.core_tb__DOT__u_core__DOT__u_lsu__DOT__mem_rdata 
        = ((0x00010000U > vlSelfRef.core_tb__DOT__u_core__DOT__u_alu__DOT__y)
            ? vlSelfRef.core_tb__DOT__mem[(0x00003fffU 
                                           & (vlSelfRef.core_tb__DOT__u_core__DOT__u_alu__DOT__y 
                                              >> 2U))]
            : 0U);
    vlSelfRef.core_tb__DOT__u_core__DOT__u_lsu__DOT__shifted 
        = (vlSelfRef.core_tb__DOT__u_core__DOT__u_lsu__DOT__mem_rdata 
           >> (0x00000018U & (vlSelfRef.core_tb__DOT__u_core__DOT__u_alu__DOT__y 
                              << 3U)));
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
