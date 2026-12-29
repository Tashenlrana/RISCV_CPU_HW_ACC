// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vcore_tb.h for the primary calling header

#include "Vcore_tb__pch.h"

void Vcore_tb___024root___timing_ready(Vcore_tb___024root* vlSelf);

VL_ATTR_COLD void Vcore_tb___024root___eval_static(Vcore_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcore_tb___024root___eval_static\n"); );
    Vcore_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    {
        // Inlined CFunc: _eval_static__TOP
        vlSelfRef.core_tb__DOT__clk = 0U;
        vlSelfRef.core_tb__DOT__rst_n = 0U;
        vlSelfRef.core_tb__DOT__ri = 0U;
        vlSelfRef.core_tb__DOT__si = 0U;
        vlSelfRef.core_tb__DOT__cycles = 0U;
        vlSelfRef.core_tb__DOT__retired = 0U;
        vlSelfRef.core_tb__DOT__failed = 0U;
        vlSelfRef.core_tb__DOT__cn = 0U;
    }
    vlSelfRef.__VtraceActivity[1U] = 1U;
    vlSelfRef.__Vtrigprevexpr___TOP__core_tb__DOT__clk__0 = 0U;
    vlSelfRef.__Vtrigprevexpr___TOP__core_tb__DOT__rst_n__0 = 0U;
    Vcore_tb___024root___timing_ready(vlSelf);
    do {
        vlSelfRef.__VactTriggeredAcc[vlSelfRef.__Vi] 
            = vlSelfRef.__VactTriggered[vlSelfRef.__Vi];
        vlSelfRef.__Vi = ((::IData)(1U) + vlSelfRef.__Vi);
    } while ((0U >= vlSelfRef.__Vi));
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vcore_tb___024root___dump_triggers__stl(const ::VlUnpacked<::QData/*63:0*/, 1> &triggers, const ::std::string &tag);
#endif  // VL_DEBUG
VL_ATTR_COLD bool Vcore_tb___024root___trigger_anySet__stl(const ::VlUnpacked<::QData/*63:0*/, 1> &in);
VL_ATTR_COLD void Vcore_tb___024root___stl_comb__TOP__0(Vcore_tb___024root* vlSelf);

VL_ATTR_COLD bool Vcore_tb___024root___eval_stl(Vcore_tb___024root* vlSelf, ::CData/*0:0*/ firstIteration) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcore_tb___024root___eval_stl\n"); );
    Vcore_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::CData/*0:0*/ __VstlExecute;
    // Body
    vlSelfRef.__VstlTriggered[0U] = ((0xfffffffffffffffeULL 
                                      & vlSelfRef.__VstlTriggered[0U]) 
                                     | (::IData)((::IData)(firstIteration)));
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vcore_tb___024root___dump_triggers__stl(vlSelfRef.__VstlTriggered, "stl"s);
    }
#endif
    __VstlExecute = Vcore_tb___024root___trigger_anySet__stl(vlSelfRef.__VstlTriggered);
    if (__VstlExecute) {
        {
            // Inlined CFunc: _eval_body__stl
            if ((((1ULL & vlSelfRef.__VstlTriggered[0U])) != 0ULL)) {
                Vcore_tb___024root___stl_comb__TOP__0(vlSelf);
                {
                    // Inlined CFunc: __VtraceActivitySetAll
                    vlSelfRef.__VtraceActivity[0U] = 1U;
                    vlSelfRef.__VtraceActivity[1U] = 1U;
                    vlSelfRef.__VtraceActivity[2U] = 1U;
                    vlSelfRef.__VtraceActivity[3U] = 1U;
                    vlSelfRef.__VtraceActivity[4U] = 1U;
                    vlSelfRef.__VtraceActivity[5U] = 1U;
                    vlSelfRef.__VtraceActivity[6U] = 1U;
                }
            }
        }
    }
    return (__VstlExecute);
}

VL_ATTR_COLD void Vcore_tb___024root___eval_dump_triggers__stl(Vcore_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcore_tb___024root___eval_dump_triggers__stl\n"); );
    Vcore_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
#ifdef VL_DEBUG
    Vcore_tb___024root___dump_triggers__stl(vlSelfRef.__VstlTriggered, "stl"s);
#endif
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vcore_tb___024root___dump_triggers__ico(const ::VlUnpacked<::QData/*63:0*/, 1> &triggers, const ::std::string &tag);
#endif  // VL_DEBUG

VL_ATTR_COLD void Vcore_tb___024root___eval_dump_triggers__ico(Vcore_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcore_tb___024root___eval_dump_triggers__ico\n"); );
    Vcore_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
#ifdef VL_DEBUG
    Vcore_tb___024root___dump_triggers__ico(vlSelfRef.__VicoTriggered, "ico"s);
#endif
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vcore_tb___024root___dump_triggers__act(const ::VlUnpacked<::QData/*63:0*/, 1> &triggers, const ::std::string &tag);
#endif  // VL_DEBUG

VL_ATTR_COLD void Vcore_tb___024root___eval_dump_triggers__act(Vcore_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcore_tb___024root___eval_dump_triggers__act\n"); );
    Vcore_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
#ifdef VL_DEBUG
    Vcore_tb___024root___dump_triggers__act(vlSelfRef.__VactTriggered, "act"s);
#endif
}

VL_ATTR_COLD void Vcore_tb___024root___eval_dump_triggers__nba(Vcore_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcore_tb___024root___eval_dump_triggers__nba\n"); );
    Vcore_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
#ifdef VL_DEBUG
    Vcore_tb___024root___dump_triggers__act(vlSelfRef.__VnbaTriggered, "nba"s);
#endif
}

VL_ATTR_COLD void Vcore_tb___024root___eval_dump_triggers__obs(Vcore_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcore_tb___024root___eval_dump_triggers__obs\n"); );
    Vcore_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

VL_ATTR_COLD void Vcore_tb___024root___eval_dump_triggers__react(Vcore_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcore_tb___024root___eval_dump_triggers__react\n"); );
    Vcore_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

VL_ATTR_COLD void Vcore_tb___024root___eval_final(Vcore_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcore_tb___024root___eval_final\n"); );
    Vcore_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vcore_tb___024root___dump_triggers__stl(const ::VlUnpacked<::QData/*63:0*/, 1> &triggers, const ::std::string &tag) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcore_tb___024root___dump_triggers__stl\n"); );
    // Body
    if ((1U & (~ (::IData)(Vcore_tb___024root___trigger_anySet__stl(triggers))))) {
        VL_DBG_MSGS("         No '" + tag + "' region triggers active\n");
    }
    if ((1U & (::IData)(triggers[0U]))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 0 is active: Internal 'stl' trigger - first iteration\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD bool Vcore_tb___024root___trigger_anySet__stl(const ::VlUnpacked<::QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcore_tb___024root___trigger_anySet__stl\n"); );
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

VL_ATTR_COLD void Vcore_tb___024root___stl_comb__TOP__0(Vcore_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcore_tb___024root___stl_comb__TOP__0\n"); );
    Vcore_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::IData/*31:0*/ __Vdfg_Regularize_1266;
    __Vdfg_Regularize_1266 = 0;
    ::CData/*0:0*/ __Vdfg_Regularize_1274;
    __Vdfg_Regularize_1274 = 0;
    ::CData/*0:0*/ __Vdfg_Regularize_1276;
    __Vdfg_Regularize_1276 = 0;
    ::CData/*3:0*/ __Vdfg_Regularize_1278;
    __Vdfg_Regularize_1278 = 0;
    ::IData/*31:0*/ __Vdfg_Regularize_1282;
    __Vdfg_Regularize_1282 = 0;
    ::CData/*0:0*/ __Vdfg_Regularize_1283;
    __Vdfg_Regularize_1283 = 0;
    // Body
    vlSelfRef.core_tb__DOT__u_core__DOT__u_pc__DOT__pcplus4 
        = ((::IData)(4U) + vlSelfRef.core_tb__DOT__u_core__DOT__u_pc__DOT__pc);
    vlSelfRef.core_tb__DOT__u_core__DOT__u_lsu__DOT__mem_write 
        = ((::IData)(vlSelfRef.core_tb__DOT__u_core__DOT__xw_valid) 
           & (::IData)(vlSelfRef.core_tb__DOT__u_core__DOT__xw_mem_write));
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
    vlSelfRef.__Vdfg_Regularize_1272 = (::IData)((0x00000020U 
                                                  == 
                                                  (0x00000030U 
                                                   & vlSelfRef.core_tb__DOT__u_core__DOT__Fx_instr)));
    __Vdfg_Regularize_1266 = ((((- (::IData)((vlSelfRef.core_tb__DOT__u_core__DOT__Fx_instr 
                                              >> 0x0000001fU))) 
                                << 0x0000000cU) | (vlSelfRef.core_tb__DOT__u_core__DOT__Fx_instr 
                                                   >> 0x00000014U)) 
                              & (- (::IData)((3U == 
                                              (3U & vlSelfRef.core_tb__DOT__u_core__DOT__Fx_instr)))));
    __Vdfg_Regularize_1282 = (0xfffff000U & (vlSelfRef.core_tb__DOT__u_core__DOT__Fx_instr 
                                             & (- (::IData)(
                                                            (3U 
                                                             == 
                                                             (3U 
                                                              & vlSelfRef.core_tb__DOT__u_core__DOT__Fx_instr))))));
    __Vdfg_Regularize_1274 = (::IData)((0x00000010U 
                                        == (0x00000018U 
                                            & vlSelfRef.core_tb__DOT__u_core__DOT__Fx_instr)));
    __Vdfg_Regularize_1276 = (::IData)((4U == (0x0000000cU 
                                               & vlSelfRef.core_tb__DOT__u_core__DOT__Fx_instr)));
    vlSelfRef.__Vdfg_Regularize_1264 = (::IData)((3U 
                                                  == 
                                                  (0x0000000bU 
                                                   & vlSelfRef.core_tb__DOT__u_core__DOT__Fx_instr)));
    vlSelfRef.core_tb__DOT__u_core__DOT__u_rf__DOT__we 
        = ((::IData)(vlSelfRef.core_tb__DOT__u_core__DOT__xw_valid) 
           & (::IData)(vlSelfRef.core_tb__DOT__u_core__DOT__xw_reg_write));
    __Vdfg_Regularize_1283 = (::IData)((7U == (7U & vlSelfRef.core_tb__DOT__u_core__DOT__Fx_instr)));
    vlSelfRef.__Vdfg_Regularize_1263 = (::IData)((0U 
                                                  == 
                                                  (0x0000000cU 
                                                   & vlSelfRef.core_tb__DOT__u_core__DOT__Fx_instr)));
    vlSelfRef.core_tb__DOT__u_core__DOT__u_lsu__DOT__mem_rdata 
        = ((0x00010000U > vlSelfRef.core_tb__DOT__u_core__DOT__xw_alu_y)
            ? vlSelfRef.core_tb__DOT__mem[(0x00003fffU 
                                           & (vlSelfRef.core_tb__DOT__u_core__DOT__xw_alu_y 
                                              >> 2U))]
            : 0U);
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
    __Vdfg_Regularize_1278 = (0x0000000fU & (- (::IData)((::IData)(
                                                                   ((3U 
                                                                     == 
                                                                     (7U 
                                                                      & vlSelfRef.core_tb__DOT__u_core__DOT__Fx_instr)) 
                                                                    & (::IData)(__Vdfg_Regularize_1274))))));
    vlSelfRef.core_tb__DOT__u_core__DOT__u_decode__DOT__a_sel 
        = (((0x00000020U & vlSelfRef.core_tb__DOT__u_core__DOT__Fx_instr)
             ? (2U & ((- (::IData)((::IData)(__Vdfg_Regularize_1274))) 
                      & (- (::IData)((7U == (7U & vlSelfRef.core_tb__DOT__u_core__DOT__Fx_instr))))))
             : (1U & ((- (::IData)(((vlSelfRef.core_tb__DOT__u_core__DOT__Fx_instr 
                                     >> 4U) & (::IData)(__Vdfg_Regularize_1276)))) 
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
                      ? __Vdfg_Regularize_1266 : ((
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
            = (1U & (- (::IData)(((::IData)(vlSelfRef.__Vdfg_Regularize_1263) 
                                  & ((3U == (3U & vlSelfRef.core_tb__DOT__u_core__DOT__Fx_instr)) 
                                     & (::IData)(vlSelfRef.__Vdfg_Regularize_1272))))));
    } else if ((0x00000020U & vlSelfRef.core_tb__DOT__u_core__DOT__Fx_instr)) {
        vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__imm 
            = ((0x00000010U & vlSelfRef.core_tb__DOT__u_core__DOT__Fx_instr)
                ? ((- (::IData)((::IData)(__Vdfg_Regularize_1276))) 
                   & __Vdfg_Regularize_1282) : ((((- (::IData)(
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
                                                                & (::IData)(vlSelfRef.__Vdfg_Regularize_1264))))));
        vlSelfRef.core_tb__DOT__u_core__DOT__u_decode__DOT__alu_op 
            = (((::IData)((0x40000000U == (0x40007000U 
                                           & vlSelfRef.core_tb__DOT__u_core__DOT__Fx_instr)))
                 ? 1U : (::IData)(vlSelfRef.core_tb__DOT__u_core__DOT__u_decode__DOT__funct3_alu)) 
               & (::IData)(__Vdfg_Regularize_1278));
    } else {
        vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__imm 
            = ((0x00000010U & vlSelfRef.core_tb__DOT__u_core__DOT__Fx_instr)
                ? (((4U & vlSelfRef.core_tb__DOT__u_core__DOT__Fx_instr)
                     ? __Vdfg_Regularize_1282 : __Vdfg_Regularize_1266) 
                   & (- (::IData)((1U & (~ (vlSelfRef.core_tb__DOT__u_core__DOT__Fx_instr 
                                            >> 3U))))))
                : (__Vdfg_Regularize_1266 & ((- (::IData)(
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
               & (::IData)(__Vdfg_Regularize_1278));
    }
    vlSelfRef.__Vdfg_Regularize_1284 = ((0U != (::IData)(vlSelfRef.core_tb__DOT__u_core__DOT__wb_rd)) 
                                        & (::IData)(vlSelfRef.core_tb__DOT__u_core__DOT__u_rf__DOT__we));
    vlSelfRef.__Vdfg_Regularize_1273 = ((~ (vlSelfRef.core_tb__DOT__u_core__DOT__Fx_instr 
                                            >> 4U)) 
                                        & (::IData)(__Vdfg_Regularize_1283));
    vlSelfRef.__Vdfg_Regularize_1280 = ((~ (vlSelfRef.core_tb__DOT__u_core__DOT__Fx_instr 
                                            >> 3U)) 
                                        & (::IData)(__Vdfg_Regularize_1283));
    vlSelfRef.__Vdfg_Regularize_1265 = ((3U == (3U 
                                                & vlSelfRef.core_tb__DOT__u_core__DOT__Fx_instr)) 
                                        & (::IData)(vlSelfRef.__Vdfg_Regularize_1263));
    vlSelfRef.core_tb__DOT__u_core__DOT__u_lsu__DOT__shifted 
        = (vlSelfRef.core_tb__DOT__u_core__DOT__u_lsu__DOT__mem_rdata 
           >> (0x00000018U & (vlSelfRef.core_tb__DOT__u_core__DOT__xw_alu_y 
                              << 3U)));
    vlSelfRef.__Vdfg_Regularize_1279 = ((~ (vlSelfRef.core_tb__DOT__u_core__DOT__Fx_instr 
                                            >> 4U)) 
                                        & (::IData)(vlSelfRef.__Vdfg_Regularize_1280));
    vlSelfRef.__Vdfg_Regularize_1281 = ((~ (vlSelfRef.core_tb__DOT__u_core__DOT__Fx_instr 
                                            >> 4U)) 
                                        & (::IData)(vlSelfRef.__Vdfg_Regularize_1265));
    vlSelfRef.__Vdfg_Regularize_1269 = ((0x00000010U 
                                         & vlSelfRef.core_tb__DOT__u_core__DOT__Fx_instr)
                                         ? (::IData)(vlSelfRef.__Vdfg_Regularize_1264)
                                         : (::IData)(vlSelfRef.__Vdfg_Regularize_1265));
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
    vlSelfRef.core_tb__DOT__u_core__DOT__u_decode__DOT__is_jalr 
        = (::IData)(((0x00000060U == (0x00000060U & vlSelfRef.core_tb__DOT__u_core__DOT__Fx_instr)) 
                     & (::IData)(vlSelfRef.__Vdfg_Regularize_1279)));
    vlSelfRef.__Vdfg_Regularize_1285 = ((~ (vlSelfRef.core_tb__DOT__u_core__DOT__Fx_instr 
                                            >> 6U)) 
                                        & (::IData)(vlSelfRef.__Vdfg_Regularize_1281));
    vlSelfRef.core_tb__DOT__u_core__DOT__u_branch__DOT__a 
        = ((((::IData)(vlSelfRef.core_tb__DOT__u_core__DOT__wb_rd) 
             == (0x0000001fU & (vlSelfRef.core_tb__DOT__u_core__DOT__Fx_instr 
                                >> 0x0000000fU))) & (::IData)(vlSelfRef.__Vdfg_Regularize_1284))
            ? vlSelfRef.core_tb__DOT__u_core__DOT__u_rf__DOT__wd
            : (((0x1eU >= (0x0000001fU & ((vlSelfRef.core_tb__DOT__u_core__DOT__Fx_instr 
                                           >> 0x0000000fU) 
                                          - (::IData)(1U)))) 
                & (0U != (0x0000001fU & (vlSelfRef.core_tb__DOT__u_core__DOT__Fx_instr 
                                         >> 0x0000000fU))))
                ? vlSelfRef.core_tb__DOT__u_core__DOT__u_rf__DOT__regs
               [(0x0000001fU & ((vlSelfRef.core_tb__DOT__u_core__DOT__Fx_instr 
                                 >> 0x0000000fU) - (::IData)(1U)))]
                : 0U));
    vlSelfRef.core_tb__DOT__u_core__DOT__u_branch__DOT__b 
        = ((((::IData)(vlSelfRef.core_tb__DOT__u_core__DOT__wb_rd) 
             == (0x0000001fU & (vlSelfRef.core_tb__DOT__u_core__DOT__Fx_instr 
                                >> 0x00000014U))) & (::IData)(vlSelfRef.__Vdfg_Regularize_1284))
            ? vlSelfRef.core_tb__DOT__u_core__DOT__u_rf__DOT__wd
            : (((0x1eU >= (0x0000001fU & ((vlSelfRef.core_tb__DOT__u_core__DOT__Fx_instr 
                                           >> 0x00000014U) 
                                          - (::IData)(1U)))) 
                & (0U != (0x0000001fU & (vlSelfRef.core_tb__DOT__u_core__DOT__Fx_instr 
                                         >> 0x00000014U))))
                ? vlSelfRef.core_tb__DOT__u_core__DOT__u_rf__DOT__regs
               [(0x0000001fU & ((vlSelfRef.core_tb__DOT__u_core__DOT__Fx_instr 
                                 >> 0x00000014U) - (::IData)(1U)))]
                : 0U));
    vlSelfRef.core_tb__DOT__u_core__DOT__u_alu__DOT__a 
        = ((0U == (::IData)(vlSelfRef.core_tb__DOT__u_core__DOT__u_decode__DOT__a_sel))
            ? vlSelfRef.core_tb__DOT__u_core__DOT__u_branch__DOT__a
            : (vlSelfRef.core_tb__DOT__u_core__DOT__fx_pc 
               & (- (::IData)((1U == (::IData)(vlSelfRef.core_tb__DOT__u_core__DOT__u_decode__DOT__a_sel))))));
    vlSelfRef.core_tb__DOT__u_core__DOT__u_pc__DOT__redirect 
        = ((::IData)(vlSelfRef.core_tb__DOT__u_core__DOT__fx_valid) 
           & ((::IData)(((0x00000068U == (0x00000068U 
                                          & vlSelfRef.core_tb__DOT__u_core__DOT__Fx_instr)) 
                         & (::IData)(vlSelfRef.__Vdfg_Regularize_1273))) 
              | ((::IData)(vlSelfRef.core_tb__DOT__u_core__DOT__u_decode__DOT__is_jalr) 
                 | (::IData)((((0x00000060U == (0x00000060U 
                                                & vlSelfRef.core_tb__DOT__u_core__DOT__Fx_instr)) 
                               & (::IData)(vlSelfRef.__Vdfg_Regularize_1281)) 
                              & ((0x00004000U & vlSelfRef.core_tb__DOT__u_core__DOT__Fx_instr)
                                  ? ((0x00002000U & vlSelfRef.core_tb__DOT__u_core__DOT__Fx_instr)
                                      ? ((0x00001000U 
                                          & vlSelfRef.core_tb__DOT__u_core__DOT__Fx_instr)
                                          ? (vlSelfRef.core_tb__DOT__u_core__DOT__u_branch__DOT__a 
                                             >= vlSelfRef.core_tb__DOT__u_core__DOT__u_branch__DOT__b)
                                          : (vlSelfRef.core_tb__DOT__u_core__DOT__u_branch__DOT__a 
                                             < vlSelfRef.core_tb__DOT__u_core__DOT__u_branch__DOT__b))
                                      : ((0x00001000U 
                                          & vlSelfRef.core_tb__DOT__u_core__DOT__Fx_instr)
                                          ? VL_GTES_III(32, vlSelfRef.core_tb__DOT__u_core__DOT__u_branch__DOT__a, vlSelfRef.core_tb__DOT__u_core__DOT__u_branch__DOT__b)
                                          : VL_LTS_III(32, vlSelfRef.core_tb__DOT__u_core__DOT__u_branch__DOT__a, vlSelfRef.core_tb__DOT__u_core__DOT__u_branch__DOT__b)))
                                  : ((~ (vlSelfRef.core_tb__DOT__u_core__DOT__Fx_instr 
                                         >> 0x0000000dU)) 
                                     & ((0x00001000U 
                                         & vlSelfRef.core_tb__DOT__u_core__DOT__Fx_instr)
                                         ? (vlSelfRef.core_tb__DOT__u_core__DOT__u_branch__DOT__a 
                                            != vlSelfRef.core_tb__DOT__u_core__DOT__u_branch__DOT__b)
                                         : (vlSelfRef.core_tb__DOT__u_core__DOT__u_branch__DOT__a 
                                            == vlSelfRef.core_tb__DOT__u_core__DOT__u_branch__DOT__b)))))))));
    vlSelfRef.core_tb__DOT__u_core__DOT__u_alu__DOT__b 
        = (((0x00000040U & vlSelfRef.core_tb__DOT__u_core__DOT__Fx_instr)
             ? ((vlSelfRef.core_tb__DOT__u_core__DOT__Fx_instr 
                 >> 5U) & (::IData)(vlSelfRef.__Vdfg_Regularize_1279))
             : ((0x00000020U & vlSelfRef.core_tb__DOT__u_core__DOT__Fx_instr)
                 ? ((0x00000010U & vlSelfRef.core_tb__DOT__u_core__DOT__Fx_instr)
                     ? (::IData)(vlSelfRef.__Vdfg_Regularize_1280)
                     : (::IData)(vlSelfRef.__Vdfg_Regularize_1265))
                 : (::IData)(vlSelfRef.__Vdfg_Regularize_1269)))
            ? vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__imm
            : vlSelfRef.core_tb__DOT__u_core__DOT__u_branch__DOT__b);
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

bool Vcore_tb___024root___trigger_anySet__ico(const ::VlUnpacked<::QData/*63:0*/, 1> &in);

#ifdef VL_DEBUG
VL_ATTR_COLD void Vcore_tb___024root___dump_triggers__ico(const ::VlUnpacked<::QData/*63:0*/, 1> &triggers, const ::std::string &tag) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcore_tb___024root___dump_triggers__ico\n"); );
    // Body
    if ((1U & (~ (::IData)(Vcore_tb___024root___trigger_anySet__ico(triggers))))) {
        VL_DBG_MSGS("         No '" + tag + "' region triggers active\n");
    }
    if ((1U & (::IData)(triggers[0U]))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 0 is active: Internal 'ico' trigger - first iteration\n");
    }
}
#endif  // VL_DEBUG

bool Vcore_tb___024root___trigger_anySet__act(const ::VlUnpacked<::QData/*63:0*/, 1> &in);

#ifdef VL_DEBUG
VL_ATTR_COLD void Vcore_tb___024root___dump_triggers__act(const ::VlUnpacked<::QData/*63:0*/, 1> &triggers, const ::std::string &tag) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcore_tb___024root___dump_triggers__act\n"); );
    // Body
    if ((1U & (~ (::IData)(Vcore_tb___024root___trigger_anySet__act(triggers))))) {
        VL_DBG_MSGS("         No '" + tag + "' region triggers active\n");
    }
    if ((1U & (::IData)(triggers[0U]))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 0 is active: @(posedge core_tb.clk)\n");
    }
    if ((1U & (::IData)((triggers[0U] >> 1U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 1 is active: @(negedge core_tb.rst_n)\n");
    }
    if ((1U & (::IData)((triggers[0U] >> 2U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 2 is active: @([true] __VdlySched.awaitingCurrentTime())\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void Vcore_tb___024root___ctor_var_reset(Vcore_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcore_tb___024root___ctor_var_reset\n"); );
    Vcore_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    const uint64_t __VscopeHash = VL_MURMUR64_HASH(vlSelf->vlNamep);
    vlSelf->core_tb__DOT__mem[0] = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 7655047371323246938ull);
    VL_UNPACKED_FILL(vlSelf->core_tb__DOT__mem.data(), sizeof(vlSelf->core_tb__DOT__mem[0]), 16384);
    vlSelf->core_tb__DOT__er_rd[0] = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 4442599890895895200ull);
    VL_UNPACKED_FILL(vlSelf->core_tb__DOT__er_rd.data(), sizeof(vlSelf->core_tb__DOT__er_rd[0]), 42);
    vlSelf->core_tb__DOT__er_v[0] = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 18402782263316911379ull);
    VL_UNPACKED_FILL(vlSelf->core_tb__DOT__er_v.data(), sizeof(vlSelf->core_tb__DOT__er_v[0]), 42);
    vlSelf->core_tb__DOT__es_a[0] = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 1156677915038936841ull);
    VL_UNPACKED_FILL(vlSelf->core_tb__DOT__es_a.data(), sizeof(vlSelf->core_tb__DOT__es_a[0]), 1);
    vlSelf->core_tb__DOT__es_m[0] = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 10624177216880075861ull);
    VL_UNPACKED_FILL(vlSelf->core_tb__DOT__es_m.data(), sizeof(vlSelf->core_tb__DOT__es_m[0]), 1);
    vlSelf->core_tb__DOT__es_d[0] = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 16763447129528597426ull);
    VL_UNPACKED_FILL(vlSelf->core_tb__DOT__es_d.data(), sizeof(vlSelf->core_tb__DOT__es_d[0]), 1);
    vlSelf->core_tb__DOT__m = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 4470993366037511464ull);
    vlSelf->core_tb__DOT__u_core__DOT__Fx_instr = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 11405262242408561131ull);
    vlSelf->core_tb__DOT__u_core__DOT__fx_pc = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 7196550248383795066ull);
    vlSelf->core_tb__DOT__u_core__DOT__fx_valid = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8851950240976351947ull);
    vlSelf->core_tb__DOT__u_core__DOT__xw_alu_y = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 2704591529580549459ull);
    vlSelf->core_tb__DOT__u_core__DOT__xw_pc4 = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 15841398930321814716ull);
    vlSelf->core_tb__DOT__u_core__DOT__xw_store_data = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 17766426584678502546ull);
    vlSelf->core_tb__DOT__u_core__DOT__wb_rd = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 17964373991953211316ull);
    vlSelf->core_tb__DOT__u_core__DOT__xw_funct3 = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 12961965537369292645ull);
    vlSelf->core_tb__DOT__u_core__DOT__xw_wb_sel = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 12457332498872206151ull);
    vlSelf->core_tb__DOT__u_core__DOT__xw_reg_write = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16039281540947647785ull);
    vlSelf->core_tb__DOT__u_core__DOT__xw_mem_read = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9583469510801561173ull);
    vlSelf->core_tb__DOT__u_core__DOT__xw_mem_write = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5184427317408086846ull);
    vlSelf->core_tb__DOT__u_core__DOT__xw_valid = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14229802378593947057ull);
    vlSelf->core_tb__DOT__u_core__DOT__u_lsu__DOT__mem_write = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14746291710877752051ull);
    vlSelf->core_tb__DOT__u_core__DOT__u_lsu__DOT__wstrb = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 12926470479178339067ull);
    vlSelf->core_tb__DOT__u_core__DOT__u_lsu__DOT__wdata = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 17667942132820490493ull);
    vlSelf->core_tb__DOT__u_core__DOT__u_lsu__DOT__mem_rdata = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 7906901173827686764ull);
    vlSelf->core_tb__DOT__u_core__DOT__u_lsu__DOT__shifted = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 14425087161592548072ull);
    vlSelf->core_tb__DOT__u_core__DOT__u_branch__DOT__a = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 13134066321400516782ull);
    vlSelf->core_tb__DOT__u_core__DOT__u_branch__DOT__b = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 1080277779571014240ull);
    vlSelf->core_tb__DOT__u_core__DOT__u_alu__DOT__a = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 4735671328434047830ull);
    vlSelf->core_tb__DOT__u_core__DOT__u_alu__DOT__b = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 10599475336098160780ull);
    vlSelf->core_tb__DOT__u_core__DOT__u_alu__DOT__y = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 9702170583079066824ull);
    vlSelf->core_tb__DOT__u_core__DOT__u_rf__DOT__we = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 550141090215134308ull);
    vlSelf->core_tb__DOT__u_core__DOT__u_rf__DOT__wd = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 6569048411436970986ull);
    vlSelf->core_tb__DOT__u_core__DOT__u_rf__DOT__regs[0] = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 13746759898048024309ull);
    VL_UNPACKED_FILL(vlSelf->core_tb__DOT__u_core__DOT__u_rf__DOT__regs.data(), sizeof(vlSelf->core_tb__DOT__u_core__DOT__u_rf__DOT__regs[0]), 31);
    vlSelf->core_tb__DOT__u_core__DOT__u_imm__DOT__imm = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 17792153472511607684ull);
    vlSelf->core_tb__DOT__u_core__DOT__u_decode__DOT__alu_op = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 3559719395752414637ull);
    vlSelf->core_tb__DOT__u_core__DOT__u_decode__DOT__a_sel = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 11620209033373822267ull);
    vlSelf->core_tb__DOT__u_core__DOT__u_decode__DOT__is_jalr = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8012966158001726459ull);
    vlSelf->core_tb__DOT__u_core__DOT__u_decode__DOT__funct3_alu = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 5722364263447084965ull);
    vlSelf->core_tb__DOT__u_core__DOT__u_pc__DOT__redirect = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2317134995750247711ull);
    vlSelf->core_tb__DOT__u_core__DOT__u_pc__DOT__pc = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 4376819604492289823ull);
    vlSelf->core_tb__DOT__u_core__DOT__u_pc__DOT__pcplus4 = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 6219110217043859224ull);
    vlSelf->__Vdfg_Regularize_1263 = 0;
    vlSelf->__Vdfg_Regularize_1264 = 0;
    vlSelf->__Vdfg_Regularize_1265 = 0;
    vlSelf->__Vdfg_Regularize_1269 = 0;
    vlSelf->__Vdfg_Regularize_1272 = 0;
    vlSelf->__Vdfg_Regularize_1273 = 0;
    vlSelf->__Vdfg_Regularize_1279 = 0;
    vlSelf->__Vdfg_Regularize_1280 = 0;
    vlSelf->__Vdfg_Regularize_1281 = 0;
    vlSelf->__Vdfg_Regularize_1284 = 0;
    vlSelf->__Vdfg_Regularize_1285 = 0;
    vlSelf->__Vdly__core_tb__DOT__u_core__DOT__u_pc__DOT__pc_13 = 0;
    vlSelf->__Vdly_Set__core_tb__DOT__rst_n_14 = 0;
    vlSelf->__Vdly_Val__core_tb__DOT__mem_15 = 0;
    vlSelf->__Vdly_Dim0__core_tb__DOT__mem_16 = 0;
    vlSelf->__Vdly_Set__core_tb__DOT__mem_17 = 0;
    vlSelf->__Vdly_Val__core_tb__DOT__mem_18 = 0;
    vlSelf->__Vdly_Dim0__core_tb__DOT__mem_19 = 0;
    vlSelf->__Vdly_Set__core_tb__DOT__mem_20 = 0;
    vlSelf->__Vdly_Val__core_tb__DOT__mem_21 = 0;
    vlSelf->__Vdly_Dim0__core_tb__DOT__mem_22 = 0;
    vlSelf->__Vdly_Set__core_tb__DOT__mem_23 = 0;
    vlSelf->__Vdly_Val__core_tb__DOT__mem_24 = 0;
    vlSelf->__Vdly_Dim0__core_tb__DOT__mem_25 = 0;
    vlSelf->__Vdly_Set__core_tb__DOT__mem_26 = 0;
    vlSelf->__VstlTriggered[0] = 0;
    VL_UNPACKED_FILL(vlSelf->__VstlTriggered.data(), sizeof(vlSelf->__VstlTriggered[0]), 1);
    vlSelf->__VicoTriggered[0] = 0;
    VL_UNPACKED_FILL(vlSelf->__VicoTriggered.data(), sizeof(vlSelf->__VicoTriggered[0]), 1);
    vlSelf->__VactTriggered[0] = 0;
    VL_UNPACKED_FILL(vlSelf->__VactTriggered.data(), sizeof(vlSelf->__VactTriggered[0]), 1);
    vlSelf->__VactTriggeredAcc[0] = 0;
    VL_UNPACKED_FILL(vlSelf->__VactTriggeredAcc.data(), sizeof(vlSelf->__VactTriggeredAcc[0]), 1);
    vlSelf->__Vtrigprevexpr___TOP__core_tb__DOT__clk__0 = 0;
    vlSelf->__Vtrigprevexpr___TOP__core_tb__DOT__rst_n__0 = 0;
    vlSelf->__VnbaTriggered[0] = 0;
    VL_UNPACKED_FILL(vlSelf->__VnbaTriggered.data(), sizeof(vlSelf->__VnbaTriggered[0]), 1);
    vlSelf->__Vi = 0;
    vlSelf->__VtraceActivity[0] = 0;
    VL_UNPACKED_FILL(vlSelf->__VtraceActivity.data(), sizeof(vlSelf->__VtraceActivity[0]), 7);
}
