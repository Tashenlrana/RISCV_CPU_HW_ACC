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
                {
                    // Inlined CFunc: _act_comb__TOP__0
                    vlSelfRef.core_tb__DOT__u_core__DOT__u_lsu__DOT__mem_rdata 
                        = ((0x00010000U > vlSelfRef.core_tb__DOT__u_core__DOT__exmem_alu_y)
                            ? vlSelfRef.core_tb__DOT__mem
                           [(0x00003fffU & (vlSelfRef.core_tb__DOT__u_core__DOT__exmem_alu_y 
                                            >> 2U))]
                            : 0U);
                    vlSelfRef.core_tb__DOT__u_core__DOT__u_lsu__DOT__shifted 
                        = (vlSelfRef.core_tb__DOT__u_core__DOT__u_lsu__DOT__mem_rdata 
                           >> (0x00000018U & (vlSelfRef.core_tb__DOT__u_core__DOT__exmem_alu_y 
                                              << 3U)));
                }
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
                vlSelfRef.__VtraceActivity[2U] = 1U;
            }
            if ((((3ULL & vlSelfRef.__VnbaTriggered[0U])) != 0ULL)) {
                Vcore_tb___024root___nba_sequent__TOP__1(vlSelf);
                vlSelfRef.__VtraceActivity[3U] = 1U;
            }
            if ((((1ULL & vlSelfRef.__VnbaTriggered[0U])) != 0ULL)) {
                {
                    // Inlined CFunc: _nba_sequent__TOP__2
                    if (vlSelfRef.__Vdly_Set__core_tb__DOT__u_core__DOT__u_rf__DOT__regs_52) {
                        vlSelfRef.core_tb__DOT__u_core__DOT__u_rf__DOT__regs[vlSelfRef.__Vdly_Dim0__core_tb__DOT__u_core__DOT__u_rf__DOT__regs_51] 
                            = vlSelfRef.__Vdly_Val__core_tb__DOT__u_core__DOT__u_rf__DOT__regs_50;
                    }
                    if (vlSelfRef.__Vdly_Set__core_tb__DOT__mem_40) {
                        vlSelfRef.core_tb__DOT__mem[vlSelfRef.__Vdly_Dim0__core_tb__DOT__mem_39] 
                            = ((0xffffff00U & vlSelfRef.core_tb__DOT__mem
                                [vlSelfRef.__Vdly_Dim0__core_tb__DOT__mem_39]) 
                               | (::IData)(vlSelfRef.__Vdly_Val__core_tb__DOT__mem_38));
                    }
                    if (vlSelfRef.__Vdly_Set__core_tb__DOT__mem_43) {
                        vlSelfRef.core_tb__DOT__mem[vlSelfRef.__Vdly_Dim0__core_tb__DOT__mem_42] 
                            = ((0xffff00ffU & vlSelfRef.core_tb__DOT__mem
                                [vlSelfRef.__Vdly_Dim0__core_tb__DOT__mem_42]) 
                               | ((::IData)(vlSelfRef.__Vdly_Val__core_tb__DOT__mem_41) 
                                  << 8U));
                    }
                    if (vlSelfRef.__Vdly_Set__core_tb__DOT__mem_46) {
                        vlSelfRef.core_tb__DOT__mem[vlSelfRef.__Vdly_Dim0__core_tb__DOT__mem_45] 
                            = ((0xff00ffffU & vlSelfRef.core_tb__DOT__mem
                                [vlSelfRef.__Vdly_Dim0__core_tb__DOT__mem_45]) 
                               | ((::IData)(vlSelfRef.__Vdly_Val__core_tb__DOT__mem_44) 
                                  << 0x00000010U));
                    }
                    if (vlSelfRef.__Vdly_Set__core_tb__DOT__mem_49) {
                        vlSelfRef.core_tb__DOT__mem[vlSelfRef.__Vdly_Dim0__core_tb__DOT__mem_48] 
                            = ((0x00ffffffU & vlSelfRef.core_tb__DOT__mem
                                [vlSelfRef.__Vdly_Dim0__core_tb__DOT__mem_48]) 
                               | ((::IData)(vlSelfRef.__Vdly_Val__core_tb__DOT__mem_47) 
                                  << 0x00000018U));
                    }
                    if (vlSelfRef.__Vdly_Set__core_tb__DOT__rst_n_37) {
                        vlSelfRef.__Vdly_Set__core_tb__DOT__rst_n_37 = 0U;
                        vlSelfRef.core_tb__DOT__rst_n = 1U;
                    }
                }
            }
            if ((((3ULL & vlSelfRef.__VnbaTriggered[0U])) != 0ULL)) {
                {
                    // Inlined CFunc: _act_comb__TOP__0
                    vlSelfRef.core_tb__DOT__u_core__DOT__u_lsu__DOT__mem_rdata 
                        = ((0x00010000U > vlSelfRef.core_tb__DOT__u_core__DOT__exmem_alu_y)
                            ? vlSelfRef.core_tb__DOT__mem
                           [(0x00003fffU & (vlSelfRef.core_tb__DOT__u_core__DOT__exmem_alu_y 
                                            >> 2U))]
                            : 0U);
                    vlSelfRef.core_tb__DOT__u_core__DOT__u_lsu__DOT__shifted 
                        = (vlSelfRef.core_tb__DOT__u_core__DOT__u_lsu__DOT__mem_rdata 
                           >> (0x00000018U & (vlSelfRef.core_tb__DOT__u_core__DOT__exmem_alu_y 
                                              << 3U)));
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
                                                                         304);
        core_tb__DOT__unnamedblk1_1__DOT____Vrepeat0 
            = (core_tb__DOT__unnamedblk1_1__DOT____Vrepeat0 
               - (::IData)(1U));
    }
    vlSelfRef.__Vdly_Set__core_tb__DOT__rst_n_37 = 1U;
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

void Vcore_tb___024root___nba_sequent__TOP__0(Vcore_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcore_tb___024root___nba_sequent__TOP__0\n"); );
    Vcore_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::VlUnpacked<::CData/*7:0*/, 64> core_tb__DOT__con;
    for (int __Vi0 = 0; __Vi0 < 64; ++__Vi0) {
        core_tb__DOT__con[__Vi0] = 0;
    }
    // Body
    vlSelfRef.__Vdly_Set__core_tb__DOT__mem_40 = 0U;
    vlSelfRef.__Vdly_Set__core_tb__DOT__mem_43 = 0U;
    vlSelfRef.__Vdly_Set__core_tb__DOT__mem_46 = 0U;
    vlSelfRef.__Vdly_Set__core_tb__DOT__mem_49 = 0U;
    vlSelfRef.__Vdly_Set__core_tb__DOT__u_core__DOT__u_rf__DOT__regs_52 = 0U;
    if (vlSelfRef.core_tb__DOT__rst_n) {
        vlSelfRef.core_tb__DOT__cycles = ((::IData)(1U) 
                                          + vlSelfRef.core_tb__DOT__cycles);
        if (vlSelfRef.core_tb__DOT__u_core__DOT__memwb_valid) {
            vlSelfRef.core_tb__DOT__retired = ((::IData)(1U) 
                                               + vlSelfRef.core_tb__DOT__retired);
        }
        if (((::IData)(vlSelfRef.core_tb__DOT__u_core__DOT__u_lsu__DOT__mem_write) 
             & (0xf0000004U == vlSelfRef.core_tb__DOT__u_core__DOT__exmem_alu_y))) {
            if (VL_GTS_III(32, 0x00000040U, vlSelfRef.core_tb__DOT__cn)) {
                core_tb__DOT__con[(0x0000003fU & vlSelfRef.core_tb__DOT__cn)] 
                    = (0x000000ffU & vlSelfRef.core_tb__DOT__u_core__DOT__u_lsu__DOT__wdata);
            }
            vlSelfRef.core_tb__DOT__cn = ((::IData)(1U) 
                                          + vlSelfRef.core_tb__DOT__cn);
        }
        if (((::IData)(vlSelfRef.core_tb__DOT__u_core__DOT__u_rf__DOT__we) 
             & (0U != (::IData)(vlSelfRef.core_tb__DOT__u_core__DOT__memwb_rd)))) {
            if (VL_LTES_III(32, 0x0000002aU, vlSelfRef.core_tb__DOT__ri)) {
                VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_core_tb__DOT__fail__msg_0
                              ,"an extra register write: x%0d = 0x%08x after the program's last write",2
                              , '#',5,vlSelfRef.core_tb__DOT__u_core__DOT__memwb_rd
                              , '#',32,vlSelfRef.core_tb__DOT__u_core__DOT__memwb_wdata);
                if (VL_UNLIKELY(((0U == vlSelfRef.core_tb__DOT__failed)))) {
                    VL_WRITEF_NX("FAIL: %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_core_tb__DOT__fail__msg_0));
                }
                vlSelfRef.core_tb__DOT__failed = ((::IData)(1U) 
                                                  + vlSelfRef.core_tb__DOT__failed);
            } else if ((((::IData)(vlSelfRef.core_tb__DOT__u_core__DOT__memwb_rd) 
                         != ((0x29U >= (0x0000003fU 
                                        & vlSelfRef.core_tb__DOT__ri))
                              ? vlSelfRef.core_tb__DOT__er_rd
                             [(0x0000003fU & vlSelfRef.core_tb__DOT__ri)]
                              : 0U)) | (vlSelfRef.core_tb__DOT__u_core__DOT__memwb_wdata 
                                        != ((0x29U 
                                             >= (0x0000003fU 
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
                                : 0U), '#',5,(::IData)(vlSelfRef.core_tb__DOT__u_core__DOT__memwb_rd)
                              , '#',32,vlSelfRef.core_tb__DOT__u_core__DOT__memwb_wdata);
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
            if (VL_LTES_III(32, 1U, vlSelfRef.core_tb__DOT__si)) {
                VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_core_tb__DOT__fail__msg_2
                              ,"an extra store to 0x%08x",1
                              , '#',32,vlSelfRef.core_tb__DOT__u_core__DOT__exmem_alu_y);
                if (VL_UNLIKELY(((0U == vlSelfRef.core_tb__DOT__failed)))) {
                    VL_WRITEF_NX("FAIL: %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_core_tb__DOT__fail__msg_2));
                }
                vlSelfRef.core_tb__DOT__failed = ((::IData)(1U) 
                                                  + vlSelfRef.core_tb__DOT__failed);
            } else if (((((vlSelfRef.core_tb__DOT__u_core__DOT__exmem_alu_y 
                           >> 2U) != (((0U >= (1U & vlSelfRef.core_tb__DOT__si))
                                        ? vlSelfRef.core_tb__DOT__es_a
                                       [(1U & vlSelfRef.core_tb__DOT__si)]
                                        : 0U) >> 2U)) 
                         | ((::IData)(vlSelfRef.core_tb__DOT__u_core__DOT__u_lsu__DOT__wstrb) 
                            != ((0U >= (1U & vlSelfRef.core_tb__DOT__si))
                                 ? vlSelfRef.core_tb__DOT__es_m
                                [(1U & vlSelfRef.core_tb__DOT__si)]
                                 : 0U))) | (0U != (
                                                   (vlSelfRef.core_tb__DOT__u_core__DOT__u_lsu__DOT__wdata 
                                                    ^ 
                                                    ((0U 
                                                      >= 
                                                      (1U 
                                                       & vlSelfRef.core_tb__DOT__si))
                                                      ? vlSelfRef.core_tb__DOT__es_d
                                                     [
                                                     (1U 
                                                      & vlSelfRef.core_tb__DOT__si)]
                                                      : 0U)) 
                                                   & vlSelfRef.core_tb__DOT__m)))) {
                VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_core_tb__DOT__fail__msg_3
                              ,"store %0d: expected address 0x%08x, byte enables %b, data 0x%08x; got 0x%08x, %b, 0x%08x",7
                              , '~',32,((::IData)(1U) 
                                        + vlSelfRef.core_tb__DOT__si)
                              , '#',32,((0U >= (1U 
                                                & vlSelfRef.core_tb__DOT__si))
                                         ? vlSelfRef.core_tb__DOT__es_a
                                        [(1U & vlSelfRef.core_tb__DOT__si)]
                                         : 0U), '#',4,
                              ((0U >= (1U & vlSelfRef.core_tb__DOT__si))
                                ? vlSelfRef.core_tb__DOT__es_m
                               [(1U & vlSelfRef.core_tb__DOT__si)]
                                : 0U), '#',32,((0U 
                                                >= 
                                                (1U 
                                                 & vlSelfRef.core_tb__DOT__si))
                                                ? vlSelfRef.core_tb__DOT__es_d
                                               [(1U 
                                                 & vlSelfRef.core_tb__DOT__si)]
                                                : 0U)
                              , '#',32,vlSelfRef.core_tb__DOT__u_core__DOT__exmem_alu_y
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
                VL_WRITEF_NX(" PASS (Branch, %0d cycles)\n",1
                             , '~',32,vlSelfRef.core_tb__DOT__cycles);
            } else {
                VL_WRITEF_NX(" FAIL (Branch)\n",0);
            }
            VL_FINISH_MT("core_tb.sv", 60, "");
        }
        if (VL_UNLIKELY((((::IData)(vlSelfRef.core_tb__DOT__u_core__DOT__u_lsu__DOT__mem_write) 
                          & (0xf0000000U == vlSelfRef.core_tb__DOT__u_core__DOT__exmem_alu_y))))) {
            if ((0x0000002aU != vlSelfRef.core_tb__DOT__ri)) {
                VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_core_tb__DOT__fail__msg_4
                              ,"the program ended after %0d of 42 register writes",1
                              , '~',32,vlSelfRef.core_tb__DOT__ri);
                if (VL_UNLIKELY(((0U == vlSelfRef.core_tb__DOT__failed)))) {
                    VL_WRITEF_NX("FAIL: %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_core_tb__DOT__fail__msg_4));
                }
                vlSelfRef.core_tb__DOT__failed = ((::IData)(1U) 
                                                  + vlSelfRef.core_tb__DOT__failed);
            }
            if ((0x00000043U != vlSelfRef.core_tb__DOT__retired)) {
                VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_core_tb__DOT__fail__msg_5
                              ,"retire was 1 in %0d cycles, expected 67 before the exit store reaches WB",1
                              , '~',32,vlSelfRef.core_tb__DOT__retired);
                if (VL_UNLIKELY(((0U == vlSelfRef.core_tb__DOT__failed)))) {
                    VL_WRITEF_NX("FAIL: %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_core_tb__DOT__fail__msg_5));
                }
                vlSelfRef.core_tb__DOT__failed = ((::IData)(1U) 
                                                  + vlSelfRef.core_tb__DOT__failed);
            }
            if ((0x0000006fU != vlSelfRef.core_tb__DOT__cycles)) {
                VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_core_tb__DOT__fail__msg_6
                              ,"the program took %0d cycles; the 5-stage pipeline needs 111: cycles = instructions + taken branches and jumps + 2 = 68 + 40 + 3",1
                              , '~',32,vlSelfRef.core_tb__DOT__cycles);
                if (VL_UNLIKELY(((0U == vlSelfRef.core_tb__DOT__failed)))) {
                    VL_WRITEF_NX("FAIL: %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_core_tb__DOT__fail__msg_6));
                }
                vlSelfRef.core_tb__DOT__failed = ((::IData)(1U) 
                                                  + vlSelfRef.core_tb__DOT__failed);
            }
            if ((0U == vlSelfRef.core_tb__DOT__failed)) {
                VL_WRITEF_NX(" PASS (Branch, %0d cycles)\n",1
                             , '~',32,vlSelfRef.core_tb__DOT__cycles);
            } else {
                VL_WRITEF_NX(" FAIL (Branch)\n",0);
            }
            VL_FINISH_MT("core_tb.sv", 60, "");
        }
        if (VL_UNLIKELY((VL_LTES_III(32, 0x000001d6U, vlSelfRef.core_tb__DOT__cycles)))) {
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
                VL_WRITEF_NX(" PASS (Branch, %0d cycles)\n",1
                             , '~',32,vlSelfRef.core_tb__DOT__cycles);
            } else {
                VL_WRITEF_NX(" FAIL (Branch)\n",0);
            }
            VL_FINISH_MT("core_tb.sv", 60, "");
        }
    }
    if ((((::IData)(vlSelfRef.core_tb__DOT__rst_n) 
          & (::IData)(vlSelfRef.core_tb__DOT__u_core__DOT__u_lsu__DOT__mem_write)) 
         & (0x00010000U > vlSelfRef.core_tb__DOT__u_core__DOT__exmem_alu_y))) {
        if ((1U & (::IData)(vlSelfRef.core_tb__DOT__u_core__DOT__u_lsu__DOT__wstrb))) {
            vlSelfRef.__Vdly_Val__core_tb__DOT__mem_38 
                = (0x000000ffU & vlSelfRef.core_tb__DOT__u_core__DOT__u_lsu__DOT__wdata);
            vlSelfRef.__Vdly_Dim0__core_tb__DOT__mem_39 
                = (0x00003fffU & (vlSelfRef.core_tb__DOT__u_core__DOT__exmem_alu_y 
                                  >> 2U));
            vlSelfRef.__Vdly_Set__core_tb__DOT__mem_40 = 1U;
        }
        if ((2U & (::IData)(vlSelfRef.core_tb__DOT__u_core__DOT__u_lsu__DOT__wstrb))) {
            vlSelfRef.__Vdly_Val__core_tb__DOT__mem_41 
                = (0x000000ffU & (vlSelfRef.core_tb__DOT__u_core__DOT__u_lsu__DOT__wdata 
                                  >> 8U));
            vlSelfRef.__Vdly_Dim0__core_tb__DOT__mem_42 
                = (0x00003fffU & (vlSelfRef.core_tb__DOT__u_core__DOT__exmem_alu_y 
                                  >> 2U));
            vlSelfRef.__Vdly_Set__core_tb__DOT__mem_43 = 1U;
        }
        if ((4U & (::IData)(vlSelfRef.core_tb__DOT__u_core__DOT__u_lsu__DOT__wstrb))) {
            vlSelfRef.__Vdly_Val__core_tb__DOT__mem_44 
                = (0x000000ffU & (vlSelfRef.core_tb__DOT__u_core__DOT__u_lsu__DOT__wdata 
                                  >> 0x10U));
            vlSelfRef.__Vdly_Dim0__core_tb__DOT__mem_45 
                = (0x00003fffU & (vlSelfRef.core_tb__DOT__u_core__DOT__exmem_alu_y 
                                  >> 2U));
            vlSelfRef.__Vdly_Set__core_tb__DOT__mem_46 = 1U;
        }
        if ((8U & (::IData)(vlSelfRef.core_tb__DOT__u_core__DOT__u_lsu__DOT__wstrb))) {
            vlSelfRef.__Vdly_Val__core_tb__DOT__mem_47 
                = (vlSelfRef.core_tb__DOT__u_core__DOT__u_lsu__DOT__wdata 
                   >> 0x18U);
            vlSelfRef.__Vdly_Dim0__core_tb__DOT__mem_48 
                = (0x00003fffU & (vlSelfRef.core_tb__DOT__u_core__DOT__exmem_alu_y 
                                  >> 2U));
            vlSelfRef.__Vdly_Set__core_tb__DOT__mem_49 = 1U;
        }
    }
    if (((::IData)(vlSelfRef.core_tb__DOT__u_core__DOT__u_rf__DOT__we) 
         & (0U != (::IData)(vlSelfRef.core_tb__DOT__u_core__DOT__memwb_rd)))) {
        if (VL_LIKELY(((0x1eU >= (0x0000001fU & ((::IData)(vlSelfRef.core_tb__DOT__u_core__DOT__memwb_rd) 
                                                 - (::IData)(1U))))))) {
            vlSelfRef.__Vdly_Val__core_tb__DOT__u_core__DOT__u_rf__DOT__regs_50 
                = vlSelfRef.core_tb__DOT__u_core__DOT__memwb_wdata;
            vlSelfRef.__Vdly_Dim0__core_tb__DOT__u_core__DOT__u_rf__DOT__regs_51 
                = (0x0000001fU & ((::IData)(vlSelfRef.core_tb__DOT__u_core__DOT__memwb_rd) 
                                  - (::IData)(1U)));
            vlSelfRef.__Vdly_Set__core_tb__DOT__u_core__DOT__u_rf__DOT__regs_52 = 1U;
        }
    }
}

void Vcore_tb___024root___nba_sequent__TOP__1(Vcore_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcore_tb___024root___nba_sequent__TOP__1\n"); );
    Vcore_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::IData/*31:0*/ __Vdfg_Regularize_1283;
    __Vdfg_Regularize_1283 = 0;
    ::IData/*31:0*/ __Vdfg_Regularize_1299;
    __Vdfg_Regularize_1299 = 0;
    ::CData/*0:0*/ __Vdfg_Regularize_1300;
    __Vdfg_Regularize_1300 = 0;
    ::CData/*0:0*/ __Vdfg_Regularize_1301;
    __Vdfg_Regularize_1301 = 0;
    ::IData/*31:0*/ __Vdly__core_tb__DOT__u_core__DOT__u_pc__DOT__pc_36;
    __Vdly__core_tb__DOT__u_core__DOT__u_pc__DOT__pc_36 = 0;
    // Body
    __Vdly__core_tb__DOT__u_core__DOT__u_pc__DOT__pc_36 
        = vlSelfRef.core_tb__DOT__u_core__DOT__u_pc__DOT__pc;
    vlSelfRef.core_tb__DOT__u_core__DOT__dx_is_jal 
        = ((::IData)(vlSelfRef.core_tb__DOT__rst_n) 
           && (::IData)(((0x00000068U == (0x00000068U 
                                          & vlSelfRef.core_tb__DOT__u_core__DOT__fd_instr)) 
                         & (::IData)(vlSelfRef.__Vdfg_Regularize_1290))));
    vlSelfRef.core_tb__DOT__u_core__DOT__dx_is_branch 
        = ((::IData)(vlSelfRef.core_tb__DOT__rst_n) 
           && (::IData)(((0x00000060U == (0x00000060U 
                                          & vlSelfRef.core_tb__DOT__u_core__DOT__fd_instr)) 
                         & (::IData)(vlSelfRef.__Vdfg_Regularize_1298))));
    vlSelfRef.core_tb__DOT__u_core__DOT__dx_b_imm = 
        ((::IData)(vlSelfRef.core_tb__DOT__rst_n) && 
         ((0x00000040U & vlSelfRef.core_tb__DOT__u_core__DOT__fd_instr)
           ? ((vlSelfRef.core_tb__DOT__u_core__DOT__fd_instr 
               >> 5U) & (::IData)(vlSelfRef.__Vdfg_Regularize_1296))
           : ((0x00000020U & vlSelfRef.core_tb__DOT__u_core__DOT__fd_instr)
               ? ((0x00000010U & vlSelfRef.core_tb__DOT__u_core__DOT__fd_instr)
                   ? (::IData)(vlSelfRef.__Vdfg_Regularize_1297)
                   : (::IData)(vlSelfRef.__Vdfg_Regularize_1282))
               : (::IData)(vlSelfRef.__Vdfg_Regularize_1286))));
    vlSelfRef.core_tb__DOT__u_core__DOT__exmem_mem_read 
        = ((::IData)(vlSelfRef.core_tb__DOT__rst_n) 
           && (::IData)(vlSelfRef.core_tb__DOT__u_core__DOT__dx_mem_read));
    vlSelfRef.core_tb__DOT__u_core__DOT__exmem_mem_write 
        = ((::IData)(vlSelfRef.core_tb__DOT__rst_n) 
           && (::IData)(vlSelfRef.core_tb__DOT__u_core__DOT__dx_mem_write));
    vlSelfRef.core_tb__DOT__u_core__DOT__memwb_reg_write 
        = ((::IData)(vlSelfRef.core_tb__DOT__rst_n) 
           && (::IData)(vlSelfRef.core_tb__DOT__u_core__DOT__exmem_reg_write));
    vlSelfRef.core_tb__DOT__u_core__DOT__memwb_valid 
        = ((::IData)(vlSelfRef.core_tb__DOT__rst_n) 
           && (::IData)(vlSelfRef.core_tb__DOT__u_core__DOT__exmem_valid));
    if (vlSelfRef.core_tb__DOT__rst_n) {
        if (vlSelfRef.core_tb__DOT__u_core__DOT__u_pc__DOT__redirect) {
            __Vdly__core_tb__DOT__u_core__DOT__u_pc__DOT__pc_36 
                = ((::IData)(vlSelfRef.core_tb__DOT__u_core__DOT__dx_is_jalr)
                    ? (0xfffffffeU & vlSelfRef.core_tb__DOT__u_core__DOT__u_alu__DOT__y)
                    : (vlSelfRef.core_tb__DOT__u_core__DOT__dx_pc 
                       + vlSelfRef.core_tb__DOT__u_core__DOT__dx_imm));
        } else if ((1U & (~ (::IData)(vlSelfRef.core_tb__DOT__u_core__DOT__u_pc__DOT__stall)))) {
            __Vdly__core_tb__DOT__u_core__DOT__u_pc__DOT__pc_36 
                = ((::IData)(4U) + vlSelfRef.core_tb__DOT__u_core__DOT__u_pc__DOT__pc);
        }
    } else {
        __Vdly__core_tb__DOT__u_core__DOT__u_pc__DOT__pc_36 = 0U;
    }
    vlSelfRef.core_tb__DOT__u_core__DOT__dx_is_jalr 
        = ((::IData)(vlSelfRef.core_tb__DOT__rst_n) 
           && (::IData)(((0x00000060U == (0x00000060U 
                                          & vlSelfRef.core_tb__DOT__u_core__DOT__fd_instr)) 
                         & (::IData)(vlSelfRef.__Vdfg_Regularize_1296))));
    vlSelfRef.core_tb__DOT__u_core__DOT__dx_mem_read 
        = ((::IData)(vlSelfRef.core_tb__DOT__rst_n) 
           && ((~ (vlSelfRef.core_tb__DOT__u_core__DOT__fd_instr 
                   >> 5U)) & (::IData)(vlSelfRef.__Vdfg_Regularize_1302)));
    vlSelfRef.core_tb__DOT__u_core__DOT__dx_mem_write 
        = ((::IData)(vlSelfRef.core_tb__DOT__rst_n) 
           && ((vlSelfRef.core_tb__DOT__u_core__DOT__fd_instr 
                >> 5U) & (::IData)(vlSelfRef.__Vdfg_Regularize_1302)));
    vlSelfRef.core_tb__DOT__u_core__DOT__exmem_reg_write 
        = ((::IData)(vlSelfRef.core_tb__DOT__rst_n) 
           && (::IData)(vlSelfRef.core_tb__DOT__u_core__DOT__dx_reg_write));
    vlSelfRef.core_tb__DOT__u_core__DOT__u_rf__DOT__we 
        = ((::IData)(vlSelfRef.core_tb__DOT__u_core__DOT__memwb_valid) 
           & (::IData)(vlSelfRef.core_tb__DOT__u_core__DOT__memwb_reg_write));
    vlSelfRef.core_tb__DOT__u_core__DOT__exmem_valid 
        = ((::IData)(vlSelfRef.core_tb__DOT__rst_n) 
           && (::IData)(vlSelfRef.core_tb__DOT__u_core__DOT__dx_valid));
    vlSelfRef.core_tb__DOT__u_core__DOT__dx_reg_write 
        = ((::IData)(vlSelfRef.core_tb__DOT__rst_n) 
           && ((0x00000040U & vlSelfRef.core_tb__DOT__u_core__DOT__fd_instr)
                ? ((vlSelfRef.core_tb__DOT__u_core__DOT__fd_instr 
                    >> 5U) & (::IData)(vlSelfRef.__Vdfg_Regularize_1290))
                : ((0x00000020U & vlSelfRef.core_tb__DOT__u_core__DOT__fd_instr)
                    ? ((vlSelfRef.core_tb__DOT__u_core__DOT__fd_instr 
                        >> 4U) & (::IData)(vlSelfRef.__Vdfg_Regularize_1281))
                    : (::IData)(vlSelfRef.__Vdfg_Regularize_1286))));
    if (vlSelfRef.core_tb__DOT__rst_n) {
        vlSelfRef.core_tb__DOT__u_core__DOT__exmem_store_data 
            = vlSelfRef.core_tb__DOT__u_core__DOT__u_branch__DOT__b;
        vlSelfRef.core_tb__DOT__u_core__DOT__exmem_pc4 
            = ((::IData)(4U) + vlSelfRef.core_tb__DOT__u_core__DOT__dx_pc);
        vlSelfRef.core_tb__DOT__u_core__DOT__dx_a_sel 
            = (((0x00000020U & vlSelfRef.core_tb__DOT__u_core__DOT__fd_instr)
                 ? (2U & ((- (::IData)((::IData)(vlSelfRef.__Vdfg_Regularize_1291))) 
                          & (- (::IData)((7U == (7U 
                                                 & vlSelfRef.core_tb__DOT__u_core__DOT__fd_instr))))))
                 : (1U & ((- (::IData)(((vlSelfRef.core_tb__DOT__u_core__DOT__fd_instr 
                                         >> 4U) & (::IData)(vlSelfRef.__Vdfg_Regularize_1293)))) 
                          & (- (::IData)((3U == (3U 
                                                 & vlSelfRef.core_tb__DOT__u_core__DOT__fd_instr))))))) 
               & (- (::IData)((1U & (~ (vlSelfRef.core_tb__DOT__u_core__DOT__fd_instr 
                                        >> 6U))))));
        vlSelfRef.core_tb__DOT__u_core__DOT__dx_alu_op 
            = ((0x00000040U & vlSelfRef.core_tb__DOT__u_core__DOT__fd_instr)
                ? (1U & (- (::IData)(((::IData)(vlSelfRef.__Vdfg_Regularize_1280) 
                                      & ((3U == (3U 
                                                 & vlSelfRef.core_tb__DOT__u_core__DOT__fd_instr)) 
                                         & (::IData)(vlSelfRef.__Vdfg_Regularize_1289))))))
                : ((0x00000020U & vlSelfRef.core_tb__DOT__u_core__DOT__fd_instr)
                    ? (((::IData)((0x40000000U == (0x40007000U 
                                                   & vlSelfRef.core_tb__DOT__u_core__DOT__fd_instr)))
                         ? 1U : (::IData)(vlSelfRef.core_tb__DOT__u_core__DOT__u_decode__DOT__funct3_alu)) 
                       & (::IData)(vlSelfRef.__Vdfg_Regularize_1295))
                    : ((::IData)(vlSelfRef.core_tb__DOT__u_core__DOT__u_decode__DOT__funct3_alu) 
                       & (::IData)(vlSelfRef.__Vdfg_Regularize_1295))));
        vlSelfRef.core_tb__DOT__u_core__DOT__dx_rs1 
            = (0x0000001fU & (vlSelfRef.core_tb__DOT__u_core__DOT__fd_instr 
                              >> 0x0000000fU));
        vlSelfRef.core_tb__DOT__u_core__DOT__dx_rs2 
            = (0x0000001fU & (vlSelfRef.core_tb__DOT__u_core__DOT__fd_instr 
                              >> 0x00000014U));
        vlSelfRef.core_tb__DOT__u_core__DOT__dx_rs1_val 
            = ((((::IData)(vlSelfRef.core_tb__DOT__u_core__DOT__memwb_rd) 
                 == (0x0000001fU & (vlSelfRef.core_tb__DOT__u_core__DOT__fd_instr 
                                    >> 0x0000000fU))) 
                & (::IData)(vlSelfRef.__Vdfg_Regularize_1279))
                ? vlSelfRef.core_tb__DOT__u_core__DOT__memwb_wdata
                : (((0x1eU >= (0x0000001fU & ((vlSelfRef.core_tb__DOT__u_core__DOT__fd_instr 
                                               >> 0x0000000fU) 
                                              - (::IData)(1U)))) 
                    & (0U != (0x0000001fU & (vlSelfRef.core_tb__DOT__u_core__DOT__fd_instr 
                                             >> 0x0000000fU))))
                    ? vlSelfRef.core_tb__DOT__u_core__DOT__u_rf__DOT__regs
                   [(0x0000001fU & ((vlSelfRef.core_tb__DOT__u_core__DOT__fd_instr 
                                     >> 0x0000000fU) 
                                    - (::IData)(1U)))]
                    : 0U));
        vlSelfRef.core_tb__DOT__u_core__DOT__dx_rs2_val 
            = ((((::IData)(vlSelfRef.core_tb__DOT__u_core__DOT__memwb_rd) 
                 == (0x0000001fU & (vlSelfRef.core_tb__DOT__u_core__DOT__fd_instr 
                                    >> 0x00000014U))) 
                & (::IData)(vlSelfRef.__Vdfg_Regularize_1279))
                ? vlSelfRef.core_tb__DOT__u_core__DOT__memwb_wdata
                : (((0x1eU >= (0x0000001fU & ((vlSelfRef.core_tb__DOT__u_core__DOT__fd_instr 
                                               >> 0x00000014U) 
                                              - (::IData)(1U)))) 
                    & (0U != (0x0000001fU & (vlSelfRef.core_tb__DOT__u_core__DOT__fd_instr 
                                             >> 0x00000014U))))
                    ? vlSelfRef.core_tb__DOT__u_core__DOT__u_rf__DOT__regs
                   [(0x0000001fU & ((vlSelfRef.core_tb__DOT__u_core__DOT__fd_instr 
                                     >> 0x00000014U) 
                                    - (::IData)(1U)))]
                    : 0U));
        vlSelfRef.core_tb__DOT__u_core__DOT__exmem_alu_y 
            = vlSelfRef.core_tb__DOT__u_core__DOT__u_alu__DOT__y;
        vlSelfRef.core_tb__DOT__u_core__DOT__dx_imm 
            = vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__imm;
        vlSelfRef.core_tb__DOT__u_core__DOT__dx_pc 
            = vlSelfRef.core_tb__DOT__u_core__DOT__fd_pc;
        vlSelfRef.core_tb__DOT__u_core__DOT__memwb_rd 
            = vlSelfRef.core_tb__DOT__u_core__DOT__exmem_rd;
    } else {
        vlSelfRef.core_tb__DOT__u_core__DOT__exmem_store_data = 0U;
        vlSelfRef.core_tb__DOT__u_core__DOT__exmem_pc4 = 0U;
        vlSelfRef.core_tb__DOT__u_core__DOT__dx_a_sel = 0U;
        vlSelfRef.core_tb__DOT__u_core__DOT__dx_alu_op = 0U;
        vlSelfRef.core_tb__DOT__u_core__DOT__dx_rs1 = 0U;
        vlSelfRef.core_tb__DOT__u_core__DOT__dx_rs2 = 0U;
        vlSelfRef.core_tb__DOT__u_core__DOT__dx_rs1_val = 0U;
        vlSelfRef.core_tb__DOT__u_core__DOT__dx_rs2_val = 0U;
        vlSelfRef.core_tb__DOT__u_core__DOT__exmem_alu_y = 0U;
        vlSelfRef.core_tb__DOT__u_core__DOT__dx_imm = 0U;
        vlSelfRef.core_tb__DOT__u_core__DOT__dx_pc = 0U;
        vlSelfRef.core_tb__DOT__u_core__DOT__memwb_rd = 0U;
    }
    vlSelfRef.__Vdfg_Regularize_1279 = ((0U != (::IData)(vlSelfRef.core_tb__DOT__u_core__DOT__memwb_rd)) 
                                        & (::IData)(vlSelfRef.core_tb__DOT__u_core__DOT__u_rf__DOT__we));
    vlSelfRef.core_tb__DOT__u_core__DOT__u_lsu__DOT__mem_write 
        = ((::IData)(vlSelfRef.core_tb__DOT__u_core__DOT__exmem_valid) 
           & (::IData)(vlSelfRef.core_tb__DOT__u_core__DOT__exmem_mem_write));
    vlSelfRef.core_tb__DOT__u_core__DOT__dx_valid = 
        ((::IData)(vlSelfRef.core_tb__DOT__rst_n) && 
         (((::IData)(vlSelfRef.core_tb__DOT__u_core__DOT__fd_valid) 
           & (~ (::IData)(vlSelfRef.core_tb__DOT__u_core__DOT__u_pc__DOT__redirect))) 
          & (~ (::IData)(vlSelfRef.core_tb__DOT__u_core__DOT__u_pc__DOT__stall))));
    if (vlSelfRef.core_tb__DOT__rst_n) {
        vlSelfRef.core_tb__DOT__u_core__DOT__memwb_wdata 
            = ((1U == (::IData)(vlSelfRef.core_tb__DOT__u_core__DOT__exmem_wb_sel))
                ? ((4U & (::IData)(vlSelfRef.core_tb__DOT__u_core__DOT__exmem_funct3))
                    ? ((- (::IData)((1U & (~ ((::IData)(vlSelfRef.core_tb__DOT__u_core__DOT__exmem_funct3) 
                                              >> 1U))))) 
                       & ((0x0000ff00U & (vlSelfRef.core_tb__DOT__u_core__DOT__u_lsu__DOT__shifted 
                                          & ((- (::IData)(
                                                          (1U 
                                                           & (::IData)(vlSelfRef.core_tb__DOT__u_core__DOT__exmem_funct3)))) 
                                             << 8U))) 
                          | (0x000000ffU & vlSelfRef.core_tb__DOT__u_core__DOT__u_lsu__DOT__shifted)))
                    : ((2U & (::IData)(vlSelfRef.core_tb__DOT__u_core__DOT__exmem_funct3))
                        ? (vlSelfRef.core_tb__DOT__u_core__DOT__u_lsu__DOT__mem_rdata 
                           & (- (::IData)((1U & (~ (::IData)(vlSelfRef.core_tb__DOT__u_core__DOT__exmem_funct3))))))
                        : ((((1U & (::IData)(vlSelfRef.core_tb__DOT__u_core__DOT__exmem_funct3))
                              ? ((0x00ffff00U & ((- (::IData)(
                                                              (1U 
                                                               & (vlSelfRef.core_tb__DOT__u_core__DOT__u_lsu__DOT__shifted 
                                                                  >> 0x0000000fU)))) 
                                                 << 8U)) 
                                 | (0x000000ffU & (vlSelfRef.core_tb__DOT__u_core__DOT__u_lsu__DOT__shifted 
                                                   >> 8U)))
                              : (- (::IData)((1U & 
                                              (vlSelfRef.core_tb__DOT__u_core__DOT__u_lsu__DOT__shifted 
                                               >> 7U))))) 
                            << 8U) | (0x000000ffU & vlSelfRef.core_tb__DOT__u_core__DOT__u_lsu__DOT__shifted))))
                : vlSelfRef.core_tb__DOT__u_core__DOT__mem_fwd_val);
        vlSelfRef.core_tb__DOT__u_core__DOT__exmem_rd 
            = vlSelfRef.core_tb__DOT__u_core__DOT__dx_rd;
        vlSelfRef.core_tb__DOT__u_core__DOT__exmem_funct3 
            = vlSelfRef.core_tb__DOT__u_core__DOT__dx_funct3;
        vlSelfRef.core_tb__DOT__u_core__DOT__exmem_wb_sel 
            = vlSelfRef.core_tb__DOT__u_core__DOT__dx_wb_sel;
        vlSelfRef.core_tb__DOT__u_core__DOT__dx_rd 
            = (0x0000001fU & (vlSelfRef.core_tb__DOT__u_core__DOT__fd_instr 
                              >> 7U));
        vlSelfRef.core_tb__DOT__u_core__DOT__dx_funct3 
            = (7U & (vlSelfRef.core_tb__DOT__u_core__DOT__fd_instr 
                     >> 0x0000000cU));
        vlSelfRef.core_tb__DOT__u_core__DOT__dx_wb_sel 
            = ((0x00000040U & vlSelfRef.core_tb__DOT__u_core__DOT__fd_instr)
                ? (2U & ((- (::IData)((::IData)(vlSelfRef.__Vdfg_Regularize_1289))) 
                         & (- (::IData)((7U == (7U 
                                                & vlSelfRef.core_tb__DOT__u_core__DOT__fd_instr))))))
                : (1U & ((- (::IData)((::IData)(((0U 
                                                  == 
                                                  (0x00000030U 
                                                   & vlSelfRef.core_tb__DOT__u_core__DOT__fd_instr)) 
                                                 & (::IData)(vlSelfRef.__Vdfg_Regularize_1280))))) 
                         & (- (::IData)((3U == (3U 
                                                & vlSelfRef.core_tb__DOT__u_core__DOT__fd_instr)))))));
        if (vlSelfRef.core_tb__DOT__u_core__DOT__u_pc__DOT__redirect) {
            vlSelfRef.core_tb__DOT__u_core__DOT__fd_pc 
                = vlSelfRef.core_tb__DOT__u_core__DOT__u_pc__DOT__pc;
            vlSelfRef.core_tb__DOT__u_core__DOT__fd_valid = 0U;
            vlSelfRef.core_tb__DOT__u_core__DOT__fd_instr = 0x00000013U;
        } else if ((1U & (~ (::IData)(vlSelfRef.core_tb__DOT__u_core__DOT__u_pc__DOT__stall)))) {
            vlSelfRef.core_tb__DOT__u_core__DOT__fd_pc 
                = vlSelfRef.core_tb__DOT__u_core__DOT__u_pc__DOT__pc;
            vlSelfRef.core_tb__DOT__u_core__DOT__fd_valid = 1U;
            vlSelfRef.core_tb__DOT__u_core__DOT__fd_instr 
                = ((0x00010000U > vlSelfRef.core_tb__DOT__u_core__DOT__u_pc__DOT__pc)
                    ? vlSelfRef.core_tb__DOT__mem[(0x00003fffU 
                                                   & (vlSelfRef.core_tb__DOT__u_core__DOT__u_pc__DOT__pc 
                                                      >> 2U))]
                    : 0U);
        }
    } else {
        vlSelfRef.core_tb__DOT__u_core__DOT__memwb_wdata = 0U;
        vlSelfRef.core_tb__DOT__u_core__DOT__fd_pc = 0U;
        vlSelfRef.core_tb__DOT__u_core__DOT__exmem_rd = 0U;
        vlSelfRef.core_tb__DOT__u_core__DOT__exmem_funct3 = 0U;
        vlSelfRef.core_tb__DOT__u_core__DOT__exmem_wb_sel = 0U;
        vlSelfRef.core_tb__DOT__u_core__DOT__dx_rd = 0U;
        vlSelfRef.core_tb__DOT__u_core__DOT__dx_funct3 = 0U;
        vlSelfRef.core_tb__DOT__u_core__DOT__dx_wb_sel = 0U;
        vlSelfRef.core_tb__DOT__u_core__DOT__fd_valid = 0U;
        vlSelfRef.core_tb__DOT__u_core__DOT__fd_instr = 0x00000013U;
    }
    __Vdfg_Regularize_1301 = ((0U != (::IData)(vlSelfRef.core_tb__DOT__u_core__DOT__exmem_rd)) 
                              & ((::IData)(vlSelfRef.core_tb__DOT__u_core__DOT__exmem_valid) 
                                 & (::IData)(vlSelfRef.core_tb__DOT__u_core__DOT__exmem_reg_write)));
    vlSelfRef.core_tb__DOT__u_core__DOT__u_lsu__DOT__wdata 
        = ((::IData)(vlSelfRef.core_tb__DOT__u_core__DOT__u_lsu__DOT__mem_write)
            ? ((0U == (::IData)(vlSelfRef.core_tb__DOT__u_core__DOT__exmem_funct3))
                ? ((vlSelfRef.core_tb__DOT__u_core__DOT__exmem_store_data 
                    << 0x00000018U) | ((0x00ff0000U 
                                        & (vlSelfRef.core_tb__DOT__u_core__DOT__exmem_store_data 
                                           << 0x00000010U)) 
                                       | ((0x0000ff00U 
                                           & (vlSelfRef.core_tb__DOT__u_core__DOT__exmem_store_data 
                                              << 8U)) 
                                          | (0x000000ffU 
                                             & vlSelfRef.core_tb__DOT__u_core__DOT__exmem_store_data))))
                : ((1U == (::IData)(vlSelfRef.core_tb__DOT__u_core__DOT__exmem_funct3))
                    ? ((vlSelfRef.core_tb__DOT__u_core__DOT__exmem_store_data 
                        << 0x00000010U) | (0x0000ffffU 
                                           & vlSelfRef.core_tb__DOT__u_core__DOT__exmem_store_data))
                    : vlSelfRef.core_tb__DOT__u_core__DOT__exmem_store_data))
            : vlSelfRef.core_tb__DOT__u_core__DOT__exmem_store_data);
    vlSelfRef.core_tb__DOT__u_core__DOT__u_lsu__DOT__wstrb 
        = (0x0000000fU & (((0U == (::IData)(vlSelfRef.core_tb__DOT__u_core__DOT__exmem_funct3))
                            ? ((::IData)(1U) << (3U 
                                                 & vlSelfRef.core_tb__DOT__u_core__DOT__exmem_alu_y))
                            : ((1U == (::IData)(vlSelfRef.core_tb__DOT__u_core__DOT__exmem_funct3))
                                ? ((::IData)(3U) << 
                                   (3U & vlSelfRef.core_tb__DOT__u_core__DOT__exmem_alu_y))
                                : (((::IData)(0x0fU) 
                                    << (3U & vlSelfRef.core_tb__DOT__u_core__DOT__exmem_alu_y)) 
                                   & (- (::IData)((2U 
                                                   == (::IData)(vlSelfRef.core_tb__DOT__u_core__DOT__exmem_funct3))))))) 
                          & (- (::IData)((::IData)(vlSelfRef.core_tb__DOT__u_core__DOT__u_lsu__DOT__mem_write)))));
    vlSelfRef.core_tb__DOT__u_core__DOT__mem_fwd_val 
        = ((2U == (::IData)(vlSelfRef.core_tb__DOT__u_core__DOT__exmem_wb_sel))
            ? vlSelfRef.core_tb__DOT__u_core__DOT__exmem_pc4
            : vlSelfRef.core_tb__DOT__u_core__DOT__exmem_alu_y);
    vlSelfRef.core_tb__DOT__u_core__DOT__u_fwd__DOT__fwd1_m 
        = (((::IData)(vlSelfRef.core_tb__DOT__u_core__DOT__exmem_rd) 
            == (::IData)(vlSelfRef.core_tb__DOT__u_core__DOT__dx_rs1)) 
           & (::IData)(__Vdfg_Regularize_1301));
    vlSelfRef.core_tb__DOT__u_core__DOT__u_fwd__DOT__fwd2_m 
        = (((::IData)(vlSelfRef.core_tb__DOT__u_core__DOT__exmem_rd) 
            == (::IData)(vlSelfRef.core_tb__DOT__u_core__DOT__dx_rs2)) 
           & (::IData)(__Vdfg_Regularize_1301));
    vlSelfRef.core_tb__DOT__u_core__DOT__u_branch__DOT__a 
        = ((::IData)(vlSelfRef.core_tb__DOT__u_core__DOT__u_fwd__DOT__fwd1_m)
            ? vlSelfRef.core_tb__DOT__u_core__DOT__mem_fwd_val
            : (((~ (::IData)(vlSelfRef.core_tb__DOT__u_core__DOT__u_fwd__DOT__fwd1_m)) 
                & (((::IData)(vlSelfRef.core_tb__DOT__u_core__DOT__memwb_rd) 
                    == (::IData)(vlSelfRef.core_tb__DOT__u_core__DOT__dx_rs1)) 
                   & (::IData)(vlSelfRef.__Vdfg_Regularize_1279)))
                ? vlSelfRef.core_tb__DOT__u_core__DOT__memwb_wdata
                : vlSelfRef.core_tb__DOT__u_core__DOT__dx_rs1_val));
    vlSelfRef.core_tb__DOT__u_core__DOT__u_branch__DOT__b 
        = ((::IData)(vlSelfRef.core_tb__DOT__u_core__DOT__u_fwd__DOT__fwd2_m)
            ? vlSelfRef.core_tb__DOT__u_core__DOT__mem_fwd_val
            : (((~ (::IData)(vlSelfRef.core_tb__DOT__u_core__DOT__u_fwd__DOT__fwd2_m)) 
                & (((::IData)(vlSelfRef.core_tb__DOT__u_core__DOT__memwb_rd) 
                    == (::IData)(vlSelfRef.core_tb__DOT__u_core__DOT__dx_rs2)) 
                   & (::IData)(vlSelfRef.__Vdfg_Regularize_1279)))
                ? vlSelfRef.core_tb__DOT__u_core__DOT__memwb_wdata
                : vlSelfRef.core_tb__DOT__u_core__DOT__dx_rs2_val));
    vlSelfRef.core_tb__DOT__u_core__DOT__u_alu__DOT__a 
        = ((0U == (::IData)(vlSelfRef.core_tb__DOT__u_core__DOT__dx_a_sel))
            ? vlSelfRef.core_tb__DOT__u_core__DOT__u_branch__DOT__a
            : (vlSelfRef.core_tb__DOT__u_core__DOT__dx_pc 
               & (- (::IData)((1U == (::IData)(vlSelfRef.core_tb__DOT__u_core__DOT__dx_a_sel))))));
    vlSelfRef.core_tb__DOT__u_core__DOT__u_alu__DOT__b 
        = ((::IData)(vlSelfRef.core_tb__DOT__u_core__DOT__dx_b_imm)
            ? vlSelfRef.core_tb__DOT__u_core__DOT__dx_imm
            : vlSelfRef.core_tb__DOT__u_core__DOT__u_branch__DOT__b);
    vlSelfRef.core_tb__DOT__u_core__DOT__u_pc__DOT__pc 
        = __Vdly__core_tb__DOT__u_core__DOT__u_pc__DOT__pc_36;
    vlSelfRef.core_tb__DOT__u_core__DOT__u_pc__DOT__redirect 
        = ((::IData)(vlSelfRef.core_tb__DOT__u_core__DOT__dx_valid) 
           & ((::IData)(vlSelfRef.core_tb__DOT__u_core__DOT__dx_is_jal) 
              | ((::IData)(vlSelfRef.core_tb__DOT__u_core__DOT__dx_is_jalr) 
                 | ((::IData)(vlSelfRef.core_tb__DOT__u_core__DOT__dx_is_branch) 
                    & ((4U & (::IData)(vlSelfRef.core_tb__DOT__u_core__DOT__dx_funct3))
                        ? ((2U & (::IData)(vlSelfRef.core_tb__DOT__u_core__DOT__dx_funct3))
                            ? ((1U & (::IData)(vlSelfRef.core_tb__DOT__u_core__DOT__dx_funct3))
                                ? (vlSelfRef.core_tb__DOT__u_core__DOT__u_branch__DOT__a 
                                   >= vlSelfRef.core_tb__DOT__u_core__DOT__u_branch__DOT__b)
                                : (vlSelfRef.core_tb__DOT__u_core__DOT__u_branch__DOT__a 
                                   < vlSelfRef.core_tb__DOT__u_core__DOT__u_branch__DOT__b))
                            : ((1U & (::IData)(vlSelfRef.core_tb__DOT__u_core__DOT__dx_funct3))
                                ? VL_GTES_III(32, vlSelfRef.core_tb__DOT__u_core__DOT__u_branch__DOT__a, vlSelfRef.core_tb__DOT__u_core__DOT__u_branch__DOT__b)
                                : VL_LTS_III(32, vlSelfRef.core_tb__DOT__u_core__DOT__u_branch__DOT__a, vlSelfRef.core_tb__DOT__u_core__DOT__u_branch__DOT__b)))
                        : ((~ ((::IData)(vlSelfRef.core_tb__DOT__u_core__DOT__dx_funct3) 
                               >> 1U)) & ((1U & (::IData)(vlSelfRef.core_tb__DOT__u_core__DOT__dx_funct3))
                                           ? (vlSelfRef.core_tb__DOT__u_core__DOT__u_branch__DOT__a 
                                              != vlSelfRef.core_tb__DOT__u_core__DOT__u_branch__DOT__b)
                                           : (vlSelfRef.core_tb__DOT__u_core__DOT__u_branch__DOT__a 
                                              == vlSelfRef.core_tb__DOT__u_core__DOT__u_branch__DOT__b))))))));
    vlSelfRef.core_tb__DOT__u_core__DOT__u_alu__DOT__y 
        = ((8U & (::IData)(vlSelfRef.core_tb__DOT__u_core__DOT__dx_alu_op))
            ? ((- (::IData)((1U & (~ ((::IData)(vlSelfRef.core_tb__DOT__u_core__DOT__dx_alu_op) 
                                      >> 1U))))) & 
               (((1U & (::IData)(vlSelfRef.core_tb__DOT__u_core__DOT__dx_alu_op))
                  ? (vlSelfRef.core_tb__DOT__u_core__DOT__u_alu__DOT__a 
                     & vlSelfRef.core_tb__DOT__u_core__DOT__u_alu__DOT__b)
                  : (vlSelfRef.core_tb__DOT__u_core__DOT__u_alu__DOT__a 
                     | vlSelfRef.core_tb__DOT__u_core__DOT__u_alu__DOT__b)) 
                & (- (::IData)((1U & (~ ((::IData)(vlSelfRef.core_tb__DOT__u_core__DOT__dx_alu_op) 
                                         >> 2U)))))))
            : ((4U & (::IData)(vlSelfRef.core_tb__DOT__u_core__DOT__dx_alu_op))
                ? ((2U & (::IData)(vlSelfRef.core_tb__DOT__u_core__DOT__dx_alu_op))
                    ? ((1U & (::IData)(vlSelfRef.core_tb__DOT__u_core__DOT__dx_alu_op))
                        ? VL_SHIFTRS_III(32,32,5, vlSelfRef.core_tb__DOT__u_core__DOT__u_alu__DOT__a, 
                                         (0x0000001fU 
                                          & vlSelfRef.core_tb__DOT__u_core__DOT__u_alu__DOT__b))
                        : (vlSelfRef.core_tb__DOT__u_core__DOT__u_alu__DOT__a 
                           >> (0x0000001fU & vlSelfRef.core_tb__DOT__u_core__DOT__u_alu__DOT__b)))
                    : ((1U & (::IData)(vlSelfRef.core_tb__DOT__u_core__DOT__dx_alu_op))
                        ? (vlSelfRef.core_tb__DOT__u_core__DOT__u_alu__DOT__a 
                           ^ vlSelfRef.core_tb__DOT__u_core__DOT__u_alu__DOT__b)
                        : (1U & (- (::IData)((vlSelfRef.core_tb__DOT__u_core__DOT__u_alu__DOT__a 
                                              < vlSelfRef.core_tb__DOT__u_core__DOT__u_alu__DOT__b))))))
                : ((2U & (::IData)(vlSelfRef.core_tb__DOT__u_core__DOT__dx_alu_op))
                    ? ((1U & (::IData)(vlSelfRef.core_tb__DOT__u_core__DOT__dx_alu_op))
                        ? (1U & (- (::IData)(VL_LTS_III(32, vlSelfRef.core_tb__DOT__u_core__DOT__u_alu__DOT__a, vlSelfRef.core_tb__DOT__u_core__DOT__u_alu__DOT__b))))
                        : (vlSelfRef.core_tb__DOT__u_core__DOT__u_alu__DOT__a 
                           << (0x0000001fU & vlSelfRef.core_tb__DOT__u_core__DOT__u_alu__DOT__b)))
                    : ((1U & (::IData)(vlSelfRef.core_tb__DOT__u_core__DOT__dx_alu_op))
                        ? (vlSelfRef.core_tb__DOT__u_core__DOT__u_alu__DOT__a 
                           - vlSelfRef.core_tb__DOT__u_core__DOT__u_alu__DOT__b)
                        : (vlSelfRef.core_tb__DOT__u_core__DOT__u_alu__DOT__a 
                           + vlSelfRef.core_tb__DOT__u_core__DOT__u_alu__DOT__b)))));
    vlSelfRef.core_tb__DOT__u_core__DOT__u_decode__DOT__funct3_alu 
        = ((0x00004000U & vlSelfRef.core_tb__DOT__u_core__DOT__fd_instr)
            ? ((0x00002000U & vlSelfRef.core_tb__DOT__u_core__DOT__fd_instr)
                ? ((0x00001000U & vlSelfRef.core_tb__DOT__u_core__DOT__fd_instr)
                    ? 9U : 8U) : ((0x00001000U & vlSelfRef.core_tb__DOT__u_core__DOT__fd_instr)
                                   ? ((0x40000000U 
                                       & vlSelfRef.core_tb__DOT__u_core__DOT__fd_instr)
                                       ? 7U : 6U) : 5U))
            : ((0x00002000U & vlSelfRef.core_tb__DOT__u_core__DOT__fd_instr)
                ? ((0x00001000U & vlSelfRef.core_tb__DOT__u_core__DOT__fd_instr)
                    ? 4U : 3U) : (2U & (- (::IData)(
                                                    (1U 
                                                     & (vlSelfRef.core_tb__DOT__u_core__DOT__fd_instr 
                                                        >> 0x0000000cU)))))));
    vlSelfRef.__Vdfg_Regularize_1289 = (::IData)((0x00000020U 
                                                  == 
                                                  (0x00000030U 
                                                   & vlSelfRef.core_tb__DOT__u_core__DOT__fd_instr)));
    vlSelfRef.core_tb__DOT__u_core__DOT__u_pc__DOT__stall 
        = ((::IData)(vlSelfRef.core_tb__DOT__u_core__DOT__fd_valid) 
           & ((::IData)(vlSelfRef.core_tb__DOT__u_core__DOT__dx_valid) 
              & ((::IData)(vlSelfRef.core_tb__DOT__u_core__DOT__dx_mem_read) 
                 & ((0U != (::IData)(vlSelfRef.core_tb__DOT__u_core__DOT__dx_rd)) 
                    & (((~ ((0x37U == (0x0000007fU 
                                       & vlSelfRef.core_tb__DOT__u_core__DOT__fd_instr)) 
                            | ((0x17U == (0x0000007fU 
                                          & vlSelfRef.core_tb__DOT__u_core__DOT__fd_instr)) 
                               | (0x6fU == (0x0000007fU 
                                            & vlSelfRef.core_tb__DOT__u_core__DOT__fd_instr))))) 
                        & ((::IData)(vlSelfRef.core_tb__DOT__u_core__DOT__dx_rd) 
                           == (0x0000001fU & (vlSelfRef.core_tb__DOT__u_core__DOT__fd_instr 
                                              >> 0x0000000fU)))) 
                       | (((::IData)(vlSelfRef.core_tb__DOT__u_core__DOT__dx_rd) 
                           == (0x0000001fU & (vlSelfRef.core_tb__DOT__u_core__DOT__fd_instr 
                                              >> 0x00000014U))) 
                          & ((0x33U == (0x0000007fU 
                                        & vlSelfRef.core_tb__DOT__u_core__DOT__fd_instr)) 
                             | ((0x23U == (0x0000007fU 
                                           & vlSelfRef.core_tb__DOT__u_core__DOT__fd_instr)) 
                                | (0x63U == (0x0000007fU 
                                             & vlSelfRef.core_tb__DOT__u_core__DOT__fd_instr))))))))));
    vlSelfRef.__Vdfg_Regularize_1291 = (::IData)((0x00000010U 
                                                  == 
                                                  (0x00000018U 
                                                   & vlSelfRef.core_tb__DOT__u_core__DOT__fd_instr)));
    __Vdfg_Regularize_1283 = ((((- (::IData)((vlSelfRef.core_tb__DOT__u_core__DOT__fd_instr 
                                              >> 0x0000001fU))) 
                                << 0x0000000cU) | (vlSelfRef.core_tb__DOT__u_core__DOT__fd_instr 
                                                   >> 0x00000014U)) 
                              & (- (::IData)((3U == 
                                              (3U & vlSelfRef.core_tb__DOT__u_core__DOT__fd_instr)))));
    vlSelfRef.__Vdfg_Regularize_1293 = (::IData)((4U 
                                                  == 
                                                  (0x0000000cU 
                                                   & vlSelfRef.core_tb__DOT__u_core__DOT__fd_instr)));
    __Vdfg_Regularize_1299 = (0xfffff000U & (vlSelfRef.core_tb__DOT__u_core__DOT__fd_instr 
                                             & (- (::IData)(
                                                            (3U 
                                                             == 
                                                             (3U 
                                                              & vlSelfRef.core_tb__DOT__u_core__DOT__fd_instr))))));
    vlSelfRef.__Vdfg_Regularize_1281 = (::IData)((3U 
                                                  == 
                                                  (0x0000000bU 
                                                   & vlSelfRef.core_tb__DOT__u_core__DOT__fd_instr)));
    __Vdfg_Regularize_1300 = (::IData)((7U == (7U & vlSelfRef.core_tb__DOT__u_core__DOT__fd_instr)));
    vlSelfRef.__Vdfg_Regularize_1280 = (::IData)((0U 
                                                  == 
                                                  (0x0000000cU 
                                                   & vlSelfRef.core_tb__DOT__u_core__DOT__fd_instr)));
    vlSelfRef.__Vdfg_Regularize_1295 = (0x0000000fU 
                                        & (- (::IData)((::IData)(
                                                                 ((3U 
                                                                   == 
                                                                   (7U 
                                                                    & vlSelfRef.core_tb__DOT__u_core__DOT__fd_instr)) 
                                                                  & (::IData)(vlSelfRef.__Vdfg_Regularize_1291))))));
    vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__imm 
        = ((0x00000040U & vlSelfRef.core_tb__DOT__u_core__DOT__fd_instr)
            ? ((- (::IData)((1U & (~ (vlSelfRef.core_tb__DOT__u_core__DOT__fd_instr 
                                      >> 4U))))) & 
               (((8U & vlSelfRef.core_tb__DOT__u_core__DOT__fd_instr)
                  ? (((((0x00000ffeU & ((- (::IData)(
                                                     (vlSelfRef.core_tb__DOT__u_core__DOT__fd_instr 
                                                      >> 0x0000001fU))) 
                                        << 1U)) | (vlSelfRef.core_tb__DOT__u_core__DOT__fd_instr 
                                                   >> 0x0000001fU)) 
                       << 0x00000014U) | ((((0x000001feU 
                                             & (vlSelfRef.core_tb__DOT__u_core__DOT__fd_instr 
                                                >> 0x0000000bU)) 
                                            | (1U & 
                                               (vlSelfRef.core_tb__DOT__u_core__DOT__fd_instr 
                                                >> 0x00000014U))) 
                                           << 0x0000000bU) 
                                          | (0x000007feU 
                                             & (vlSelfRef.core_tb__DOT__u_core__DOT__fd_instr 
                                                >> 0x00000014U)))) 
                     & (- (::IData)((7U == (7U & vlSelfRef.core_tb__DOT__u_core__DOT__fd_instr)))))
                  : ((4U & vlSelfRef.core_tb__DOT__u_core__DOT__fd_instr)
                      ? __Vdfg_Regularize_1283 : ((
                                                   ((- (::IData)(
                                                                 (vlSelfRef.core_tb__DOT__u_core__DOT__fd_instr 
                                                                  >> 0x0000001fU))) 
                                                    << 0x0000000dU) 
                                                   | ((((2U 
                                                         & (vlSelfRef.core_tb__DOT__u_core__DOT__fd_instr 
                                                            >> 0x0000001eU)) 
                                                        | (1U 
                                                           & (vlSelfRef.core_tb__DOT__u_core__DOT__fd_instr 
                                                              >> 7U))) 
                                                       << 0x0000000bU) 
                                                      | ((0x000007e0U 
                                                          & (vlSelfRef.core_tb__DOT__u_core__DOT__fd_instr 
                                                             >> 0x00000014U)) 
                                                         | (0x0000001eU 
                                                            & (vlSelfRef.core_tb__DOT__u_core__DOT__fd_instr 
                                                               >> 7U))))) 
                                                  & (- (::IData)(
                                                                 (3U 
                                                                  == 
                                                                  (3U 
                                                                   & vlSelfRef.core_tb__DOT__u_core__DOT__fd_instr))))))) 
                & (- (::IData)((1U & (vlSelfRef.core_tb__DOT__u_core__DOT__fd_instr 
                                      >> 5U)))))) : 
           ((0x00000020U & vlSelfRef.core_tb__DOT__u_core__DOT__fd_instr)
             ? ((0x00000010U & vlSelfRef.core_tb__DOT__u_core__DOT__fd_instr)
                 ? ((- (::IData)((::IData)(vlSelfRef.__Vdfg_Regularize_1293))) 
                    & __Vdfg_Regularize_1299) : (((
                                                   (- (::IData)(
                                                                (vlSelfRef.core_tb__DOT__u_core__DOT__fd_instr 
                                                                 >> 0x0000001fU))) 
                                                   << 0x0000000cU) 
                                                  | ((0x00000fe0U 
                                                      & (vlSelfRef.core_tb__DOT__u_core__DOT__fd_instr 
                                                         >> 0x00000014U)) 
                                                     | (0x0000001fU 
                                                        & (vlSelfRef.core_tb__DOT__u_core__DOT__fd_instr 
                                                           >> 7U)))) 
                                                 & (- (::IData)(
                                                                ((~ 
                                                                  (vlSelfRef.core_tb__DOT__u_core__DOT__fd_instr 
                                                                   >> 2U)) 
                                                                 & (::IData)(vlSelfRef.__Vdfg_Regularize_1281))))))
             : ((0x00000010U & vlSelfRef.core_tb__DOT__u_core__DOT__fd_instr)
                 ? (((4U & vlSelfRef.core_tb__DOT__u_core__DOT__fd_instr)
                      ? __Vdfg_Regularize_1299 : __Vdfg_Regularize_1283) 
                    & (- (::IData)((1U & (~ (vlSelfRef.core_tb__DOT__u_core__DOT__fd_instr 
                                             >> 3U))))))
                 : (__Vdfg_Regularize_1283 & ((- (::IData)(
                                                           (1U 
                                                            & (~ 
                                                               (vlSelfRef.core_tb__DOT__u_core__DOT__fd_instr 
                                                                >> 3U))))) 
                                              & (- (::IData)(
                                                             (1U 
                                                              & (~ 
                                                                 (vlSelfRef.core_tb__DOT__u_core__DOT__fd_instr 
                                                                  >> 2U))))))))));
    vlSelfRef.__Vdfg_Regularize_1290 = ((~ (vlSelfRef.core_tb__DOT__u_core__DOT__fd_instr 
                                            >> 4U)) 
                                        & (::IData)(__Vdfg_Regularize_1300));
    vlSelfRef.__Vdfg_Regularize_1297 = ((~ (vlSelfRef.core_tb__DOT__u_core__DOT__fd_instr 
                                            >> 3U)) 
                                        & (::IData)(__Vdfg_Regularize_1300));
    vlSelfRef.__Vdfg_Regularize_1282 = ((3U == (3U 
                                                & vlSelfRef.core_tb__DOT__u_core__DOT__fd_instr)) 
                                        & (::IData)(vlSelfRef.__Vdfg_Regularize_1280));
    vlSelfRef.__Vdfg_Regularize_1296 = ((~ (vlSelfRef.core_tb__DOT__u_core__DOT__fd_instr 
                                            >> 4U)) 
                                        & (::IData)(vlSelfRef.__Vdfg_Regularize_1297));
    vlSelfRef.__Vdfg_Regularize_1286 = ((0x00000010U 
                                         & vlSelfRef.core_tb__DOT__u_core__DOT__fd_instr)
                                         ? (::IData)(vlSelfRef.__Vdfg_Regularize_1281)
                                         : (::IData)(vlSelfRef.__Vdfg_Regularize_1282));
    vlSelfRef.__Vdfg_Regularize_1298 = ((~ (vlSelfRef.core_tb__DOT__u_core__DOT__fd_instr 
                                            >> 4U)) 
                                        & (::IData)(vlSelfRef.__Vdfg_Regularize_1282));
    vlSelfRef.__Vdfg_Regularize_1302 = ((~ (vlSelfRef.core_tb__DOT__u_core__DOT__fd_instr 
                                            >> 6U)) 
                                        & (::IData)(vlSelfRef.__Vdfg_Regularize_1298));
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
