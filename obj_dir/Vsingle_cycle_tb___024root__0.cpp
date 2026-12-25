// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vsingle_cycle_tb.h for the primary calling header

#include "Vsingle_cycle_tb__pch.h"

VlCoroutine Vsingle_cycle_tb___024root___eval_initial__TOP__Vtiming__0(Vsingle_cycle_tb___024root* vlSelf);
VlCoroutine Vsingle_cycle_tb___024root___eval_initial__TOP__Vtiming__1(Vsingle_cycle_tb___024root* vlSelf);

void Vsingle_cycle_tb___024root___eval_initial(Vsingle_cycle_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsingle_cycle_tb___024root___eval_initial\n"); );
    Vsingle_cycle_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Vsingle_cycle_tb___024root___eval_initial__TOP__Vtiming__0(vlSelf);
    Vsingle_cycle_tb___024root___eval_initial__TOP__Vtiming__1(vlSelf);
}

void Vsingle_cycle_tb___024root___eval_sample(Vsingle_cycle_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsingle_cycle_tb___024root___eval_sample\n"); );
    Vsingle_cycle_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vsingle_cycle_tb___024root___dump_triggers__ico(const ::VlUnpacked<::QData/*63:0*/, 1> &triggers, const ::std::string &tag);
#endif  // VL_DEBUG

bool Vsingle_cycle_tb___024root___eval_ico(Vsingle_cycle_tb___024root* vlSelf, ::CData/*0:0*/ firstIteration) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsingle_cycle_tb___024root___eval_ico\n"); );
    Vsingle_cycle_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VicoTriggered[0U] = ((0xfffffffffffffffeULL 
                                      & vlSelfRef.__VicoTriggered[0U]) 
                                     | (::IData)((::IData)(firstIteration)));
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vsingle_cycle_tb___024root___dump_triggers__ico(vlSelfRef.__VicoTriggered, "ico"s);
    }
#endif
    return (0U);
}

void Vsingle_cycle_tb___024root___timing_ready(Vsingle_cycle_tb___024root* vlSelf);
void Vsingle_cycle_tb___024root___trigger_orInto__act_vec_vec(::VlUnpacked<::QData/*63:0*/, 1> &out, const ::VlUnpacked<::QData/*63:0*/, 1> &in);
#ifdef VL_DEBUG
VL_ATTR_COLD void Vsingle_cycle_tb___024root___dump_triggers__act(const ::VlUnpacked<::QData/*63:0*/, 1> &triggers, const ::std::string &tag);
#endif  // VL_DEBUG
bool Vsingle_cycle_tb___024root___trigger_anySet__act(const ::VlUnpacked<::QData/*63:0*/, 1> &in);
void Vsingle_cycle_tb___024root___timing_resume(Vsingle_cycle_tb___024root* vlSelf);
void Vsingle_cycle_tb___024root___act_comb__TOP__0(Vsingle_cycle_tb___024root* vlSelf);

bool Vsingle_cycle_tb___024root___eval_act(Vsingle_cycle_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsingle_cycle_tb___024root___eval_act\n"); );
    Vsingle_cycle_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::CData/*0:0*/ __VactExecute;
    // Body
    {
        // Inlined CFunc: _eval_triggers_vec__act
        vlSelfRef.__VactTriggered[0U] = (::QData)((::IData)(
                                                            ((vlSelfRef.__Vnontrivs.__VdlySched.awaitingCurrentTime() 
                                                              << 2U) 
                                                             | ((((~ (::IData)(vlSelfRef.single_cycle_tb__DOT__rst_n)) 
                                                                  & (::IData)(vlSelfRef.__Vtrigprevexpr___TOP__single_cycle_tb__DOT__rst_n__0)) 
                                                                 << 1U) 
                                                                | ((::IData)(vlSelfRef.single_cycle_tb__DOT__clk) 
                                                                   & (~ (::IData)(vlSelfRef.__Vtrigprevexpr___TOP__single_cycle_tb__DOT__clk__0)))))));
        vlSelfRef.__Vtrigprevexpr___TOP__single_cycle_tb__DOT__clk__0 
            = vlSelfRef.single_cycle_tb__DOT__clk;
        vlSelfRef.__Vtrigprevexpr___TOP__single_cycle_tb__DOT__rst_n__0 
            = vlSelfRef.single_cycle_tb__DOT__rst_n;
    }
    Vsingle_cycle_tb___024root___timing_ready(vlSelf);
    Vsingle_cycle_tb___024root___trigger_orInto__act_vec_vec(vlSelfRef.__VactTriggered, vlSelfRef.__VactTriggeredAcc);
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vsingle_cycle_tb___024root___dump_triggers__act(vlSelfRef.__VactTriggered, "act"s);
    }
#endif
    Vsingle_cycle_tb___024root___trigger_orInto__act_vec_vec(vlSelfRef.__VnbaTriggered, vlSelfRef.__VactTriggered);
    __VactExecute = Vsingle_cycle_tb___024root___trigger_anySet__act(vlSelfRef.__VactTriggered);
    if (__VactExecute) {
        vlSelfRef.__VactTriggeredAcc.fill(0ULL);
        Vsingle_cycle_tb___024root___timing_resume(vlSelf);
        {
            // Inlined CFunc: _eval_body__act
            if ((((1ULL & vlSelfRef.__VactTriggered[0U])) != 0ULL)) {
                Vsingle_cycle_tb___024root___act_comb__TOP__0(vlSelf);
            }
        }
    }
    return (__VactExecute);
}

bool Vsingle_cycle_tb___024root___eval_inact(Vsingle_cycle_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsingle_cycle_tb___024root___eval_inact\n"); );
    Vsingle_cycle_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::CData/*0:0*/ __VinactExecute;
    // Body
    __VinactExecute = vlSelfRef.__Vnontrivs.__VdlySched.awaitingZeroDelay();
    if (__VinactExecute) {
        VL_FATAL_MT("single_cycle_tb.sv", 2, "", "ZERODLY: Design Verilated with '--no-sched-zero-delay', but #0 delay executed at runtime");
    }
    return (__VinactExecute);
}

void Vsingle_cycle_tb___024root___nba_sequent__TOP__0(Vsingle_cycle_tb___024root* vlSelf);
void Vsingle_cycle_tb___024root___nba_sequent__TOP__1(Vsingle_cycle_tb___024root* vlSelf);
void Vsingle_cycle_tb___024root___trigger_clear__act(::VlUnpacked<::QData/*63:0*/, 1> &out);

bool Vsingle_cycle_tb___024root___eval_nba(Vsingle_cycle_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsingle_cycle_tb___024root___eval_nba\n"); );
    Vsingle_cycle_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::CData/*0:0*/ __VnbaExecute;
    // Body
    __VnbaExecute = Vsingle_cycle_tb___024root___trigger_anySet__act(vlSelfRef.__VnbaTriggered);
    if (__VnbaExecute) {
        {
            // Inlined CFunc: _eval_body__nba
            if ((((1ULL & vlSelfRef.__VnbaTriggered[0U])) != 0ULL)) {
                Vsingle_cycle_tb___024root___nba_sequent__TOP__0(vlSelf);
            }
            if ((((3ULL & vlSelfRef.__VnbaTriggered[0U])) != 0ULL)) {
                Vsingle_cycle_tb___024root___nba_sequent__TOP__1(vlSelf);
            }
            if ((((1ULL & vlSelfRef.__VnbaTriggered[0U])) != 0ULL)) {
                {
                    // Inlined CFunc: _nba_sequent__TOP__2
                    if (vlSelfRef.__Vdly_Set__single_cycle_tb__DOT__rst_n_4) {
                        vlSelfRef.__Vdly_Set__single_cycle_tb__DOT__rst_n_4 = 0U;
                        vlSelfRef.single_cycle_tb__DOT__rst_n = 1U;
                    }
                }
            }
        }
        Vsingle_cycle_tb___024root___trigger_clear__act(vlSelfRef.__VnbaTriggered);
    }
    return (__VnbaExecute);
}

bool Vsingle_cycle_tb___024root___eval_obs(Vsingle_cycle_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsingle_cycle_tb___024root___eval_obs\n"); );
    Vsingle_cycle_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    return (0U);
}

bool Vsingle_cycle_tb___024root___eval_react(Vsingle_cycle_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsingle_cycle_tb___024root___eval_react\n"); );
    Vsingle_cycle_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    return (0U);
}

void Vsingle_cycle_tb___024root___eval_postponed(Vsingle_cycle_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsingle_cycle_tb___024root___eval_postponed\n"); );
    Vsingle_cycle_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

void Vsingle_cycle_tb___024root____VbeforeTrig_h81b2bec0__0(Vsingle_cycle_tb___024root* vlSelf, const char* __VeventDescription);

VlCoroutine Vsingle_cycle_tb___024root___eval_initial__TOP__Vtiming__0(Vsingle_cycle_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsingle_cycle_tb___024root___eval_initial__TOP__Vtiming__0\n"); );
    Vsingle_cycle_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::IData/*31:0*/ single_cycle_tb__DOT__unnamedblk2__DOT__i;
    single_cycle_tb__DOT__unnamedblk2__DOT__i = 0;
    ::IData/*31:0*/ single_cycle_tb__DOT__unnamedblk1_1__DOT____Vrepeat0;
    single_cycle_tb__DOT__unnamedblk1_1__DOT____Vrepeat0 = 0;
    // Body
    single_cycle_tb__DOT__unnamedblk2__DOT__i = 0U;
    while (VL_GTS_III(32, 0x00004000U, single_cycle_tb__DOT__unnamedblk2__DOT__i)) {
        vlSelfRef.single_cycle_tb__DOT__mem[(0x00003fffU 
                                             & single_cycle_tb__DOT__unnamedblk2__DOT__i)] = 0U;
        single_cycle_tb__DOT__unnamedblk2__DOT__i = 
            ((::IData)(1U) + single_cycle_tb__DOT__unnamedblk2__DOT__i);
    }
    vlSelfRef.single_cycle_tb__DOT__mem[0U] = 0x00010137U;
    vlSelfRef.single_cycle_tb__DOT__mem[1U] = 0x00000097U;
    vlSelfRef.single_cycle_tb__DOT__mem[2U] = 0x014080e7U;
    vlSelfRef.single_cycle_tb__DOT__mem[3U] = 0xf00002b7U;
    vlSelfRef.single_cycle_tb__DOT__mem[4U] = 0x00a2a023U;
    vlSelfRef.single_cycle_tb__DOT__mem[5U] = 0x0000006fU;
    vlSelfRef.single_cycle_tb__DOT__mem[6U] = 0xf00005b7U;
    vlSelfRef.single_cycle_tb__DOT__mem[7U] = 0x00104637U;
    vlSelfRef.single_cycle_tb__DOT__mem[8U] = 0x00000737U;
    vlSelfRef.single_cycle_tb__DOT__mem[9U] = 0x06c70713U;
    vlSelfRef.single_cycle_tb__DOT__mem[10U] = 0x00000513U;
    vlSelfRef.single_cycle_tb__DOT__mem[11U] = 0x04800793U;
    vlSelfRef.single_cycle_tb__DOT__mem[12U] = 0x00458593U;
    vlSelfRef.single_cycle_tb__DOT__mem[13U] = 0x01400813U;
    vlSelfRef.single_cycle_tb__DOT__mem[14U] = 0x11160613U;
    vlSelfRef.single_cycle_tb__DOT__mem[15U] = 0x00f5a023U;
    vlSelfRef.single_cycle_tb__DOT__mem[16U] = 0x00074783U;
    vlSelfRef.single_cycle_tb__DOT__mem[17U] = 0x00170713U;
    vlSelfRef.single_cycle_tb__DOT__mem[18U] = 0xf9f78793U;
    vlSelfRef.single_cycle_tb__DOT__mem[19U] = 0x0ff7f793U;
    vlSelfRef.single_cycle_tb__DOT__mem[20U] = 0x00f656b3U;
    vlSelfRef.single_cycle_tb__DOT__mem[21U] = 0x0016f693U;
    vlSelfRef.single_cycle_tb__DOT__mem[22U] = 0x00f86463U;
    vlSelfRef.single_cycle_tb__DOT__mem[23U] = 0x00d50533U;
    vlSelfRef.single_cycle_tb__DOT__mem[24U] = 0x00074783U;
    vlSelfRef.single_cycle_tb__DOT__mem[25U] = 0xfc079ce3U;
    vlSelfRef.single_cycle_tb__DOT__mem[26U] = 0x00008067U;
    vlSelfRef.single_cycle_tb__DOT__mem[27U] = 0x6c6c6548U;
    vlSelfRef.single_cycle_tb__DOT__mem[28U] = 0x7266206fU;
    vlSelfRef.single_cycle_tb__DOT__mem[29U] = 0x63206d6fU;
    vlSelfRef.single_cycle_tb__DOT__mem[30U] = 0x32337276U;
    vlSelfRef.single_cycle_tb__DOT__mem[31U] = 0x00000a21U;
    single_cycle_tb__DOT__unnamedblk1_1__DOT____Vrepeat0 = 3U;
    while (VL_LTS_III(32, 0U, single_cycle_tb__DOT__unnamedblk1_1__DOT____Vrepeat0)) {
        Vsingle_cycle_tb___024root____VbeforeTrig_h81b2bec0__0(vlSelf, 
                                                               "@(posedge single_cycle_tb.clk)");
        co_await vlSelfRef.__Vnontrivs.__VtrigSched_h81b2bec0__0.trigger(0U, 
                                                                         nullptr, 
                                                                         "@(posedge single_cycle_tb.clk)", 
                                                                         "single_cycle_tb.sv", 
                                                                         112);
        single_cycle_tb__DOT__unnamedblk1_1__DOT____Vrepeat0 
            = (single_cycle_tb__DOT__unnamedblk1_1__DOT____Vrepeat0 
               - (::IData)(1U));
    }
    vlSelfRef.__Vdly_Set__single_cycle_tb__DOT__rst_n_4 = 1U;
    co_return;
}

VlCoroutine Vsingle_cycle_tb___024root___eval_initial__TOP__Vtiming__1(Vsingle_cycle_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsingle_cycle_tb___024root___eval_initial__TOP__Vtiming__1\n"); );
    Vsingle_cycle_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    while (VL_LIKELY(!vlSymsp->_vm_contextp__->gotFinish())) {
        co_await vlSelfRef.__Vnontrivs.__VdlySched.delay(5ULL, 
                                                         nullptr, 
                                                         "single_cycle_tb.sv", 
                                                         4);
        vlSelfRef.single_cycle_tb__DOT__clk = (1U & 
                                               (~ (::IData)(vlSelfRef.single_cycle_tb__DOT__clk)));
    }
    co_return;
}

bool Vsingle_cycle_tb___024root___trigger_anySet__ico(const ::VlUnpacked<::QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsingle_cycle_tb___024root___trigger_anySet__ico\n"); );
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

bool Vsingle_cycle_tb___024root___trigger_anySet__act(const ::VlUnpacked<::QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsingle_cycle_tb___024root___trigger_anySet__act\n"); );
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

void Vsingle_cycle_tb___024root___act_comb__TOP__0(Vsingle_cycle_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsingle_cycle_tb___024root___act_comb__TOP__0\n"); );
    Vsingle_cycle_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::IData/*31:0*/ single_cycle_tb__DOT__u_core__DOT__alu_a;
    single_cycle_tb__DOT__u_core__DOT__alu_a = 0;
    ::IData/*31:0*/ single_cycle_tb__DOT__u_core__DOT__alu_b;
    single_cycle_tb__DOT__u_core__DOT__alu_b = 0;
    ::CData/*3:0*/ single_cycle_tb__DOT__u_core__DOT__u_decode__DOT__alu_op;
    single_cycle_tb__DOT__u_core__DOT__u_decode__DOT__alu_op = 0;
    ::CData/*1:0*/ single_cycle_tb__DOT__u_core__DOT__u_decode__DOT__a_sel;
    single_cycle_tb__DOT__u_core__DOT__u_decode__DOT__a_sel = 0;
    ::CData/*3:0*/ single_cycle_tb__DOT__u_core__DOT__u_decode__DOT__funct3_alu;
    single_cycle_tb__DOT__u_core__DOT__u_decode__DOT__funct3_alu = 0;
    ::CData/*0:0*/ __Vdfg_Regularize_1142;
    __Vdfg_Regularize_1142 = 0;
    ::IData/*31:0*/ __Vdfg_Regularize_1143;
    __Vdfg_Regularize_1143 = 0;
    ::CData/*0:0*/ __Vdfg_Regularize_1149;
    __Vdfg_Regularize_1149 = 0;
    ::CData/*0:0*/ __Vdfg_Regularize_1151;
    __Vdfg_Regularize_1151 = 0;
    ::CData/*0:0*/ __Vdfg_Regularize_1153;
    __Vdfg_Regularize_1153 = 0;
    ::CData/*3:0*/ __Vdfg_Regularize_1155;
    __Vdfg_Regularize_1155 = 0;
    ::CData/*0:0*/ __Vdfg_Regularize_1156;
    __Vdfg_Regularize_1156 = 0;
    ::CData/*0:0*/ __Vdfg_Regularize_1157;
    __Vdfg_Regularize_1157 = 0;
    ::IData/*31:0*/ __Vdfg_Regularize_1158;
    __Vdfg_Regularize_1158 = 0;
    ::CData/*0:0*/ __Vdfg_Regularize_1159;
    __Vdfg_Regularize_1159 = 0;
    // Body
    vlSelfRef.single_cycle_tb__DOT__imem_rdata = ((0x00010000U 
                                                   > vlSelfRef.single_cycle_tb__DOT__u_core__DOT__u_pc__DOT__pc)
                                                   ? vlSelfRef.single_cycle_tb__DOT__mem
                                                  [
                                                  (0x00003fffU 
                                                   & (vlSelfRef.single_cycle_tb__DOT__u_core__DOT__u_pc__DOT__pc 
                                                      >> 2U))]
                                                   : 0U);
    vlSelfRef.single_cycle_tb__DOT__u_core__DOT__u_rf__DOT__rd1 
        = (((0x1eU >= (0x0000001fU & ((vlSelfRef.single_cycle_tb__DOT__imem_rdata 
                                       >> 0x0000000fU) 
                                      - (::IData)(1U)))) 
            & (0U != (0x0000001fU & (vlSelfRef.single_cycle_tb__DOT__imem_rdata 
                                     >> 0x0000000fU))))
            ? vlSelfRef.single_cycle_tb__DOT__u_core__DOT__u_rf__DOT__regs
           [(0x0000001fU & ((vlSelfRef.single_cycle_tb__DOT__imem_rdata 
                             >> 0x0000000fU) - (::IData)(1U)))]
            : 0U);
    single_cycle_tb__DOT__u_core__DOT__u_decode__DOT__funct3_alu 
        = ((0x00004000U & vlSelfRef.single_cycle_tb__DOT__imem_rdata)
            ? ((0x00002000U & vlSelfRef.single_cycle_tb__DOT__imem_rdata)
                ? ((0x00001000U & vlSelfRef.single_cycle_tb__DOT__imem_rdata)
                    ? 9U : 8U) : ((0x00001000U & vlSelfRef.single_cycle_tb__DOT__imem_rdata)
                                   ? ((0x40000000U 
                                       & vlSelfRef.single_cycle_tb__DOT__imem_rdata)
                                       ? 7U : 6U) : 5U))
            : ((0x00002000U & vlSelfRef.single_cycle_tb__DOT__imem_rdata)
                ? ((0x00001000U & vlSelfRef.single_cycle_tb__DOT__imem_rdata)
                    ? 4U : 3U) : (2U & (- (::IData)(
                                                    (1U 
                                                     & (vlSelfRef.single_cycle_tb__DOT__imem_rdata 
                                                        >> 0x0000000cU)))))));
    __Vdfg_Regularize_1149 = (::IData)((0x00000020U 
                                        == (0x00000030U 
                                            & vlSelfRef.single_cycle_tb__DOT__imem_rdata)));
    vlSelfRef.single_cycle_tb__DOT__u_core__DOT__u_rf__DOT__rd2 
        = (((0x1eU >= (0x0000001fU & ((vlSelfRef.single_cycle_tb__DOT__imem_rdata 
                                       >> 0x00000014U) 
                                      - (::IData)(1U)))) 
            & (0U != (0x0000001fU & (vlSelfRef.single_cycle_tb__DOT__imem_rdata 
                                     >> 0x00000014U))))
            ? vlSelfRef.single_cycle_tb__DOT__u_core__DOT__u_rf__DOT__regs
           [(0x0000001fU & ((vlSelfRef.single_cycle_tb__DOT__imem_rdata 
                             >> 0x00000014U) - (::IData)(1U)))]
            : 0U);
    __Vdfg_Regularize_1143 = ((((- (::IData)((vlSelfRef.single_cycle_tb__DOT__imem_rdata 
                                              >> 0x0000001fU))) 
                                << 0x0000000cU) | (vlSelfRef.single_cycle_tb__DOT__imem_rdata 
                                                   >> 0x00000014U)) 
                              & (- (::IData)((3U == 
                                              (3U & vlSelfRef.single_cycle_tb__DOT__imem_rdata)))));
    __Vdfg_Regularize_1158 = (0xfffff000U & (vlSelfRef.single_cycle_tb__DOT__imem_rdata 
                                             & (- (::IData)(
                                                            (3U 
                                                             == 
                                                             (3U 
                                                              & vlSelfRef.single_cycle_tb__DOT__imem_rdata))))));
    __Vdfg_Regularize_1151 = (::IData)((0x00000010U 
                                        == (0x00000018U 
                                            & vlSelfRef.single_cycle_tb__DOT__imem_rdata)));
    __Vdfg_Regularize_1153 = (::IData)((4U == (0x0000000cU 
                                               & vlSelfRef.single_cycle_tb__DOT__imem_rdata)));
    __Vdfg_Regularize_1159 = (::IData)((7U == (7U & vlSelfRef.single_cycle_tb__DOT__imem_rdata)));
    __Vdfg_Regularize_1142 = (::IData)((1U == (5U & vlSelfRef.single_cycle_tb__DOT__imem_rdata)));
    vlSelfRef.__Vdfg_Regularize_1140 = (::IData)((3U 
                                                  == 
                                                  (0x0000000bU 
                                                   & vlSelfRef.single_cycle_tb__DOT__imem_rdata)));
    single_cycle_tb__DOT__u_core__DOT__u_decode__DOT__a_sel 
        = (((0x00000020U & vlSelfRef.single_cycle_tb__DOT__imem_rdata)
             ? (2U & ((- (::IData)((::IData)(__Vdfg_Regularize_1151))) 
                      & (- (::IData)((7U == (7U & vlSelfRef.single_cycle_tb__DOT__imem_rdata))))))
             : (1U & ((- (::IData)(((vlSelfRef.single_cycle_tb__DOT__imem_rdata 
                                     >> 4U) & (::IData)(__Vdfg_Regularize_1153)))) 
                      & (- (::IData)((3U == (3U & vlSelfRef.single_cycle_tb__DOT__imem_rdata))))))) 
           & (- (::IData)((1U & (~ (vlSelfRef.single_cycle_tb__DOT__imem_rdata 
                                    >> 6U))))));
    vlSelfRef.__Vdfg_Regularize_1150 = ((~ (vlSelfRef.single_cycle_tb__DOT__imem_rdata 
                                            >> 4U)) 
                                        & (::IData)(__Vdfg_Regularize_1159));
    __Vdfg_Regularize_1157 = ((~ (vlSelfRef.single_cycle_tb__DOT__imem_rdata 
                                  >> 3U)) & (::IData)(__Vdfg_Regularize_1159));
    __Vdfg_Regularize_1155 = (0x0000000fU & (- (::IData)(
                                                         ((::IData)(__Vdfg_Regularize_1142) 
                                                          & ((vlSelfRef.single_cycle_tb__DOT__imem_rdata 
                                                              >> 1U) 
                                                             & (::IData)(__Vdfg_Regularize_1151))))));
    if ((0x00000040U & vlSelfRef.single_cycle_tb__DOT__imem_rdata)) {
        vlSelfRef.single_cycle_tb__DOT__u_core__DOT__u_decode__DOT__wb_sel 
            = (2U & ((- (::IData)((::IData)(__Vdfg_Regularize_1149))) 
                     & (- (::IData)((7U == (7U & vlSelfRef.single_cycle_tb__DOT__imem_rdata))))));
        vlSelfRef.single_cycle_tb__DOT__u_core__DOT__u_imm__DOT__imm 
            = ((- (::IData)((1U & (~ (vlSelfRef.single_cycle_tb__DOT__imem_rdata 
                                      >> 4U))))) & 
               (((8U & vlSelfRef.single_cycle_tb__DOT__imem_rdata)
                  ? (((((0x00000ffeU & ((- (::IData)(
                                                     (vlSelfRef.single_cycle_tb__DOT__imem_rdata 
                                                      >> 0x0000001fU))) 
                                        << 1U)) | (vlSelfRef.single_cycle_tb__DOT__imem_rdata 
                                                   >> 0x0000001fU)) 
                       << 0x00000014U) | ((((0x000001feU 
                                             & (vlSelfRef.single_cycle_tb__DOT__imem_rdata 
                                                >> 0x0000000bU)) 
                                            | (1U & 
                                               (vlSelfRef.single_cycle_tb__DOT__imem_rdata 
                                                >> 0x00000014U))) 
                                           << 0x0000000bU) 
                                          | (0x000007feU 
                                             & (vlSelfRef.single_cycle_tb__DOT__imem_rdata 
                                                >> 0x00000014U)))) 
                     & (- (::IData)((7U == (7U & vlSelfRef.single_cycle_tb__DOT__imem_rdata)))))
                  : ((4U & vlSelfRef.single_cycle_tb__DOT__imem_rdata)
                      ? __Vdfg_Regularize_1143 : ((
                                                   ((- (::IData)(
                                                                 (vlSelfRef.single_cycle_tb__DOT__imem_rdata 
                                                                  >> 0x0000001fU))) 
                                                    << 0x0000000dU) 
                                                   | ((((2U 
                                                         & (vlSelfRef.single_cycle_tb__DOT__imem_rdata 
                                                            >> 0x0000001eU)) 
                                                        | (1U 
                                                           & (vlSelfRef.single_cycle_tb__DOT__imem_rdata 
                                                              >> 7U))) 
                                                       << 0x0000000bU) 
                                                      | ((0x000007e0U 
                                                          & (vlSelfRef.single_cycle_tb__DOT__imem_rdata 
                                                             >> 0x00000014U)) 
                                                         | (0x0000001eU 
                                                            & (vlSelfRef.single_cycle_tb__DOT__imem_rdata 
                                                               >> 7U))))) 
                                                  & (- (::IData)(
                                                                 (3U 
                                                                  == 
                                                                  (3U 
                                                                   & vlSelfRef.single_cycle_tb__DOT__imem_rdata))))))) 
                & (- (::IData)((1U & (vlSelfRef.single_cycle_tb__DOT__imem_rdata 
                                      >> 5U))))));
        single_cycle_tb__DOT__u_core__DOT__u_decode__DOT__alu_op 
            = (1U & (- (::IData)((::IData)((((2U == 
                                              (0x0000000aU 
                                               & vlSelfRef.single_cycle_tb__DOT__imem_rdata)) 
                                             & (::IData)(__Vdfg_Regularize_1149)) 
                                            & (::IData)(__Vdfg_Regularize_1142))))));
    } else {
        vlSelfRef.single_cycle_tb__DOT__u_core__DOT__u_decode__DOT__wb_sel 
            = (1U & ((- (::IData)((1U & (~ (0U != (0x0000000fU 
                                                   & (vlSelfRef.single_cycle_tb__DOT__imem_rdata 
                                                      >> 2U))))))) 
                     & (- (::IData)((3U == (3U & vlSelfRef.single_cycle_tb__DOT__imem_rdata))))));
        if ((0x00000020U & vlSelfRef.single_cycle_tb__DOT__imem_rdata)) {
            vlSelfRef.single_cycle_tb__DOT__u_core__DOT__u_imm__DOT__imm 
                = ((0x00000010U & vlSelfRef.single_cycle_tb__DOT__imem_rdata)
                    ? ((- (::IData)((::IData)(__Vdfg_Regularize_1153))) 
                       & __Vdfg_Regularize_1158) : 
                   ((((- (::IData)((vlSelfRef.single_cycle_tb__DOT__imem_rdata 
                                    >> 0x0000001fU))) 
                      << 0x0000000cU) | ((0x00000fe0U 
                                          & (vlSelfRef.single_cycle_tb__DOT__imem_rdata 
                                             >> 0x00000014U)) 
                                         | (0x0000001fU 
                                            & (vlSelfRef.single_cycle_tb__DOT__imem_rdata 
                                               >> 7U)))) 
                    & (- (::IData)(((::IData)(__Vdfg_Regularize_1142) 
                                    & (2U == (0x0000000aU 
                                              & vlSelfRef.single_cycle_tb__DOT__imem_rdata)))))));
            single_cycle_tb__DOT__u_core__DOT__u_decode__DOT__alu_op 
                = (((::IData)((0x40000000U == (0x40007000U 
                                               & vlSelfRef.single_cycle_tb__DOT__imem_rdata)))
                     ? 1U : (::IData)(single_cycle_tb__DOT__u_core__DOT__u_decode__DOT__funct3_alu)) 
                   & (::IData)(__Vdfg_Regularize_1155));
        } else {
            vlSelfRef.single_cycle_tb__DOT__u_core__DOT__u_imm__DOT__imm 
                = ((0x00000010U & vlSelfRef.single_cycle_tb__DOT__imem_rdata)
                    ? (((4U & vlSelfRef.single_cycle_tb__DOT__imem_rdata)
                         ? __Vdfg_Regularize_1158 : __Vdfg_Regularize_1143) 
                       & (- (::IData)((1U & (~ (vlSelfRef.single_cycle_tb__DOT__imem_rdata 
                                                >> 3U))))))
                    : (__Vdfg_Regularize_1143 & ((- (::IData)(
                                                              (1U 
                                                               & (~ 
                                                                  (vlSelfRef.single_cycle_tb__DOT__imem_rdata 
                                                                   >> 3U))))) 
                                                 & (- (::IData)(
                                                                (1U 
                                                                 & (~ 
                                                                    (vlSelfRef.single_cycle_tb__DOT__imem_rdata 
                                                                     >> 2U))))))));
            single_cycle_tb__DOT__u_core__DOT__u_decode__DOT__alu_op 
                = ((::IData)(single_cycle_tb__DOT__u_core__DOT__u_decode__DOT__funct3_alu) 
                   & (::IData)(__Vdfg_Regularize_1155));
        }
    }
    vlSelfRef.__Vdfg_Regularize_1139 = ((~ (vlSelfRef.single_cycle_tb__DOT__imem_rdata 
                                            >> 2U)) 
                                        & (::IData)(vlSelfRef.__Vdfg_Regularize_1140));
    single_cycle_tb__DOT__u_core__DOT__alu_a = ((0U 
                                                 == (::IData)(single_cycle_tb__DOT__u_core__DOT__u_decode__DOT__a_sel))
                                                 ? vlSelfRef.single_cycle_tb__DOT__u_core__DOT__u_rf__DOT__rd1
                                                 : 
                                                (vlSelfRef.single_cycle_tb__DOT__u_core__DOT__u_pc__DOT__pc 
                                                 & (- (::IData)(
                                                                (1U 
                                                                 == (::IData)(single_cycle_tb__DOT__u_core__DOT__u_decode__DOT__a_sel))))));
    __Vdfg_Regularize_1156 = ((~ (vlSelfRef.single_cycle_tb__DOT__imem_rdata 
                                  >> 4U)) & (::IData)(__Vdfg_Regularize_1157));
    vlSelfRef.single_cycle_tb__DOT__u_core__DOT__u_decode__DOT__mem_write 
        = (::IData)(((0x00000020U == (0x00000070U & vlSelfRef.single_cycle_tb__DOT__imem_rdata)) 
                     & (::IData)(vlSelfRef.__Vdfg_Regularize_1139)));
    vlSelfRef.__Vdfg_Regularize_1147 = ((0x00000010U 
                                         & vlSelfRef.single_cycle_tb__DOT__imem_rdata)
                                         ? (::IData)(vlSelfRef.__Vdfg_Regularize_1140)
                                         : (::IData)(vlSelfRef.__Vdfg_Regularize_1139));
    vlSelfRef.single_cycle_tb__DOT__u_core__DOT__u_decode__DOT__is_jalr 
        = (::IData)(((0x00000060U == (0x00000060U & vlSelfRef.single_cycle_tb__DOT__imem_rdata)) 
                     & (::IData)(__Vdfg_Regularize_1156)));
    vlSelfRef.single_cycle_tb__DOT__u_core__DOT__u_lsu__DOT__wdata 
        = ((::IData)(vlSelfRef.single_cycle_tb__DOT__u_core__DOT__u_decode__DOT__mem_write)
            ? ((0U == (7U & (vlSelfRef.single_cycle_tb__DOT__imem_rdata 
                             >> 0x0000000cU))) ? ((vlSelfRef.single_cycle_tb__DOT__u_core__DOT__u_rf__DOT__rd2 
                                                   << 0x00000018U) 
                                                  | ((0x00ff0000U 
                                                      & (vlSelfRef.single_cycle_tb__DOT__u_core__DOT__u_rf__DOT__rd2 
                                                         << 0x00000010U)) 
                                                     | ((0x0000ff00U 
                                                         & (vlSelfRef.single_cycle_tb__DOT__u_core__DOT__u_rf__DOT__rd2 
                                                            << 8U)) 
                                                        | (0x000000ffU 
                                                           & vlSelfRef.single_cycle_tb__DOT__u_core__DOT__u_rf__DOT__rd2))))
                : ((1U == (7U & (vlSelfRef.single_cycle_tb__DOT__imem_rdata 
                                 >> 0x0000000cU))) ? 
                   ((vlSelfRef.single_cycle_tb__DOT__u_core__DOT__u_rf__DOT__rd2 
                     << 0x00000010U) | (0x0000ffffU 
                                        & vlSelfRef.single_cycle_tb__DOT__u_core__DOT__u_rf__DOT__rd2))
                    : vlSelfRef.single_cycle_tb__DOT__u_core__DOT__u_rf__DOT__rd2))
            : vlSelfRef.single_cycle_tb__DOT__u_core__DOT__u_rf__DOT__rd2);
    single_cycle_tb__DOT__u_core__DOT__alu_b = (((0x00000040U 
                                                  & vlSelfRef.single_cycle_tb__DOT__imem_rdata)
                                                  ? 
                                                 ((vlSelfRef.single_cycle_tb__DOT__imem_rdata 
                                                   >> 5U) 
                                                  & (::IData)(__Vdfg_Regularize_1156))
                                                  : 
                                                 ((0x00000020U 
                                                   & vlSelfRef.single_cycle_tb__DOT__imem_rdata)
                                                   ? 
                                                  ((0x00000010U 
                                                    & vlSelfRef.single_cycle_tb__DOT__imem_rdata)
                                                    ? (::IData)(__Vdfg_Regularize_1157)
                                                    : (::IData)(vlSelfRef.__Vdfg_Regularize_1139))
                                                   : (::IData)(vlSelfRef.__Vdfg_Regularize_1147)))
                                                 ? vlSelfRef.single_cycle_tb__DOT__u_core__DOT__u_imm__DOT__imm
                                                 : vlSelfRef.single_cycle_tb__DOT__u_core__DOT__u_rf__DOT__rd2);
    vlSelfRef.single_cycle_tb__DOT__u_core__DOT__u_alu__DOT__y 
        = ((8U & (::IData)(single_cycle_tb__DOT__u_core__DOT__u_decode__DOT__alu_op))
            ? ((- (::IData)((1U & (~ ((::IData)(single_cycle_tb__DOT__u_core__DOT__u_decode__DOT__alu_op) 
                                      >> 1U))))) & 
               (((1U & (::IData)(single_cycle_tb__DOT__u_core__DOT__u_decode__DOT__alu_op))
                  ? (single_cycle_tb__DOT__u_core__DOT__alu_a 
                     & single_cycle_tb__DOT__u_core__DOT__alu_b)
                  : (single_cycle_tb__DOT__u_core__DOT__alu_a 
                     | single_cycle_tb__DOT__u_core__DOT__alu_b)) 
                & (- (::IData)((1U & (~ ((::IData)(single_cycle_tb__DOT__u_core__DOT__u_decode__DOT__alu_op) 
                                         >> 2U)))))))
            : ((4U & (::IData)(single_cycle_tb__DOT__u_core__DOT__u_decode__DOT__alu_op))
                ? ((2U & (::IData)(single_cycle_tb__DOT__u_core__DOT__u_decode__DOT__alu_op))
                    ? ((1U & (::IData)(single_cycle_tb__DOT__u_core__DOT__u_decode__DOT__alu_op))
                        ? VL_SHIFTRS_III(32,32,5, single_cycle_tb__DOT__u_core__DOT__alu_a, 
                                         (0x0000001fU 
                                          & single_cycle_tb__DOT__u_core__DOT__alu_b))
                        : (single_cycle_tb__DOT__u_core__DOT__alu_a 
                           >> (0x0000001fU & single_cycle_tb__DOT__u_core__DOT__alu_b)))
                    : ((1U & (::IData)(single_cycle_tb__DOT__u_core__DOT__u_decode__DOT__alu_op))
                        ? (single_cycle_tb__DOT__u_core__DOT__alu_a 
                           ^ single_cycle_tb__DOT__u_core__DOT__alu_b)
                        : (1U & (- (::IData)((single_cycle_tb__DOT__u_core__DOT__alu_a 
                                              < single_cycle_tb__DOT__u_core__DOT__alu_b))))))
                : ((2U & (::IData)(single_cycle_tb__DOT__u_core__DOT__u_decode__DOT__alu_op))
                    ? ((1U & (::IData)(single_cycle_tb__DOT__u_core__DOT__u_decode__DOT__alu_op))
                        ? (1U & (- (::IData)(VL_LTS_III(32, single_cycle_tb__DOT__u_core__DOT__alu_a, single_cycle_tb__DOT__u_core__DOT__alu_b))))
                        : (single_cycle_tb__DOT__u_core__DOT__alu_a 
                           << (0x0000001fU & single_cycle_tb__DOT__u_core__DOT__alu_b)))
                    : ((1U & (::IData)(single_cycle_tb__DOT__u_core__DOT__u_decode__DOT__alu_op))
                        ? (single_cycle_tb__DOT__u_core__DOT__alu_a 
                           - single_cycle_tb__DOT__u_core__DOT__alu_b)
                        : (single_cycle_tb__DOT__u_core__DOT__alu_a 
                           + single_cycle_tb__DOT__u_core__DOT__alu_b)))));
    vlSelfRef.single_cycle_tb__DOT__u_core__DOT__u_lsu__DOT__wstrb 
        = (0x0000000fU & (((0U == (7U & (vlSelfRef.single_cycle_tb__DOT__imem_rdata 
                                         >> 0x0000000cU)))
                            ? ((::IData)(1U) << (3U 
                                                 & vlSelfRef.single_cycle_tb__DOT__u_core__DOT__u_alu__DOT__y))
                            : ((1U == (7U & (vlSelfRef.single_cycle_tb__DOT__imem_rdata 
                                             >> 0x0000000cU)))
                                ? ((::IData)(3U) << 
                                   (3U & vlSelfRef.single_cycle_tb__DOT__u_core__DOT__u_alu__DOT__y))
                                : (((::IData)(0x0fU) 
                                    << (3U & vlSelfRef.single_cycle_tb__DOT__u_core__DOT__u_alu__DOT__y)) 
                                   & (- (::IData)((2U 
                                                   == 
                                                   (7U 
                                                    & (vlSelfRef.single_cycle_tb__DOT__imem_rdata 
                                                       >> 0x0000000cU)))))))) 
                          & (- (::IData)((::IData)(vlSelfRef.single_cycle_tb__DOT__u_core__DOT__u_decode__DOT__mem_write)))));
    vlSelfRef.single_cycle_tb__DOT__dmem_rdata = ((0x00010000U 
                                                   > vlSelfRef.single_cycle_tb__DOT__u_core__DOT__u_alu__DOT__y)
                                                   ? vlSelfRef.single_cycle_tb__DOT__mem
                                                  [
                                                  (0x00003fffU 
                                                   & (vlSelfRef.single_cycle_tb__DOT__u_core__DOT__u_alu__DOT__y 
                                                      >> 2U))]
                                                   : 0U);
    vlSelfRef.single_cycle_tb__DOT__u_core__DOT__u_lsu__DOT__shifted 
        = (vlSelfRef.single_cycle_tb__DOT__dmem_rdata 
           >> (0x00000018U & (vlSelfRef.single_cycle_tb__DOT__u_core__DOT__u_alu__DOT__y 
                              << 3U)));
}

void Vsingle_cycle_tb___024root___nba_sequent__TOP__0(Vsingle_cycle_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsingle_cycle_tb___024root___nba_sequent__TOP__0\n"); );
    Vsingle_cycle_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::IData/*31:0*/ __Vdly__single_cycle_tb__DOT__cycles_0;
    __Vdly__single_cycle_tb__DOT__cycles_0 = 0;
    ::IData/*31:0*/ __Vdly__single_cycle_tb__DOT__retired_1;
    __Vdly__single_cycle_tb__DOT__retired_1 = 0;
    ::IData/*31:0*/ __Vdly__single_cycle_tb__DOT__cn_2;
    __Vdly__single_cycle_tb__DOT__cn_2 = 0;
    ::CData/*7:0*/ __Vdly_Val__single_cycle_tb__DOT__mem_5;
    __Vdly_Val__single_cycle_tb__DOT__mem_5 = 0;
    ::SData/*13:0*/ __Vdly_Dim0__single_cycle_tb__DOT__mem_6;
    __Vdly_Dim0__single_cycle_tb__DOT__mem_6 = 0;
    ::CData/*0:0*/ __Vdly_Set__single_cycle_tb__DOT__mem_7;
    __Vdly_Set__single_cycle_tb__DOT__mem_7 = 0;
    ::CData/*7:0*/ __Vdly_Val__single_cycle_tb__DOT__mem_8;
    __Vdly_Val__single_cycle_tb__DOT__mem_8 = 0;
    ::SData/*13:0*/ __Vdly_Dim0__single_cycle_tb__DOT__mem_9;
    __Vdly_Dim0__single_cycle_tb__DOT__mem_9 = 0;
    ::CData/*0:0*/ __Vdly_Set__single_cycle_tb__DOT__mem_10;
    __Vdly_Set__single_cycle_tb__DOT__mem_10 = 0;
    ::CData/*7:0*/ __Vdly_Val__single_cycle_tb__DOT__mem_11;
    __Vdly_Val__single_cycle_tb__DOT__mem_11 = 0;
    ::SData/*13:0*/ __Vdly_Dim0__single_cycle_tb__DOT__mem_12;
    __Vdly_Dim0__single_cycle_tb__DOT__mem_12 = 0;
    ::CData/*0:0*/ __Vdly_Set__single_cycle_tb__DOT__mem_13;
    __Vdly_Set__single_cycle_tb__DOT__mem_13 = 0;
    ::CData/*7:0*/ __Vdly_Val__single_cycle_tb__DOT__mem_14;
    __Vdly_Val__single_cycle_tb__DOT__mem_14 = 0;
    ::SData/*13:0*/ __Vdly_Dim0__single_cycle_tb__DOT__mem_15;
    __Vdly_Dim0__single_cycle_tb__DOT__mem_15 = 0;
    ::CData/*0:0*/ __Vdly_Set__single_cycle_tb__DOT__mem_16;
    __Vdly_Set__single_cycle_tb__DOT__mem_16 = 0;
    ::CData/*7:0*/ __Vdly_Val__single_cycle_tb__DOT__con_17;
    __Vdly_Val__single_cycle_tb__DOT__con_17 = 0;
    ::CData/*5:0*/ __Vdly_Dim0__single_cycle_tb__DOT__con_18;
    __Vdly_Dim0__single_cycle_tb__DOT__con_18 = 0;
    ::CData/*0:0*/ __Vdly_Set__single_cycle_tb__DOT__con_19;
    __Vdly_Set__single_cycle_tb__DOT__con_19 = 0;
    ::IData/*31:0*/ __Vdly_Val__single_cycle_tb__DOT__u_core__DOT__u_rf__DOT__regs_20;
    __Vdly_Val__single_cycle_tb__DOT__u_core__DOT__u_rf__DOT__regs_20 = 0;
    ::CData/*4:0*/ __Vdly_Dim0__single_cycle_tb__DOT__u_core__DOT__u_rf__DOT__regs_21;
    __Vdly_Dim0__single_cycle_tb__DOT__u_core__DOT__u_rf__DOT__regs_21 = 0;
    ::CData/*0:0*/ __Vdly_Set__single_cycle_tb__DOT__u_core__DOT__u_rf__DOT__regs_22;
    __Vdly_Set__single_cycle_tb__DOT__u_core__DOT__u_rf__DOT__regs_22 = 0;
    // Body
    __Vdly__single_cycle_tb__DOT__cycles_0 = vlSelfRef.single_cycle_tb__DOT__cycles;
    __Vdly__single_cycle_tb__DOT__retired_1 = vlSelfRef.single_cycle_tb__DOT__retired;
    __Vdly__single_cycle_tb__DOT__cn_2 = vlSelfRef.single_cycle_tb__DOT__cn;
    __Vdly_Set__single_cycle_tb__DOT__con_19 = 0U;
    __Vdly_Set__single_cycle_tb__DOT__u_core__DOT__u_rf__DOT__regs_22 = 0U;
    __Vdly_Set__single_cycle_tb__DOT__mem_7 = 0U;
    __Vdly_Set__single_cycle_tb__DOT__mem_10 = 0U;
    __Vdly_Set__single_cycle_tb__DOT__mem_13 = 0U;
    __Vdly_Set__single_cycle_tb__DOT__mem_16 = 0U;
    if (vlSelfRef.single_cycle_tb__DOT__rst_n) {
        __Vdly__single_cycle_tb__DOT__cycles_0 = ((::IData)(1U) 
                                                  + vlSelfRef.single_cycle_tb__DOT__cycles);
        if (vlSelfRef.single_cycle_tb__DOT__rst_n) {
            __Vdly__single_cycle_tb__DOT__retired_1 
                = ((::IData)(1U) + vlSelfRef.single_cycle_tb__DOT__retired);
        }
        if (((::IData)(vlSelfRef.single_cycle_tb__DOT__u_core__DOT__u_decode__DOT__mem_write) 
             & (0xf0000004U == vlSelfRef.single_cycle_tb__DOT__u_core__DOT__u_alu__DOT__y))) {
            if (VL_GTS_III(32, 0x00000040U, vlSelfRef.single_cycle_tb__DOT__cn)) {
                __Vdly_Val__single_cycle_tb__DOT__con_17 
                    = (0x000000ffU & vlSelfRef.single_cycle_tb__DOT__u_core__DOT__u_lsu__DOT__wdata);
                __Vdly_Dim0__single_cycle_tb__DOT__con_18 
                    = (0x0000003fU & vlSelfRef.single_cycle_tb__DOT__cn);
                __Vdly_Set__single_cycle_tb__DOT__con_19 = 1U;
            }
            __Vdly__single_cycle_tb__DOT__cn_2 = ((::IData)(1U) 
                                                  + vlSelfRef.single_cycle_tb__DOT__cn);
        }
        if (VL_UNLIKELY(((0U != vlSelfRef.single_cycle_tb__DOT__failed)))) {
            if ((0U == vlSelfRef.single_cycle_tb__DOT__failed)) {
                VL_WRITEF_NX("Complete instructions PASS (hello, %0d cycles)\n",1
                             , '~',32,vlSelfRef.single_cycle_tb__DOT__cycles);
            } else {
                VL_WRITEF_NX("Complete instructions FAIL (hello)\n",0);
            }
            VL_FINISH_MT("single_cycle_tb.sv", 45, "");
        }
        if (VL_UNLIKELY((((::IData)(vlSelfRef.single_cycle_tb__DOT__u_core__DOT__u_decode__DOT__mem_write) 
                          & (0xf0000000U == vlSelfRef.single_cycle_tb__DOT__u_core__DOT__u_alu__DOT__y))))) {
            if ((3U != vlSelfRef.single_cycle_tb__DOT__u_core__DOT__u_lsu__DOT__wdata)) {
                VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_single_cycle_tb__DOT__fail__msg_0
                              ,"the program ended with result 0x%08x, expected 0x00000003",1
                              , '#',32,vlSelfRef.single_cycle_tb__DOT__u_core__DOT__u_lsu__DOT__wdata);
                if (VL_UNLIKELY(((0U == vlSelfRef.single_cycle_tb__DOT__failed)))) {
                    VL_WRITEF_NX("FAIL: %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_single_cycle_tb__DOT__fail__msg_0));
                }
                vlSelfRef.single_cycle_tb__DOT__failed 
                    = ((::IData)(1U) + vlSelfRef.single_cycle_tb__DOT__failed);
            }
            if ((0x000000cdU != vlSelfRef.single_cycle_tb__DOT__retired)) {
                VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_single_cycle_tb__DOT__fail__msg_1
                              ,"retire was 1 in %0d cycles, but the program completes 205 instructions",1
                              , '~',32,vlSelfRef.single_cycle_tb__DOT__retired);
                if (VL_UNLIKELY(((0U == vlSelfRef.single_cycle_tb__DOT__failed)))) {
                    VL_WRITEF_NX("FAIL: %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_single_cycle_tb__DOT__fail__msg_1));
                }
                vlSelfRef.single_cycle_tb__DOT__failed 
                    = ((::IData)(1U) + vlSelfRef.single_cycle_tb__DOT__failed);
            }
            if ((0x000000cdU != vlSelfRef.single_cycle_tb__DOT__cycles)) {
                VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_single_cycle_tb__DOT__fail__msg_2
                              ,"the program took %0d cycles; a single-cycle core completes its 205 instructions in 205 cycles",1
                              , '~',32,vlSelfRef.single_cycle_tb__DOT__cycles);
                if (VL_UNLIKELY(((0U == vlSelfRef.single_cycle_tb__DOT__failed)))) {
                    VL_WRITEF_NX("FAIL: %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_single_cycle_tb__DOT__fail__msg_2));
                }
                vlSelfRef.single_cycle_tb__DOT__failed 
                    = ((::IData)(1U) + vlSelfRef.single_cycle_tb__DOT__failed);
            }
            if ((((((((((((((((((((0x00000012U != vlSelfRef.single_cycle_tb__DOT__cn) 
                                  | (0x48U != vlSelfRef.single_cycle_tb__DOT__con[0U])) 
                                 | (0x65U != vlSelfRef.single_cycle_tb__DOT__con[1U])) 
                                | (0x6cU != vlSelfRef.single_cycle_tb__DOT__con[2U])) 
                               | (0x6cU != vlSelfRef.single_cycle_tb__DOT__con[3U])) 
                              | (0x6fU != vlSelfRef.single_cycle_tb__DOT__con[4U])) 
                             | (0x20U != vlSelfRef.single_cycle_tb__DOT__con[5U])) 
                            | (0x66U != vlSelfRef.single_cycle_tb__DOT__con[6U])) 
                           | (0x72U != vlSelfRef.single_cycle_tb__DOT__con[7U])) 
                          | (0x6fU != vlSelfRef.single_cycle_tb__DOT__con[8U])) 
                         | (0x6dU != vlSelfRef.single_cycle_tb__DOT__con[9U])) 
                        | (0x20U != vlSelfRef.single_cycle_tb__DOT__con[10U])) 
                       | (0x63U != vlSelfRef.single_cycle_tb__DOT__con[11U])) 
                      | (0x76U != vlSelfRef.single_cycle_tb__DOT__con[12U])) 
                     | (0x72U != vlSelfRef.single_cycle_tb__DOT__con[13U])) 
                    | (0x33U != vlSelfRef.single_cycle_tb__DOT__con[14U])) 
                   | (0x32U != vlSelfRef.single_cycle_tb__DOT__con[15U])) 
                  | (0x21U != vlSelfRef.single_cycle_tb__DOT__con[16U])) 
                 | (0x0aU != vlSelfRef.single_cycle_tb__DOT__con[17U]))) {
                VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_single_cycle_tb__DOT__fail__msg_3
                              ,"the program printed %0d characters, not \"Hello from cvr32!\\n\" (18 characters)",1
                              , '~',32,vlSelfRef.single_cycle_tb__DOT__cn);
                if (VL_UNLIKELY(((0U == vlSelfRef.single_cycle_tb__DOT__failed)))) {
                    VL_WRITEF_NX("FAIL: %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_single_cycle_tb__DOT__fail__msg_3));
                }
                vlSelfRef.single_cycle_tb__DOT__failed 
                    = ((::IData)(1U) + vlSelfRef.single_cycle_tb__DOT__failed);
            }
            if ((0U == vlSelfRef.single_cycle_tb__DOT__failed)) {
                VL_WRITEF_NX("Complete instructions PASS (hello, %0d cycles)\n",1
                             , '~',32,vlSelfRef.single_cycle_tb__DOT__cycles);
            } else {
                VL_WRITEF_NX("Complete instructions FAIL (hello)\n",0);
            }
            VL_FINISH_MT("single_cycle_tb.sv", 45, "");
        }
        if (VL_UNLIKELY((VL_LTES_III(32, 0x0000032fU, vlSelfRef.single_cycle_tb__DOT__cycles)))) {
            VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_single_cycle_tb__DOT__fail__msg_4
                          ,"no end after %0d cycles: the core is stuck or running the wrong code (PC 0x%08x)",2
                          , '~',32,vlSelfRef.single_cycle_tb__DOT__cycles
                          , '#',32,vlSelfRef.single_cycle_tb__DOT__u_core__DOT__u_pc__DOT__pc);
            if (VL_UNLIKELY(((0U == vlSelfRef.single_cycle_tb__DOT__failed)))) {
                VL_WRITEF_NX("FAIL: %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_single_cycle_tb__DOT__fail__msg_4));
            }
            vlSelfRef.single_cycle_tb__DOT__failed 
                = ((::IData)(1U) + vlSelfRef.single_cycle_tb__DOT__failed);
            if ((0U == vlSelfRef.single_cycle_tb__DOT__failed)) {
                VL_WRITEF_NX("Complete instructions PASS (hello, %0d cycles)\n",1
                             , '~',32,vlSelfRef.single_cycle_tb__DOT__cycles);
            } else {
                VL_WRITEF_NX("Complete instructions FAIL (hello)\n",0);
            }
            VL_FINISH_MT("single_cycle_tb.sv", 45, "");
        }
    }
    if ((((0x00000040U & vlSelfRef.single_cycle_tb__DOT__imem_rdata)
           ? ((vlSelfRef.single_cycle_tb__DOT__imem_rdata 
               >> 5U) & (::IData)(vlSelfRef.__Vdfg_Regularize_1150))
           : ((0x00000020U & vlSelfRef.single_cycle_tb__DOT__imem_rdata)
               ? ((vlSelfRef.single_cycle_tb__DOT__imem_rdata 
                   >> 4U) & (::IData)(vlSelfRef.__Vdfg_Regularize_1140))
               : (::IData)(vlSelfRef.__Vdfg_Regularize_1147))) 
         & (0U != (0x0000001fU & (vlSelfRef.single_cycle_tb__DOT__imem_rdata 
                                  >> 7U))))) {
        if (VL_LIKELY(((0x1eU >= (0x0000001fU & ((vlSelfRef.single_cycle_tb__DOT__imem_rdata 
                                                  >> 7U) 
                                                 - (::IData)(1U))))))) {
            __Vdly_Val__single_cycle_tb__DOT__u_core__DOT__u_rf__DOT__regs_20 
                = ((1U == (::IData)(vlSelfRef.single_cycle_tb__DOT__u_core__DOT__u_decode__DOT__wb_sel))
                    ? ((0x00004000U & vlSelfRef.single_cycle_tb__DOT__imem_rdata)
                        ? ((- (::IData)((1U & (~ (vlSelfRef.single_cycle_tb__DOT__imem_rdata 
                                                  >> 0x0000000dU))))) 
                           & ((0x0000ff00U & (vlSelfRef.single_cycle_tb__DOT__u_core__DOT__u_lsu__DOT__shifted 
                                              & ((- (::IData)(
                                                              (1U 
                                                               & (vlSelfRef.single_cycle_tb__DOT__imem_rdata 
                                                                  >> 0x0000000cU)))) 
                                                 << 8U))) 
                              | (0x000000ffU & vlSelfRef.single_cycle_tb__DOT__u_core__DOT__u_lsu__DOT__shifted)))
                        : ((0x00002000U & vlSelfRef.single_cycle_tb__DOT__imem_rdata)
                            ? (vlSelfRef.single_cycle_tb__DOT__dmem_rdata 
                               & (- (::IData)((1U & 
                                               (~ (vlSelfRef.single_cycle_tb__DOT__imem_rdata 
                                                   >> 0x0000000cU))))))
                            : ((((0x00001000U & vlSelfRef.single_cycle_tb__DOT__imem_rdata)
                                  ? ((0x00ffff00U & 
                                      ((- (::IData)(
                                                    (1U 
                                                     & (vlSelfRef.single_cycle_tb__DOT__u_core__DOT__u_lsu__DOT__shifted 
                                                        >> 0x0000000fU)))) 
                                       << 8U)) | (0x000000ffU 
                                                  & (vlSelfRef.single_cycle_tb__DOT__u_core__DOT__u_lsu__DOT__shifted 
                                                     >> 8U)))
                                  : (- (::IData)((1U 
                                                  & (vlSelfRef.single_cycle_tb__DOT__u_core__DOT__u_lsu__DOT__shifted 
                                                     >> 7U))))) 
                                << 8U) | (0x000000ffU 
                                          & vlSelfRef.single_cycle_tb__DOT__u_core__DOT__u_lsu__DOT__shifted))))
                    : ((2U == (::IData)(vlSelfRef.single_cycle_tb__DOT__u_core__DOT__u_decode__DOT__wb_sel))
                        ? ((::IData)(4U) + vlSelfRef.single_cycle_tb__DOT__u_core__DOT__u_pc__DOT__pc)
                        : vlSelfRef.single_cycle_tb__DOT__u_core__DOT__u_alu__DOT__y));
            __Vdly_Dim0__single_cycle_tb__DOT__u_core__DOT__u_rf__DOT__regs_21 
                = (0x0000001fU & ((vlSelfRef.single_cycle_tb__DOT__imem_rdata 
                                   >> 7U) - (::IData)(1U)));
            __Vdly_Set__single_cycle_tb__DOT__u_core__DOT__u_rf__DOT__regs_22 = 1U;
        }
    }
    if ((((::IData)(vlSelfRef.single_cycle_tb__DOT__rst_n) 
          & (::IData)(vlSelfRef.single_cycle_tb__DOT__u_core__DOT__u_decode__DOT__mem_write)) 
         & (0x00010000U > vlSelfRef.single_cycle_tb__DOT__u_core__DOT__u_alu__DOT__y))) {
        if ((1U & (::IData)(vlSelfRef.single_cycle_tb__DOT__u_core__DOT__u_lsu__DOT__wstrb))) {
            __Vdly_Val__single_cycle_tb__DOT__mem_5 
                = (0x000000ffU & vlSelfRef.single_cycle_tb__DOT__u_core__DOT__u_lsu__DOT__wdata);
            __Vdly_Dim0__single_cycle_tb__DOT__mem_6 
                = (0x00003fffU & (vlSelfRef.single_cycle_tb__DOT__u_core__DOT__u_alu__DOT__y 
                                  >> 2U));
            __Vdly_Set__single_cycle_tb__DOT__mem_7 = 1U;
        }
        if ((2U & (::IData)(vlSelfRef.single_cycle_tb__DOT__u_core__DOT__u_lsu__DOT__wstrb))) {
            __Vdly_Val__single_cycle_tb__DOT__mem_8 
                = (0x000000ffU & (vlSelfRef.single_cycle_tb__DOT__u_core__DOT__u_lsu__DOT__wdata 
                                  >> 8U));
            __Vdly_Dim0__single_cycle_tb__DOT__mem_9 
                = (0x00003fffU & (vlSelfRef.single_cycle_tb__DOT__u_core__DOT__u_alu__DOT__y 
                                  >> 2U));
            __Vdly_Set__single_cycle_tb__DOT__mem_10 = 1U;
        }
        if ((4U & (::IData)(vlSelfRef.single_cycle_tb__DOT__u_core__DOT__u_lsu__DOT__wstrb))) {
            __Vdly_Val__single_cycle_tb__DOT__mem_11 
                = (0x000000ffU & (vlSelfRef.single_cycle_tb__DOT__u_core__DOT__u_lsu__DOT__wdata 
                                  >> 0x10U));
            __Vdly_Dim0__single_cycle_tb__DOT__mem_12 
                = (0x00003fffU & (vlSelfRef.single_cycle_tb__DOT__u_core__DOT__u_alu__DOT__y 
                                  >> 2U));
            __Vdly_Set__single_cycle_tb__DOT__mem_13 = 1U;
        }
        if ((8U & (::IData)(vlSelfRef.single_cycle_tb__DOT__u_core__DOT__u_lsu__DOT__wstrb))) {
            __Vdly_Val__single_cycle_tb__DOT__mem_14 
                = (vlSelfRef.single_cycle_tb__DOT__u_core__DOT__u_lsu__DOT__wdata 
                   >> 0x18U);
            __Vdly_Dim0__single_cycle_tb__DOT__mem_15 
                = (0x00003fffU & (vlSelfRef.single_cycle_tb__DOT__u_core__DOT__u_alu__DOT__y 
                                  >> 2U));
            __Vdly_Set__single_cycle_tb__DOT__mem_16 = 1U;
        }
    }
    vlSelfRef.single_cycle_tb__DOT__cycles = __Vdly__single_cycle_tb__DOT__cycles_0;
    vlSelfRef.single_cycle_tb__DOT__retired = __Vdly__single_cycle_tb__DOT__retired_1;
    vlSelfRef.single_cycle_tb__DOT__cn = __Vdly__single_cycle_tb__DOT__cn_2;
    if (__Vdly_Set__single_cycle_tb__DOT__con_19) {
        vlSelfRef.single_cycle_tb__DOT__con[__Vdly_Dim0__single_cycle_tb__DOT__con_18] 
            = __Vdly_Val__single_cycle_tb__DOT__con_17;
    }
    if (__Vdly_Set__single_cycle_tb__DOT__u_core__DOT__u_rf__DOT__regs_22) {
        vlSelfRef.single_cycle_tb__DOT__u_core__DOT__u_rf__DOT__regs[__Vdly_Dim0__single_cycle_tb__DOT__u_core__DOT__u_rf__DOT__regs_21] 
            = __Vdly_Val__single_cycle_tb__DOT__u_core__DOT__u_rf__DOT__regs_20;
    }
    if (__Vdly_Set__single_cycle_tb__DOT__mem_7) {
        vlSelfRef.single_cycle_tb__DOT__mem[__Vdly_Dim0__single_cycle_tb__DOT__mem_6] 
            = ((0xffffff00U & vlSelfRef.single_cycle_tb__DOT__mem
                [__Vdly_Dim0__single_cycle_tb__DOT__mem_6]) 
               | (::IData)(__Vdly_Val__single_cycle_tb__DOT__mem_5));
    }
    if (__Vdly_Set__single_cycle_tb__DOT__mem_10) {
        vlSelfRef.single_cycle_tb__DOT__mem[__Vdly_Dim0__single_cycle_tb__DOT__mem_9] 
            = ((0xffff00ffU & vlSelfRef.single_cycle_tb__DOT__mem
                [__Vdly_Dim0__single_cycle_tb__DOT__mem_9]) 
               | ((::IData)(__Vdly_Val__single_cycle_tb__DOT__mem_8) 
                  << 8U));
    }
    if (__Vdly_Set__single_cycle_tb__DOT__mem_13) {
        vlSelfRef.single_cycle_tb__DOT__mem[__Vdly_Dim0__single_cycle_tb__DOT__mem_12] 
            = ((0xff00ffffU & vlSelfRef.single_cycle_tb__DOT__mem
                [__Vdly_Dim0__single_cycle_tb__DOT__mem_12]) 
               | ((::IData)(__Vdly_Val__single_cycle_tb__DOT__mem_11) 
                  << 0x00000010U));
    }
    if (__Vdly_Set__single_cycle_tb__DOT__mem_16) {
        vlSelfRef.single_cycle_tb__DOT__mem[__Vdly_Dim0__single_cycle_tb__DOT__mem_15] 
            = ((0x00ffffffU & vlSelfRef.single_cycle_tb__DOT__mem
                [__Vdly_Dim0__single_cycle_tb__DOT__mem_15]) 
               | ((::IData)(__Vdly_Val__single_cycle_tb__DOT__mem_14) 
                  << 0x00000018U));
    }
}

void Vsingle_cycle_tb___024root___nba_sequent__TOP__1(Vsingle_cycle_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsingle_cycle_tb___024root___nba_sequent__TOP__1\n"); );
    Vsingle_cycle_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::IData/*31:0*/ single_cycle_tb__DOT__u_core__DOT__alu_a;
    single_cycle_tb__DOT__u_core__DOT__alu_a = 0;
    ::IData/*31:0*/ single_cycle_tb__DOT__u_core__DOT__alu_b;
    single_cycle_tb__DOT__u_core__DOT__alu_b = 0;
    ::CData/*3:0*/ single_cycle_tb__DOT__u_core__DOT__u_decode__DOT__alu_op;
    single_cycle_tb__DOT__u_core__DOT__u_decode__DOT__alu_op = 0;
    ::CData/*1:0*/ single_cycle_tb__DOT__u_core__DOT__u_decode__DOT__a_sel;
    single_cycle_tb__DOT__u_core__DOT__u_decode__DOT__a_sel = 0;
    ::CData/*3:0*/ single_cycle_tb__DOT__u_core__DOT__u_decode__DOT__funct3_alu;
    single_cycle_tb__DOT__u_core__DOT__u_decode__DOT__funct3_alu = 0;
    ::CData/*0:0*/ __Vdfg_Regularize_1142;
    __Vdfg_Regularize_1142 = 0;
    ::IData/*31:0*/ __Vdfg_Regularize_1143;
    __Vdfg_Regularize_1143 = 0;
    ::CData/*0:0*/ __Vdfg_Regularize_1149;
    __Vdfg_Regularize_1149 = 0;
    ::CData/*0:0*/ __Vdfg_Regularize_1151;
    __Vdfg_Regularize_1151 = 0;
    ::CData/*0:0*/ __Vdfg_Regularize_1153;
    __Vdfg_Regularize_1153 = 0;
    ::CData/*3:0*/ __Vdfg_Regularize_1155;
    __Vdfg_Regularize_1155 = 0;
    ::CData/*0:0*/ __Vdfg_Regularize_1156;
    __Vdfg_Regularize_1156 = 0;
    ::CData/*0:0*/ __Vdfg_Regularize_1157;
    __Vdfg_Regularize_1157 = 0;
    ::IData/*31:0*/ __Vdfg_Regularize_1158;
    __Vdfg_Regularize_1158 = 0;
    ::CData/*0:0*/ __Vdfg_Regularize_1159;
    __Vdfg_Regularize_1159 = 0;
    // Body
    vlSelfRef.single_cycle_tb__DOT__u_core__DOT__u_pc__DOT__pc 
        = ((::IData)(vlSelfRef.single_cycle_tb__DOT__rst_n)
            ? (((::IData)(vlSelfRef.single_cycle_tb__DOT__u_core__DOT__u_decode__DOT__is_jalr) 
                | (::IData)(((0x00000060U == (0x00000060U 
                                              & vlSelfRef.single_cycle_tb__DOT__imem_rdata)) 
                             & (((vlSelfRef.single_cycle_tb__DOT__imem_rdata 
                                  >> 3U) & (::IData)(vlSelfRef.__Vdfg_Regularize_1150)) 
                                | ((~ (vlSelfRef.single_cycle_tb__DOT__imem_rdata 
                                       >> 4U)) & ((
                                                   (0x00004000U 
                                                    & vlSelfRef.single_cycle_tb__DOT__imem_rdata)
                                                    ? 
                                                   ((0x00002000U 
                                                     & vlSelfRef.single_cycle_tb__DOT__imem_rdata)
                                                     ? 
                                                    ((0x00001000U 
                                                      & vlSelfRef.single_cycle_tb__DOT__imem_rdata)
                                                      ? 
                                                     (vlSelfRef.single_cycle_tb__DOT__u_core__DOT__u_rf__DOT__rd1 
                                                      >= vlSelfRef.single_cycle_tb__DOT__u_core__DOT__u_rf__DOT__rd2)
                                                      : 
                                                     (vlSelfRef.single_cycle_tb__DOT__u_core__DOT__u_rf__DOT__rd1 
                                                      < vlSelfRef.single_cycle_tb__DOT__u_core__DOT__u_rf__DOT__rd2))
                                                     : 
                                                    ((0x00001000U 
                                                      & vlSelfRef.single_cycle_tb__DOT__imem_rdata)
                                                      ? 
                                                     VL_GTES_III(32, vlSelfRef.single_cycle_tb__DOT__u_core__DOT__u_rf__DOT__rd1, vlSelfRef.single_cycle_tb__DOT__u_core__DOT__u_rf__DOT__rd2)
                                                      : 
                                                     VL_LTS_III(32, vlSelfRef.single_cycle_tb__DOT__u_core__DOT__u_rf__DOT__rd1, vlSelfRef.single_cycle_tb__DOT__u_core__DOT__u_rf__DOT__rd2)))
                                                    : 
                                                   ((~ 
                                                     (vlSelfRef.single_cycle_tb__DOT__imem_rdata 
                                                      >> 0x0000000dU)) 
                                                    & ((0x00001000U 
                                                        & vlSelfRef.single_cycle_tb__DOT__imem_rdata)
                                                        ? 
                                                       (vlSelfRef.single_cycle_tb__DOT__u_core__DOT__u_rf__DOT__rd2 
                                                        != vlSelfRef.single_cycle_tb__DOT__u_core__DOT__u_rf__DOT__rd1)
                                                        : 
                                                       (vlSelfRef.single_cycle_tb__DOT__u_core__DOT__u_rf__DOT__rd2 
                                                        == vlSelfRef.single_cycle_tb__DOT__u_core__DOT__u_rf__DOT__rd1)))) 
                                                  & (::IData)(vlSelfRef.__Vdfg_Regularize_1139)))))))
                ? ((::IData)(vlSelfRef.single_cycle_tb__DOT__u_core__DOT__u_decode__DOT__is_jalr)
                    ? (0xfffffffeU & vlSelfRef.single_cycle_tb__DOT__u_core__DOT__u_alu__DOT__y)
                    : (vlSelfRef.single_cycle_tb__DOT__u_core__DOT__u_pc__DOT__pc 
                       + vlSelfRef.single_cycle_tb__DOT__u_core__DOT__u_imm__DOT__imm))
                : vlSelfRef.single_cycle_tb__DOT__u_core__DOT__u_pc__DOT__pcplus4)
            : 0U);
    vlSelfRef.single_cycle_tb__DOT__u_core__DOT__u_pc__DOT__pcplus4 
        = ((::IData)(4U) + vlSelfRef.single_cycle_tb__DOT__u_core__DOT__u_pc__DOT__pc);
    vlSelfRef.single_cycle_tb__DOT__imem_rdata = ((0x00010000U 
                                                   > vlSelfRef.single_cycle_tb__DOT__u_core__DOT__u_pc__DOT__pc)
                                                   ? vlSelfRef.single_cycle_tb__DOT__mem
                                                  [
                                                  (0x00003fffU 
                                                   & (vlSelfRef.single_cycle_tb__DOT__u_core__DOT__u_pc__DOT__pc 
                                                      >> 2U))]
                                                   : 0U);
    vlSelfRef.single_cycle_tb__DOT__u_core__DOT__u_rf__DOT__rd1 
        = (((0x1eU >= (0x0000001fU & ((vlSelfRef.single_cycle_tb__DOT__imem_rdata 
                                       >> 0x0000000fU) 
                                      - (::IData)(1U)))) 
            & (0U != (0x0000001fU & (vlSelfRef.single_cycle_tb__DOT__imem_rdata 
                                     >> 0x0000000fU))))
            ? vlSelfRef.single_cycle_tb__DOT__u_core__DOT__u_rf__DOT__regs
           [(0x0000001fU & ((vlSelfRef.single_cycle_tb__DOT__imem_rdata 
                             >> 0x0000000fU) - (::IData)(1U)))]
            : 0U);
    single_cycle_tb__DOT__u_core__DOT__u_decode__DOT__funct3_alu 
        = ((0x00004000U & vlSelfRef.single_cycle_tb__DOT__imem_rdata)
            ? ((0x00002000U & vlSelfRef.single_cycle_tb__DOT__imem_rdata)
                ? ((0x00001000U & vlSelfRef.single_cycle_tb__DOT__imem_rdata)
                    ? 9U : 8U) : ((0x00001000U & vlSelfRef.single_cycle_tb__DOT__imem_rdata)
                                   ? ((0x40000000U 
                                       & vlSelfRef.single_cycle_tb__DOT__imem_rdata)
                                       ? 7U : 6U) : 5U))
            : ((0x00002000U & vlSelfRef.single_cycle_tb__DOT__imem_rdata)
                ? ((0x00001000U & vlSelfRef.single_cycle_tb__DOT__imem_rdata)
                    ? 4U : 3U) : (2U & (- (::IData)(
                                                    (1U 
                                                     & (vlSelfRef.single_cycle_tb__DOT__imem_rdata 
                                                        >> 0x0000000cU)))))));
    __Vdfg_Regularize_1149 = (::IData)((0x00000020U 
                                        == (0x00000030U 
                                            & vlSelfRef.single_cycle_tb__DOT__imem_rdata)));
    vlSelfRef.single_cycle_tb__DOT__u_core__DOT__u_rf__DOT__rd2 
        = (((0x1eU >= (0x0000001fU & ((vlSelfRef.single_cycle_tb__DOT__imem_rdata 
                                       >> 0x00000014U) 
                                      - (::IData)(1U)))) 
            & (0U != (0x0000001fU & (vlSelfRef.single_cycle_tb__DOT__imem_rdata 
                                     >> 0x00000014U))))
            ? vlSelfRef.single_cycle_tb__DOT__u_core__DOT__u_rf__DOT__regs
           [(0x0000001fU & ((vlSelfRef.single_cycle_tb__DOT__imem_rdata 
                             >> 0x00000014U) - (::IData)(1U)))]
            : 0U);
    __Vdfg_Regularize_1143 = ((((- (::IData)((vlSelfRef.single_cycle_tb__DOT__imem_rdata 
                                              >> 0x0000001fU))) 
                                << 0x0000000cU) | (vlSelfRef.single_cycle_tb__DOT__imem_rdata 
                                                   >> 0x00000014U)) 
                              & (- (::IData)((3U == 
                                              (3U & vlSelfRef.single_cycle_tb__DOT__imem_rdata)))));
    __Vdfg_Regularize_1158 = (0xfffff000U & (vlSelfRef.single_cycle_tb__DOT__imem_rdata 
                                             & (- (::IData)(
                                                            (3U 
                                                             == 
                                                             (3U 
                                                              & vlSelfRef.single_cycle_tb__DOT__imem_rdata))))));
    __Vdfg_Regularize_1151 = (::IData)((0x00000010U 
                                        == (0x00000018U 
                                            & vlSelfRef.single_cycle_tb__DOT__imem_rdata)));
    __Vdfg_Regularize_1153 = (::IData)((4U == (0x0000000cU 
                                               & vlSelfRef.single_cycle_tb__DOT__imem_rdata)));
    __Vdfg_Regularize_1159 = (::IData)((7U == (7U & vlSelfRef.single_cycle_tb__DOT__imem_rdata)));
    __Vdfg_Regularize_1142 = (::IData)((1U == (5U & vlSelfRef.single_cycle_tb__DOT__imem_rdata)));
    vlSelfRef.__Vdfg_Regularize_1140 = (::IData)((3U 
                                                  == 
                                                  (0x0000000bU 
                                                   & vlSelfRef.single_cycle_tb__DOT__imem_rdata)));
    single_cycle_tb__DOT__u_core__DOT__u_decode__DOT__a_sel 
        = (((0x00000020U & vlSelfRef.single_cycle_tb__DOT__imem_rdata)
             ? (2U & ((- (::IData)((::IData)(__Vdfg_Regularize_1151))) 
                      & (- (::IData)((7U == (7U & vlSelfRef.single_cycle_tb__DOT__imem_rdata))))))
             : (1U & ((- (::IData)(((vlSelfRef.single_cycle_tb__DOT__imem_rdata 
                                     >> 4U) & (::IData)(__Vdfg_Regularize_1153)))) 
                      & (- (::IData)((3U == (3U & vlSelfRef.single_cycle_tb__DOT__imem_rdata))))))) 
           & (- (::IData)((1U & (~ (vlSelfRef.single_cycle_tb__DOT__imem_rdata 
                                    >> 6U))))));
    vlSelfRef.__Vdfg_Regularize_1150 = ((~ (vlSelfRef.single_cycle_tb__DOT__imem_rdata 
                                            >> 4U)) 
                                        & (::IData)(__Vdfg_Regularize_1159));
    __Vdfg_Regularize_1157 = ((~ (vlSelfRef.single_cycle_tb__DOT__imem_rdata 
                                  >> 3U)) & (::IData)(__Vdfg_Regularize_1159));
    __Vdfg_Regularize_1155 = (0x0000000fU & (- (::IData)(
                                                         ((::IData)(__Vdfg_Regularize_1142) 
                                                          & ((vlSelfRef.single_cycle_tb__DOT__imem_rdata 
                                                              >> 1U) 
                                                             & (::IData)(__Vdfg_Regularize_1151))))));
    if ((0x00000040U & vlSelfRef.single_cycle_tb__DOT__imem_rdata)) {
        vlSelfRef.single_cycle_tb__DOT__u_core__DOT__u_decode__DOT__wb_sel 
            = (2U & ((- (::IData)((::IData)(__Vdfg_Regularize_1149))) 
                     & (- (::IData)((7U == (7U & vlSelfRef.single_cycle_tb__DOT__imem_rdata))))));
        vlSelfRef.single_cycle_tb__DOT__u_core__DOT__u_imm__DOT__imm 
            = ((- (::IData)((1U & (~ (vlSelfRef.single_cycle_tb__DOT__imem_rdata 
                                      >> 4U))))) & 
               (((8U & vlSelfRef.single_cycle_tb__DOT__imem_rdata)
                  ? (((((0x00000ffeU & ((- (::IData)(
                                                     (vlSelfRef.single_cycle_tb__DOT__imem_rdata 
                                                      >> 0x0000001fU))) 
                                        << 1U)) | (vlSelfRef.single_cycle_tb__DOT__imem_rdata 
                                                   >> 0x0000001fU)) 
                       << 0x00000014U) | ((((0x000001feU 
                                             & (vlSelfRef.single_cycle_tb__DOT__imem_rdata 
                                                >> 0x0000000bU)) 
                                            | (1U & 
                                               (vlSelfRef.single_cycle_tb__DOT__imem_rdata 
                                                >> 0x00000014U))) 
                                           << 0x0000000bU) 
                                          | (0x000007feU 
                                             & (vlSelfRef.single_cycle_tb__DOT__imem_rdata 
                                                >> 0x00000014U)))) 
                     & (- (::IData)((7U == (7U & vlSelfRef.single_cycle_tb__DOT__imem_rdata)))))
                  : ((4U & vlSelfRef.single_cycle_tb__DOT__imem_rdata)
                      ? __Vdfg_Regularize_1143 : ((
                                                   ((- (::IData)(
                                                                 (vlSelfRef.single_cycle_tb__DOT__imem_rdata 
                                                                  >> 0x0000001fU))) 
                                                    << 0x0000000dU) 
                                                   | ((((2U 
                                                         & (vlSelfRef.single_cycle_tb__DOT__imem_rdata 
                                                            >> 0x0000001eU)) 
                                                        | (1U 
                                                           & (vlSelfRef.single_cycle_tb__DOT__imem_rdata 
                                                              >> 7U))) 
                                                       << 0x0000000bU) 
                                                      | ((0x000007e0U 
                                                          & (vlSelfRef.single_cycle_tb__DOT__imem_rdata 
                                                             >> 0x00000014U)) 
                                                         | (0x0000001eU 
                                                            & (vlSelfRef.single_cycle_tb__DOT__imem_rdata 
                                                               >> 7U))))) 
                                                  & (- (::IData)(
                                                                 (3U 
                                                                  == 
                                                                  (3U 
                                                                   & vlSelfRef.single_cycle_tb__DOT__imem_rdata))))))) 
                & (- (::IData)((1U & (vlSelfRef.single_cycle_tb__DOT__imem_rdata 
                                      >> 5U))))));
        single_cycle_tb__DOT__u_core__DOT__u_decode__DOT__alu_op 
            = (1U & (- (::IData)((::IData)((((2U == 
                                              (0x0000000aU 
                                               & vlSelfRef.single_cycle_tb__DOT__imem_rdata)) 
                                             & (::IData)(__Vdfg_Regularize_1149)) 
                                            & (::IData)(__Vdfg_Regularize_1142))))));
    } else {
        vlSelfRef.single_cycle_tb__DOT__u_core__DOT__u_decode__DOT__wb_sel 
            = (1U & ((- (::IData)((1U & (~ (0U != (0x0000000fU 
                                                   & (vlSelfRef.single_cycle_tb__DOT__imem_rdata 
                                                      >> 2U))))))) 
                     & (- (::IData)((3U == (3U & vlSelfRef.single_cycle_tb__DOT__imem_rdata))))));
        if ((0x00000020U & vlSelfRef.single_cycle_tb__DOT__imem_rdata)) {
            vlSelfRef.single_cycle_tb__DOT__u_core__DOT__u_imm__DOT__imm 
                = ((0x00000010U & vlSelfRef.single_cycle_tb__DOT__imem_rdata)
                    ? ((- (::IData)((::IData)(__Vdfg_Regularize_1153))) 
                       & __Vdfg_Regularize_1158) : 
                   ((((- (::IData)((vlSelfRef.single_cycle_tb__DOT__imem_rdata 
                                    >> 0x0000001fU))) 
                      << 0x0000000cU) | ((0x00000fe0U 
                                          & (vlSelfRef.single_cycle_tb__DOT__imem_rdata 
                                             >> 0x00000014U)) 
                                         | (0x0000001fU 
                                            & (vlSelfRef.single_cycle_tb__DOT__imem_rdata 
                                               >> 7U)))) 
                    & (- (::IData)(((::IData)(__Vdfg_Regularize_1142) 
                                    & (2U == (0x0000000aU 
                                              & vlSelfRef.single_cycle_tb__DOT__imem_rdata)))))));
            single_cycle_tb__DOT__u_core__DOT__u_decode__DOT__alu_op 
                = (((::IData)((0x40000000U == (0x40007000U 
                                               & vlSelfRef.single_cycle_tb__DOT__imem_rdata)))
                     ? 1U : (::IData)(single_cycle_tb__DOT__u_core__DOT__u_decode__DOT__funct3_alu)) 
                   & (::IData)(__Vdfg_Regularize_1155));
        } else {
            vlSelfRef.single_cycle_tb__DOT__u_core__DOT__u_imm__DOT__imm 
                = ((0x00000010U & vlSelfRef.single_cycle_tb__DOT__imem_rdata)
                    ? (((4U & vlSelfRef.single_cycle_tb__DOT__imem_rdata)
                         ? __Vdfg_Regularize_1158 : __Vdfg_Regularize_1143) 
                       & (- (::IData)((1U & (~ (vlSelfRef.single_cycle_tb__DOT__imem_rdata 
                                                >> 3U))))))
                    : (__Vdfg_Regularize_1143 & ((- (::IData)(
                                                              (1U 
                                                               & (~ 
                                                                  (vlSelfRef.single_cycle_tb__DOT__imem_rdata 
                                                                   >> 3U))))) 
                                                 & (- (::IData)(
                                                                (1U 
                                                                 & (~ 
                                                                    (vlSelfRef.single_cycle_tb__DOT__imem_rdata 
                                                                     >> 2U))))))));
            single_cycle_tb__DOT__u_core__DOT__u_decode__DOT__alu_op 
                = ((::IData)(single_cycle_tb__DOT__u_core__DOT__u_decode__DOT__funct3_alu) 
                   & (::IData)(__Vdfg_Regularize_1155));
        }
    }
    vlSelfRef.__Vdfg_Regularize_1139 = ((~ (vlSelfRef.single_cycle_tb__DOT__imem_rdata 
                                            >> 2U)) 
                                        & (::IData)(vlSelfRef.__Vdfg_Regularize_1140));
    single_cycle_tb__DOT__u_core__DOT__alu_a = ((0U 
                                                 == (::IData)(single_cycle_tb__DOT__u_core__DOT__u_decode__DOT__a_sel))
                                                 ? vlSelfRef.single_cycle_tb__DOT__u_core__DOT__u_rf__DOT__rd1
                                                 : 
                                                (vlSelfRef.single_cycle_tb__DOT__u_core__DOT__u_pc__DOT__pc 
                                                 & (- (::IData)(
                                                                (1U 
                                                                 == (::IData)(single_cycle_tb__DOT__u_core__DOT__u_decode__DOT__a_sel))))));
    __Vdfg_Regularize_1156 = ((~ (vlSelfRef.single_cycle_tb__DOT__imem_rdata 
                                  >> 4U)) & (::IData)(__Vdfg_Regularize_1157));
    vlSelfRef.single_cycle_tb__DOT__u_core__DOT__u_decode__DOT__mem_write 
        = (::IData)(((0x00000020U == (0x00000070U & vlSelfRef.single_cycle_tb__DOT__imem_rdata)) 
                     & (::IData)(vlSelfRef.__Vdfg_Regularize_1139)));
    vlSelfRef.__Vdfg_Regularize_1147 = ((0x00000010U 
                                         & vlSelfRef.single_cycle_tb__DOT__imem_rdata)
                                         ? (::IData)(vlSelfRef.__Vdfg_Regularize_1140)
                                         : (::IData)(vlSelfRef.__Vdfg_Regularize_1139));
    vlSelfRef.single_cycle_tb__DOT__u_core__DOT__u_decode__DOT__is_jalr 
        = (::IData)(((0x00000060U == (0x00000060U & vlSelfRef.single_cycle_tb__DOT__imem_rdata)) 
                     & (::IData)(__Vdfg_Regularize_1156)));
    vlSelfRef.single_cycle_tb__DOT__u_core__DOT__u_lsu__DOT__wdata 
        = ((::IData)(vlSelfRef.single_cycle_tb__DOT__u_core__DOT__u_decode__DOT__mem_write)
            ? ((0U == (7U & (vlSelfRef.single_cycle_tb__DOT__imem_rdata 
                             >> 0x0000000cU))) ? ((vlSelfRef.single_cycle_tb__DOT__u_core__DOT__u_rf__DOT__rd2 
                                                   << 0x00000018U) 
                                                  | ((0x00ff0000U 
                                                      & (vlSelfRef.single_cycle_tb__DOT__u_core__DOT__u_rf__DOT__rd2 
                                                         << 0x00000010U)) 
                                                     | ((0x0000ff00U 
                                                         & (vlSelfRef.single_cycle_tb__DOT__u_core__DOT__u_rf__DOT__rd2 
                                                            << 8U)) 
                                                        | (0x000000ffU 
                                                           & vlSelfRef.single_cycle_tb__DOT__u_core__DOT__u_rf__DOT__rd2))))
                : ((1U == (7U & (vlSelfRef.single_cycle_tb__DOT__imem_rdata 
                                 >> 0x0000000cU))) ? 
                   ((vlSelfRef.single_cycle_tb__DOT__u_core__DOT__u_rf__DOT__rd2 
                     << 0x00000010U) | (0x0000ffffU 
                                        & vlSelfRef.single_cycle_tb__DOT__u_core__DOT__u_rf__DOT__rd2))
                    : vlSelfRef.single_cycle_tb__DOT__u_core__DOT__u_rf__DOT__rd2))
            : vlSelfRef.single_cycle_tb__DOT__u_core__DOT__u_rf__DOT__rd2);
    single_cycle_tb__DOT__u_core__DOT__alu_b = (((0x00000040U 
                                                  & vlSelfRef.single_cycle_tb__DOT__imem_rdata)
                                                  ? 
                                                 ((vlSelfRef.single_cycle_tb__DOT__imem_rdata 
                                                   >> 5U) 
                                                  & (::IData)(__Vdfg_Regularize_1156))
                                                  : 
                                                 ((0x00000020U 
                                                   & vlSelfRef.single_cycle_tb__DOT__imem_rdata)
                                                   ? 
                                                  ((0x00000010U 
                                                    & vlSelfRef.single_cycle_tb__DOT__imem_rdata)
                                                    ? (::IData)(__Vdfg_Regularize_1157)
                                                    : (::IData)(vlSelfRef.__Vdfg_Regularize_1139))
                                                   : (::IData)(vlSelfRef.__Vdfg_Regularize_1147)))
                                                 ? vlSelfRef.single_cycle_tb__DOT__u_core__DOT__u_imm__DOT__imm
                                                 : vlSelfRef.single_cycle_tb__DOT__u_core__DOT__u_rf__DOT__rd2);
    vlSelfRef.single_cycle_tb__DOT__u_core__DOT__u_alu__DOT__y 
        = ((8U & (::IData)(single_cycle_tb__DOT__u_core__DOT__u_decode__DOT__alu_op))
            ? ((- (::IData)((1U & (~ ((::IData)(single_cycle_tb__DOT__u_core__DOT__u_decode__DOT__alu_op) 
                                      >> 1U))))) & 
               (((1U & (::IData)(single_cycle_tb__DOT__u_core__DOT__u_decode__DOT__alu_op))
                  ? (single_cycle_tb__DOT__u_core__DOT__alu_a 
                     & single_cycle_tb__DOT__u_core__DOT__alu_b)
                  : (single_cycle_tb__DOT__u_core__DOT__alu_a 
                     | single_cycle_tb__DOT__u_core__DOT__alu_b)) 
                & (- (::IData)((1U & (~ ((::IData)(single_cycle_tb__DOT__u_core__DOT__u_decode__DOT__alu_op) 
                                         >> 2U)))))))
            : ((4U & (::IData)(single_cycle_tb__DOT__u_core__DOT__u_decode__DOT__alu_op))
                ? ((2U & (::IData)(single_cycle_tb__DOT__u_core__DOT__u_decode__DOT__alu_op))
                    ? ((1U & (::IData)(single_cycle_tb__DOT__u_core__DOT__u_decode__DOT__alu_op))
                        ? VL_SHIFTRS_III(32,32,5, single_cycle_tb__DOT__u_core__DOT__alu_a, 
                                         (0x0000001fU 
                                          & single_cycle_tb__DOT__u_core__DOT__alu_b))
                        : (single_cycle_tb__DOT__u_core__DOT__alu_a 
                           >> (0x0000001fU & single_cycle_tb__DOT__u_core__DOT__alu_b)))
                    : ((1U & (::IData)(single_cycle_tb__DOT__u_core__DOT__u_decode__DOT__alu_op))
                        ? (single_cycle_tb__DOT__u_core__DOT__alu_a 
                           ^ single_cycle_tb__DOT__u_core__DOT__alu_b)
                        : (1U & (- (::IData)((single_cycle_tb__DOT__u_core__DOT__alu_a 
                                              < single_cycle_tb__DOT__u_core__DOT__alu_b))))))
                : ((2U & (::IData)(single_cycle_tb__DOT__u_core__DOT__u_decode__DOT__alu_op))
                    ? ((1U & (::IData)(single_cycle_tb__DOT__u_core__DOT__u_decode__DOT__alu_op))
                        ? (1U & (- (::IData)(VL_LTS_III(32, single_cycle_tb__DOT__u_core__DOT__alu_a, single_cycle_tb__DOT__u_core__DOT__alu_b))))
                        : (single_cycle_tb__DOT__u_core__DOT__alu_a 
                           << (0x0000001fU & single_cycle_tb__DOT__u_core__DOT__alu_b)))
                    : ((1U & (::IData)(single_cycle_tb__DOT__u_core__DOT__u_decode__DOT__alu_op))
                        ? (single_cycle_tb__DOT__u_core__DOT__alu_a 
                           - single_cycle_tb__DOT__u_core__DOT__alu_b)
                        : (single_cycle_tb__DOT__u_core__DOT__alu_a 
                           + single_cycle_tb__DOT__u_core__DOT__alu_b)))));
    vlSelfRef.single_cycle_tb__DOT__u_core__DOT__u_lsu__DOT__wstrb 
        = (0x0000000fU & (((0U == (7U & (vlSelfRef.single_cycle_tb__DOT__imem_rdata 
                                         >> 0x0000000cU)))
                            ? ((::IData)(1U) << (3U 
                                                 & vlSelfRef.single_cycle_tb__DOT__u_core__DOT__u_alu__DOT__y))
                            : ((1U == (7U & (vlSelfRef.single_cycle_tb__DOT__imem_rdata 
                                             >> 0x0000000cU)))
                                ? ((::IData)(3U) << 
                                   (3U & vlSelfRef.single_cycle_tb__DOT__u_core__DOT__u_alu__DOT__y))
                                : (((::IData)(0x0fU) 
                                    << (3U & vlSelfRef.single_cycle_tb__DOT__u_core__DOT__u_alu__DOT__y)) 
                                   & (- (::IData)((2U 
                                                   == 
                                                   (7U 
                                                    & (vlSelfRef.single_cycle_tb__DOT__imem_rdata 
                                                       >> 0x0000000cU)))))))) 
                          & (- (::IData)((::IData)(vlSelfRef.single_cycle_tb__DOT__u_core__DOT__u_decode__DOT__mem_write)))));
    vlSelfRef.single_cycle_tb__DOT__dmem_rdata = ((0x00010000U 
                                                   > vlSelfRef.single_cycle_tb__DOT__u_core__DOT__u_alu__DOT__y)
                                                   ? vlSelfRef.single_cycle_tb__DOT__mem
                                                  [
                                                  (0x00003fffU 
                                                   & (vlSelfRef.single_cycle_tb__DOT__u_core__DOT__u_alu__DOT__y 
                                                      >> 2U))]
                                                   : 0U);
    vlSelfRef.single_cycle_tb__DOT__u_core__DOT__u_lsu__DOT__shifted 
        = (vlSelfRef.single_cycle_tb__DOT__dmem_rdata 
           >> (0x00000018U & (vlSelfRef.single_cycle_tb__DOT__u_core__DOT__u_alu__DOT__y 
                              << 3U)));
}

void Vsingle_cycle_tb___024root___timing_ready(Vsingle_cycle_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsingle_cycle_tb___024root___timing_ready\n"); );
    Vsingle_cycle_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((((1ULL & vlSelfRef.__VactTriggered[0U])) != 0ULL)) {
        vlSelfRef.__Vnontrivs.__VtrigSched_h81b2bec0__0.ready(
                                                              "@(posedge single_cycle_tb.clk)");
    }
}

void Vsingle_cycle_tb___024root___timing_resume(Vsingle_cycle_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsingle_cycle_tb___024root___timing_resume\n"); );
    Vsingle_cycle_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__Vnontrivs.__VtrigSched_h81b2bec0__0.moveToResumeQueue(
                                                                      "@(posedge single_cycle_tb.clk)");
    vlSelfRef.__Vnontrivs.__VtrigSched_h81b2bec0__0.resume(
                                                           "@(posedge single_cycle_tb.clk)");
    if ((((4ULL & vlSelfRef.__VactTriggered[0U])) != 0ULL)) {
        vlSelfRef.__Vnontrivs.__VdlySched.resume();
    }
}

void Vsingle_cycle_tb___024root___trigger_orInto__act_vec_vec(::VlUnpacked<::QData/*63:0*/, 1> &out, const ::VlUnpacked<::QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsingle_cycle_tb___024root___trigger_orInto__act_vec_vec\n"); );
    // Locals
    ::IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        out[n] = (out[n] | in[n]);
        n = ((::IData)(1U) + n);
    } while ((0U >= n));
}

void Vsingle_cycle_tb___024root___trigger_clear__act(::VlUnpacked<::QData/*63:0*/, 1> &out) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsingle_cycle_tb___024root___trigger_clear__act\n"); );
    // Locals
    ::IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        out[n] = 0ULL;
        n = ((::IData)(1U) + n);
    } while ((1U > n));
}

void Vsingle_cycle_tb___024root____VbeforeTrig_h81b2bec0__0(Vsingle_cycle_tb___024root* vlSelf, const char* __VeventDescription) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsingle_cycle_tb___024root____VbeforeTrig_h81b2bec0__0\n"); );
    Vsingle_cycle_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::VlUnpacked<::QData/*63:0*/, 1> __VTmp;
    // Body
    __VTmp[0U] = (::QData)((::IData)(((::IData)(vlSelfRef.single_cycle_tb__DOT__clk) 
                                      & (~ (::IData)(vlSelfRef.__Vtrigprevexpr___TOP__single_cycle_tb__DOT__clk__0)))));
    vlSelfRef.__Vtrigprevexpr___TOP__single_cycle_tb__DOT__clk__0 
        = vlSelfRef.single_cycle_tb__DOT__clk;
    if ((1ULL & __VTmp[0U])) {
        vlSelfRef.__Vnontrivs.__VtrigSched_h81b2bec0__0.ready(__VeventDescription);
    }
    vlSelfRef.__VactTriggeredAcc[0U] = (vlSelfRef.__VactTriggeredAcc[0U] 
                                        | __VTmp[0U]);
}

#ifdef VL_DEBUG
void Vsingle_cycle_tb___024root___eval_debug_assertions(Vsingle_cycle_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsingle_cycle_tb___024root___eval_debug_assertions\n"); );
    Vsingle_cycle_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}
#endif  // VL_DEBUG
