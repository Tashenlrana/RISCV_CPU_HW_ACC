// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vprog_tb.h for the primary calling header

#include "Vprog_tb__pch.h"

VlCoroutine Vprog_tb___024root___eval_initial__TOP__Vtiming__0(Vprog_tb___024root* vlSelf);
VlCoroutine Vprog_tb___024root___eval_initial__TOP__Vtiming__1(Vprog_tb___024root* vlSelf);

void Vprog_tb___024root___eval_initial(Vprog_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vprog_tb___024root___eval_initial\n"); );
    Vprog_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Vprog_tb___024root___eval_initial__TOP__Vtiming__0(vlSelf);
    Vprog_tb___024root___eval_initial__TOP__Vtiming__1(vlSelf);
}

void Vprog_tb___024root___eval_sample(Vprog_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vprog_tb___024root___eval_sample\n"); );
    Vprog_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vprog_tb___024root___dump_triggers__ico(const ::VlUnpacked<::QData/*63:0*/, 1> &triggers, const ::std::string &tag);
#endif  // VL_DEBUG

bool Vprog_tb___024root___eval_ico(Vprog_tb___024root* vlSelf, ::CData/*0:0*/ firstIteration) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vprog_tb___024root___eval_ico\n"); );
    Vprog_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VicoTriggered[0U] = ((0xfffffffffffffffeULL 
                                      & vlSelfRef.__VicoTriggered[0U]) 
                                     | (::IData)((::IData)(firstIteration)));
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vprog_tb___024root___dump_triggers__ico(vlSelfRef.__VicoTriggered, "ico"s);
    }
#endif
    return (0U);
}

void Vprog_tb___024root___timing_ready(Vprog_tb___024root* vlSelf);
void Vprog_tb___024root___trigger_orInto__act_vec_vec(::VlUnpacked<::QData/*63:0*/, 1> &out, const ::VlUnpacked<::QData/*63:0*/, 1> &in);
#ifdef VL_DEBUG
VL_ATTR_COLD void Vprog_tb___024root___dump_triggers__act(const ::VlUnpacked<::QData/*63:0*/, 1> &triggers, const ::std::string &tag);
#endif  // VL_DEBUG
bool Vprog_tb___024root___trigger_anySet__act(const ::VlUnpacked<::QData/*63:0*/, 1> &in);
void Vprog_tb___024root___timing_resume(Vprog_tb___024root* vlSelf);
void Vprog_tb___024root___act_comb__TOP__0(Vprog_tb___024root* vlSelf);

bool Vprog_tb___024root___eval_act(Vprog_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vprog_tb___024root___eval_act\n"); );
    Vprog_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::CData/*0:0*/ __VactExecute;
    // Body
    {
        // Inlined CFunc: _eval_triggers_vec__act
        vlSelfRef.__VactTriggered[0U] = (::QData)((::IData)(
                                                            ((vlSelfRef.__Vnontrivs.__VdlySched.awaitingCurrentTime() 
                                                              << 2U) 
                                                             | ((((~ (::IData)(vlSelfRef.prog_tb__DOT__rst_n)) 
                                                                  & (::IData)(vlSelfRef.__Vtrigprevexpr___TOP__prog_tb__DOT__rst_n__0)) 
                                                                 << 1U) 
                                                                | ((::IData)(vlSelfRef.prog_tb__DOT__clk) 
                                                                   & (~ (::IData)(vlSelfRef.__Vtrigprevexpr___TOP__prog_tb__DOT__clk__0)))))));
        vlSelfRef.__Vtrigprevexpr___TOP__prog_tb__DOT__clk__0 
            = vlSelfRef.prog_tb__DOT__clk;
        vlSelfRef.__Vtrigprevexpr___TOP__prog_tb__DOT__rst_n__0 
            = vlSelfRef.prog_tb__DOT__rst_n;
    }
    Vprog_tb___024root___timing_ready(vlSelf);
    Vprog_tb___024root___trigger_orInto__act_vec_vec(vlSelfRef.__VactTriggered, vlSelfRef.__VactTriggeredAcc);
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vprog_tb___024root___dump_triggers__act(vlSelfRef.__VactTriggered, "act"s);
    }
#endif
    Vprog_tb___024root___trigger_orInto__act_vec_vec(vlSelfRef.__VnbaTriggered, vlSelfRef.__VactTriggered);
    __VactExecute = Vprog_tb___024root___trigger_anySet__act(vlSelfRef.__VactTriggered);
    if (__VactExecute) {
        vlSelfRef.__VactTriggeredAcc.fill(0ULL);
        Vprog_tb___024root___timing_resume(vlSelf);
        {
            // Inlined CFunc: _eval_body__act
            if ((((1ULL & vlSelfRef.__VactTriggered[0U])) != 0ULL)) {
                Vprog_tb___024root___act_comb__TOP__0(vlSelf);
            }
        }
    }
    return (__VactExecute);
}

bool Vprog_tb___024root___eval_inact(Vprog_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vprog_tb___024root___eval_inact\n"); );
    Vprog_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::CData/*0:0*/ __VinactExecute;
    // Body
    __VinactExecute = vlSelfRef.__Vnontrivs.__VdlySched.awaitingZeroDelay();
    if (__VinactExecute) {
        VL_FATAL_MT("prog_tb.sv", 2, "", "ZERODLY: Design Verilated with '--no-sched-zero-delay', but #0 delay executed at runtime");
    }
    return (__VinactExecute);
}

void Vprog_tb___024root___nba_sequent__TOP__0(Vprog_tb___024root* vlSelf);
void Vprog_tb___024root___nba_sequent__TOP__1(Vprog_tb___024root* vlSelf);
void Vprog_tb___024root___trigger_clear__act(::VlUnpacked<::QData/*63:0*/, 1> &out);

bool Vprog_tb___024root___eval_nba(Vprog_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vprog_tb___024root___eval_nba\n"); );
    Vprog_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::CData/*0:0*/ __VnbaExecute;
    // Body
    __VnbaExecute = Vprog_tb___024root___trigger_anySet__act(vlSelfRef.__VnbaTriggered);
    if (__VnbaExecute) {
        {
            // Inlined CFunc: _eval_body__nba
            if ((((1ULL & vlSelfRef.__VnbaTriggered[0U])) != 0ULL)) {
                Vprog_tb___024root___nba_sequent__TOP__0(vlSelf);
            }
            if ((((3ULL & vlSelfRef.__VnbaTriggered[0U])) != 0ULL)) {
                Vprog_tb___024root___nba_sequent__TOP__1(vlSelf);
            }
            if ((((1ULL & vlSelfRef.__VnbaTriggered[0U])) != 0ULL)) {
                {
                    // Inlined CFunc: _nba_sequent__TOP__2
                    if (vlSelfRef.__Vdly_Set__prog_tb__DOT__rst_n_1) {
                        vlSelfRef.__Vdly_Set__prog_tb__DOT__rst_n_1 = 0U;
                        vlSelfRef.prog_tb__DOT__rst_n = 1U;
                    }
                }
            }
        }
        Vprog_tb___024root___trigger_clear__act(vlSelfRef.__VnbaTriggered);
    }
    return (__VnbaExecute);
}

bool Vprog_tb___024root___eval_obs(Vprog_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vprog_tb___024root___eval_obs\n"); );
    Vprog_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    return (0U);
}

bool Vprog_tb___024root___eval_react(Vprog_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vprog_tb___024root___eval_react\n"); );
    Vprog_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    return (0U);
}

void Vprog_tb___024root___eval_postponed(Vprog_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vprog_tb___024root___eval_postponed\n"); );
    Vprog_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

void Vprog_tb___024root____VbeforeTrig_h751f2de7__0(Vprog_tb___024root* vlSelf, const char* __VeventDescription);

VlCoroutine Vprog_tb___024root___eval_initial__TOP__Vtiming__0(Vprog_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vprog_tb___024root___eval_initial__TOP__Vtiming__0\n"); );
    Vprog_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::IData/*31:0*/ prog_tb__DOT____VlemExpr_1;
    ::IData/*31:0*/ prog_tb__DOT____VlemExpr_0;
    ::IData/*31:0*/ prog_tb__DOT__unnamedblk2__DOT__i;
    prog_tb__DOT__unnamedblk2__DOT__i = 0;
    ::IData/*31:0*/ prog_tb__DOT__unnamedblk1_1__DOT____Vrepeat0;
    prog_tb__DOT__unnamedblk1_1__DOT____Vrepeat0 = 0;
    // Body
    prog_tb__DOT__unnamedblk2__DOT__i = 0U;
    while (VL_GTS_III(32, 0x00004000U, prog_tb__DOT__unnamedblk2__DOT__i)) {
        vlSelfRef.prog_tb__DOT__mem[(0x00003fffU & prog_tb__DOT__unnamedblk2__DOT__i)] = 0U;
        prog_tb__DOT__unnamedblk2__DOT__i = ((::IData)(1U) 
                                             + prog_tb__DOT__unnamedblk2__DOT__i);
    }
    prog_tb__DOT____VlemExpr_0 = VL_VALUEPLUSARGS_INN(64, "hex=%s"s, 
                                                      vlSelfRef.__Vnontrivs.prog_tb__DOT__hexfile);
    if (VL_UNLIKELY(((1U & (~ (0U != prog_tb__DOT____VlemExpr_0)))))) {
        VL_WRITEF_NX("usage: +hex=prog.hex +expect=XXXXXXXX\n",0);
        VL_FINISH_MT("prog_tb.sv", 33, "");
    }
    prog_tb__DOT____VlemExpr_1 = VL_VALUEPLUSARGS_INI(32, "expect=%h"s, 
                                                      vlSelfRef.prog_tb__DOT__expect_v);
    if ((1U & (~ (0U != prog_tb__DOT____VlemExpr_1)))) {
        vlSelfRef.prog_tb__DOT__expect_v = 0U;
    }
    VL_READMEM_N(true, 32, 16384, 0, vlSelfRef.__Vnontrivs.prog_tb__DOT__hexfile
                 ,  &(vlSelfRef.prog_tb__DOT__mem), 0
                 , ~0ULL);
    prog_tb__DOT__unnamedblk1_1__DOT____Vrepeat0 = 3U;
    while (VL_LTS_III(32, 0U, prog_tb__DOT__unnamedblk1_1__DOT____Vrepeat0)) {
        Vprog_tb___024root____VbeforeTrig_h751f2de7__0(vlSelf, 
                                                       "@(posedge prog_tb.clk)");
        co_await vlSelfRef.__Vnontrivs.__VtrigSched_h751f2de7__0.trigger(0U, 
                                                                         nullptr, 
                                                                         "@(posedge prog_tb.clk)", 
                                                                         "prog_tb.sv", 
                                                                         36);
        prog_tb__DOT__unnamedblk1_1__DOT____Vrepeat0 
            = (prog_tb__DOT__unnamedblk1_1__DOT____Vrepeat0 
               - (::IData)(1U));
    }
    vlSelfRef.__Vdly_Set__prog_tb__DOT__rst_n_1 = 1U;
    co_return;
}

VlCoroutine Vprog_tb___024root___eval_initial__TOP__Vtiming__1(Vprog_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vprog_tb___024root___eval_initial__TOP__Vtiming__1\n"); );
    Vprog_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    while (VL_LIKELY(!vlSymsp->_vm_contextp__->gotFinish())) {
        co_await vlSelfRef.__Vnontrivs.__VdlySched.delay(5ULL, 
                                                         nullptr, 
                                                         "prog_tb.sv", 
                                                         4);
        vlSelfRef.prog_tb__DOT__clk = (1U & (~ (::IData)(vlSelfRef.prog_tb__DOT__clk)));
    }
    co_return;
}

bool Vprog_tb___024root___trigger_anySet__ico(const ::VlUnpacked<::QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vprog_tb___024root___trigger_anySet__ico\n"); );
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

bool Vprog_tb___024root___trigger_anySet__act(const ::VlUnpacked<::QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vprog_tb___024root___trigger_anySet__act\n"); );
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

void Vprog_tb___024root___act_comb__TOP__0(Vprog_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vprog_tb___024root___act_comb__TOP__0\n"); );
    Vprog_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::IData/*31:0*/ prog_tb__DOT__u_core__DOT__alu_a;
    prog_tb__DOT__u_core__DOT__alu_a = 0;
    ::IData/*31:0*/ prog_tb__DOT__u_core__DOT__alu_b;
    prog_tb__DOT__u_core__DOT__alu_b = 0;
    ::CData/*3:0*/ prog_tb__DOT__u_core__DOT__u_decode__DOT__alu_op;
    prog_tb__DOT__u_core__DOT__u_decode__DOT__alu_op = 0;
    ::CData/*1:0*/ prog_tb__DOT__u_core__DOT__u_decode__DOT__a_sel;
    prog_tb__DOT__u_core__DOT__u_decode__DOT__a_sel = 0;
    ::CData/*3:0*/ prog_tb__DOT__u_core__DOT__u_decode__DOT__funct3_alu;
    prog_tb__DOT__u_core__DOT__u_decode__DOT__funct3_alu = 0;
    ::CData/*0:0*/ __Vdfg_Regularize_1141;
    __Vdfg_Regularize_1141 = 0;
    ::IData/*31:0*/ __Vdfg_Regularize_1142;
    __Vdfg_Regularize_1142 = 0;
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
    vlSelfRef.prog_tb__DOT__imem_rdata = ((0x00010000U 
                                           > vlSelfRef.prog_tb__DOT__u_core__DOT__u_pc__DOT__pc)
                                           ? vlSelfRef.prog_tb__DOT__mem
                                          [(0x00003fffU 
                                            & (vlSelfRef.prog_tb__DOT__u_core__DOT__u_pc__DOT__pc 
                                               >> 2U))]
                                           : 0U);
    vlSelfRef.prog_tb__DOT__u_core__DOT__u_rf__DOT__rd1 
        = (((0x1eU >= (0x0000001fU & ((vlSelfRef.prog_tb__DOT__imem_rdata 
                                       >> 0x0000000fU) 
                                      - (::IData)(1U)))) 
            & (0U != (0x0000001fU & (vlSelfRef.prog_tb__DOT__imem_rdata 
                                     >> 0x0000000fU))))
            ? vlSelfRef.prog_tb__DOT__u_core__DOT__u_rf__DOT__regs
           [(0x0000001fU & ((vlSelfRef.prog_tb__DOT__imem_rdata 
                             >> 0x0000000fU) - (::IData)(1U)))]
            : 0U);
    prog_tb__DOT__u_core__DOT__u_decode__DOT__funct3_alu 
        = ((0x00004000U & vlSelfRef.prog_tb__DOT__imem_rdata)
            ? ((0x00002000U & vlSelfRef.prog_tb__DOT__imem_rdata)
                ? ((0x00001000U & vlSelfRef.prog_tb__DOT__imem_rdata)
                    ? 9U : 8U) : ((0x00001000U & vlSelfRef.prog_tb__DOT__imem_rdata)
                                   ? ((0x40000000U 
                                       & vlSelfRef.prog_tb__DOT__imem_rdata)
                                       ? 7U : 6U) : 5U))
            : ((0x00002000U & vlSelfRef.prog_tb__DOT__imem_rdata)
                ? ((0x00001000U & vlSelfRef.prog_tb__DOT__imem_rdata)
                    ? 4U : 3U) : (2U & (- (::IData)(
                                                    (1U 
                                                     & (vlSelfRef.prog_tb__DOT__imem_rdata 
                                                        >> 0x0000000cU)))))));
    __Vdfg_Regularize_1148 = (::IData)((0x00000020U 
                                        == (0x00000030U 
                                            & vlSelfRef.prog_tb__DOT__imem_rdata)));
    vlSelfRef.prog_tb__DOT__u_core__DOT__u_rf__DOT__rd2 
        = (((0x1eU >= (0x0000001fU & ((vlSelfRef.prog_tb__DOT__imem_rdata 
                                       >> 0x00000014U) 
                                      - (::IData)(1U)))) 
            & (0U != (0x0000001fU & (vlSelfRef.prog_tb__DOT__imem_rdata 
                                     >> 0x00000014U))))
            ? vlSelfRef.prog_tb__DOT__u_core__DOT__u_rf__DOT__regs
           [(0x0000001fU & ((vlSelfRef.prog_tb__DOT__imem_rdata 
                             >> 0x00000014U) - (::IData)(1U)))]
            : 0U);
    __Vdfg_Regularize_1142 = ((((- (::IData)((vlSelfRef.prog_tb__DOT__imem_rdata 
                                              >> 0x0000001fU))) 
                                << 0x0000000cU) | (vlSelfRef.prog_tb__DOT__imem_rdata 
                                                   >> 0x00000014U)) 
                              & (- (::IData)((3U == 
                                              (3U & vlSelfRef.prog_tb__DOT__imem_rdata)))));
    __Vdfg_Regularize_1157 = (0xfffff000U & (vlSelfRef.prog_tb__DOT__imem_rdata 
                                             & (- (::IData)(
                                                            (3U 
                                                             == 
                                                             (3U 
                                                              & vlSelfRef.prog_tb__DOT__imem_rdata))))));
    __Vdfg_Regularize_1150 = (::IData)((0x00000010U 
                                        == (0x00000018U 
                                            & vlSelfRef.prog_tb__DOT__imem_rdata)));
    __Vdfg_Regularize_1152 = (::IData)((4U == (0x0000000cU 
                                               & vlSelfRef.prog_tb__DOT__imem_rdata)));
    __Vdfg_Regularize_1158 = (::IData)((7U == (7U & vlSelfRef.prog_tb__DOT__imem_rdata)));
    __Vdfg_Regularize_1141 = (::IData)((1U == (5U & vlSelfRef.prog_tb__DOT__imem_rdata)));
    vlSelfRef.__Vdfg_Regularize_1139 = (::IData)((3U 
                                                  == 
                                                  (0x0000000bU 
                                                   & vlSelfRef.prog_tb__DOT__imem_rdata)));
    prog_tb__DOT__u_core__DOT__u_decode__DOT__a_sel 
        = (((0x00000020U & vlSelfRef.prog_tb__DOT__imem_rdata)
             ? (2U & ((- (::IData)((::IData)(__Vdfg_Regularize_1150))) 
                      & (- (::IData)((7U == (7U & vlSelfRef.prog_tb__DOT__imem_rdata))))))
             : (1U & ((- (::IData)(((vlSelfRef.prog_tb__DOT__imem_rdata 
                                     >> 4U) & (::IData)(__Vdfg_Regularize_1152)))) 
                      & (- (::IData)((3U == (3U & vlSelfRef.prog_tb__DOT__imem_rdata))))))) 
           & (- (::IData)((1U & (~ (vlSelfRef.prog_tb__DOT__imem_rdata 
                                    >> 6U))))));
    vlSelfRef.__Vdfg_Regularize_1149 = ((~ (vlSelfRef.prog_tb__DOT__imem_rdata 
                                            >> 4U)) 
                                        & (::IData)(__Vdfg_Regularize_1158));
    __Vdfg_Regularize_1156 = ((~ (vlSelfRef.prog_tb__DOT__imem_rdata 
                                  >> 3U)) & (::IData)(__Vdfg_Regularize_1158));
    __Vdfg_Regularize_1154 = (0x0000000fU & (- (::IData)(
                                                         ((::IData)(__Vdfg_Regularize_1141) 
                                                          & ((vlSelfRef.prog_tb__DOT__imem_rdata 
                                                              >> 1U) 
                                                             & (::IData)(__Vdfg_Regularize_1150))))));
    if ((0x00000040U & vlSelfRef.prog_tb__DOT__imem_rdata)) {
        vlSelfRef.prog_tb__DOT__u_core__DOT__u_decode__DOT__wb_sel 
            = (2U & ((- (::IData)((::IData)(__Vdfg_Regularize_1148))) 
                     & (- (::IData)((7U == (7U & vlSelfRef.prog_tb__DOT__imem_rdata))))));
        vlSelfRef.prog_tb__DOT__u_core__DOT__u_imm__DOT__imm 
            = ((- (::IData)((1U & (~ (vlSelfRef.prog_tb__DOT__imem_rdata 
                                      >> 4U))))) & 
               (((8U & vlSelfRef.prog_tb__DOT__imem_rdata)
                  ? (((((0x00000ffeU & ((- (::IData)(
                                                     (vlSelfRef.prog_tb__DOT__imem_rdata 
                                                      >> 0x0000001fU))) 
                                        << 1U)) | (vlSelfRef.prog_tb__DOT__imem_rdata 
                                                   >> 0x0000001fU)) 
                       << 0x00000014U) | ((((0x000001feU 
                                             & (vlSelfRef.prog_tb__DOT__imem_rdata 
                                                >> 0x0000000bU)) 
                                            | (1U & 
                                               (vlSelfRef.prog_tb__DOT__imem_rdata 
                                                >> 0x00000014U))) 
                                           << 0x0000000bU) 
                                          | (0x000007feU 
                                             & (vlSelfRef.prog_tb__DOT__imem_rdata 
                                                >> 0x00000014U)))) 
                     & (- (::IData)((7U == (7U & vlSelfRef.prog_tb__DOT__imem_rdata)))))
                  : ((4U & vlSelfRef.prog_tb__DOT__imem_rdata)
                      ? __Vdfg_Regularize_1142 : ((
                                                   ((- (::IData)(
                                                                 (vlSelfRef.prog_tb__DOT__imem_rdata 
                                                                  >> 0x0000001fU))) 
                                                    << 0x0000000dU) 
                                                   | ((((2U 
                                                         & (vlSelfRef.prog_tb__DOT__imem_rdata 
                                                            >> 0x0000001eU)) 
                                                        | (1U 
                                                           & (vlSelfRef.prog_tb__DOT__imem_rdata 
                                                              >> 7U))) 
                                                       << 0x0000000bU) 
                                                      | ((0x000007e0U 
                                                          & (vlSelfRef.prog_tb__DOT__imem_rdata 
                                                             >> 0x00000014U)) 
                                                         | (0x0000001eU 
                                                            & (vlSelfRef.prog_tb__DOT__imem_rdata 
                                                               >> 7U))))) 
                                                  & (- (::IData)(
                                                                 (3U 
                                                                  == 
                                                                  (3U 
                                                                   & vlSelfRef.prog_tb__DOT__imem_rdata))))))) 
                & (- (::IData)((1U & (vlSelfRef.prog_tb__DOT__imem_rdata 
                                      >> 5U))))));
        prog_tb__DOT__u_core__DOT__u_decode__DOT__alu_op 
            = (1U & (- (::IData)((::IData)((((2U == 
                                              (0x0000000aU 
                                               & vlSelfRef.prog_tb__DOT__imem_rdata)) 
                                             & (::IData)(__Vdfg_Regularize_1148)) 
                                            & (::IData)(__Vdfg_Regularize_1141))))));
    } else {
        vlSelfRef.prog_tb__DOT__u_core__DOT__u_decode__DOT__wb_sel 
            = (1U & ((- (::IData)((1U & (~ (0U != (0x0000000fU 
                                                   & (vlSelfRef.prog_tb__DOT__imem_rdata 
                                                      >> 2U))))))) 
                     & (- (::IData)((3U == (3U & vlSelfRef.prog_tb__DOT__imem_rdata))))));
        if ((0x00000020U & vlSelfRef.prog_tb__DOT__imem_rdata)) {
            vlSelfRef.prog_tb__DOT__u_core__DOT__u_imm__DOT__imm 
                = ((0x00000010U & vlSelfRef.prog_tb__DOT__imem_rdata)
                    ? ((- (::IData)((::IData)(__Vdfg_Regularize_1152))) 
                       & __Vdfg_Regularize_1157) : 
                   ((((- (::IData)((vlSelfRef.prog_tb__DOT__imem_rdata 
                                    >> 0x0000001fU))) 
                      << 0x0000000cU) | ((0x00000fe0U 
                                          & (vlSelfRef.prog_tb__DOT__imem_rdata 
                                             >> 0x00000014U)) 
                                         | (0x0000001fU 
                                            & (vlSelfRef.prog_tb__DOT__imem_rdata 
                                               >> 7U)))) 
                    & (- (::IData)(((::IData)(__Vdfg_Regularize_1141) 
                                    & (2U == (0x0000000aU 
                                              & vlSelfRef.prog_tb__DOT__imem_rdata)))))));
            prog_tb__DOT__u_core__DOT__u_decode__DOT__alu_op 
                = (((::IData)((0x40000000U == (0x40007000U 
                                               & vlSelfRef.prog_tb__DOT__imem_rdata)))
                     ? 1U : (::IData)(prog_tb__DOT__u_core__DOT__u_decode__DOT__funct3_alu)) 
                   & (::IData)(__Vdfg_Regularize_1154));
        } else {
            vlSelfRef.prog_tb__DOT__u_core__DOT__u_imm__DOT__imm 
                = ((0x00000010U & vlSelfRef.prog_tb__DOT__imem_rdata)
                    ? (((4U & vlSelfRef.prog_tb__DOT__imem_rdata)
                         ? __Vdfg_Regularize_1157 : __Vdfg_Regularize_1142) 
                       & (- (::IData)((1U & (~ (vlSelfRef.prog_tb__DOT__imem_rdata 
                                                >> 3U))))))
                    : (__Vdfg_Regularize_1142 & ((- (::IData)(
                                                              (1U 
                                                               & (~ 
                                                                  (vlSelfRef.prog_tb__DOT__imem_rdata 
                                                                   >> 3U))))) 
                                                 & (- (::IData)(
                                                                (1U 
                                                                 & (~ 
                                                                    (vlSelfRef.prog_tb__DOT__imem_rdata 
                                                                     >> 2U))))))));
            prog_tb__DOT__u_core__DOT__u_decode__DOT__alu_op 
                = ((::IData)(prog_tb__DOT__u_core__DOT__u_decode__DOT__funct3_alu) 
                   & (::IData)(__Vdfg_Regularize_1154));
        }
    }
    vlSelfRef.__Vdfg_Regularize_1138 = ((~ (vlSelfRef.prog_tb__DOT__imem_rdata 
                                            >> 2U)) 
                                        & (::IData)(vlSelfRef.__Vdfg_Regularize_1139));
    prog_tb__DOT__u_core__DOT__alu_a = ((0U == (::IData)(prog_tb__DOT__u_core__DOT__u_decode__DOT__a_sel))
                                         ? vlSelfRef.prog_tb__DOT__u_core__DOT__u_rf__DOT__rd1
                                         : (vlSelfRef.prog_tb__DOT__u_core__DOT__u_pc__DOT__pc 
                                            & (- (::IData)(
                                                           (1U 
                                                            == (::IData)(prog_tb__DOT__u_core__DOT__u_decode__DOT__a_sel))))));
    __Vdfg_Regularize_1155 = ((~ (vlSelfRef.prog_tb__DOT__imem_rdata 
                                  >> 4U)) & (::IData)(__Vdfg_Regularize_1156));
    vlSelfRef.prog_tb__DOT__u_core__DOT__u_decode__DOT__mem_write 
        = (::IData)(((0x00000020U == (0x00000070U & vlSelfRef.prog_tb__DOT__imem_rdata)) 
                     & (::IData)(vlSelfRef.__Vdfg_Regularize_1138)));
    vlSelfRef.__Vdfg_Regularize_1146 = ((0x00000010U 
                                         & vlSelfRef.prog_tb__DOT__imem_rdata)
                                         ? (::IData)(vlSelfRef.__Vdfg_Regularize_1139)
                                         : (::IData)(vlSelfRef.__Vdfg_Regularize_1138));
    vlSelfRef.prog_tb__DOT__u_core__DOT__u_decode__DOT__is_jalr 
        = (::IData)(((0x00000060U == (0x00000060U & vlSelfRef.prog_tb__DOT__imem_rdata)) 
                     & (::IData)(__Vdfg_Regularize_1155)));
    vlSelfRef.prog_tb__DOT__u_core__DOT__u_lsu__DOT__wdata 
        = ((::IData)(vlSelfRef.prog_tb__DOT__u_core__DOT__u_decode__DOT__mem_write)
            ? ((0U == (7U & (vlSelfRef.prog_tb__DOT__imem_rdata 
                             >> 0x0000000cU))) ? ((vlSelfRef.prog_tb__DOT__u_core__DOT__u_rf__DOT__rd2 
                                                   << 0x00000018U) 
                                                  | ((0x00ff0000U 
                                                      & (vlSelfRef.prog_tb__DOT__u_core__DOT__u_rf__DOT__rd2 
                                                         << 0x00000010U)) 
                                                     | ((0x0000ff00U 
                                                         & (vlSelfRef.prog_tb__DOT__u_core__DOT__u_rf__DOT__rd2 
                                                            << 8U)) 
                                                        | (0x000000ffU 
                                                           & vlSelfRef.prog_tb__DOT__u_core__DOT__u_rf__DOT__rd2))))
                : ((1U == (7U & (vlSelfRef.prog_tb__DOT__imem_rdata 
                                 >> 0x0000000cU))) ? 
                   ((vlSelfRef.prog_tb__DOT__u_core__DOT__u_rf__DOT__rd2 
                     << 0x00000010U) | (0x0000ffffU 
                                        & vlSelfRef.prog_tb__DOT__u_core__DOT__u_rf__DOT__rd2))
                    : vlSelfRef.prog_tb__DOT__u_core__DOT__u_rf__DOT__rd2))
            : vlSelfRef.prog_tb__DOT__u_core__DOT__u_rf__DOT__rd2);
    prog_tb__DOT__u_core__DOT__alu_b = (((0x00000040U 
                                          & vlSelfRef.prog_tb__DOT__imem_rdata)
                                          ? ((vlSelfRef.prog_tb__DOT__imem_rdata 
                                              >> 5U) 
                                             & (::IData)(__Vdfg_Regularize_1155))
                                          : ((0x00000020U 
                                              & vlSelfRef.prog_tb__DOT__imem_rdata)
                                              ? ((0x00000010U 
                                                  & vlSelfRef.prog_tb__DOT__imem_rdata)
                                                  ? (::IData)(__Vdfg_Regularize_1156)
                                                  : (::IData)(vlSelfRef.__Vdfg_Regularize_1138))
                                              : (::IData)(vlSelfRef.__Vdfg_Regularize_1146)))
                                         ? vlSelfRef.prog_tb__DOT__u_core__DOT__u_imm__DOT__imm
                                         : vlSelfRef.prog_tb__DOT__u_core__DOT__u_rf__DOT__rd2);
    vlSelfRef.prog_tb__DOT__u_core__DOT__u_alu__DOT__y 
        = ((8U & (::IData)(prog_tb__DOT__u_core__DOT__u_decode__DOT__alu_op))
            ? ((- (::IData)((1U & (~ ((::IData)(prog_tb__DOT__u_core__DOT__u_decode__DOT__alu_op) 
                                      >> 1U))))) & 
               (((1U & (::IData)(prog_tb__DOT__u_core__DOT__u_decode__DOT__alu_op))
                  ? (prog_tb__DOT__u_core__DOT__alu_a 
                     & prog_tb__DOT__u_core__DOT__alu_b)
                  : (prog_tb__DOT__u_core__DOT__alu_a 
                     | prog_tb__DOT__u_core__DOT__alu_b)) 
                & (- (::IData)((1U & (~ ((::IData)(prog_tb__DOT__u_core__DOT__u_decode__DOT__alu_op) 
                                         >> 2U)))))))
            : ((4U & (::IData)(prog_tb__DOT__u_core__DOT__u_decode__DOT__alu_op))
                ? ((2U & (::IData)(prog_tb__DOT__u_core__DOT__u_decode__DOT__alu_op))
                    ? ((1U & (::IData)(prog_tb__DOT__u_core__DOT__u_decode__DOT__alu_op))
                        ? VL_SHIFTRS_III(32,32,5, prog_tb__DOT__u_core__DOT__alu_a, 
                                         (0x0000001fU 
                                          & prog_tb__DOT__u_core__DOT__alu_b))
                        : (prog_tb__DOT__u_core__DOT__alu_a 
                           >> (0x0000001fU & prog_tb__DOT__u_core__DOT__alu_b)))
                    : ((1U & (::IData)(prog_tb__DOT__u_core__DOT__u_decode__DOT__alu_op))
                        ? (prog_tb__DOT__u_core__DOT__alu_a 
                           ^ prog_tb__DOT__u_core__DOT__alu_b)
                        : (1U & (- (::IData)((prog_tb__DOT__u_core__DOT__alu_a 
                                              < prog_tb__DOT__u_core__DOT__alu_b))))))
                : ((2U & (::IData)(prog_tb__DOT__u_core__DOT__u_decode__DOT__alu_op))
                    ? ((1U & (::IData)(prog_tb__DOT__u_core__DOT__u_decode__DOT__alu_op))
                        ? (1U & (- (::IData)(VL_LTS_III(32, prog_tb__DOT__u_core__DOT__alu_a, prog_tb__DOT__u_core__DOT__alu_b))))
                        : (prog_tb__DOT__u_core__DOT__alu_a 
                           << (0x0000001fU & prog_tb__DOT__u_core__DOT__alu_b)))
                    : ((1U & (::IData)(prog_tb__DOT__u_core__DOT__u_decode__DOT__alu_op))
                        ? (prog_tb__DOT__u_core__DOT__alu_a 
                           - prog_tb__DOT__u_core__DOT__alu_b)
                        : (prog_tb__DOT__u_core__DOT__alu_a 
                           + prog_tb__DOT__u_core__DOT__alu_b)))));
    vlSelfRef.prog_tb__DOT__u_core__DOT__u_lsu__DOT__wstrb 
        = (0x0000000fU & (((0U == (7U & (vlSelfRef.prog_tb__DOT__imem_rdata 
                                         >> 0x0000000cU)))
                            ? ((::IData)(1U) << (3U 
                                                 & vlSelfRef.prog_tb__DOT__u_core__DOT__u_alu__DOT__y))
                            : ((1U == (7U & (vlSelfRef.prog_tb__DOT__imem_rdata 
                                             >> 0x0000000cU)))
                                ? ((::IData)(3U) << 
                                   (3U & vlSelfRef.prog_tb__DOT__u_core__DOT__u_alu__DOT__y))
                                : (((::IData)(0x0fU) 
                                    << (3U & vlSelfRef.prog_tb__DOT__u_core__DOT__u_alu__DOT__y)) 
                                   & (- (::IData)((2U 
                                                   == 
                                                   (7U 
                                                    & (vlSelfRef.prog_tb__DOT__imem_rdata 
                                                       >> 0x0000000cU)))))))) 
                          & (- (::IData)((::IData)(vlSelfRef.prog_tb__DOT__u_core__DOT__u_decode__DOT__mem_write)))));
    vlSelfRef.prog_tb__DOT__dmem_rdata = ((0x00010000U 
                                           > vlSelfRef.prog_tb__DOT__u_core__DOT__u_alu__DOT__y)
                                           ? vlSelfRef.prog_tb__DOT__mem
                                          [(0x00003fffU 
                                            & (vlSelfRef.prog_tb__DOT__u_core__DOT__u_alu__DOT__y 
                                               >> 2U))]
                                           : 0U);
    vlSelfRef.prog_tb__DOT__u_core__DOT__u_lsu__DOT__shifted 
        = (vlSelfRef.prog_tb__DOT__dmem_rdata >> (0x00000018U 
                                                  & (vlSelfRef.prog_tb__DOT__u_core__DOT__u_alu__DOT__y 
                                                     << 3U)));
}

void Vprog_tb___024root___nba_sequent__TOP__0(Vprog_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vprog_tb___024root___nba_sequent__TOP__0\n"); );
    Vprog_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::CData/*7:0*/ __Vdly_Val__prog_tb__DOT__mem_2;
    __Vdly_Val__prog_tb__DOT__mem_2 = 0;
    ::SData/*13:0*/ __Vdly_Dim0__prog_tb__DOT__mem_3;
    __Vdly_Dim0__prog_tb__DOT__mem_3 = 0;
    ::CData/*0:0*/ __Vdly_Set__prog_tb__DOT__mem_4;
    __Vdly_Set__prog_tb__DOT__mem_4 = 0;
    ::CData/*7:0*/ __Vdly_Val__prog_tb__DOT__mem_5;
    __Vdly_Val__prog_tb__DOT__mem_5 = 0;
    ::SData/*13:0*/ __Vdly_Dim0__prog_tb__DOT__mem_6;
    __Vdly_Dim0__prog_tb__DOT__mem_6 = 0;
    ::CData/*0:0*/ __Vdly_Set__prog_tb__DOT__mem_7;
    __Vdly_Set__prog_tb__DOT__mem_7 = 0;
    ::CData/*7:0*/ __Vdly_Val__prog_tb__DOT__mem_8;
    __Vdly_Val__prog_tb__DOT__mem_8 = 0;
    ::SData/*13:0*/ __Vdly_Dim0__prog_tb__DOT__mem_9;
    __Vdly_Dim0__prog_tb__DOT__mem_9 = 0;
    ::CData/*0:0*/ __Vdly_Set__prog_tb__DOT__mem_10;
    __Vdly_Set__prog_tb__DOT__mem_10 = 0;
    ::CData/*7:0*/ __Vdly_Val__prog_tb__DOT__mem_11;
    __Vdly_Val__prog_tb__DOT__mem_11 = 0;
    ::SData/*13:0*/ __Vdly_Dim0__prog_tb__DOT__mem_12;
    __Vdly_Dim0__prog_tb__DOT__mem_12 = 0;
    ::CData/*0:0*/ __Vdly_Set__prog_tb__DOT__mem_13;
    __Vdly_Set__prog_tb__DOT__mem_13 = 0;
    ::IData/*31:0*/ __Vdly_Val__prog_tb__DOT__u_core__DOT__u_rf__DOT__regs_14;
    __Vdly_Val__prog_tb__DOT__u_core__DOT__u_rf__DOT__regs_14 = 0;
    ::CData/*4:0*/ __Vdly_Dim0__prog_tb__DOT__u_core__DOT__u_rf__DOT__regs_15;
    __Vdly_Dim0__prog_tb__DOT__u_core__DOT__u_rf__DOT__regs_15 = 0;
    ::CData/*0:0*/ __Vdly_Set__prog_tb__DOT__u_core__DOT__u_rf__DOT__regs_16;
    __Vdly_Set__prog_tb__DOT__u_core__DOT__u_rf__DOT__regs_16 = 0;
    // Body
    __Vdly_Set__prog_tb__DOT__u_core__DOT__u_rf__DOT__regs_16 = 0U;
    __Vdly_Set__prog_tb__DOT__mem_4 = 0U;
    __Vdly_Set__prog_tb__DOT__mem_7 = 0U;
    __Vdly_Set__prog_tb__DOT__mem_10 = 0U;
    __Vdly_Set__prog_tb__DOT__mem_13 = 0U;
    if (vlSelfRef.prog_tb__DOT__rst_n) {
        vlSelfRef.prog_tb__DOT__cycles = ((::IData)(1U) 
                                          + vlSelfRef.prog_tb__DOT__cycles);
        if (VL_UNLIKELY((((::IData)(vlSelfRef.prog_tb__DOT__u_core__DOT__u_decode__DOT__mem_write) 
                          & (0xf0000004U == vlSelfRef.prog_tb__DOT__u_core__DOT__u_alu__DOT__y))))) {
            VL_WRITEF_NX("%c",1, '#',8,(0x000000ffU 
                                        & vlSelfRef.prog_tb__DOT__u_core__DOT__u_lsu__DOT__wdata));
        }
        if (VL_UNLIKELY((((::IData)(vlSelfRef.prog_tb__DOT__u_core__DOT__u_decode__DOT__mem_write) 
                          & (0xf0000000U == vlSelfRef.prog_tb__DOT__u_core__DOT__u_alu__DOT__y))))) {
            if ((vlSelfRef.prog_tb__DOT__u_core__DOT__u_lsu__DOT__wdata 
                 == vlSelfRef.prog_tb__DOT__expect_v)) {
                VL_WRITEF_NX("PASS  exit value 0x%08x after %0d cycles\n",2
                             , '#',32,vlSelfRef.prog_tb__DOT__u_core__DOT__u_lsu__DOT__wdata
                             , '~',32,vlSelfRef.prog_tb__DOT__cycles);
            } else {
                vlSelfRef.prog_tb__DOT__diff = (vlSelfRef.prog_tb__DOT__u_core__DOT__u_lsu__DOT__wdata 
                                                ^ vlSelfRef.prog_tb__DOT__expect_v);
                VL_WRITEF_NX("FAIL  exit value 0x%08x, expected 0x%08x (bits that differ: 0x%08x)\n",3
                             , '#',32,vlSelfRef.prog_tb__DOT__u_core__DOT__u_lsu__DOT__wdata
                             , '#',32,vlSelfRef.prog_tb__DOT__expect_v
                             , '#',32,vlSelfRef.prog_tb__DOT__diff);
            }
            VL_FINISH_MT("prog_tb.sv", 50, "");
        }
        if (VL_UNLIKELY((VL_LTES_III(32, 0x00001388U, vlSelfRef.prog_tb__DOT__cycles)))) {
            VL_WRITEF_NX("FAIL  no exit after %0d cycles (PC 0x%08x)\n",2
                         , '~',32,vlSelfRef.prog_tb__DOT__cycles
                         , '#',32,vlSelfRef.prog_tb__DOT__u_core__DOT__u_pc__DOT__pc);
            VL_FINISH_MT("prog_tb.sv", 52, "");
        }
    }
    if ((((0x00000040U & vlSelfRef.prog_tb__DOT__imem_rdata)
           ? ((vlSelfRef.prog_tb__DOT__imem_rdata >> 5U) 
              & (::IData)(vlSelfRef.__Vdfg_Regularize_1149))
           : ((0x00000020U & vlSelfRef.prog_tb__DOT__imem_rdata)
               ? ((vlSelfRef.prog_tb__DOT__imem_rdata 
                   >> 4U) & (::IData)(vlSelfRef.__Vdfg_Regularize_1139))
               : (::IData)(vlSelfRef.__Vdfg_Regularize_1146))) 
         & (0U != (0x0000001fU & (vlSelfRef.prog_tb__DOT__imem_rdata 
                                  >> 7U))))) {
        if (VL_LIKELY(((0x1eU >= (0x0000001fU & ((vlSelfRef.prog_tb__DOT__imem_rdata 
                                                  >> 7U) 
                                                 - (::IData)(1U))))))) {
            __Vdly_Val__prog_tb__DOT__u_core__DOT__u_rf__DOT__regs_14 
                = ((1U == (::IData)(vlSelfRef.prog_tb__DOT__u_core__DOT__u_decode__DOT__wb_sel))
                    ? ((0x00004000U & vlSelfRef.prog_tb__DOT__imem_rdata)
                        ? ((- (::IData)((1U & (~ (vlSelfRef.prog_tb__DOT__imem_rdata 
                                                  >> 0x0000000dU))))) 
                           & ((0x0000ff00U & (vlSelfRef.prog_tb__DOT__u_core__DOT__u_lsu__DOT__shifted 
                                              & ((- (::IData)(
                                                              (1U 
                                                               & (vlSelfRef.prog_tb__DOT__imem_rdata 
                                                                  >> 0x0000000cU)))) 
                                                 << 8U))) 
                              | (0x000000ffU & vlSelfRef.prog_tb__DOT__u_core__DOT__u_lsu__DOT__shifted)))
                        : ((0x00002000U & vlSelfRef.prog_tb__DOT__imem_rdata)
                            ? (vlSelfRef.prog_tb__DOT__dmem_rdata 
                               & (- (::IData)((1U & 
                                               (~ (vlSelfRef.prog_tb__DOT__imem_rdata 
                                                   >> 0x0000000cU))))))
                            : ((((0x00001000U & vlSelfRef.prog_tb__DOT__imem_rdata)
                                  ? ((0x00ffff00U & 
                                      ((- (::IData)(
                                                    (1U 
                                                     & (vlSelfRef.prog_tb__DOT__u_core__DOT__u_lsu__DOT__shifted 
                                                        >> 0x0000000fU)))) 
                                       << 8U)) | (0x000000ffU 
                                                  & (vlSelfRef.prog_tb__DOT__u_core__DOT__u_lsu__DOT__shifted 
                                                     >> 8U)))
                                  : (- (::IData)((1U 
                                                  & (vlSelfRef.prog_tb__DOT__u_core__DOT__u_lsu__DOT__shifted 
                                                     >> 7U))))) 
                                << 8U) | (0x000000ffU 
                                          & vlSelfRef.prog_tb__DOT__u_core__DOT__u_lsu__DOT__shifted))))
                    : ((2U == (::IData)(vlSelfRef.prog_tb__DOT__u_core__DOT__u_decode__DOT__wb_sel))
                        ? ((::IData)(4U) + vlSelfRef.prog_tb__DOT__u_core__DOT__u_pc__DOT__pc)
                        : vlSelfRef.prog_tb__DOT__u_core__DOT__u_alu__DOT__y));
            __Vdly_Dim0__prog_tb__DOT__u_core__DOT__u_rf__DOT__regs_15 
                = (0x0000001fU & ((vlSelfRef.prog_tb__DOT__imem_rdata 
                                   >> 7U) - (::IData)(1U)));
            __Vdly_Set__prog_tb__DOT__u_core__DOT__u_rf__DOT__regs_16 = 1U;
        }
    }
    if ((((::IData)(vlSelfRef.prog_tb__DOT__rst_n) 
          & (::IData)(vlSelfRef.prog_tb__DOT__u_core__DOT__u_decode__DOT__mem_write)) 
         & (0x00010000U > vlSelfRef.prog_tb__DOT__u_core__DOT__u_alu__DOT__y))) {
        if ((1U & (::IData)(vlSelfRef.prog_tb__DOT__u_core__DOT__u_lsu__DOT__wstrb))) {
            __Vdly_Val__prog_tb__DOT__mem_2 = (0x000000ffU 
                                               & vlSelfRef.prog_tb__DOT__u_core__DOT__u_lsu__DOT__wdata);
            __Vdly_Dim0__prog_tb__DOT__mem_3 = (0x00003fffU 
                                                & (vlSelfRef.prog_tb__DOT__u_core__DOT__u_alu__DOT__y 
                                                   >> 2U));
            __Vdly_Set__prog_tb__DOT__mem_4 = 1U;
        }
        if ((2U & (::IData)(vlSelfRef.prog_tb__DOT__u_core__DOT__u_lsu__DOT__wstrb))) {
            __Vdly_Val__prog_tb__DOT__mem_5 = (0x000000ffU 
                                               & (vlSelfRef.prog_tb__DOT__u_core__DOT__u_lsu__DOT__wdata 
                                                  >> 8U));
            __Vdly_Dim0__prog_tb__DOT__mem_6 = (0x00003fffU 
                                                & (vlSelfRef.prog_tb__DOT__u_core__DOT__u_alu__DOT__y 
                                                   >> 2U));
            __Vdly_Set__prog_tb__DOT__mem_7 = 1U;
        }
        if ((4U & (::IData)(vlSelfRef.prog_tb__DOT__u_core__DOT__u_lsu__DOT__wstrb))) {
            __Vdly_Val__prog_tb__DOT__mem_8 = (0x000000ffU 
                                               & (vlSelfRef.prog_tb__DOT__u_core__DOT__u_lsu__DOT__wdata 
                                                  >> 0x10U));
            __Vdly_Dim0__prog_tb__DOT__mem_9 = (0x00003fffU 
                                                & (vlSelfRef.prog_tb__DOT__u_core__DOT__u_alu__DOT__y 
                                                   >> 2U));
            __Vdly_Set__prog_tb__DOT__mem_10 = 1U;
        }
        if ((8U & (::IData)(vlSelfRef.prog_tb__DOT__u_core__DOT__u_lsu__DOT__wstrb))) {
            __Vdly_Val__prog_tb__DOT__mem_11 = (vlSelfRef.prog_tb__DOT__u_core__DOT__u_lsu__DOT__wdata 
                                                >> 0x18U);
            __Vdly_Dim0__prog_tb__DOT__mem_12 = (0x00003fffU 
                                                 & (vlSelfRef.prog_tb__DOT__u_core__DOT__u_alu__DOT__y 
                                                    >> 2U));
            __Vdly_Set__prog_tb__DOT__mem_13 = 1U;
        }
    }
    if (__Vdly_Set__prog_tb__DOT__u_core__DOT__u_rf__DOT__regs_16) {
        vlSelfRef.prog_tb__DOT__u_core__DOT__u_rf__DOT__regs[__Vdly_Dim0__prog_tb__DOT__u_core__DOT__u_rf__DOT__regs_15] 
            = __Vdly_Val__prog_tb__DOT__u_core__DOT__u_rf__DOT__regs_14;
    }
    if (__Vdly_Set__prog_tb__DOT__mem_4) {
        vlSelfRef.prog_tb__DOT__mem[__Vdly_Dim0__prog_tb__DOT__mem_3] 
            = ((0xffffff00U & vlSelfRef.prog_tb__DOT__mem
                [__Vdly_Dim0__prog_tb__DOT__mem_3]) 
               | (::IData)(__Vdly_Val__prog_tb__DOT__mem_2));
    }
    if (__Vdly_Set__prog_tb__DOT__mem_7) {
        vlSelfRef.prog_tb__DOT__mem[__Vdly_Dim0__prog_tb__DOT__mem_6] 
            = ((0xffff00ffU & vlSelfRef.prog_tb__DOT__mem
                [__Vdly_Dim0__prog_tb__DOT__mem_6]) 
               | ((::IData)(__Vdly_Val__prog_tb__DOT__mem_5) 
                  << 8U));
    }
    if (__Vdly_Set__prog_tb__DOT__mem_10) {
        vlSelfRef.prog_tb__DOT__mem[__Vdly_Dim0__prog_tb__DOT__mem_9] 
            = ((0xff00ffffU & vlSelfRef.prog_tb__DOT__mem
                [__Vdly_Dim0__prog_tb__DOT__mem_9]) 
               | ((::IData)(__Vdly_Val__prog_tb__DOT__mem_8) 
                  << 0x00000010U));
    }
    if (__Vdly_Set__prog_tb__DOT__mem_13) {
        vlSelfRef.prog_tb__DOT__mem[__Vdly_Dim0__prog_tb__DOT__mem_12] 
            = ((0x00ffffffU & vlSelfRef.prog_tb__DOT__mem
                [__Vdly_Dim0__prog_tb__DOT__mem_12]) 
               | ((::IData)(__Vdly_Val__prog_tb__DOT__mem_11) 
                  << 0x00000018U));
    }
}

void Vprog_tb___024root___nba_sequent__TOP__1(Vprog_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vprog_tb___024root___nba_sequent__TOP__1\n"); );
    Vprog_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::IData/*31:0*/ prog_tb__DOT__u_core__DOT__alu_a;
    prog_tb__DOT__u_core__DOT__alu_a = 0;
    ::IData/*31:0*/ prog_tb__DOT__u_core__DOT__alu_b;
    prog_tb__DOT__u_core__DOT__alu_b = 0;
    ::CData/*3:0*/ prog_tb__DOT__u_core__DOT__u_decode__DOT__alu_op;
    prog_tb__DOT__u_core__DOT__u_decode__DOT__alu_op = 0;
    ::CData/*1:0*/ prog_tb__DOT__u_core__DOT__u_decode__DOT__a_sel;
    prog_tb__DOT__u_core__DOT__u_decode__DOT__a_sel = 0;
    ::CData/*3:0*/ prog_tb__DOT__u_core__DOT__u_decode__DOT__funct3_alu;
    prog_tb__DOT__u_core__DOT__u_decode__DOT__funct3_alu = 0;
    ::CData/*0:0*/ __Vdfg_Regularize_1141;
    __Vdfg_Regularize_1141 = 0;
    ::IData/*31:0*/ __Vdfg_Regularize_1142;
    __Vdfg_Regularize_1142 = 0;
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
    vlSelfRef.prog_tb__DOT__u_core__DOT__u_pc__DOT__pc 
        = ((::IData)(vlSelfRef.prog_tb__DOT__rst_n)
            ? (((::IData)(vlSelfRef.prog_tb__DOT__u_core__DOT__u_decode__DOT__is_jalr) 
                | (::IData)(((0x00000060U == (0x00000060U 
                                              & vlSelfRef.prog_tb__DOT__imem_rdata)) 
                             & (((vlSelfRef.prog_tb__DOT__imem_rdata 
                                  >> 3U) & (::IData)(vlSelfRef.__Vdfg_Regularize_1149)) 
                                | ((~ (vlSelfRef.prog_tb__DOT__imem_rdata 
                                       >> 4U)) & ((
                                                   (0x00004000U 
                                                    & vlSelfRef.prog_tb__DOT__imem_rdata)
                                                    ? 
                                                   ((0x00002000U 
                                                     & vlSelfRef.prog_tb__DOT__imem_rdata)
                                                     ? 
                                                    ((0x00001000U 
                                                      & vlSelfRef.prog_tb__DOT__imem_rdata)
                                                      ? 
                                                     (vlSelfRef.prog_tb__DOT__u_core__DOT__u_rf__DOT__rd1 
                                                      >= vlSelfRef.prog_tb__DOT__u_core__DOT__u_rf__DOT__rd2)
                                                      : 
                                                     (vlSelfRef.prog_tb__DOT__u_core__DOT__u_rf__DOT__rd1 
                                                      < vlSelfRef.prog_tb__DOT__u_core__DOT__u_rf__DOT__rd2))
                                                     : 
                                                    ((0x00001000U 
                                                      & vlSelfRef.prog_tb__DOT__imem_rdata)
                                                      ? 
                                                     VL_GTES_III(32, vlSelfRef.prog_tb__DOT__u_core__DOT__u_rf__DOT__rd1, vlSelfRef.prog_tb__DOT__u_core__DOT__u_rf__DOT__rd2)
                                                      : 
                                                     VL_LTS_III(32, vlSelfRef.prog_tb__DOT__u_core__DOT__u_rf__DOT__rd1, vlSelfRef.prog_tb__DOT__u_core__DOT__u_rf__DOT__rd2)))
                                                    : 
                                                   ((~ 
                                                     (vlSelfRef.prog_tb__DOT__imem_rdata 
                                                      >> 0x0000000dU)) 
                                                    & ((0x00001000U 
                                                        & vlSelfRef.prog_tb__DOT__imem_rdata)
                                                        ? 
                                                       (vlSelfRef.prog_tb__DOT__u_core__DOT__u_rf__DOT__rd2 
                                                        != vlSelfRef.prog_tb__DOT__u_core__DOT__u_rf__DOT__rd1)
                                                        : 
                                                       (vlSelfRef.prog_tb__DOT__u_core__DOT__u_rf__DOT__rd2 
                                                        == vlSelfRef.prog_tb__DOT__u_core__DOT__u_rf__DOT__rd1)))) 
                                                  & (::IData)(vlSelfRef.__Vdfg_Regularize_1138)))))))
                ? ((::IData)(vlSelfRef.prog_tb__DOT__u_core__DOT__u_decode__DOT__is_jalr)
                    ? (0xfffffffeU & vlSelfRef.prog_tb__DOT__u_core__DOT__u_alu__DOT__y)
                    : (vlSelfRef.prog_tb__DOT__u_core__DOT__u_pc__DOT__pc 
                       + vlSelfRef.prog_tb__DOT__u_core__DOT__u_imm__DOT__imm))
                : vlSelfRef.prog_tb__DOT__u_core__DOT__u_pc__DOT__pcplus4)
            : 0U);
    vlSelfRef.prog_tb__DOT__u_core__DOT__u_pc__DOT__pcplus4 
        = ((::IData)(4U) + vlSelfRef.prog_tb__DOT__u_core__DOT__u_pc__DOT__pc);
    vlSelfRef.prog_tb__DOT__imem_rdata = ((0x00010000U 
                                           > vlSelfRef.prog_tb__DOT__u_core__DOT__u_pc__DOT__pc)
                                           ? vlSelfRef.prog_tb__DOT__mem
                                          [(0x00003fffU 
                                            & (vlSelfRef.prog_tb__DOT__u_core__DOT__u_pc__DOT__pc 
                                               >> 2U))]
                                           : 0U);
    vlSelfRef.prog_tb__DOT__u_core__DOT__u_rf__DOT__rd1 
        = (((0x1eU >= (0x0000001fU & ((vlSelfRef.prog_tb__DOT__imem_rdata 
                                       >> 0x0000000fU) 
                                      - (::IData)(1U)))) 
            & (0U != (0x0000001fU & (vlSelfRef.prog_tb__DOT__imem_rdata 
                                     >> 0x0000000fU))))
            ? vlSelfRef.prog_tb__DOT__u_core__DOT__u_rf__DOT__regs
           [(0x0000001fU & ((vlSelfRef.prog_tb__DOT__imem_rdata 
                             >> 0x0000000fU) - (::IData)(1U)))]
            : 0U);
    prog_tb__DOT__u_core__DOT__u_decode__DOT__funct3_alu 
        = ((0x00004000U & vlSelfRef.prog_tb__DOT__imem_rdata)
            ? ((0x00002000U & vlSelfRef.prog_tb__DOT__imem_rdata)
                ? ((0x00001000U & vlSelfRef.prog_tb__DOT__imem_rdata)
                    ? 9U : 8U) : ((0x00001000U & vlSelfRef.prog_tb__DOT__imem_rdata)
                                   ? ((0x40000000U 
                                       & vlSelfRef.prog_tb__DOT__imem_rdata)
                                       ? 7U : 6U) : 5U))
            : ((0x00002000U & vlSelfRef.prog_tb__DOT__imem_rdata)
                ? ((0x00001000U & vlSelfRef.prog_tb__DOT__imem_rdata)
                    ? 4U : 3U) : (2U & (- (::IData)(
                                                    (1U 
                                                     & (vlSelfRef.prog_tb__DOT__imem_rdata 
                                                        >> 0x0000000cU)))))));
    __Vdfg_Regularize_1148 = (::IData)((0x00000020U 
                                        == (0x00000030U 
                                            & vlSelfRef.prog_tb__DOT__imem_rdata)));
    vlSelfRef.prog_tb__DOT__u_core__DOT__u_rf__DOT__rd2 
        = (((0x1eU >= (0x0000001fU & ((vlSelfRef.prog_tb__DOT__imem_rdata 
                                       >> 0x00000014U) 
                                      - (::IData)(1U)))) 
            & (0U != (0x0000001fU & (vlSelfRef.prog_tb__DOT__imem_rdata 
                                     >> 0x00000014U))))
            ? vlSelfRef.prog_tb__DOT__u_core__DOT__u_rf__DOT__regs
           [(0x0000001fU & ((vlSelfRef.prog_tb__DOT__imem_rdata 
                             >> 0x00000014U) - (::IData)(1U)))]
            : 0U);
    __Vdfg_Regularize_1142 = ((((- (::IData)((vlSelfRef.prog_tb__DOT__imem_rdata 
                                              >> 0x0000001fU))) 
                                << 0x0000000cU) | (vlSelfRef.prog_tb__DOT__imem_rdata 
                                                   >> 0x00000014U)) 
                              & (- (::IData)((3U == 
                                              (3U & vlSelfRef.prog_tb__DOT__imem_rdata)))));
    __Vdfg_Regularize_1157 = (0xfffff000U & (vlSelfRef.prog_tb__DOT__imem_rdata 
                                             & (- (::IData)(
                                                            (3U 
                                                             == 
                                                             (3U 
                                                              & vlSelfRef.prog_tb__DOT__imem_rdata))))));
    __Vdfg_Regularize_1150 = (::IData)((0x00000010U 
                                        == (0x00000018U 
                                            & vlSelfRef.prog_tb__DOT__imem_rdata)));
    __Vdfg_Regularize_1152 = (::IData)((4U == (0x0000000cU 
                                               & vlSelfRef.prog_tb__DOT__imem_rdata)));
    __Vdfg_Regularize_1158 = (::IData)((7U == (7U & vlSelfRef.prog_tb__DOT__imem_rdata)));
    __Vdfg_Regularize_1141 = (::IData)((1U == (5U & vlSelfRef.prog_tb__DOT__imem_rdata)));
    vlSelfRef.__Vdfg_Regularize_1139 = (::IData)((3U 
                                                  == 
                                                  (0x0000000bU 
                                                   & vlSelfRef.prog_tb__DOT__imem_rdata)));
    prog_tb__DOT__u_core__DOT__u_decode__DOT__a_sel 
        = (((0x00000020U & vlSelfRef.prog_tb__DOT__imem_rdata)
             ? (2U & ((- (::IData)((::IData)(__Vdfg_Regularize_1150))) 
                      & (- (::IData)((7U == (7U & vlSelfRef.prog_tb__DOT__imem_rdata))))))
             : (1U & ((- (::IData)(((vlSelfRef.prog_tb__DOT__imem_rdata 
                                     >> 4U) & (::IData)(__Vdfg_Regularize_1152)))) 
                      & (- (::IData)((3U == (3U & vlSelfRef.prog_tb__DOT__imem_rdata))))))) 
           & (- (::IData)((1U & (~ (vlSelfRef.prog_tb__DOT__imem_rdata 
                                    >> 6U))))));
    vlSelfRef.__Vdfg_Regularize_1149 = ((~ (vlSelfRef.prog_tb__DOT__imem_rdata 
                                            >> 4U)) 
                                        & (::IData)(__Vdfg_Regularize_1158));
    __Vdfg_Regularize_1156 = ((~ (vlSelfRef.prog_tb__DOT__imem_rdata 
                                  >> 3U)) & (::IData)(__Vdfg_Regularize_1158));
    __Vdfg_Regularize_1154 = (0x0000000fU & (- (::IData)(
                                                         ((::IData)(__Vdfg_Regularize_1141) 
                                                          & ((vlSelfRef.prog_tb__DOT__imem_rdata 
                                                              >> 1U) 
                                                             & (::IData)(__Vdfg_Regularize_1150))))));
    if ((0x00000040U & vlSelfRef.prog_tb__DOT__imem_rdata)) {
        vlSelfRef.prog_tb__DOT__u_core__DOT__u_decode__DOT__wb_sel 
            = (2U & ((- (::IData)((::IData)(__Vdfg_Regularize_1148))) 
                     & (- (::IData)((7U == (7U & vlSelfRef.prog_tb__DOT__imem_rdata))))));
        vlSelfRef.prog_tb__DOT__u_core__DOT__u_imm__DOT__imm 
            = ((- (::IData)((1U & (~ (vlSelfRef.prog_tb__DOT__imem_rdata 
                                      >> 4U))))) & 
               (((8U & vlSelfRef.prog_tb__DOT__imem_rdata)
                  ? (((((0x00000ffeU & ((- (::IData)(
                                                     (vlSelfRef.prog_tb__DOT__imem_rdata 
                                                      >> 0x0000001fU))) 
                                        << 1U)) | (vlSelfRef.prog_tb__DOT__imem_rdata 
                                                   >> 0x0000001fU)) 
                       << 0x00000014U) | ((((0x000001feU 
                                             & (vlSelfRef.prog_tb__DOT__imem_rdata 
                                                >> 0x0000000bU)) 
                                            | (1U & 
                                               (vlSelfRef.prog_tb__DOT__imem_rdata 
                                                >> 0x00000014U))) 
                                           << 0x0000000bU) 
                                          | (0x000007feU 
                                             & (vlSelfRef.prog_tb__DOT__imem_rdata 
                                                >> 0x00000014U)))) 
                     & (- (::IData)((7U == (7U & vlSelfRef.prog_tb__DOT__imem_rdata)))))
                  : ((4U & vlSelfRef.prog_tb__DOT__imem_rdata)
                      ? __Vdfg_Regularize_1142 : ((
                                                   ((- (::IData)(
                                                                 (vlSelfRef.prog_tb__DOT__imem_rdata 
                                                                  >> 0x0000001fU))) 
                                                    << 0x0000000dU) 
                                                   | ((((2U 
                                                         & (vlSelfRef.prog_tb__DOT__imem_rdata 
                                                            >> 0x0000001eU)) 
                                                        | (1U 
                                                           & (vlSelfRef.prog_tb__DOT__imem_rdata 
                                                              >> 7U))) 
                                                       << 0x0000000bU) 
                                                      | ((0x000007e0U 
                                                          & (vlSelfRef.prog_tb__DOT__imem_rdata 
                                                             >> 0x00000014U)) 
                                                         | (0x0000001eU 
                                                            & (vlSelfRef.prog_tb__DOT__imem_rdata 
                                                               >> 7U))))) 
                                                  & (- (::IData)(
                                                                 (3U 
                                                                  == 
                                                                  (3U 
                                                                   & vlSelfRef.prog_tb__DOT__imem_rdata))))))) 
                & (- (::IData)((1U & (vlSelfRef.prog_tb__DOT__imem_rdata 
                                      >> 5U))))));
        prog_tb__DOT__u_core__DOT__u_decode__DOT__alu_op 
            = (1U & (- (::IData)((::IData)((((2U == 
                                              (0x0000000aU 
                                               & vlSelfRef.prog_tb__DOT__imem_rdata)) 
                                             & (::IData)(__Vdfg_Regularize_1148)) 
                                            & (::IData)(__Vdfg_Regularize_1141))))));
    } else {
        vlSelfRef.prog_tb__DOT__u_core__DOT__u_decode__DOT__wb_sel 
            = (1U & ((- (::IData)((1U & (~ (0U != (0x0000000fU 
                                                   & (vlSelfRef.prog_tb__DOT__imem_rdata 
                                                      >> 2U))))))) 
                     & (- (::IData)((3U == (3U & vlSelfRef.prog_tb__DOT__imem_rdata))))));
        if ((0x00000020U & vlSelfRef.prog_tb__DOT__imem_rdata)) {
            vlSelfRef.prog_tb__DOT__u_core__DOT__u_imm__DOT__imm 
                = ((0x00000010U & vlSelfRef.prog_tb__DOT__imem_rdata)
                    ? ((- (::IData)((::IData)(__Vdfg_Regularize_1152))) 
                       & __Vdfg_Regularize_1157) : 
                   ((((- (::IData)((vlSelfRef.prog_tb__DOT__imem_rdata 
                                    >> 0x0000001fU))) 
                      << 0x0000000cU) | ((0x00000fe0U 
                                          & (vlSelfRef.prog_tb__DOT__imem_rdata 
                                             >> 0x00000014U)) 
                                         | (0x0000001fU 
                                            & (vlSelfRef.prog_tb__DOT__imem_rdata 
                                               >> 7U)))) 
                    & (- (::IData)(((::IData)(__Vdfg_Regularize_1141) 
                                    & (2U == (0x0000000aU 
                                              & vlSelfRef.prog_tb__DOT__imem_rdata)))))));
            prog_tb__DOT__u_core__DOT__u_decode__DOT__alu_op 
                = (((::IData)((0x40000000U == (0x40007000U 
                                               & vlSelfRef.prog_tb__DOT__imem_rdata)))
                     ? 1U : (::IData)(prog_tb__DOT__u_core__DOT__u_decode__DOT__funct3_alu)) 
                   & (::IData)(__Vdfg_Regularize_1154));
        } else {
            vlSelfRef.prog_tb__DOT__u_core__DOT__u_imm__DOT__imm 
                = ((0x00000010U & vlSelfRef.prog_tb__DOT__imem_rdata)
                    ? (((4U & vlSelfRef.prog_tb__DOT__imem_rdata)
                         ? __Vdfg_Regularize_1157 : __Vdfg_Regularize_1142) 
                       & (- (::IData)((1U & (~ (vlSelfRef.prog_tb__DOT__imem_rdata 
                                                >> 3U))))))
                    : (__Vdfg_Regularize_1142 & ((- (::IData)(
                                                              (1U 
                                                               & (~ 
                                                                  (vlSelfRef.prog_tb__DOT__imem_rdata 
                                                                   >> 3U))))) 
                                                 & (- (::IData)(
                                                                (1U 
                                                                 & (~ 
                                                                    (vlSelfRef.prog_tb__DOT__imem_rdata 
                                                                     >> 2U))))))));
            prog_tb__DOT__u_core__DOT__u_decode__DOT__alu_op 
                = ((::IData)(prog_tb__DOT__u_core__DOT__u_decode__DOT__funct3_alu) 
                   & (::IData)(__Vdfg_Regularize_1154));
        }
    }
    vlSelfRef.__Vdfg_Regularize_1138 = ((~ (vlSelfRef.prog_tb__DOT__imem_rdata 
                                            >> 2U)) 
                                        & (::IData)(vlSelfRef.__Vdfg_Regularize_1139));
    prog_tb__DOT__u_core__DOT__alu_a = ((0U == (::IData)(prog_tb__DOT__u_core__DOT__u_decode__DOT__a_sel))
                                         ? vlSelfRef.prog_tb__DOT__u_core__DOT__u_rf__DOT__rd1
                                         : (vlSelfRef.prog_tb__DOT__u_core__DOT__u_pc__DOT__pc 
                                            & (- (::IData)(
                                                           (1U 
                                                            == (::IData)(prog_tb__DOT__u_core__DOT__u_decode__DOT__a_sel))))));
    __Vdfg_Regularize_1155 = ((~ (vlSelfRef.prog_tb__DOT__imem_rdata 
                                  >> 4U)) & (::IData)(__Vdfg_Regularize_1156));
    vlSelfRef.prog_tb__DOT__u_core__DOT__u_decode__DOT__mem_write 
        = (::IData)(((0x00000020U == (0x00000070U & vlSelfRef.prog_tb__DOT__imem_rdata)) 
                     & (::IData)(vlSelfRef.__Vdfg_Regularize_1138)));
    vlSelfRef.__Vdfg_Regularize_1146 = ((0x00000010U 
                                         & vlSelfRef.prog_tb__DOT__imem_rdata)
                                         ? (::IData)(vlSelfRef.__Vdfg_Regularize_1139)
                                         : (::IData)(vlSelfRef.__Vdfg_Regularize_1138));
    vlSelfRef.prog_tb__DOT__u_core__DOT__u_decode__DOT__is_jalr 
        = (::IData)(((0x00000060U == (0x00000060U & vlSelfRef.prog_tb__DOT__imem_rdata)) 
                     & (::IData)(__Vdfg_Regularize_1155)));
    vlSelfRef.prog_tb__DOT__u_core__DOT__u_lsu__DOT__wdata 
        = ((::IData)(vlSelfRef.prog_tb__DOT__u_core__DOT__u_decode__DOT__mem_write)
            ? ((0U == (7U & (vlSelfRef.prog_tb__DOT__imem_rdata 
                             >> 0x0000000cU))) ? ((vlSelfRef.prog_tb__DOT__u_core__DOT__u_rf__DOT__rd2 
                                                   << 0x00000018U) 
                                                  | ((0x00ff0000U 
                                                      & (vlSelfRef.prog_tb__DOT__u_core__DOT__u_rf__DOT__rd2 
                                                         << 0x00000010U)) 
                                                     | ((0x0000ff00U 
                                                         & (vlSelfRef.prog_tb__DOT__u_core__DOT__u_rf__DOT__rd2 
                                                            << 8U)) 
                                                        | (0x000000ffU 
                                                           & vlSelfRef.prog_tb__DOT__u_core__DOT__u_rf__DOT__rd2))))
                : ((1U == (7U & (vlSelfRef.prog_tb__DOT__imem_rdata 
                                 >> 0x0000000cU))) ? 
                   ((vlSelfRef.prog_tb__DOT__u_core__DOT__u_rf__DOT__rd2 
                     << 0x00000010U) | (0x0000ffffU 
                                        & vlSelfRef.prog_tb__DOT__u_core__DOT__u_rf__DOT__rd2))
                    : vlSelfRef.prog_tb__DOT__u_core__DOT__u_rf__DOT__rd2))
            : vlSelfRef.prog_tb__DOT__u_core__DOT__u_rf__DOT__rd2);
    prog_tb__DOT__u_core__DOT__alu_b = (((0x00000040U 
                                          & vlSelfRef.prog_tb__DOT__imem_rdata)
                                          ? ((vlSelfRef.prog_tb__DOT__imem_rdata 
                                              >> 5U) 
                                             & (::IData)(__Vdfg_Regularize_1155))
                                          : ((0x00000020U 
                                              & vlSelfRef.prog_tb__DOT__imem_rdata)
                                              ? ((0x00000010U 
                                                  & vlSelfRef.prog_tb__DOT__imem_rdata)
                                                  ? (::IData)(__Vdfg_Regularize_1156)
                                                  : (::IData)(vlSelfRef.__Vdfg_Regularize_1138))
                                              : (::IData)(vlSelfRef.__Vdfg_Regularize_1146)))
                                         ? vlSelfRef.prog_tb__DOT__u_core__DOT__u_imm__DOT__imm
                                         : vlSelfRef.prog_tb__DOT__u_core__DOT__u_rf__DOT__rd2);
    vlSelfRef.prog_tb__DOT__u_core__DOT__u_alu__DOT__y 
        = ((8U & (::IData)(prog_tb__DOT__u_core__DOT__u_decode__DOT__alu_op))
            ? ((- (::IData)((1U & (~ ((::IData)(prog_tb__DOT__u_core__DOT__u_decode__DOT__alu_op) 
                                      >> 1U))))) & 
               (((1U & (::IData)(prog_tb__DOT__u_core__DOT__u_decode__DOT__alu_op))
                  ? (prog_tb__DOT__u_core__DOT__alu_a 
                     & prog_tb__DOT__u_core__DOT__alu_b)
                  : (prog_tb__DOT__u_core__DOT__alu_a 
                     | prog_tb__DOT__u_core__DOT__alu_b)) 
                & (- (::IData)((1U & (~ ((::IData)(prog_tb__DOT__u_core__DOT__u_decode__DOT__alu_op) 
                                         >> 2U)))))))
            : ((4U & (::IData)(prog_tb__DOT__u_core__DOT__u_decode__DOT__alu_op))
                ? ((2U & (::IData)(prog_tb__DOT__u_core__DOT__u_decode__DOT__alu_op))
                    ? ((1U & (::IData)(prog_tb__DOT__u_core__DOT__u_decode__DOT__alu_op))
                        ? VL_SHIFTRS_III(32,32,5, prog_tb__DOT__u_core__DOT__alu_a, 
                                         (0x0000001fU 
                                          & prog_tb__DOT__u_core__DOT__alu_b))
                        : (prog_tb__DOT__u_core__DOT__alu_a 
                           >> (0x0000001fU & prog_tb__DOT__u_core__DOT__alu_b)))
                    : ((1U & (::IData)(prog_tb__DOT__u_core__DOT__u_decode__DOT__alu_op))
                        ? (prog_tb__DOT__u_core__DOT__alu_a 
                           ^ prog_tb__DOT__u_core__DOT__alu_b)
                        : (1U & (- (::IData)((prog_tb__DOT__u_core__DOT__alu_a 
                                              < prog_tb__DOT__u_core__DOT__alu_b))))))
                : ((2U & (::IData)(prog_tb__DOT__u_core__DOT__u_decode__DOT__alu_op))
                    ? ((1U & (::IData)(prog_tb__DOT__u_core__DOT__u_decode__DOT__alu_op))
                        ? (1U & (- (::IData)(VL_LTS_III(32, prog_tb__DOT__u_core__DOT__alu_a, prog_tb__DOT__u_core__DOT__alu_b))))
                        : (prog_tb__DOT__u_core__DOT__alu_a 
                           << (0x0000001fU & prog_tb__DOT__u_core__DOT__alu_b)))
                    : ((1U & (::IData)(prog_tb__DOT__u_core__DOT__u_decode__DOT__alu_op))
                        ? (prog_tb__DOT__u_core__DOT__alu_a 
                           - prog_tb__DOT__u_core__DOT__alu_b)
                        : (prog_tb__DOT__u_core__DOT__alu_a 
                           + prog_tb__DOT__u_core__DOT__alu_b)))));
    vlSelfRef.prog_tb__DOT__u_core__DOT__u_lsu__DOT__wstrb 
        = (0x0000000fU & (((0U == (7U & (vlSelfRef.prog_tb__DOT__imem_rdata 
                                         >> 0x0000000cU)))
                            ? ((::IData)(1U) << (3U 
                                                 & vlSelfRef.prog_tb__DOT__u_core__DOT__u_alu__DOT__y))
                            : ((1U == (7U & (vlSelfRef.prog_tb__DOT__imem_rdata 
                                             >> 0x0000000cU)))
                                ? ((::IData)(3U) << 
                                   (3U & vlSelfRef.prog_tb__DOT__u_core__DOT__u_alu__DOT__y))
                                : (((::IData)(0x0fU) 
                                    << (3U & vlSelfRef.prog_tb__DOT__u_core__DOT__u_alu__DOT__y)) 
                                   & (- (::IData)((2U 
                                                   == 
                                                   (7U 
                                                    & (vlSelfRef.prog_tb__DOT__imem_rdata 
                                                       >> 0x0000000cU)))))))) 
                          & (- (::IData)((::IData)(vlSelfRef.prog_tb__DOT__u_core__DOT__u_decode__DOT__mem_write)))));
    vlSelfRef.prog_tb__DOT__dmem_rdata = ((0x00010000U 
                                           > vlSelfRef.prog_tb__DOT__u_core__DOT__u_alu__DOT__y)
                                           ? vlSelfRef.prog_tb__DOT__mem
                                          [(0x00003fffU 
                                            & (vlSelfRef.prog_tb__DOT__u_core__DOT__u_alu__DOT__y 
                                               >> 2U))]
                                           : 0U);
    vlSelfRef.prog_tb__DOT__u_core__DOT__u_lsu__DOT__shifted 
        = (vlSelfRef.prog_tb__DOT__dmem_rdata >> (0x00000018U 
                                                  & (vlSelfRef.prog_tb__DOT__u_core__DOT__u_alu__DOT__y 
                                                     << 3U)));
}

void Vprog_tb___024root___timing_ready(Vprog_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vprog_tb___024root___timing_ready\n"); );
    Vprog_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((((1ULL & vlSelfRef.__VactTriggered[0U])) != 0ULL)) {
        vlSelfRef.__Vnontrivs.__VtrigSched_h751f2de7__0.ready(
                                                              "@(posedge prog_tb.clk)");
    }
}

void Vprog_tb___024root___timing_resume(Vprog_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vprog_tb___024root___timing_resume\n"); );
    Vprog_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__Vnontrivs.__VtrigSched_h751f2de7__0.moveToResumeQueue(
                                                                      "@(posedge prog_tb.clk)");
    vlSelfRef.__Vnontrivs.__VtrigSched_h751f2de7__0.resume(
                                                           "@(posedge prog_tb.clk)");
    if ((((4ULL & vlSelfRef.__VactTriggered[0U])) != 0ULL)) {
        vlSelfRef.__Vnontrivs.__VdlySched.resume();
    }
}

void Vprog_tb___024root___trigger_orInto__act_vec_vec(::VlUnpacked<::QData/*63:0*/, 1> &out, const ::VlUnpacked<::QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vprog_tb___024root___trigger_orInto__act_vec_vec\n"); );
    // Locals
    ::IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        out[n] = (out[n] | in[n]);
        n = ((::IData)(1U) + n);
    } while ((0U >= n));
}

void Vprog_tb___024root___trigger_clear__act(::VlUnpacked<::QData/*63:0*/, 1> &out) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vprog_tb___024root___trigger_clear__act\n"); );
    // Locals
    ::IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        out[n] = 0ULL;
        n = ((::IData)(1U) + n);
    } while ((1U > n));
}

void Vprog_tb___024root____VbeforeTrig_h751f2de7__0(Vprog_tb___024root* vlSelf, const char* __VeventDescription) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vprog_tb___024root____VbeforeTrig_h751f2de7__0\n"); );
    Vprog_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::VlUnpacked<::QData/*63:0*/, 1> __VTmp;
    // Body
    __VTmp[0U] = (::QData)((::IData)(((::IData)(vlSelfRef.prog_tb__DOT__clk) 
                                      & (~ (::IData)(vlSelfRef.__Vtrigprevexpr___TOP__prog_tb__DOT__clk__0)))));
    vlSelfRef.__Vtrigprevexpr___TOP__prog_tb__DOT__clk__0 
        = vlSelfRef.prog_tb__DOT__clk;
    if ((1ULL & __VTmp[0U])) {
        vlSelfRef.__Vnontrivs.__VtrigSched_h751f2de7__0.ready(__VeventDescription);
    }
    vlSelfRef.__VactTriggeredAcc[0U] = (vlSelfRef.__VactTriggeredAcc[0U] 
                                        | __VTmp[0U]);
}

#ifdef VL_DEBUG
void Vprog_tb___024root___eval_debug_assertions(Vprog_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vprog_tb___024root___eval_debug_assertions\n"); );
    Vprog_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}
#endif  // VL_DEBUG
