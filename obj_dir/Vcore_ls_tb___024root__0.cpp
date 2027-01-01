// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vcore_ls_tb.h for the primary calling header

#include "Vcore_ls_tb__pch.h"

VlCoroutine Vcore_ls_tb___024root___eval_initial__TOP__Vtiming__0(Vcore_ls_tb___024root* vlSelf);
VlCoroutine Vcore_ls_tb___024root___eval_initial__TOP__Vtiming__1(Vcore_ls_tb___024root* vlSelf);

void Vcore_ls_tb___024root___eval_initial(Vcore_ls_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcore_ls_tb___024root___eval_initial\n"); );
    Vcore_ls_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Vcore_ls_tb___024root___eval_initial__TOP__Vtiming__0(vlSelf);
    vlSelfRef.__VtraceActivity[2U] = 1U;
    Vcore_ls_tb___024root___eval_initial__TOP__Vtiming__1(vlSelf);
}

void Vcore_ls_tb___024root___eval_sample(Vcore_ls_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcore_ls_tb___024root___eval_sample\n"); );
    Vcore_ls_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vcore_ls_tb___024root___dump_triggers__ico(const ::VlUnpacked<::QData/*63:0*/, 1> &triggers, const ::std::string &tag);
#endif  // VL_DEBUG

bool Vcore_ls_tb___024root___eval_ico(Vcore_ls_tb___024root* vlSelf, ::CData/*0:0*/ firstIteration) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcore_ls_tb___024root___eval_ico\n"); );
    Vcore_ls_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VicoTriggered[0U] = ((0xfffffffffffffffeULL 
                                      & vlSelfRef.__VicoTriggered[0U]) 
                                     | (::IData)((::IData)(firstIteration)));
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vcore_ls_tb___024root___dump_triggers__ico(vlSelfRef.__VicoTriggered, "ico"s);
    }
#endif
    return (0U);
}

void Vcore_ls_tb___024root___timing_ready(Vcore_ls_tb___024root* vlSelf);
void Vcore_ls_tb___024root___trigger_orInto__act_vec_vec(::VlUnpacked<::QData/*63:0*/, 1> &out, const ::VlUnpacked<::QData/*63:0*/, 1> &in);
#ifdef VL_DEBUG
VL_ATTR_COLD void Vcore_ls_tb___024root___dump_triggers__act(const ::VlUnpacked<::QData/*63:0*/, 1> &triggers, const ::std::string &tag);
#endif  // VL_DEBUG
bool Vcore_ls_tb___024root___trigger_anySet__act(const ::VlUnpacked<::QData/*63:0*/, 1> &in);
void Vcore_ls_tb___024root___timing_resume(Vcore_ls_tb___024root* vlSelf);

bool Vcore_ls_tb___024root___eval_act(Vcore_ls_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcore_ls_tb___024root___eval_act\n"); );
    Vcore_ls_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::CData/*0:0*/ __VactExecute;
    // Body
    {
        // Inlined CFunc: _eval_triggers_vec__act
        vlSelfRef.__VactTriggered[0U] = (::QData)((::IData)(
                                                            ((vlSelfRef.__Vnontrivs.__VdlySched.awaitingCurrentTime() 
                                                              << 2U) 
                                                             | ((((~ (::IData)(vlSelfRef.core_ls_tb__DOT__rst_n)) 
                                                                  & (::IData)(vlSelfRef.__Vtrigprevexpr___TOP__core_ls_tb__DOT__rst_n__0)) 
                                                                 << 1U) 
                                                                | ((::IData)(vlSelfRef.core_ls_tb__DOT__clk) 
                                                                   & (~ (::IData)(vlSelfRef.__Vtrigprevexpr___TOP__core_ls_tb__DOT__clk__0)))))));
        vlSelfRef.__Vtrigprevexpr___TOP__core_ls_tb__DOT__clk__0 
            = vlSelfRef.core_ls_tb__DOT__clk;
        vlSelfRef.__Vtrigprevexpr___TOP__core_ls_tb__DOT__rst_n__0 
            = vlSelfRef.core_ls_tb__DOT__rst_n;
    }
    Vcore_ls_tb___024root___timing_ready(vlSelf);
    Vcore_ls_tb___024root___trigger_orInto__act_vec_vec(vlSelfRef.__VactTriggered, vlSelfRef.__VactTriggeredAcc);
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vcore_ls_tb___024root___dump_triggers__act(vlSelfRef.__VactTriggered, "act"s);
    }
#endif
    Vcore_ls_tb___024root___trigger_orInto__act_vec_vec(vlSelfRef.__VnbaTriggered, vlSelfRef.__VactTriggered);
    __VactExecute = Vcore_ls_tb___024root___trigger_anySet__act(vlSelfRef.__VactTriggered);
    if (__VactExecute) {
        vlSelfRef.__VactTriggeredAcc.fill(0ULL);
        Vcore_ls_tb___024root___timing_resume(vlSelf);
        {
            // Inlined CFunc: _eval_body__act
            if ((((1ULL & vlSelfRef.__VactTriggered[0U])) != 0ULL)) {
                {
                    // Inlined CFunc: _act_comb__TOP__0
                    vlSelfRef.core_ls_tb__DOT__u_core__DOT__u_lsu__DOT__mem_rdata 
                        = ((0x00010000U > vlSelfRef.core_ls_tb__DOT__u_core__DOT__exmem_alu_y)
                            ? vlSelfRef.core_ls_tb__DOT__mem
                           [(0x00003fffU & (vlSelfRef.core_ls_tb__DOT__u_core__DOT__exmem_alu_y 
                                            >> 2U))]
                            : 0U);
                    vlSelfRef.core_ls_tb__DOT__u_core__DOT__u_lsu__DOT__shifted 
                        = (vlSelfRef.core_ls_tb__DOT__u_core__DOT__u_lsu__DOT__mem_rdata 
                           >> (0x00000018U & (vlSelfRef.core_ls_tb__DOT__u_core__DOT__exmem_alu_y 
                                              << 3U)));
                }
            }
        }
    }
    return (__VactExecute);
}

bool Vcore_ls_tb___024root___eval_inact(Vcore_ls_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcore_ls_tb___024root___eval_inact\n"); );
    Vcore_ls_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::CData/*0:0*/ __VinactExecute;
    // Body
    __VinactExecute = vlSelfRef.__Vnontrivs.__VdlySched.awaitingZeroDelay();
    if (__VinactExecute) {
        VL_FATAL_MT("core_ls_tb.sv", 17, "", "ZERODLY: Design Verilated with '--no-sched-zero-delay', but #0 delay executed at runtime");
    }
    return (__VinactExecute);
}

void Vcore_ls_tb___024root___nba_sequent__TOP__0(Vcore_ls_tb___024root* vlSelf);
void Vcore_ls_tb___024root___nba_sequent__TOP__1(Vcore_ls_tb___024root* vlSelf);
void Vcore_ls_tb___024root___trigger_clear__act(::VlUnpacked<::QData/*63:0*/, 1> &out);

bool Vcore_ls_tb___024root___eval_nba(Vcore_ls_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcore_ls_tb___024root___eval_nba\n"); );
    Vcore_ls_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::CData/*0:0*/ __VnbaExecute;
    // Body
    __VnbaExecute = Vcore_ls_tb___024root___trigger_anySet__act(vlSelfRef.__VnbaTriggered);
    if (__VnbaExecute) {
        {
            // Inlined CFunc: _eval_body__nba
            if ((((1ULL & vlSelfRef.__VnbaTriggered[0U])) != 0ULL)) {
                Vcore_ls_tb___024root___nba_sequent__TOP__0(vlSelf);
                vlSelfRef.__VtraceActivity[4U] = 1U;
            }
            if ((((3ULL & vlSelfRef.__VnbaTriggered[0U])) != 0ULL)) {
                Vcore_ls_tb___024root___nba_sequent__TOP__1(vlSelf);
                vlSelfRef.__VtraceActivity[5U] = 1U;
            }
            if ((((1ULL & vlSelfRef.__VnbaTriggered[0U])) != 0ULL)) {
                {
                    // Inlined CFunc: _nba_sequent__TOP__2
                    if (vlSelfRef.__Vdly_Set__core_ls_tb__DOT__u_core__DOT__u_rf__DOT__regs_52) {
                        vlSelfRef.core_ls_tb__DOT__u_core__DOT__u_rf__DOT__regs[vlSelfRef.__Vdly_Dim0__core_ls_tb__DOT__u_core__DOT__u_rf__DOT__regs_51] 
                            = vlSelfRef.__Vdly_Val__core_ls_tb__DOT__u_core__DOT__u_rf__DOT__regs_50;
                    }
                    if (vlSelfRef.__Vdly_Set__core_ls_tb__DOT__mem_40) {
                        vlSelfRef.core_ls_tb__DOT__mem[vlSelfRef.__Vdly_Dim0__core_ls_tb__DOT__mem_39] 
                            = ((0xffffff00U & vlSelfRef.core_ls_tb__DOT__mem
                                [vlSelfRef.__Vdly_Dim0__core_ls_tb__DOT__mem_39]) 
                               | (::IData)(vlSelfRef.__Vdly_Val__core_ls_tb__DOT__mem_38));
                    }
                    if (vlSelfRef.__Vdly_Set__core_ls_tb__DOT__mem_43) {
                        vlSelfRef.core_ls_tb__DOT__mem[vlSelfRef.__Vdly_Dim0__core_ls_tb__DOT__mem_42] 
                            = ((0xffff00ffU & vlSelfRef.core_ls_tb__DOT__mem
                                [vlSelfRef.__Vdly_Dim0__core_ls_tb__DOT__mem_42]) 
                               | ((::IData)(vlSelfRef.__Vdly_Val__core_ls_tb__DOT__mem_41) 
                                  << 8U));
                    }
                    if (vlSelfRef.__Vdly_Set__core_ls_tb__DOT__mem_46) {
                        vlSelfRef.core_ls_tb__DOT__mem[vlSelfRef.__Vdly_Dim0__core_ls_tb__DOT__mem_45] 
                            = ((0xff00ffffU & vlSelfRef.core_ls_tb__DOT__mem
                                [vlSelfRef.__Vdly_Dim0__core_ls_tb__DOT__mem_45]) 
                               | ((::IData)(vlSelfRef.__Vdly_Val__core_ls_tb__DOT__mem_44) 
                                  << 0x00000010U));
                    }
                    if (vlSelfRef.__Vdly_Set__core_ls_tb__DOT__mem_49) {
                        vlSelfRef.core_ls_tb__DOT__mem[vlSelfRef.__Vdly_Dim0__core_ls_tb__DOT__mem_48] 
                            = ((0x00ffffffU & vlSelfRef.core_ls_tb__DOT__mem
                                [vlSelfRef.__Vdly_Dim0__core_ls_tb__DOT__mem_48]) 
                               | ((::IData)(vlSelfRef.__Vdly_Val__core_ls_tb__DOT__mem_47) 
                                  << 0x00000018U));
                    }
                    if (vlSelfRef.__Vdly_Set__core_ls_tb__DOT__rst_n_37) {
                        vlSelfRef.__Vdly_Set__core_ls_tb__DOT__rst_n_37 = 0U;
                        vlSelfRef.core_ls_tb__DOT__rst_n = 1U;
                    }
                }
            }
            if ((((3ULL & vlSelfRef.__VnbaTriggered[0U])) != 0ULL)) {
                {
                    // Inlined CFunc: _act_comb__TOP__0
                    vlSelfRef.core_ls_tb__DOT__u_core__DOT__u_lsu__DOT__mem_rdata 
                        = ((0x00010000U > vlSelfRef.core_ls_tb__DOT__u_core__DOT__exmem_alu_y)
                            ? vlSelfRef.core_ls_tb__DOT__mem
                           [(0x00003fffU & (vlSelfRef.core_ls_tb__DOT__u_core__DOT__exmem_alu_y 
                                            >> 2U))]
                            : 0U);
                    vlSelfRef.core_ls_tb__DOT__u_core__DOT__u_lsu__DOT__shifted 
                        = (vlSelfRef.core_ls_tb__DOT__u_core__DOT__u_lsu__DOT__mem_rdata 
                           >> (0x00000018U & (vlSelfRef.core_ls_tb__DOT__u_core__DOT__exmem_alu_y 
                                              << 3U)));
                }
            }
        }
        Vcore_ls_tb___024root___trigger_clear__act(vlSelfRef.__VnbaTriggered);
    }
    return (__VnbaExecute);
}

bool Vcore_ls_tb___024root___eval_obs(Vcore_ls_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcore_ls_tb___024root___eval_obs\n"); );
    Vcore_ls_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    return (0U);
}

bool Vcore_ls_tb___024root___eval_react(Vcore_ls_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcore_ls_tb___024root___eval_react\n"); );
    Vcore_ls_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    return (0U);
}

void Vcore_ls_tb___024root___eval_postponed(Vcore_ls_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcore_ls_tb___024root___eval_postponed\n"); );
    Vcore_ls_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

void Vcore_ls_tb___024root____VbeforeTrig_h1b9b667d__0(Vcore_ls_tb___024root* vlSelf, const char* __VeventDescription);

VlCoroutine Vcore_ls_tb___024root___eval_initial__TOP__Vtiming__0(Vcore_ls_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcore_ls_tb___024root___eval_initial__TOP__Vtiming__0\n"); );
    Vcore_ls_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::IData/*31:0*/ core_ls_tb__DOT__unnamedblk2__DOT__i;
    core_ls_tb__DOT__unnamedblk2__DOT__i = 0;
    ::IData/*31:0*/ core_ls_tb__DOT__unnamedblk1_1__DOT____Vrepeat0;
    core_ls_tb__DOT__unnamedblk1_1__DOT____Vrepeat0 = 0;
    // Body
    vlSymsp->_vm_contextp__->dumpfile("core_ls_tb.vcd"s);
    vlSymsp->_traceDumpOpen();
    core_ls_tb__DOT__unnamedblk2__DOT__i = 0U;
    while (VL_GTS_III(32, 0x00004000U, core_ls_tb__DOT__unnamedblk2__DOT__i)) {
        vlSelfRef.core_ls_tb__DOT__mem[(0x00003fffU 
                                        & core_ls_tb__DOT__unnamedblk2__DOT__i)] = 0U;
        core_ls_tb__DOT__unnamedblk2__DOT__i = ((::IData)(1U) 
                                                + core_ls_tb__DOT__unnamedblk2__DOT__i);
    }
    vlSelfRef.core_ls_tb__DOT__mem[0U] = 0x000010b7U;
    vlSelfRef.core_ls_tb__DOT__mem[1U] = 0x0000a103U;
    vlSelfRef.core_ls_tb__DOT__mem[2U] = 0x002101b3U;
    vlSelfRef.core_ls_tb__DOT__mem[3U] = 0x0040a203U;
    vlSelfRef.core_ls_tb__DOT__mem[4U] = 0x00100293U;
    vlSelfRef.core_ls_tb__DOT__mem[5U] = 0x00520333U;
    vlSelfRef.core_ls_tb__DOT__mem[6U] = 0x0080a383U;
    vlSelfRef.core_ls_tb__DOT__mem[7U] = 0x00100413U;
    vlSelfRef.core_ls_tb__DOT__mem[8U] = 0x00200493U;
    vlSelfRef.core_ls_tb__DOT__mem[9U] = 0x00038533U;
    vlSelfRef.core_ls_tb__DOT__mem[10U] = 0x0040a583U;
    vlSelfRef.core_ls_tb__DOT__mem[11U] = 0x40b18633U;
    vlSelfRef.core_ls_tb__DOT__mem[12U] = 0x0000a683U;
    vlSelfRef.core_ls_tb__DOT__mem[13U] = 0x00d0a823U;
    vlSelfRef.core_ls_tb__DOT__mem[14U] = 0x00c0a703U;
    vlSelfRef.core_ls_tb__DOT__mem[15U] = 0x00472783U;
    vlSelfRef.core_ls_tb__DOT__mem[16U] = 0x0000a803U;
    vlSelfRef.core_ls_tb__DOT__mem[17U] = 0x00280463U;
    vlSelfRef.core_ls_tb__DOT__mem[18U] = 0x06300893U;
    vlSelfRef.core_ls_tb__DOT__mem[19U] = 0x0000a003U;
    vlSelfRef.core_ls_tb__DOT__mem[20U] = 0x00000933U;
    vlSelfRef.core_ls_tb__DOT__mem[21U] = 0x0000a283U;
    vlSelfRef.core_ls_tb__DOT__mem[22U] = 0x000289b7U;
    vlSelfRef.core_ls_tb__DOT__mem[23U] = 0x00808a03U;
    vlSelfRef.core_ls_tb__DOT__mem[24U] = 0x000a0a93U;
    vlSelfRef.core_ls_tb__DOT__mem[25U] = 0x00a0db03U;
    vlSelfRef.core_ls_tb__DOT__mem[26U] = 0x016b0bb3U;
    vlSelfRef.core_ls_tb__DOT__mem[27U] = 0x0100ac03U;
    vlSelfRef.core_ls_tb__DOT__mem[28U] = 0x0180aa23U;
    vlSelfRef.core_ls_tb__DOT__mem[29U] = 0x00100c93U;
    vlSelfRef.core_ls_tb__DOT__mem[30U] = 0x001c8c93U;
    vlSelfRef.core_ls_tb__DOT__mem[31U] = 0x019c8d33U;
    vlSelfRef.core_ls_tb__DOT__mem[32U] = 0xf0000f37U;
    vlSelfRef.core_ls_tb__DOT__mem[33U] = 0x017f2023U;
    vlSelfRef.core_ls_tb__DOT__mem[34U] = 0x0000006fU;
    vlSelfRef.core_ls_tb__DOT__mem[1024U] = 5U;
    vlSelfRef.core_ls_tb__DOT__mem[1025U] = 7U;
    vlSelfRef.core_ls_tb__DOT__mem[1026U] = 0x89abcdefU;
    vlSelfRef.core_ls_tb__DOT__mem[1027U] = 0x00001000U;
    vlSelfRef.core_ls_tb__DOT__er_rd[0U] = 1U;
    vlSelfRef.core_ls_tb__DOT__er_v[0U] = 0x00001000U;
    vlSelfRef.core_ls_tb__DOT__er_rd[1U] = 2U;
    vlSelfRef.core_ls_tb__DOT__er_v[1U] = 5U;
    vlSelfRef.core_ls_tb__DOT__er_rd[2U] = 3U;
    vlSelfRef.core_ls_tb__DOT__er_v[2U] = 0x0000000aU;
    vlSelfRef.core_ls_tb__DOT__er_rd[3U] = 4U;
    vlSelfRef.core_ls_tb__DOT__er_v[3U] = 7U;
    vlSelfRef.core_ls_tb__DOT__er_rd[4U] = 5U;
    vlSelfRef.core_ls_tb__DOT__er_v[4U] = 1U;
    vlSelfRef.core_ls_tb__DOT__er_rd[5U] = 6U;
    vlSelfRef.core_ls_tb__DOT__er_v[5U] = 8U;
    vlSelfRef.core_ls_tb__DOT__er_rd[6U] = 7U;
    vlSelfRef.core_ls_tb__DOT__er_v[6U] = 0x89abcdefU;
    vlSelfRef.core_ls_tb__DOT__er_rd[7U] = 8U;
    vlSelfRef.core_ls_tb__DOT__er_v[7U] = 1U;
    vlSelfRef.core_ls_tb__DOT__er_rd[8U] = 9U;
    vlSelfRef.core_ls_tb__DOT__er_v[8U] = 2U;
    vlSelfRef.core_ls_tb__DOT__er_rd[9U] = 0x0aU;
    vlSelfRef.core_ls_tb__DOT__er_v[9U] = 0x89abcdefU;
    vlSelfRef.core_ls_tb__DOT__er_rd[10U] = 0x0bU;
    vlSelfRef.core_ls_tb__DOT__er_v[10U] = 7U;
    vlSelfRef.core_ls_tb__DOT__er_rd[11U] = 0x0cU;
    vlSelfRef.core_ls_tb__DOT__er_v[11U] = 3U;
    vlSelfRef.core_ls_tb__DOT__er_rd[12U] = 0x0dU;
    vlSelfRef.core_ls_tb__DOT__er_v[12U] = 5U;
    vlSelfRef.core_ls_tb__DOT__er_rd[13U] = 0x0eU;
    vlSelfRef.core_ls_tb__DOT__er_v[13U] = 0x00001000U;
    vlSelfRef.core_ls_tb__DOT__er_rd[14U] = 0x0fU;
    vlSelfRef.core_ls_tb__DOT__er_v[14U] = 7U;
    vlSelfRef.core_ls_tb__DOT__er_rd[15U] = 0x10U;
    vlSelfRef.core_ls_tb__DOT__er_v[15U] = 5U;
    vlSelfRef.core_ls_tb__DOT__er_rd[16U] = 0x12U;
    vlSelfRef.core_ls_tb__DOT__er_v[16U] = 0U;
    vlSelfRef.core_ls_tb__DOT__er_rd[17U] = 5U;
    vlSelfRef.core_ls_tb__DOT__er_v[17U] = 5U;
    vlSelfRef.core_ls_tb__DOT__er_rd[18U] = 0x13U;
    vlSelfRef.core_ls_tb__DOT__er_v[18U] = 0x00028000U;
    vlSelfRef.core_ls_tb__DOT__er_rd[19U] = 0x14U;
    vlSelfRef.core_ls_tb__DOT__er_v[19U] = 0xffffffefU;
    vlSelfRef.core_ls_tb__DOT__er_rd[20U] = 0x15U;
    vlSelfRef.core_ls_tb__DOT__er_v[20U] = 0xffffffefU;
    vlSelfRef.core_ls_tb__DOT__er_rd[21U] = 0x16U;
    vlSelfRef.core_ls_tb__DOT__er_v[21U] = 0x000089abU;
    vlSelfRef.core_ls_tb__DOT__er_rd[22U] = 0x17U;
    vlSelfRef.core_ls_tb__DOT__er_v[22U] = 0x00011356U;
    vlSelfRef.core_ls_tb__DOT__er_rd[23U] = 0x18U;
    vlSelfRef.core_ls_tb__DOT__er_v[23U] = 5U;
    vlSelfRef.core_ls_tb__DOT__er_rd[24U] = 0x19U;
    vlSelfRef.core_ls_tb__DOT__er_v[24U] = 1U;
    vlSelfRef.core_ls_tb__DOT__er_rd[25U] = 0x19U;
    vlSelfRef.core_ls_tb__DOT__er_v[25U] = 2U;
    vlSelfRef.core_ls_tb__DOT__er_rd[26U] = 0x1aU;
    vlSelfRef.core_ls_tb__DOT__er_v[26U] = 4U;
    vlSelfRef.core_ls_tb__DOT__er_rd[27U] = 0x1eU;
    vlSelfRef.core_ls_tb__DOT__er_v[27U] = 0xf0000000U;
    vlSelfRef.core_ls_tb__DOT__es_a[0U] = 0x00001010U;
    vlSelfRef.core_ls_tb__DOT__es_d[0U] = 5U;
    vlSelfRef.core_ls_tb__DOT__es_a[1U] = 0x00001014U;
    vlSelfRef.core_ls_tb__DOT__es_d[1U] = 5U;
    vlSelfRef.core_ls_tb__DOT__es_a[2U] = 0xf0000000U;
    vlSelfRef.core_ls_tb__DOT__es_d[2U] = 0x00011356U;
    core_ls_tb__DOT__unnamedblk1_1__DOT____Vrepeat0 = 3U;
    while (VL_LTS_III(32, 0U, core_ls_tb__DOT__unnamedblk1_1__DOT____Vrepeat0)) {
        Vcore_ls_tb___024root____VbeforeTrig_h1b9b667d__0(vlSelf, 
                                                          "@(posedge core_ls_tb.clk)");
        co_await vlSelfRef.__Vnontrivs.__VtrigSched_h1b9b667d__0.trigger(0U, 
                                                                         nullptr, 
                                                                         "@(posedge core_ls_tb.clk)", 
                                                                         "core_ls_tb.sv", 
                                                                         186);
        vlSelfRef.__VtraceActivity[3U] = 1U;
        core_ls_tb__DOT__unnamedblk1_1__DOT____Vrepeat0 
            = (core_ls_tb__DOT__unnamedblk1_1__DOT____Vrepeat0 
               - (::IData)(1U));
    }
    vlSelfRef.__Vdly_Set__core_ls_tb__DOT__rst_n_37 = 1U;
    vlSelfRef.__VtraceActivity[3U] = 1U;
    co_return;
}

VlCoroutine Vcore_ls_tb___024root___eval_initial__TOP__Vtiming__1(Vcore_ls_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcore_ls_tb___024root___eval_initial__TOP__Vtiming__1\n"); );
    Vcore_ls_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    while (VL_LIKELY(!vlSymsp->_vm_contextp__->gotFinish())) {
        co_await vlSelfRef.__Vnontrivs.__VdlySched.delay(5ULL, 
                                                         nullptr, 
                                                         "core_ls_tb.sv", 
                                                         19);
        vlSelfRef.core_ls_tb__DOT__clk = (1U & (~ (::IData)(vlSelfRef.core_ls_tb__DOT__clk)));
    }
    co_return;
}

bool Vcore_ls_tb___024root___trigger_anySet__ico(const ::VlUnpacked<::QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcore_ls_tb___024root___trigger_anySet__ico\n"); );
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

bool Vcore_ls_tb___024root___trigger_anySet__act(const ::VlUnpacked<::QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcore_ls_tb___024root___trigger_anySet__act\n"); );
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

void Vcore_ls_tb___024root___nba_sequent__TOP__0(Vcore_ls_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcore_ls_tb___024root___nba_sequent__TOP__0\n"); );
    Vcore_ls_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__Vdly_Set__core_ls_tb__DOT__mem_40 = 0U;
    vlSelfRef.__Vdly_Set__core_ls_tb__DOT__mem_43 = 0U;
    vlSelfRef.__Vdly_Set__core_ls_tb__DOT__mem_46 = 0U;
    vlSelfRef.__Vdly_Set__core_ls_tb__DOT__mem_49 = 0U;
    vlSelfRef.__Vdly_Set__core_ls_tb__DOT__u_core__DOT__u_rf__DOT__regs_52 = 0U;
    if (vlSelfRef.core_ls_tb__DOT__rst_n) {
        vlSelfRef.core_ls_tb__DOT__cycles = ((::IData)(1U) 
                                             + vlSelfRef.core_ls_tb__DOT__cycles);
        if (vlSelfRef.core_ls_tb__DOT__u_core__DOT__memwb_valid) {
            vlSelfRef.core_ls_tb__DOT__retired = ((::IData)(1U) 
                                                  + vlSelfRef.core_ls_tb__DOT__retired);
        }
        if (vlSelfRef.core_ls_tb__DOT__u_core__DOT__u_pc__DOT__stall) {
            vlSelfRef.core_ls_tb__DOT__stalls = ((::IData)(1U) 
                                                 + vlSelfRef.core_ls_tb__DOT__stalls);
        }
        if (((::IData)(vlSelfRef.core_ls_tb__DOT__u_core__DOT__u_rf__DOT__we) 
             & (0U != (::IData)(vlSelfRef.core_ls_tb__DOT__u_core__DOT__memwb_rd)))) {
            if (VL_UNLIKELY((VL_LTES_III(32, 0x0000001cU, vlSelfRef.core_ls_tb__DOT__ri)))) {
                VL_WRITEF_NX("FAIL: extra register write\n",0);
                vlSelfRef.core_ls_tb__DOT__failed = 
                    ((::IData)(1U) + vlSelfRef.core_ls_tb__DOT__failed);
            } else if (VL_UNLIKELY(((((::IData)(vlSelfRef.core_ls_tb__DOT__u_core__DOT__memwb_rd) 
                                      != ((0x1bU >= 
                                           (0x0000001fU 
                                            & vlSelfRef.core_ls_tb__DOT__ri))
                                           ? vlSelfRef.core_ls_tb__DOT__er_rd
                                          [(0x0000001fU 
                                            & vlSelfRef.core_ls_tb__DOT__ri)]
                                           : 0U)) | 
                                     (vlSelfRef.core_ls_tb__DOT__u_core__DOT__memwb_wdata 
                                      != ((0x1bU >= 
                                           (0x0000001fU 
                                            & vlSelfRef.core_ls_tb__DOT__ri))
                                           ? vlSelfRef.core_ls_tb__DOT__er_v
                                          [(0x0000001fU 
                                            & vlSelfRef.core_ls_tb__DOT__ri)]
                                           : 0U)))))) {
                VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_core_ls_tb__DOT__fail__msg_1
                              ,"register write %0d: expected x%0d = 0x%08x, got x%0d = 0x%08x",5
                              , '~',32,((::IData)(1U) 
                                        + vlSelfRef.core_ls_tb__DOT__ri)
                              , '#',5,((0x1bU >= (0x0000001fU 
                                                  & vlSelfRef.core_ls_tb__DOT__ri))
                                        ? vlSelfRef.core_ls_tb__DOT__er_rd
                                       [(0x0000001fU 
                                         & vlSelfRef.core_ls_tb__DOT__ri)]
                                        : 0U), '#',32,
                              ((0x1bU >= (0x0000001fU 
                                          & vlSelfRef.core_ls_tb__DOT__ri))
                                ? vlSelfRef.core_ls_tb__DOT__er_v
                               [(0x0000001fU & vlSelfRef.core_ls_tb__DOT__ri)]
                                : 0U), '#',5,(::IData)(vlSelfRef.core_ls_tb__DOT__u_core__DOT__memwb_rd)
                              , '#',32,vlSelfRef.core_ls_tb__DOT__u_core__DOT__memwb_wdata);
                vlSelfRef.core_ls_tb__DOT__failed = 
                    ((::IData)(1U) + vlSelfRef.core_ls_tb__DOT__failed);
                VL_WRITEF_NX("FAIL: %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_core_ls_tb__DOT__fail__msg_1));
            }
            vlSelfRef.core_ls_tb__DOT__ri = ((::IData)(1U) 
                                             + vlSelfRef.core_ls_tb__DOT__ri);
        }
        if (vlSelfRef.core_ls_tb__DOT__u_core__DOT__u_lsu__DOT__mem_write) {
            if (VL_UNLIKELY((VL_LTES_III(32, 3U, vlSelfRef.core_ls_tb__DOT__si)))) {
                vlSelfRef.core_ls_tb__DOT__failed = 
                    ((::IData)(1U) + vlSelfRef.core_ls_tb__DOT__failed);
                VL_WRITEF_NX("FAIL: extra store\n",0);
            } else if (VL_UNLIKELY(((((vlSelfRef.core_ls_tb__DOT__u_core__DOT__exmem_alu_y 
                                       != ((2U >= (3U 
                                                   & vlSelfRef.core_ls_tb__DOT__si))
                                            ? vlSelfRef.core_ls_tb__DOT__es_a
                                           [(3U & vlSelfRef.core_ls_tb__DOT__si)]
                                            : 0U)) 
                                      | (0x0fU != (::IData)(vlSelfRef.core_ls_tb__DOT__u_core__DOT__u_lsu__DOT__wstrb))) 
                                     | (vlSelfRef.core_ls_tb__DOT__u_core__DOT__u_lsu__DOT__wdata 
                                        != ((2U >= 
                                             (3U & vlSelfRef.core_ls_tb__DOT__si))
                                             ? vlSelfRef.core_ls_tb__DOT__es_d
                                            [(3U & vlSelfRef.core_ls_tb__DOT__si)]
                                             : 0U)))))) {
                VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_core_ls_tb__DOT__fail__msg_3
                              ,"store %0d: expected 0x%08x at 0x%08x, got 0x%08x at 0x%08x",5
                              , '~',32,((::IData)(1U) 
                                        + vlSelfRef.core_ls_tb__DOT__si)
                              , '#',32,((2U >= (3U 
                                                & vlSelfRef.core_ls_tb__DOT__si))
                                         ? vlSelfRef.core_ls_tb__DOT__es_d
                                        [(3U & vlSelfRef.core_ls_tb__DOT__si)]
                                         : 0U), '#',32,
                              ((2U >= (3U & vlSelfRef.core_ls_tb__DOT__si))
                                ? vlSelfRef.core_ls_tb__DOT__es_a
                               [(3U & vlSelfRef.core_ls_tb__DOT__si)]
                                : 0U), '#',32,vlSelfRef.core_ls_tb__DOT__u_core__DOT__u_lsu__DOT__wdata
                              , '#',32,vlSelfRef.core_ls_tb__DOT__u_core__DOT__exmem_alu_y);
                vlSelfRef.core_ls_tb__DOT__failed = 
                    ((::IData)(1U) + vlSelfRef.core_ls_tb__DOT__failed);
                VL_WRITEF_NX("FAIL: %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_core_ls_tb__DOT__fail__msg_3));
            }
            vlSelfRef.core_ls_tb__DOT__si = ((::IData)(1U) 
                                             + vlSelfRef.core_ls_tb__DOT__si);
        }
        if (((::IData)(vlSelfRef.core_ls_tb__DOT__u_core__DOT__u_lsu__DOT__mem_write) 
             & (0xf0000000U == vlSelfRef.core_ls_tb__DOT__u_core__DOT__exmem_alu_y))) {
            if (VL_UNLIKELY(((0x0000001cU != vlSelfRef.core_ls_tb__DOT__ri)))) {
                VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_core_ls_tb__DOT__fail__msg_4
                              ,"%0d register writes, expected 28",1
                              , '~',32,vlSelfRef.core_ls_tb__DOT__ri);
                vlSelfRef.core_ls_tb__DOT__failed = 
                    ((::IData)(1U) + vlSelfRef.core_ls_tb__DOT__failed);
                VL_WRITEF_NX("FAIL: %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_core_ls_tb__DOT__fail__msg_4));
            }
            if (VL_UNLIKELY(((3U != vlSelfRef.core_ls_tb__DOT__si)))) {
                VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_core_ls_tb__DOT__fail__msg_5
                              ,"%0d stores, expected 3",1
                              , '~',32,vlSelfRef.core_ls_tb__DOT__si);
                vlSelfRef.core_ls_tb__DOT__failed = 
                    ((::IData)(1U) + vlSelfRef.core_ls_tb__DOT__failed);
                VL_WRITEF_NX("FAIL: %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_core_ls_tb__DOT__fail__msg_5));
            }
            if (VL_UNLIKELY(((8U != vlSelfRef.core_ls_tb__DOT__stalls)))) {
                VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_core_ls_tb__DOT__fail__msg_6
                              ,"%0d stall cycles, expected 8",1
                              , '~',32,vlSelfRef.core_ls_tb__DOT__stalls);
                vlSelfRef.core_ls_tb__DOT__failed = 
                    ((::IData)(1U) + vlSelfRef.core_ls_tb__DOT__failed);
                VL_WRITEF_NX("FAIL: %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_core_ls_tb__DOT__fail__msg_6));
            }
            if (VL_UNLIKELY(((0x00000020U != vlSelfRef.core_ls_tb__DOT__retired)))) {
                VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_core_ls_tb__DOT__fail__msg_7
                              ,"retired %0d, expected 32",1
                              , '~',32,vlSelfRef.core_ls_tb__DOT__retired);
                vlSelfRef.core_ls_tb__DOT__failed = 
                    ((::IData)(1U) + vlSelfRef.core_ls_tb__DOT__failed);
                VL_WRITEF_NX("FAIL: %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_core_ls_tb__DOT__fail__msg_7));
            }
            if (VL_UNLIKELY(((0x0000002eU != vlSelfRef.core_ls_tb__DOT__cycles)))) {
                VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_core_ls_tb__DOT__fail__msg_8
                              ,"%0d cycles, expected 46",1
                              , '~',32,vlSelfRef.core_ls_tb__DOT__cycles);
                vlSelfRef.core_ls_tb__DOT__failed = 
                    ((::IData)(1U) + vlSelfRef.core_ls_tb__DOT__failed);
                VL_WRITEF_NX("FAIL: %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_core_ls_tb__DOT__fail__msg_8));
            }
        }
        if (VL_UNLIKELY(((((0U != vlSelfRef.core_ls_tb__DOT__failed) 
                           | ((::IData)(vlSelfRef.core_ls_tb__DOT__u_core__DOT__u_lsu__DOT__mem_write) 
                              & (0xf0000000U == vlSelfRef.core_ls_tb__DOT__u_core__DOT__exmem_alu_y))) 
                          | VL_LTES_III(32, 0x0000012cU, vlSelfRef.core_ls_tb__DOT__cycles))))) {
            if (VL_UNLIKELY((VL_LTES_III(32, 0x0000012cU, vlSelfRef.core_ls_tb__DOT__cycles)))) {
                vlSelfRef.core_ls_tb__DOT__failed = 
                    ((::IData)(1U) + vlSelfRef.core_ls_tb__DOT__failed);
                VL_WRITEF_NX("FAIL: no exit store (timeout)\n",0);
            }
            if ((0U == vlSelfRef.core_ls_tb__DOT__failed)) {
                VL_WRITEF_NX(" PASS (load/store, %0d cycles, %0d stalls)\n",2
                             , '~',32,vlSelfRef.core_ls_tb__DOT__cycles
                             , '~',32,vlSelfRef.core_ls_tb__DOT__stalls);
            } else {
                VL_WRITEF_NX(" FAIL (load/store)\n",0);
            }
            VL_FINISH_MT("core_ls_tb.sv", 93, "");
        }
    }
    if ((((::IData)(vlSelfRef.core_ls_tb__DOT__rst_n) 
          & (::IData)(vlSelfRef.core_ls_tb__DOT__u_core__DOT__u_lsu__DOT__mem_write)) 
         & (0x00010000U > vlSelfRef.core_ls_tb__DOT__u_core__DOT__exmem_alu_y))) {
        if ((1U & (::IData)(vlSelfRef.core_ls_tb__DOT__u_core__DOT__u_lsu__DOT__wstrb))) {
            vlSelfRef.__Vdly_Val__core_ls_tb__DOT__mem_38 
                = (0x000000ffU & vlSelfRef.core_ls_tb__DOT__u_core__DOT__u_lsu__DOT__wdata);
            vlSelfRef.__Vdly_Dim0__core_ls_tb__DOT__mem_39 
                = (0x00003fffU & (vlSelfRef.core_ls_tb__DOT__u_core__DOT__exmem_alu_y 
                                  >> 2U));
            vlSelfRef.__Vdly_Set__core_ls_tb__DOT__mem_40 = 1U;
        }
        if ((2U & (::IData)(vlSelfRef.core_ls_tb__DOT__u_core__DOT__u_lsu__DOT__wstrb))) {
            vlSelfRef.__Vdly_Val__core_ls_tb__DOT__mem_41 
                = (0x000000ffU & (vlSelfRef.core_ls_tb__DOT__u_core__DOT__u_lsu__DOT__wdata 
                                  >> 8U));
            vlSelfRef.__Vdly_Dim0__core_ls_tb__DOT__mem_42 
                = (0x00003fffU & (vlSelfRef.core_ls_tb__DOT__u_core__DOT__exmem_alu_y 
                                  >> 2U));
            vlSelfRef.__Vdly_Set__core_ls_tb__DOT__mem_43 = 1U;
        }
        if ((4U & (::IData)(vlSelfRef.core_ls_tb__DOT__u_core__DOT__u_lsu__DOT__wstrb))) {
            vlSelfRef.__Vdly_Val__core_ls_tb__DOT__mem_44 
                = (0x000000ffU & (vlSelfRef.core_ls_tb__DOT__u_core__DOT__u_lsu__DOT__wdata 
                                  >> 0x10U));
            vlSelfRef.__Vdly_Dim0__core_ls_tb__DOT__mem_45 
                = (0x00003fffU & (vlSelfRef.core_ls_tb__DOT__u_core__DOT__exmem_alu_y 
                                  >> 2U));
            vlSelfRef.__Vdly_Set__core_ls_tb__DOT__mem_46 = 1U;
        }
        if ((8U & (::IData)(vlSelfRef.core_ls_tb__DOT__u_core__DOT__u_lsu__DOT__wstrb))) {
            vlSelfRef.__Vdly_Val__core_ls_tb__DOT__mem_47 
                = (vlSelfRef.core_ls_tb__DOT__u_core__DOT__u_lsu__DOT__wdata 
                   >> 0x18U);
            vlSelfRef.__Vdly_Dim0__core_ls_tb__DOT__mem_48 
                = (0x00003fffU & (vlSelfRef.core_ls_tb__DOT__u_core__DOT__exmem_alu_y 
                                  >> 2U));
            vlSelfRef.__Vdly_Set__core_ls_tb__DOT__mem_49 = 1U;
        }
    }
    if (((::IData)(vlSelfRef.core_ls_tb__DOT__u_core__DOT__u_rf__DOT__we) 
         & (0U != (::IData)(vlSelfRef.core_ls_tb__DOT__u_core__DOT__memwb_rd)))) {
        if (VL_LIKELY(((0x1eU >= (0x0000001fU & ((::IData)(vlSelfRef.core_ls_tb__DOT__u_core__DOT__memwb_rd) 
                                                 - (::IData)(1U))))))) {
            vlSelfRef.__Vdly_Val__core_ls_tb__DOT__u_core__DOT__u_rf__DOT__regs_50 
                = vlSelfRef.core_ls_tb__DOT__u_core__DOT__memwb_wdata;
            vlSelfRef.__Vdly_Dim0__core_ls_tb__DOT__u_core__DOT__u_rf__DOT__regs_51 
                = (0x0000001fU & ((::IData)(vlSelfRef.core_ls_tb__DOT__u_core__DOT__memwb_rd) 
                                  - (::IData)(1U)));
            vlSelfRef.__Vdly_Set__core_ls_tb__DOT__u_core__DOT__u_rf__DOT__regs_52 = 1U;
        }
    }
}

void Vcore_ls_tb___024root___nba_sequent__TOP__1(Vcore_ls_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcore_ls_tb___024root___nba_sequent__TOP__1\n"); );
    Vcore_ls_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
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
    ::IData/*31:0*/ __Vdly__core_ls_tb__DOT__u_core__DOT__u_pc__DOT__pc_36;
    __Vdly__core_ls_tb__DOT__u_core__DOT__u_pc__DOT__pc_36 = 0;
    // Body
    __Vdly__core_ls_tb__DOT__u_core__DOT__u_pc__DOT__pc_36 
        = vlSelfRef.core_ls_tb__DOT__u_core__DOT__u_pc__DOT__pc;
    vlSelfRef.core_ls_tb__DOT__u_core__DOT__dx_is_jal 
        = ((::IData)(vlSelfRef.core_ls_tb__DOT__rst_n) 
           && (::IData)(((0x00000068U == (0x00000068U 
                                          & vlSelfRef.core_ls_tb__DOT__u_core__DOT__fd_instr)) 
                         & (::IData)(vlSelfRef.__Vdfg_Regularize_1290))));
    vlSelfRef.core_ls_tb__DOT__u_core__DOT__dx_is_branch 
        = ((::IData)(vlSelfRef.core_ls_tb__DOT__rst_n) 
           && (::IData)(((0x00000060U == (0x00000060U 
                                          & vlSelfRef.core_ls_tb__DOT__u_core__DOT__fd_instr)) 
                         & (::IData)(vlSelfRef.__Vdfg_Regularize_1298))));
    vlSelfRef.core_ls_tb__DOT__u_core__DOT__dx_b_imm 
        = ((::IData)(vlSelfRef.core_ls_tb__DOT__rst_n) 
           && ((0x00000040U & vlSelfRef.core_ls_tb__DOT__u_core__DOT__fd_instr)
                ? ((vlSelfRef.core_ls_tb__DOT__u_core__DOT__fd_instr 
                    >> 5U) & (::IData)(vlSelfRef.__Vdfg_Regularize_1296))
                : ((0x00000020U & vlSelfRef.core_ls_tb__DOT__u_core__DOT__fd_instr)
                    ? ((0x00000010U & vlSelfRef.core_ls_tb__DOT__u_core__DOT__fd_instr)
                        ? (::IData)(vlSelfRef.__Vdfg_Regularize_1297)
                        : (::IData)(vlSelfRef.__Vdfg_Regularize_1282))
                    : (::IData)(vlSelfRef.__Vdfg_Regularize_1286))));
    vlSelfRef.core_ls_tb__DOT__u_core__DOT__exmem_mem_read 
        = ((::IData)(vlSelfRef.core_ls_tb__DOT__rst_n) 
           && (::IData)(vlSelfRef.core_ls_tb__DOT__u_core__DOT__dx_mem_read));
    vlSelfRef.core_ls_tb__DOT__u_core__DOT__exmem_mem_write 
        = ((::IData)(vlSelfRef.core_ls_tb__DOT__rst_n) 
           && (::IData)(vlSelfRef.core_ls_tb__DOT__u_core__DOT__dx_mem_write));
    vlSelfRef.core_ls_tb__DOT__u_core__DOT__memwb_reg_write 
        = ((::IData)(vlSelfRef.core_ls_tb__DOT__rst_n) 
           && (::IData)(vlSelfRef.core_ls_tb__DOT__u_core__DOT__exmem_reg_write));
    vlSelfRef.core_ls_tb__DOT__u_core__DOT__memwb_valid 
        = ((::IData)(vlSelfRef.core_ls_tb__DOT__rst_n) 
           && (::IData)(vlSelfRef.core_ls_tb__DOT__u_core__DOT__exmem_valid));
    if (vlSelfRef.core_ls_tb__DOT__rst_n) {
        if (vlSelfRef.core_ls_tb__DOT__u_core__DOT__u_pc__DOT__redirect) {
            __Vdly__core_ls_tb__DOT__u_core__DOT__u_pc__DOT__pc_36 
                = ((::IData)(vlSelfRef.core_ls_tb__DOT__u_core__DOT__dx_is_jalr)
                    ? (0xfffffffeU & vlSelfRef.core_ls_tb__DOT__u_core__DOT__u_alu__DOT__y)
                    : (vlSelfRef.core_ls_tb__DOT__u_core__DOT__dx_pc 
                       + vlSelfRef.core_ls_tb__DOT__u_core__DOT__dx_imm));
        } else if ((1U & (~ (::IData)(vlSelfRef.core_ls_tb__DOT__u_core__DOT__u_pc__DOT__stall)))) {
            __Vdly__core_ls_tb__DOT__u_core__DOT__u_pc__DOT__pc_36 
                = ((::IData)(4U) + vlSelfRef.core_ls_tb__DOT__u_core__DOT__u_pc__DOT__pc);
        }
    } else {
        __Vdly__core_ls_tb__DOT__u_core__DOT__u_pc__DOT__pc_36 = 0U;
    }
    vlSelfRef.core_ls_tb__DOT__u_core__DOT__dx_is_jalr 
        = ((::IData)(vlSelfRef.core_ls_tb__DOT__rst_n) 
           && (::IData)(((0x00000060U == (0x00000060U 
                                          & vlSelfRef.core_ls_tb__DOT__u_core__DOT__fd_instr)) 
                         & (::IData)(vlSelfRef.__Vdfg_Regularize_1296))));
    vlSelfRef.core_ls_tb__DOT__u_core__DOT__dx_mem_read 
        = ((::IData)(vlSelfRef.core_ls_tb__DOT__rst_n) 
           && ((~ (vlSelfRef.core_ls_tb__DOT__u_core__DOT__fd_instr 
                   >> 5U)) & (::IData)(vlSelfRef.__Vdfg_Regularize_1302)));
    vlSelfRef.core_ls_tb__DOT__u_core__DOT__dx_mem_write 
        = ((::IData)(vlSelfRef.core_ls_tb__DOT__rst_n) 
           && ((vlSelfRef.core_ls_tb__DOT__u_core__DOT__fd_instr 
                >> 5U) & (::IData)(vlSelfRef.__Vdfg_Regularize_1302)));
    vlSelfRef.core_ls_tb__DOT__u_core__DOT__exmem_reg_write 
        = ((::IData)(vlSelfRef.core_ls_tb__DOT__rst_n) 
           && (::IData)(vlSelfRef.core_ls_tb__DOT__u_core__DOT__dx_reg_write));
    vlSelfRef.core_ls_tb__DOT__u_core__DOT__u_rf__DOT__we 
        = ((::IData)(vlSelfRef.core_ls_tb__DOT__u_core__DOT__memwb_valid) 
           & (::IData)(vlSelfRef.core_ls_tb__DOT__u_core__DOT__memwb_reg_write));
    vlSelfRef.core_ls_tb__DOT__u_core__DOT__exmem_valid 
        = ((::IData)(vlSelfRef.core_ls_tb__DOT__rst_n) 
           && (::IData)(vlSelfRef.core_ls_tb__DOT__u_core__DOT__dx_valid));
    vlSelfRef.core_ls_tb__DOT__u_core__DOT__dx_reg_write 
        = ((::IData)(vlSelfRef.core_ls_tb__DOT__rst_n) 
           && ((0x00000040U & vlSelfRef.core_ls_tb__DOT__u_core__DOT__fd_instr)
                ? ((vlSelfRef.core_ls_tb__DOT__u_core__DOT__fd_instr 
                    >> 5U) & (::IData)(vlSelfRef.__Vdfg_Regularize_1290))
                : ((0x00000020U & vlSelfRef.core_ls_tb__DOT__u_core__DOT__fd_instr)
                    ? ((vlSelfRef.core_ls_tb__DOT__u_core__DOT__fd_instr 
                        >> 4U) & (::IData)(vlSelfRef.__Vdfg_Regularize_1281))
                    : (::IData)(vlSelfRef.__Vdfg_Regularize_1286))));
    if (vlSelfRef.core_ls_tb__DOT__rst_n) {
        vlSelfRef.core_ls_tb__DOT__u_core__DOT__exmem_store_data 
            = vlSelfRef.core_ls_tb__DOT__u_core__DOT__u_branch__DOT__b;
        vlSelfRef.core_ls_tb__DOT__u_core__DOT__exmem_pc4 
            = ((::IData)(4U) + vlSelfRef.core_ls_tb__DOT__u_core__DOT__dx_pc);
        vlSelfRef.core_ls_tb__DOT__u_core__DOT__dx_a_sel 
            = (((0x00000020U & vlSelfRef.core_ls_tb__DOT__u_core__DOT__fd_instr)
                 ? (2U & ((- (::IData)((::IData)(vlSelfRef.__Vdfg_Regularize_1291))) 
                          & (- (::IData)((7U == (7U 
                                                 & vlSelfRef.core_ls_tb__DOT__u_core__DOT__fd_instr))))))
                 : (1U & ((- (::IData)(((vlSelfRef.core_ls_tb__DOT__u_core__DOT__fd_instr 
                                         >> 4U) & (::IData)(vlSelfRef.__Vdfg_Regularize_1293)))) 
                          & (- (::IData)((3U == (3U 
                                                 & vlSelfRef.core_ls_tb__DOT__u_core__DOT__fd_instr))))))) 
               & (- (::IData)((1U & (~ (vlSelfRef.core_ls_tb__DOT__u_core__DOT__fd_instr 
                                        >> 6U))))));
        vlSelfRef.core_ls_tb__DOT__u_core__DOT__dx_alu_op 
            = ((0x00000040U & vlSelfRef.core_ls_tb__DOT__u_core__DOT__fd_instr)
                ? (1U & (- (::IData)(((::IData)(vlSelfRef.__Vdfg_Regularize_1280) 
                                      & ((3U == (3U 
                                                 & vlSelfRef.core_ls_tb__DOT__u_core__DOT__fd_instr)) 
                                         & (::IData)(vlSelfRef.__Vdfg_Regularize_1289))))))
                : ((0x00000020U & vlSelfRef.core_ls_tb__DOT__u_core__DOT__fd_instr)
                    ? (((::IData)((0x40000000U == (0x40007000U 
                                                   & vlSelfRef.core_ls_tb__DOT__u_core__DOT__fd_instr)))
                         ? 1U : (::IData)(vlSelfRef.core_ls_tb__DOT__u_core__DOT__u_decode__DOT__funct3_alu)) 
                       & (::IData)(vlSelfRef.__Vdfg_Regularize_1295))
                    : ((::IData)(vlSelfRef.core_ls_tb__DOT__u_core__DOT__u_decode__DOT__funct3_alu) 
                       & (::IData)(vlSelfRef.__Vdfg_Regularize_1295))));
        vlSelfRef.core_ls_tb__DOT__u_core__DOT__dx_rs1 
            = (0x0000001fU & (vlSelfRef.core_ls_tb__DOT__u_core__DOT__fd_instr 
                              >> 0x0000000fU));
        vlSelfRef.core_ls_tb__DOT__u_core__DOT__dx_rs2 
            = (0x0000001fU & (vlSelfRef.core_ls_tb__DOT__u_core__DOT__fd_instr 
                              >> 0x00000014U));
        vlSelfRef.core_ls_tb__DOT__u_core__DOT__dx_rs1_val 
            = ((((::IData)(vlSelfRef.core_ls_tb__DOT__u_core__DOT__memwb_rd) 
                 == (0x0000001fU & (vlSelfRef.core_ls_tb__DOT__u_core__DOT__fd_instr 
                                    >> 0x0000000fU))) 
                & (::IData)(vlSelfRef.__Vdfg_Regularize_1279))
                ? vlSelfRef.core_ls_tb__DOT__u_core__DOT__memwb_wdata
                : (((0x1eU >= (0x0000001fU & ((vlSelfRef.core_ls_tb__DOT__u_core__DOT__fd_instr 
                                               >> 0x0000000fU) 
                                              - (::IData)(1U)))) 
                    & (0U != (0x0000001fU & (vlSelfRef.core_ls_tb__DOT__u_core__DOT__fd_instr 
                                             >> 0x0000000fU))))
                    ? vlSelfRef.core_ls_tb__DOT__u_core__DOT__u_rf__DOT__regs
                   [(0x0000001fU & ((vlSelfRef.core_ls_tb__DOT__u_core__DOT__fd_instr 
                                     >> 0x0000000fU) 
                                    - (::IData)(1U)))]
                    : 0U));
        vlSelfRef.core_ls_tb__DOT__u_core__DOT__dx_rs2_val 
            = ((((::IData)(vlSelfRef.core_ls_tb__DOT__u_core__DOT__memwb_rd) 
                 == (0x0000001fU & (vlSelfRef.core_ls_tb__DOT__u_core__DOT__fd_instr 
                                    >> 0x00000014U))) 
                & (::IData)(vlSelfRef.__Vdfg_Regularize_1279))
                ? vlSelfRef.core_ls_tb__DOT__u_core__DOT__memwb_wdata
                : (((0x1eU >= (0x0000001fU & ((vlSelfRef.core_ls_tb__DOT__u_core__DOT__fd_instr 
                                               >> 0x00000014U) 
                                              - (::IData)(1U)))) 
                    & (0U != (0x0000001fU & (vlSelfRef.core_ls_tb__DOT__u_core__DOT__fd_instr 
                                             >> 0x00000014U))))
                    ? vlSelfRef.core_ls_tb__DOT__u_core__DOT__u_rf__DOT__regs
                   [(0x0000001fU & ((vlSelfRef.core_ls_tb__DOT__u_core__DOT__fd_instr 
                                     >> 0x00000014U) 
                                    - (::IData)(1U)))]
                    : 0U));
        vlSelfRef.core_ls_tb__DOT__u_core__DOT__exmem_alu_y 
            = vlSelfRef.core_ls_tb__DOT__u_core__DOT__u_alu__DOT__y;
        vlSelfRef.core_ls_tb__DOT__u_core__DOT__dx_imm 
            = vlSelfRef.core_ls_tb__DOT__u_core__DOT__u_imm__DOT__imm;
        vlSelfRef.core_ls_tb__DOT__u_core__DOT__dx_pc 
            = vlSelfRef.core_ls_tb__DOT__u_core__DOT__fd_pc;
        vlSelfRef.core_ls_tb__DOT__u_core__DOT__memwb_rd 
            = vlSelfRef.core_ls_tb__DOT__u_core__DOT__exmem_rd;
    } else {
        vlSelfRef.core_ls_tb__DOT__u_core__DOT__exmem_store_data = 0U;
        vlSelfRef.core_ls_tb__DOT__u_core__DOT__exmem_pc4 = 0U;
        vlSelfRef.core_ls_tb__DOT__u_core__DOT__dx_a_sel = 0U;
        vlSelfRef.core_ls_tb__DOT__u_core__DOT__dx_alu_op = 0U;
        vlSelfRef.core_ls_tb__DOT__u_core__DOT__dx_rs1 = 0U;
        vlSelfRef.core_ls_tb__DOT__u_core__DOT__dx_rs2 = 0U;
        vlSelfRef.core_ls_tb__DOT__u_core__DOT__dx_rs1_val = 0U;
        vlSelfRef.core_ls_tb__DOT__u_core__DOT__dx_rs2_val = 0U;
        vlSelfRef.core_ls_tb__DOT__u_core__DOT__exmem_alu_y = 0U;
        vlSelfRef.core_ls_tb__DOT__u_core__DOT__dx_imm = 0U;
        vlSelfRef.core_ls_tb__DOT__u_core__DOT__dx_pc = 0U;
        vlSelfRef.core_ls_tb__DOT__u_core__DOT__memwb_rd = 0U;
    }
    vlSelfRef.__Vdfg_Regularize_1279 = ((0U != (::IData)(vlSelfRef.core_ls_tb__DOT__u_core__DOT__memwb_rd)) 
                                        & (::IData)(vlSelfRef.core_ls_tb__DOT__u_core__DOT__u_rf__DOT__we));
    vlSelfRef.core_ls_tb__DOT__u_core__DOT__u_lsu__DOT__mem_write 
        = ((::IData)(vlSelfRef.core_ls_tb__DOT__u_core__DOT__exmem_valid) 
           & (::IData)(vlSelfRef.core_ls_tb__DOT__u_core__DOT__exmem_mem_write));
    vlSelfRef.core_ls_tb__DOT__u_core__DOT__dx_valid 
        = ((::IData)(vlSelfRef.core_ls_tb__DOT__rst_n) 
           && (((::IData)(vlSelfRef.core_ls_tb__DOT__u_core__DOT__fd_valid) 
                & (~ (::IData)(vlSelfRef.core_ls_tb__DOT__u_core__DOT__u_pc__DOT__redirect))) 
               & (~ (::IData)(vlSelfRef.core_ls_tb__DOT__u_core__DOT__u_pc__DOT__stall))));
    if (vlSelfRef.core_ls_tb__DOT__rst_n) {
        vlSelfRef.core_ls_tb__DOT__u_core__DOT__memwb_wdata 
            = ((1U == (::IData)(vlSelfRef.core_ls_tb__DOT__u_core__DOT__exmem_wb_sel))
                ? ((4U & (::IData)(vlSelfRef.core_ls_tb__DOT__u_core__DOT__exmem_funct3))
                    ? ((- (::IData)((1U & (~ ((::IData)(vlSelfRef.core_ls_tb__DOT__u_core__DOT__exmem_funct3) 
                                              >> 1U))))) 
                       & ((0x0000ff00U & (vlSelfRef.core_ls_tb__DOT__u_core__DOT__u_lsu__DOT__shifted 
                                          & ((- (::IData)(
                                                          (1U 
                                                           & (::IData)(vlSelfRef.core_ls_tb__DOT__u_core__DOT__exmem_funct3)))) 
                                             << 8U))) 
                          | (0x000000ffU & vlSelfRef.core_ls_tb__DOT__u_core__DOT__u_lsu__DOT__shifted)))
                    : ((2U & (::IData)(vlSelfRef.core_ls_tb__DOT__u_core__DOT__exmem_funct3))
                        ? (vlSelfRef.core_ls_tb__DOT__u_core__DOT__u_lsu__DOT__mem_rdata 
                           & (- (::IData)((1U & (~ (::IData)(vlSelfRef.core_ls_tb__DOT__u_core__DOT__exmem_funct3))))))
                        : ((((1U & (::IData)(vlSelfRef.core_ls_tb__DOT__u_core__DOT__exmem_funct3))
                              ? ((0x00ffff00U & ((- (::IData)(
                                                              (1U 
                                                               & (vlSelfRef.core_ls_tb__DOT__u_core__DOT__u_lsu__DOT__shifted 
                                                                  >> 0x0000000fU)))) 
                                                 << 8U)) 
                                 | (0x000000ffU & (vlSelfRef.core_ls_tb__DOT__u_core__DOT__u_lsu__DOT__shifted 
                                                   >> 8U)))
                              : (- (::IData)((1U & 
                                              (vlSelfRef.core_ls_tb__DOT__u_core__DOT__u_lsu__DOT__shifted 
                                               >> 7U))))) 
                            << 8U) | (0x000000ffU & vlSelfRef.core_ls_tb__DOT__u_core__DOT__u_lsu__DOT__shifted))))
                : vlSelfRef.core_ls_tb__DOT__u_core__DOT__mem_fwd_val);
        vlSelfRef.core_ls_tb__DOT__u_core__DOT__exmem_rd 
            = vlSelfRef.core_ls_tb__DOT__u_core__DOT__dx_rd;
        vlSelfRef.core_ls_tb__DOT__u_core__DOT__exmem_funct3 
            = vlSelfRef.core_ls_tb__DOT__u_core__DOT__dx_funct3;
        vlSelfRef.core_ls_tb__DOT__u_core__DOT__exmem_wb_sel 
            = vlSelfRef.core_ls_tb__DOT__u_core__DOT__dx_wb_sel;
        vlSelfRef.core_ls_tb__DOT__u_core__DOT__dx_rd 
            = (0x0000001fU & (vlSelfRef.core_ls_tb__DOT__u_core__DOT__fd_instr 
                              >> 7U));
        vlSelfRef.core_ls_tb__DOT__u_core__DOT__dx_funct3 
            = (7U & (vlSelfRef.core_ls_tb__DOT__u_core__DOT__fd_instr 
                     >> 0x0000000cU));
        vlSelfRef.core_ls_tb__DOT__u_core__DOT__dx_wb_sel 
            = ((0x00000040U & vlSelfRef.core_ls_tb__DOT__u_core__DOT__fd_instr)
                ? (2U & ((- (::IData)((::IData)(vlSelfRef.__Vdfg_Regularize_1289))) 
                         & (- (::IData)((7U == (7U 
                                                & vlSelfRef.core_ls_tb__DOT__u_core__DOT__fd_instr))))))
                : (1U & ((- (::IData)((::IData)(((0U 
                                                  == 
                                                  (0x00000030U 
                                                   & vlSelfRef.core_ls_tb__DOT__u_core__DOT__fd_instr)) 
                                                 & (::IData)(vlSelfRef.__Vdfg_Regularize_1280))))) 
                         & (- (::IData)((3U == (3U 
                                                & vlSelfRef.core_ls_tb__DOT__u_core__DOT__fd_instr)))))));
        if (vlSelfRef.core_ls_tb__DOT__u_core__DOT__u_pc__DOT__redirect) {
            vlSelfRef.core_ls_tb__DOT__u_core__DOT__fd_pc 
                = vlSelfRef.core_ls_tb__DOT__u_core__DOT__u_pc__DOT__pc;
            vlSelfRef.core_ls_tb__DOT__u_core__DOT__fd_valid = 0U;
            vlSelfRef.core_ls_tb__DOT__u_core__DOT__fd_instr = 0x00000013U;
        } else if ((1U & (~ (::IData)(vlSelfRef.core_ls_tb__DOT__u_core__DOT__u_pc__DOT__stall)))) {
            vlSelfRef.core_ls_tb__DOT__u_core__DOT__fd_pc 
                = vlSelfRef.core_ls_tb__DOT__u_core__DOT__u_pc__DOT__pc;
            vlSelfRef.core_ls_tb__DOT__u_core__DOT__fd_valid = 1U;
            vlSelfRef.core_ls_tb__DOT__u_core__DOT__fd_instr 
                = ((0x00010000U > vlSelfRef.core_ls_tb__DOT__u_core__DOT__u_pc__DOT__pc)
                    ? vlSelfRef.core_ls_tb__DOT__mem
                   [(0x00003fffU & (vlSelfRef.core_ls_tb__DOT__u_core__DOT__u_pc__DOT__pc 
                                    >> 2U))] : 0U);
        }
    } else {
        vlSelfRef.core_ls_tb__DOT__u_core__DOT__memwb_wdata = 0U;
        vlSelfRef.core_ls_tb__DOT__u_core__DOT__fd_pc = 0U;
        vlSelfRef.core_ls_tb__DOT__u_core__DOT__exmem_rd = 0U;
        vlSelfRef.core_ls_tb__DOT__u_core__DOT__exmem_funct3 = 0U;
        vlSelfRef.core_ls_tb__DOT__u_core__DOT__exmem_wb_sel = 0U;
        vlSelfRef.core_ls_tb__DOT__u_core__DOT__dx_rd = 0U;
        vlSelfRef.core_ls_tb__DOT__u_core__DOT__dx_funct3 = 0U;
        vlSelfRef.core_ls_tb__DOT__u_core__DOT__dx_wb_sel = 0U;
        vlSelfRef.core_ls_tb__DOT__u_core__DOT__fd_valid = 0U;
        vlSelfRef.core_ls_tb__DOT__u_core__DOT__fd_instr = 0x00000013U;
    }
    __Vdfg_Regularize_1301 = ((0U != (::IData)(vlSelfRef.core_ls_tb__DOT__u_core__DOT__exmem_rd)) 
                              & ((::IData)(vlSelfRef.core_ls_tb__DOT__u_core__DOT__exmem_valid) 
                                 & (::IData)(vlSelfRef.core_ls_tb__DOT__u_core__DOT__exmem_reg_write)));
    vlSelfRef.core_ls_tb__DOT__u_core__DOT__u_lsu__DOT__wdata 
        = ((::IData)(vlSelfRef.core_ls_tb__DOT__u_core__DOT__u_lsu__DOT__mem_write)
            ? ((0U == (::IData)(vlSelfRef.core_ls_tb__DOT__u_core__DOT__exmem_funct3))
                ? ((vlSelfRef.core_ls_tb__DOT__u_core__DOT__exmem_store_data 
                    << 0x00000018U) | ((0x00ff0000U 
                                        & (vlSelfRef.core_ls_tb__DOT__u_core__DOT__exmem_store_data 
                                           << 0x00000010U)) 
                                       | ((0x0000ff00U 
                                           & (vlSelfRef.core_ls_tb__DOT__u_core__DOT__exmem_store_data 
                                              << 8U)) 
                                          | (0x000000ffU 
                                             & vlSelfRef.core_ls_tb__DOT__u_core__DOT__exmem_store_data))))
                : ((1U == (::IData)(vlSelfRef.core_ls_tb__DOT__u_core__DOT__exmem_funct3))
                    ? ((vlSelfRef.core_ls_tb__DOT__u_core__DOT__exmem_store_data 
                        << 0x00000010U) | (0x0000ffffU 
                                           & vlSelfRef.core_ls_tb__DOT__u_core__DOT__exmem_store_data))
                    : vlSelfRef.core_ls_tb__DOT__u_core__DOT__exmem_store_data))
            : vlSelfRef.core_ls_tb__DOT__u_core__DOT__exmem_store_data);
    vlSelfRef.core_ls_tb__DOT__u_core__DOT__u_lsu__DOT__wstrb 
        = (0x0000000fU & (((0U == (::IData)(vlSelfRef.core_ls_tb__DOT__u_core__DOT__exmem_funct3))
                            ? ((::IData)(1U) << (3U 
                                                 & vlSelfRef.core_ls_tb__DOT__u_core__DOT__exmem_alu_y))
                            : ((1U == (::IData)(vlSelfRef.core_ls_tb__DOT__u_core__DOT__exmem_funct3))
                                ? ((::IData)(3U) << 
                                   (3U & vlSelfRef.core_ls_tb__DOT__u_core__DOT__exmem_alu_y))
                                : (((::IData)(0x0fU) 
                                    << (3U & vlSelfRef.core_ls_tb__DOT__u_core__DOT__exmem_alu_y)) 
                                   & (- (::IData)((2U 
                                                   == (::IData)(vlSelfRef.core_ls_tb__DOT__u_core__DOT__exmem_funct3))))))) 
                          & (- (::IData)((::IData)(vlSelfRef.core_ls_tb__DOT__u_core__DOT__u_lsu__DOT__mem_write)))));
    vlSelfRef.core_ls_tb__DOT__u_core__DOT__mem_fwd_val 
        = ((2U == (::IData)(vlSelfRef.core_ls_tb__DOT__u_core__DOT__exmem_wb_sel))
            ? vlSelfRef.core_ls_tb__DOT__u_core__DOT__exmem_pc4
            : vlSelfRef.core_ls_tb__DOT__u_core__DOT__exmem_alu_y);
    vlSelfRef.core_ls_tb__DOT__u_core__DOT__u_fwd__DOT__fwd1_m 
        = (((::IData)(vlSelfRef.core_ls_tb__DOT__u_core__DOT__exmem_rd) 
            == (::IData)(vlSelfRef.core_ls_tb__DOT__u_core__DOT__dx_rs1)) 
           & (::IData)(__Vdfg_Regularize_1301));
    vlSelfRef.core_ls_tb__DOT__u_core__DOT__u_fwd__DOT__fwd2_m 
        = (((::IData)(vlSelfRef.core_ls_tb__DOT__u_core__DOT__exmem_rd) 
            == (::IData)(vlSelfRef.core_ls_tb__DOT__u_core__DOT__dx_rs2)) 
           & (::IData)(__Vdfg_Regularize_1301));
    vlSelfRef.core_ls_tb__DOT__u_core__DOT__u_branch__DOT__a 
        = ((::IData)(vlSelfRef.core_ls_tb__DOT__u_core__DOT__u_fwd__DOT__fwd1_m)
            ? vlSelfRef.core_ls_tb__DOT__u_core__DOT__mem_fwd_val
            : (((~ (::IData)(vlSelfRef.core_ls_tb__DOT__u_core__DOT__u_fwd__DOT__fwd1_m)) 
                & (((::IData)(vlSelfRef.core_ls_tb__DOT__u_core__DOT__memwb_rd) 
                    == (::IData)(vlSelfRef.core_ls_tb__DOT__u_core__DOT__dx_rs1)) 
                   & (::IData)(vlSelfRef.__Vdfg_Regularize_1279)))
                ? vlSelfRef.core_ls_tb__DOT__u_core__DOT__memwb_wdata
                : vlSelfRef.core_ls_tb__DOT__u_core__DOT__dx_rs1_val));
    vlSelfRef.core_ls_tb__DOT__u_core__DOT__u_branch__DOT__b 
        = ((::IData)(vlSelfRef.core_ls_tb__DOT__u_core__DOT__u_fwd__DOT__fwd2_m)
            ? vlSelfRef.core_ls_tb__DOT__u_core__DOT__mem_fwd_val
            : (((~ (::IData)(vlSelfRef.core_ls_tb__DOT__u_core__DOT__u_fwd__DOT__fwd2_m)) 
                & (((::IData)(vlSelfRef.core_ls_tb__DOT__u_core__DOT__memwb_rd) 
                    == (::IData)(vlSelfRef.core_ls_tb__DOT__u_core__DOT__dx_rs2)) 
                   & (::IData)(vlSelfRef.__Vdfg_Regularize_1279)))
                ? vlSelfRef.core_ls_tb__DOT__u_core__DOT__memwb_wdata
                : vlSelfRef.core_ls_tb__DOT__u_core__DOT__dx_rs2_val));
    vlSelfRef.core_ls_tb__DOT__u_core__DOT__u_alu__DOT__a 
        = ((0U == (::IData)(vlSelfRef.core_ls_tb__DOT__u_core__DOT__dx_a_sel))
            ? vlSelfRef.core_ls_tb__DOT__u_core__DOT__u_branch__DOT__a
            : (vlSelfRef.core_ls_tb__DOT__u_core__DOT__dx_pc 
               & (- (::IData)((1U == (::IData)(vlSelfRef.core_ls_tb__DOT__u_core__DOT__dx_a_sel))))));
    vlSelfRef.core_ls_tb__DOT__u_core__DOT__u_alu__DOT__b 
        = ((::IData)(vlSelfRef.core_ls_tb__DOT__u_core__DOT__dx_b_imm)
            ? vlSelfRef.core_ls_tb__DOT__u_core__DOT__dx_imm
            : vlSelfRef.core_ls_tb__DOT__u_core__DOT__u_branch__DOT__b);
    vlSelfRef.core_ls_tb__DOT__u_core__DOT__u_pc__DOT__pc 
        = __Vdly__core_ls_tb__DOT__u_core__DOT__u_pc__DOT__pc_36;
    vlSelfRef.core_ls_tb__DOT__u_core__DOT__u_pc__DOT__redirect 
        = ((::IData)(vlSelfRef.core_ls_tb__DOT__u_core__DOT__dx_valid) 
           & ((::IData)(vlSelfRef.core_ls_tb__DOT__u_core__DOT__dx_is_jal) 
              | ((::IData)(vlSelfRef.core_ls_tb__DOT__u_core__DOT__dx_is_jalr) 
                 | ((::IData)(vlSelfRef.core_ls_tb__DOT__u_core__DOT__dx_is_branch) 
                    & ((4U & (::IData)(vlSelfRef.core_ls_tb__DOT__u_core__DOT__dx_funct3))
                        ? ((2U & (::IData)(vlSelfRef.core_ls_tb__DOT__u_core__DOT__dx_funct3))
                            ? ((1U & (::IData)(vlSelfRef.core_ls_tb__DOT__u_core__DOT__dx_funct3))
                                ? (vlSelfRef.core_ls_tb__DOT__u_core__DOT__u_branch__DOT__a 
                                   >= vlSelfRef.core_ls_tb__DOT__u_core__DOT__u_branch__DOT__b)
                                : (vlSelfRef.core_ls_tb__DOT__u_core__DOT__u_branch__DOT__a 
                                   < vlSelfRef.core_ls_tb__DOT__u_core__DOT__u_branch__DOT__b))
                            : ((1U & (::IData)(vlSelfRef.core_ls_tb__DOT__u_core__DOT__dx_funct3))
                                ? VL_GTES_III(32, vlSelfRef.core_ls_tb__DOT__u_core__DOT__u_branch__DOT__a, vlSelfRef.core_ls_tb__DOT__u_core__DOT__u_branch__DOT__b)
                                : VL_LTS_III(32, vlSelfRef.core_ls_tb__DOT__u_core__DOT__u_branch__DOT__a, vlSelfRef.core_ls_tb__DOT__u_core__DOT__u_branch__DOT__b)))
                        : ((~ ((::IData)(vlSelfRef.core_ls_tb__DOT__u_core__DOT__dx_funct3) 
                               >> 1U)) & ((1U & (::IData)(vlSelfRef.core_ls_tb__DOT__u_core__DOT__dx_funct3))
                                           ? (vlSelfRef.core_ls_tb__DOT__u_core__DOT__u_branch__DOT__a 
                                              != vlSelfRef.core_ls_tb__DOT__u_core__DOT__u_branch__DOT__b)
                                           : (vlSelfRef.core_ls_tb__DOT__u_core__DOT__u_branch__DOT__a 
                                              == vlSelfRef.core_ls_tb__DOT__u_core__DOT__u_branch__DOT__b))))))));
    vlSelfRef.core_ls_tb__DOT__u_core__DOT__u_alu__DOT__y 
        = ((8U & (::IData)(vlSelfRef.core_ls_tb__DOT__u_core__DOT__dx_alu_op))
            ? ((- (::IData)((1U & (~ ((::IData)(vlSelfRef.core_ls_tb__DOT__u_core__DOT__dx_alu_op) 
                                      >> 1U))))) & 
               (((1U & (::IData)(vlSelfRef.core_ls_tb__DOT__u_core__DOT__dx_alu_op))
                  ? (vlSelfRef.core_ls_tb__DOT__u_core__DOT__u_alu__DOT__a 
                     & vlSelfRef.core_ls_tb__DOT__u_core__DOT__u_alu__DOT__b)
                  : (vlSelfRef.core_ls_tb__DOT__u_core__DOT__u_alu__DOT__a 
                     | vlSelfRef.core_ls_tb__DOT__u_core__DOT__u_alu__DOT__b)) 
                & (- (::IData)((1U & (~ ((::IData)(vlSelfRef.core_ls_tb__DOT__u_core__DOT__dx_alu_op) 
                                         >> 2U)))))))
            : ((4U & (::IData)(vlSelfRef.core_ls_tb__DOT__u_core__DOT__dx_alu_op))
                ? ((2U & (::IData)(vlSelfRef.core_ls_tb__DOT__u_core__DOT__dx_alu_op))
                    ? ((1U & (::IData)(vlSelfRef.core_ls_tb__DOT__u_core__DOT__dx_alu_op))
                        ? VL_SHIFTRS_III(32,32,5, vlSelfRef.core_ls_tb__DOT__u_core__DOT__u_alu__DOT__a, 
                                         (0x0000001fU 
                                          & vlSelfRef.core_ls_tb__DOT__u_core__DOT__u_alu__DOT__b))
                        : (vlSelfRef.core_ls_tb__DOT__u_core__DOT__u_alu__DOT__a 
                           >> (0x0000001fU & vlSelfRef.core_ls_tb__DOT__u_core__DOT__u_alu__DOT__b)))
                    : ((1U & (::IData)(vlSelfRef.core_ls_tb__DOT__u_core__DOT__dx_alu_op))
                        ? (vlSelfRef.core_ls_tb__DOT__u_core__DOT__u_alu__DOT__a 
                           ^ vlSelfRef.core_ls_tb__DOT__u_core__DOT__u_alu__DOT__b)
                        : (1U & (- (::IData)((vlSelfRef.core_ls_tb__DOT__u_core__DOT__u_alu__DOT__a 
                                              < vlSelfRef.core_ls_tb__DOT__u_core__DOT__u_alu__DOT__b))))))
                : ((2U & (::IData)(vlSelfRef.core_ls_tb__DOT__u_core__DOT__dx_alu_op))
                    ? ((1U & (::IData)(vlSelfRef.core_ls_tb__DOT__u_core__DOT__dx_alu_op))
                        ? (1U & (- (::IData)(VL_LTS_III(32, vlSelfRef.core_ls_tb__DOT__u_core__DOT__u_alu__DOT__a, vlSelfRef.core_ls_tb__DOT__u_core__DOT__u_alu__DOT__b))))
                        : (vlSelfRef.core_ls_tb__DOT__u_core__DOT__u_alu__DOT__a 
                           << (0x0000001fU & vlSelfRef.core_ls_tb__DOT__u_core__DOT__u_alu__DOT__b)))
                    : ((1U & (::IData)(vlSelfRef.core_ls_tb__DOT__u_core__DOT__dx_alu_op))
                        ? (vlSelfRef.core_ls_tb__DOT__u_core__DOT__u_alu__DOT__a 
                           - vlSelfRef.core_ls_tb__DOT__u_core__DOT__u_alu__DOT__b)
                        : (vlSelfRef.core_ls_tb__DOT__u_core__DOT__u_alu__DOT__a 
                           + vlSelfRef.core_ls_tb__DOT__u_core__DOT__u_alu__DOT__b)))));
    vlSelfRef.core_ls_tb__DOT__u_core__DOT__u_decode__DOT__funct3_alu 
        = ((0x00004000U & vlSelfRef.core_ls_tb__DOT__u_core__DOT__fd_instr)
            ? ((0x00002000U & vlSelfRef.core_ls_tb__DOT__u_core__DOT__fd_instr)
                ? ((0x00001000U & vlSelfRef.core_ls_tb__DOT__u_core__DOT__fd_instr)
                    ? 9U : 8U) : ((0x00001000U & vlSelfRef.core_ls_tb__DOT__u_core__DOT__fd_instr)
                                   ? ((0x40000000U 
                                       & vlSelfRef.core_ls_tb__DOT__u_core__DOT__fd_instr)
                                       ? 7U : 6U) : 5U))
            : ((0x00002000U & vlSelfRef.core_ls_tb__DOT__u_core__DOT__fd_instr)
                ? ((0x00001000U & vlSelfRef.core_ls_tb__DOT__u_core__DOT__fd_instr)
                    ? 4U : 3U) : (2U & (- (::IData)(
                                                    (1U 
                                                     & (vlSelfRef.core_ls_tb__DOT__u_core__DOT__fd_instr 
                                                        >> 0x0000000cU)))))));
    vlSelfRef.__Vdfg_Regularize_1289 = (::IData)((0x00000020U 
                                                  == 
                                                  (0x00000030U 
                                                   & vlSelfRef.core_ls_tb__DOT__u_core__DOT__fd_instr)));
    vlSelfRef.core_ls_tb__DOT__u_core__DOT__u_pc__DOT__stall 
        = ((::IData)(vlSelfRef.core_ls_tb__DOT__u_core__DOT__fd_valid) 
           & ((::IData)(vlSelfRef.core_ls_tb__DOT__u_core__DOT__dx_valid) 
              & ((::IData)(vlSelfRef.core_ls_tb__DOT__u_core__DOT__dx_mem_read) 
                 & ((0U != (::IData)(vlSelfRef.core_ls_tb__DOT__u_core__DOT__dx_rd)) 
                    & (((~ ((0x37U == (0x0000007fU 
                                       & vlSelfRef.core_ls_tb__DOT__u_core__DOT__fd_instr)) 
                            | ((0x17U == (0x0000007fU 
                                          & vlSelfRef.core_ls_tb__DOT__u_core__DOT__fd_instr)) 
                               | (0x6fU == (0x0000007fU 
                                            & vlSelfRef.core_ls_tb__DOT__u_core__DOT__fd_instr))))) 
                        & ((::IData)(vlSelfRef.core_ls_tb__DOT__u_core__DOT__dx_rd) 
                           == (0x0000001fU & (vlSelfRef.core_ls_tb__DOT__u_core__DOT__fd_instr 
                                              >> 0x0000000fU)))) 
                       | (((::IData)(vlSelfRef.core_ls_tb__DOT__u_core__DOT__dx_rd) 
                           == (0x0000001fU & (vlSelfRef.core_ls_tb__DOT__u_core__DOT__fd_instr 
                                              >> 0x00000014U))) 
                          & ((0x33U == (0x0000007fU 
                                        & vlSelfRef.core_ls_tb__DOT__u_core__DOT__fd_instr)) 
                             | ((0x23U == (0x0000007fU 
                                           & vlSelfRef.core_ls_tb__DOT__u_core__DOT__fd_instr)) 
                                | (0x63U == (0x0000007fU 
                                             & vlSelfRef.core_ls_tb__DOT__u_core__DOT__fd_instr))))))))));
    vlSelfRef.__Vdfg_Regularize_1291 = (::IData)((0x00000010U 
                                                  == 
                                                  (0x00000018U 
                                                   & vlSelfRef.core_ls_tb__DOT__u_core__DOT__fd_instr)));
    __Vdfg_Regularize_1283 = ((((- (::IData)((vlSelfRef.core_ls_tb__DOT__u_core__DOT__fd_instr 
                                              >> 0x0000001fU))) 
                                << 0x0000000cU) | (vlSelfRef.core_ls_tb__DOT__u_core__DOT__fd_instr 
                                                   >> 0x00000014U)) 
                              & (- (::IData)((3U == 
                                              (3U & vlSelfRef.core_ls_tb__DOT__u_core__DOT__fd_instr)))));
    vlSelfRef.__Vdfg_Regularize_1293 = (::IData)((4U 
                                                  == 
                                                  (0x0000000cU 
                                                   & vlSelfRef.core_ls_tb__DOT__u_core__DOT__fd_instr)));
    __Vdfg_Regularize_1299 = (0xfffff000U & (vlSelfRef.core_ls_tb__DOT__u_core__DOT__fd_instr 
                                             & (- (::IData)(
                                                            (3U 
                                                             == 
                                                             (3U 
                                                              & vlSelfRef.core_ls_tb__DOT__u_core__DOT__fd_instr))))));
    vlSelfRef.__Vdfg_Regularize_1281 = (::IData)((3U 
                                                  == 
                                                  (0x0000000bU 
                                                   & vlSelfRef.core_ls_tb__DOT__u_core__DOT__fd_instr)));
    __Vdfg_Regularize_1300 = (::IData)((7U == (7U & vlSelfRef.core_ls_tb__DOT__u_core__DOT__fd_instr)));
    vlSelfRef.__Vdfg_Regularize_1280 = (::IData)((0U 
                                                  == 
                                                  (0x0000000cU 
                                                   & vlSelfRef.core_ls_tb__DOT__u_core__DOT__fd_instr)));
    vlSelfRef.__Vdfg_Regularize_1295 = (0x0000000fU 
                                        & (- (::IData)((::IData)(
                                                                 ((3U 
                                                                   == 
                                                                   (7U 
                                                                    & vlSelfRef.core_ls_tb__DOT__u_core__DOT__fd_instr)) 
                                                                  & (::IData)(vlSelfRef.__Vdfg_Regularize_1291))))));
    vlSelfRef.core_ls_tb__DOT__u_core__DOT__u_imm__DOT__imm 
        = ((0x00000040U & vlSelfRef.core_ls_tb__DOT__u_core__DOT__fd_instr)
            ? ((- (::IData)((1U & (~ (vlSelfRef.core_ls_tb__DOT__u_core__DOT__fd_instr 
                                      >> 4U))))) & 
               (((8U & vlSelfRef.core_ls_tb__DOT__u_core__DOT__fd_instr)
                  ? (((((0x00000ffeU & ((- (::IData)(
                                                     (vlSelfRef.core_ls_tb__DOT__u_core__DOT__fd_instr 
                                                      >> 0x0000001fU))) 
                                        << 1U)) | (vlSelfRef.core_ls_tb__DOT__u_core__DOT__fd_instr 
                                                   >> 0x0000001fU)) 
                       << 0x00000014U) | ((((0x000001feU 
                                             & (vlSelfRef.core_ls_tb__DOT__u_core__DOT__fd_instr 
                                                >> 0x0000000bU)) 
                                            | (1U & 
                                               (vlSelfRef.core_ls_tb__DOT__u_core__DOT__fd_instr 
                                                >> 0x00000014U))) 
                                           << 0x0000000bU) 
                                          | (0x000007feU 
                                             & (vlSelfRef.core_ls_tb__DOT__u_core__DOT__fd_instr 
                                                >> 0x00000014U)))) 
                     & (- (::IData)((7U == (7U & vlSelfRef.core_ls_tb__DOT__u_core__DOT__fd_instr)))))
                  : ((4U & vlSelfRef.core_ls_tb__DOT__u_core__DOT__fd_instr)
                      ? __Vdfg_Regularize_1283 : ((
                                                   ((- (::IData)(
                                                                 (vlSelfRef.core_ls_tb__DOT__u_core__DOT__fd_instr 
                                                                  >> 0x0000001fU))) 
                                                    << 0x0000000dU) 
                                                   | ((((2U 
                                                         & (vlSelfRef.core_ls_tb__DOT__u_core__DOT__fd_instr 
                                                            >> 0x0000001eU)) 
                                                        | (1U 
                                                           & (vlSelfRef.core_ls_tb__DOT__u_core__DOT__fd_instr 
                                                              >> 7U))) 
                                                       << 0x0000000bU) 
                                                      | ((0x000007e0U 
                                                          & (vlSelfRef.core_ls_tb__DOT__u_core__DOT__fd_instr 
                                                             >> 0x00000014U)) 
                                                         | (0x0000001eU 
                                                            & (vlSelfRef.core_ls_tb__DOT__u_core__DOT__fd_instr 
                                                               >> 7U))))) 
                                                  & (- (::IData)(
                                                                 (3U 
                                                                  == 
                                                                  (3U 
                                                                   & vlSelfRef.core_ls_tb__DOT__u_core__DOT__fd_instr))))))) 
                & (- (::IData)((1U & (vlSelfRef.core_ls_tb__DOT__u_core__DOT__fd_instr 
                                      >> 5U)))))) : 
           ((0x00000020U & vlSelfRef.core_ls_tb__DOT__u_core__DOT__fd_instr)
             ? ((0x00000010U & vlSelfRef.core_ls_tb__DOT__u_core__DOT__fd_instr)
                 ? ((- (::IData)((::IData)(vlSelfRef.__Vdfg_Regularize_1293))) 
                    & __Vdfg_Regularize_1299) : (((
                                                   (- (::IData)(
                                                                (vlSelfRef.core_ls_tb__DOT__u_core__DOT__fd_instr 
                                                                 >> 0x0000001fU))) 
                                                   << 0x0000000cU) 
                                                  | ((0x00000fe0U 
                                                      & (vlSelfRef.core_ls_tb__DOT__u_core__DOT__fd_instr 
                                                         >> 0x00000014U)) 
                                                     | (0x0000001fU 
                                                        & (vlSelfRef.core_ls_tb__DOT__u_core__DOT__fd_instr 
                                                           >> 7U)))) 
                                                 & (- (::IData)(
                                                                ((~ 
                                                                  (vlSelfRef.core_ls_tb__DOT__u_core__DOT__fd_instr 
                                                                   >> 2U)) 
                                                                 & (::IData)(vlSelfRef.__Vdfg_Regularize_1281))))))
             : ((0x00000010U & vlSelfRef.core_ls_tb__DOT__u_core__DOT__fd_instr)
                 ? (((4U & vlSelfRef.core_ls_tb__DOT__u_core__DOT__fd_instr)
                      ? __Vdfg_Regularize_1299 : __Vdfg_Regularize_1283) 
                    & (- (::IData)((1U & (~ (vlSelfRef.core_ls_tb__DOT__u_core__DOT__fd_instr 
                                             >> 3U))))))
                 : (__Vdfg_Regularize_1283 & ((- (::IData)(
                                                           (1U 
                                                            & (~ 
                                                               (vlSelfRef.core_ls_tb__DOT__u_core__DOT__fd_instr 
                                                                >> 3U))))) 
                                              & (- (::IData)(
                                                             (1U 
                                                              & (~ 
                                                                 (vlSelfRef.core_ls_tb__DOT__u_core__DOT__fd_instr 
                                                                  >> 2U))))))))));
    vlSelfRef.__Vdfg_Regularize_1290 = ((~ (vlSelfRef.core_ls_tb__DOT__u_core__DOT__fd_instr 
                                            >> 4U)) 
                                        & (::IData)(__Vdfg_Regularize_1300));
    vlSelfRef.__Vdfg_Regularize_1297 = ((~ (vlSelfRef.core_ls_tb__DOT__u_core__DOT__fd_instr 
                                            >> 3U)) 
                                        & (::IData)(__Vdfg_Regularize_1300));
    vlSelfRef.__Vdfg_Regularize_1282 = ((3U == (3U 
                                                & vlSelfRef.core_ls_tb__DOT__u_core__DOT__fd_instr)) 
                                        & (::IData)(vlSelfRef.__Vdfg_Regularize_1280));
    vlSelfRef.__Vdfg_Regularize_1296 = ((~ (vlSelfRef.core_ls_tb__DOT__u_core__DOT__fd_instr 
                                            >> 4U)) 
                                        & (::IData)(vlSelfRef.__Vdfg_Regularize_1297));
    vlSelfRef.__Vdfg_Regularize_1286 = ((0x00000010U 
                                         & vlSelfRef.core_ls_tb__DOT__u_core__DOT__fd_instr)
                                         ? (::IData)(vlSelfRef.__Vdfg_Regularize_1281)
                                         : (::IData)(vlSelfRef.__Vdfg_Regularize_1282));
    vlSelfRef.__Vdfg_Regularize_1298 = ((~ (vlSelfRef.core_ls_tb__DOT__u_core__DOT__fd_instr 
                                            >> 4U)) 
                                        & (::IData)(vlSelfRef.__Vdfg_Regularize_1282));
    vlSelfRef.__Vdfg_Regularize_1302 = ((~ (vlSelfRef.core_ls_tb__DOT__u_core__DOT__fd_instr 
                                            >> 6U)) 
                                        & (::IData)(vlSelfRef.__Vdfg_Regularize_1298));
}

void Vcore_ls_tb___024root___timing_ready(Vcore_ls_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcore_ls_tb___024root___timing_ready\n"); );
    Vcore_ls_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((((1ULL & vlSelfRef.__VactTriggered[0U])) != 0ULL)) {
        vlSelfRef.__Vnontrivs.__VtrigSched_h1b9b667d__0.ready(
                                                              "@(posedge core_ls_tb.clk)");
    }
}

void Vcore_ls_tb___024root___timing_resume(Vcore_ls_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcore_ls_tb___024root___timing_resume\n"); );
    Vcore_ls_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__Vnontrivs.__VtrigSched_h1b9b667d__0.moveToResumeQueue(
                                                                      "@(posedge core_ls_tb.clk)");
    vlSelfRef.__Vnontrivs.__VtrigSched_h1b9b667d__0.resume(
                                                           "@(posedge core_ls_tb.clk)");
    if ((((4ULL & vlSelfRef.__VactTriggered[0U])) != 0ULL)) {
        vlSelfRef.__Vnontrivs.__VdlySched.resume();
    }
}

void Vcore_ls_tb___024root___trigger_orInto__act_vec_vec(::VlUnpacked<::QData/*63:0*/, 1> &out, const ::VlUnpacked<::QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcore_ls_tb___024root___trigger_orInto__act_vec_vec\n"); );
    // Locals
    ::IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        out[n] = (out[n] | in[n]);
        n = ((::IData)(1U) + n);
    } while ((0U >= n));
}

void Vcore_ls_tb___024root___trigger_clear__act(::VlUnpacked<::QData/*63:0*/, 1> &out) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcore_ls_tb___024root___trigger_clear__act\n"); );
    // Locals
    ::IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        out[n] = 0ULL;
        n = ((::IData)(1U) + n);
    } while ((1U > n));
}

void Vcore_ls_tb___024root____VbeforeTrig_h1b9b667d__0(Vcore_ls_tb___024root* vlSelf, const char* __VeventDescription) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcore_ls_tb___024root____VbeforeTrig_h1b9b667d__0\n"); );
    Vcore_ls_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::VlUnpacked<::QData/*63:0*/, 1> __VTmp;
    // Body
    __VTmp[0U] = (::QData)((::IData)(((::IData)(vlSelfRef.core_ls_tb__DOT__clk) 
                                      & (~ (::IData)(vlSelfRef.__Vtrigprevexpr___TOP__core_ls_tb__DOT__clk__0)))));
    vlSelfRef.__Vtrigprevexpr___TOP__core_ls_tb__DOT__clk__0 
        = vlSelfRef.core_ls_tb__DOT__clk;
    if ((1ULL & __VTmp[0U])) {
        vlSelfRef.__Vnontrivs.__VtrigSched_h1b9b667d__0.ready(__VeventDescription);
    }
    vlSelfRef.__VactTriggeredAcc[0U] = (vlSelfRef.__VactTriggeredAcc[0U] 
                                        | __VTmp[0U]);
}

#ifdef VL_DEBUG
void Vcore_ls_tb___024root___eval_debug_assertions(Vcore_ls_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcore_ls_tb___024root___eval_debug_assertions\n"); );
    Vcore_ls_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}
#endif  // VL_DEBUG
