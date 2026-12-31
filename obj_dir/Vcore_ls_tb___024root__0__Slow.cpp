// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vcore_ls_tb.h for the primary calling header

#include "Vcore_ls_tb__pch.h"

void Vcore_ls_tb___024root___timing_ready(Vcore_ls_tb___024root* vlSelf);

VL_ATTR_COLD void Vcore_ls_tb___024root___eval_static(Vcore_ls_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcore_ls_tb___024root___eval_static\n"); );
    Vcore_ls_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    {
        // Inlined CFunc: _eval_static__TOP
        vlSelfRef.core_ls_tb__DOT__clk = 0U;
        vlSelfRef.core_ls_tb__DOT__rst_n = 0U;
        vlSelfRef.core_ls_tb__DOT__ri = 0U;
        vlSelfRef.core_ls_tb__DOT__si = 0U;
        vlSelfRef.core_ls_tb__DOT__cycles = 0U;
        vlSelfRef.core_ls_tb__DOT__retired = 0U;
        vlSelfRef.core_ls_tb__DOT__stalls = 0U;
        vlSelfRef.core_ls_tb__DOT__failed = 0U;
    }
    vlSelfRef.__VtraceActivity[1U] = 1U;
    vlSelfRef.__Vtrigprevexpr___TOP__core_ls_tb__DOT__clk__0 = 0U;
    vlSelfRef.__Vtrigprevexpr___TOP__core_ls_tb__DOT__rst_n__0 = 0U;
    Vcore_ls_tb___024root___timing_ready(vlSelf);
    do {
        vlSelfRef.__VactTriggeredAcc[vlSelfRef.__Vi] 
            = vlSelfRef.__VactTriggered[vlSelfRef.__Vi];
        vlSelfRef.__Vi = ((::IData)(1U) + vlSelfRef.__Vi);
    } while ((0U >= vlSelfRef.__Vi));
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vcore_ls_tb___024root___dump_triggers__stl(const ::VlUnpacked<::QData/*63:0*/, 1> &triggers, const ::std::string &tag);
#endif  // VL_DEBUG
VL_ATTR_COLD bool Vcore_ls_tb___024root___trigger_anySet__stl(const ::VlUnpacked<::QData/*63:0*/, 1> &in);
VL_ATTR_COLD void Vcore_ls_tb___024root___stl_comb__TOP__0(Vcore_ls_tb___024root* vlSelf);

VL_ATTR_COLD bool Vcore_ls_tb___024root___eval_stl(Vcore_ls_tb___024root* vlSelf, ::CData/*0:0*/ firstIteration) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcore_ls_tb___024root___eval_stl\n"); );
    Vcore_ls_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::CData/*0:0*/ __VstlExecute;
    // Body
    vlSelfRef.__VstlTriggered[0U] = ((0xfffffffffffffffeULL 
                                      & vlSelfRef.__VstlTriggered[0U]) 
                                     | (::IData)((::IData)(firstIteration)));
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vcore_ls_tb___024root___dump_triggers__stl(vlSelfRef.__VstlTriggered, "stl"s);
    }
#endif
    __VstlExecute = Vcore_ls_tb___024root___trigger_anySet__stl(vlSelfRef.__VstlTriggered);
    if (__VstlExecute) {
        {
            // Inlined CFunc: _eval_body__stl
            if ((((1ULL & vlSelfRef.__VstlTriggered[0U])) != 0ULL)) {
                Vcore_ls_tb___024root___stl_comb__TOP__0(vlSelf);
                {
                    // Inlined CFunc: __VtraceActivitySetAll
                    vlSelfRef.__VtraceActivity[0U] = 1U;
                    vlSelfRef.__VtraceActivity[1U] = 1U;
                    vlSelfRef.__VtraceActivity[2U] = 1U;
                    vlSelfRef.__VtraceActivity[3U] = 1U;
                    vlSelfRef.__VtraceActivity[4U] = 1U;
                    vlSelfRef.__VtraceActivity[5U] = 1U;
                }
            }
        }
    }
    return (__VstlExecute);
}

VL_ATTR_COLD void Vcore_ls_tb___024root___eval_dump_triggers__stl(Vcore_ls_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcore_ls_tb___024root___eval_dump_triggers__stl\n"); );
    Vcore_ls_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
#ifdef VL_DEBUG
    Vcore_ls_tb___024root___dump_triggers__stl(vlSelfRef.__VstlTriggered, "stl"s);
#endif
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vcore_ls_tb___024root___dump_triggers__ico(const ::VlUnpacked<::QData/*63:0*/, 1> &triggers, const ::std::string &tag);
#endif  // VL_DEBUG

VL_ATTR_COLD void Vcore_ls_tb___024root___eval_dump_triggers__ico(Vcore_ls_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcore_ls_tb___024root___eval_dump_triggers__ico\n"); );
    Vcore_ls_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
#ifdef VL_DEBUG
    Vcore_ls_tb___024root___dump_triggers__ico(vlSelfRef.__VicoTriggered, "ico"s);
#endif
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vcore_ls_tb___024root___dump_triggers__act(const ::VlUnpacked<::QData/*63:0*/, 1> &triggers, const ::std::string &tag);
#endif  // VL_DEBUG

VL_ATTR_COLD void Vcore_ls_tb___024root___eval_dump_triggers__act(Vcore_ls_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcore_ls_tb___024root___eval_dump_triggers__act\n"); );
    Vcore_ls_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
#ifdef VL_DEBUG
    Vcore_ls_tb___024root___dump_triggers__act(vlSelfRef.__VactTriggered, "act"s);
#endif
}

VL_ATTR_COLD void Vcore_ls_tb___024root___eval_dump_triggers__nba(Vcore_ls_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcore_ls_tb___024root___eval_dump_triggers__nba\n"); );
    Vcore_ls_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
#ifdef VL_DEBUG
    Vcore_ls_tb___024root___dump_triggers__act(vlSelfRef.__VnbaTriggered, "nba"s);
#endif
}

VL_ATTR_COLD void Vcore_ls_tb___024root___eval_dump_triggers__obs(Vcore_ls_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcore_ls_tb___024root___eval_dump_triggers__obs\n"); );
    Vcore_ls_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

VL_ATTR_COLD void Vcore_ls_tb___024root___eval_dump_triggers__react(Vcore_ls_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcore_ls_tb___024root___eval_dump_triggers__react\n"); );
    Vcore_ls_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

VL_ATTR_COLD void Vcore_ls_tb___024root___eval_final(Vcore_ls_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcore_ls_tb___024root___eval_final\n"); );
    Vcore_ls_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vcore_ls_tb___024root___dump_triggers__stl(const ::VlUnpacked<::QData/*63:0*/, 1> &triggers, const ::std::string &tag) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcore_ls_tb___024root___dump_triggers__stl\n"); );
    // Body
    if ((1U & (~ (::IData)(Vcore_ls_tb___024root___trigger_anySet__stl(triggers))))) {
        VL_DBG_MSGS("         No '" + tag + "' region triggers active\n");
    }
    if ((1U & (::IData)(triggers[0U]))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 0 is active: Internal 'stl' trigger - first iteration\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD bool Vcore_ls_tb___024root___trigger_anySet__stl(const ::VlUnpacked<::QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcore_ls_tb___024root___trigger_anySet__stl\n"); );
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

VL_ATTR_COLD void Vcore_ls_tb___024root___stl_comb__TOP__0(Vcore_ls_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcore_ls_tb___024root___stl_comb__TOP__0\n"); );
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
    // Body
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
    vlSelfRef.core_ls_tb__DOT__u_core__DOT__u_lsu__DOT__mem_rdata 
        = ((0x00010000U > vlSelfRef.core_ls_tb__DOT__u_core__DOT__exmem_alu_y)
            ? vlSelfRef.core_ls_tb__DOT__mem[(0x00003fffU 
                                              & (vlSelfRef.core_ls_tb__DOT__u_core__DOT__exmem_alu_y 
                                                 >> 2U))]
            : 0U);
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
    vlSelfRef.core_ls_tb__DOT__u_core__DOT__u_lsu__DOT__mem_write 
        = ((::IData)(vlSelfRef.core_ls_tb__DOT__u_core__DOT__exmem_valid) 
           & (::IData)(vlSelfRef.core_ls_tb__DOT__u_core__DOT__exmem_mem_write));
    vlSelfRef.__Vdfg_Regularize_1281 = (::IData)((3U 
                                                  == 
                                                  (0x0000000bU 
                                                   & vlSelfRef.core_ls_tb__DOT__u_core__DOT__fd_instr)));
    __Vdfg_Regularize_1300 = (::IData)((7U == (7U & vlSelfRef.core_ls_tb__DOT__u_core__DOT__fd_instr)));
    vlSelfRef.__Vdfg_Regularize_1280 = (::IData)((0U 
                                                  == 
                                                  (0x0000000cU 
                                                   & vlSelfRef.core_ls_tb__DOT__u_core__DOT__fd_instr)));
    vlSelfRef.core_ls_tb__DOT__u_core__DOT__mem_fwd_val 
        = ((2U == (::IData)(vlSelfRef.core_ls_tb__DOT__u_core__DOT__exmem_wb_sel))
            ? vlSelfRef.core_ls_tb__DOT__u_core__DOT__exmem_pc4
            : vlSelfRef.core_ls_tb__DOT__u_core__DOT__exmem_alu_y);
    vlSelfRef.core_ls_tb__DOT__u_core__DOT__u_rf__DOT__we 
        = ((::IData)(vlSelfRef.core_ls_tb__DOT__u_core__DOT__memwb_valid) 
           & (::IData)(vlSelfRef.core_ls_tb__DOT__u_core__DOT__memwb_reg_write));
    __Vdfg_Regularize_1301 = ((0U != (::IData)(vlSelfRef.core_ls_tb__DOT__u_core__DOT__exmem_rd)) 
                              & ((::IData)(vlSelfRef.core_ls_tb__DOT__u_core__DOT__exmem_valid) 
                                 & (::IData)(vlSelfRef.core_ls_tb__DOT__u_core__DOT__exmem_reg_write)));
    vlSelfRef.__Vdfg_Regularize_1295 = (0x0000000fU 
                                        & (- (::IData)((::IData)(
                                                                 ((3U 
                                                                   == 
                                                                   (7U 
                                                                    & vlSelfRef.core_ls_tb__DOT__u_core__DOT__fd_instr)) 
                                                                  & (::IData)(vlSelfRef.__Vdfg_Regularize_1291))))));
    vlSelfRef.core_ls_tb__DOT__u_core__DOT__u_lsu__DOT__shifted 
        = (vlSelfRef.core_ls_tb__DOT__u_core__DOT__u_lsu__DOT__mem_rdata 
           >> (0x00000018U & (vlSelfRef.core_ls_tb__DOT__u_core__DOT__exmem_alu_y 
                              << 3U)));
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
    vlSelfRef.__Vdfg_Regularize_1279 = ((0U != (::IData)(vlSelfRef.core_ls_tb__DOT__u_core__DOT__memwb_rd)) 
                                        & (::IData)(vlSelfRef.core_ls_tb__DOT__u_core__DOT__u_rf__DOT__we));
    vlSelfRef.core_ls_tb__DOT__u_core__DOT__u_fwd__DOT__fwd1_m 
        = (((::IData)(vlSelfRef.core_ls_tb__DOT__u_core__DOT__exmem_rd) 
            == (::IData)(vlSelfRef.core_ls_tb__DOT__u_core__DOT__dx_rs1)) 
           & (::IData)(__Vdfg_Regularize_1301));
    vlSelfRef.core_ls_tb__DOT__u_core__DOT__u_fwd__DOT__fwd2_m 
        = (((::IData)(vlSelfRef.core_ls_tb__DOT__u_core__DOT__exmem_rd) 
            == (::IData)(vlSelfRef.core_ls_tb__DOT__u_core__DOT__dx_rs2)) 
           & (::IData)(__Vdfg_Regularize_1301));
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
    vlSelfRef.__Vdfg_Regularize_1302 = ((~ (vlSelfRef.core_ls_tb__DOT__u_core__DOT__fd_instr 
                                            >> 6U)) 
                                        & (::IData)(vlSelfRef.__Vdfg_Regularize_1298));
    vlSelfRef.core_ls_tb__DOT__u_core__DOT__u_alu__DOT__a 
        = ((0U == (::IData)(vlSelfRef.core_ls_tb__DOT__u_core__DOT__dx_a_sel))
            ? vlSelfRef.core_ls_tb__DOT__u_core__DOT__u_branch__DOT__a
            : (vlSelfRef.core_ls_tb__DOT__u_core__DOT__dx_pc 
               & (- (::IData)((1U == (::IData)(vlSelfRef.core_ls_tb__DOT__u_core__DOT__dx_a_sel))))));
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
    vlSelfRef.core_ls_tb__DOT__u_core__DOT__u_alu__DOT__b 
        = ((::IData)(vlSelfRef.core_ls_tb__DOT__u_core__DOT__dx_b_imm)
            ? vlSelfRef.core_ls_tb__DOT__u_core__DOT__dx_imm
            : vlSelfRef.core_ls_tb__DOT__u_core__DOT__u_branch__DOT__b);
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
}

bool Vcore_ls_tb___024root___trigger_anySet__ico(const ::VlUnpacked<::QData/*63:0*/, 1> &in);

#ifdef VL_DEBUG
VL_ATTR_COLD void Vcore_ls_tb___024root___dump_triggers__ico(const ::VlUnpacked<::QData/*63:0*/, 1> &triggers, const ::std::string &tag) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcore_ls_tb___024root___dump_triggers__ico\n"); );
    // Body
    if ((1U & (~ (::IData)(Vcore_ls_tb___024root___trigger_anySet__ico(triggers))))) {
        VL_DBG_MSGS("         No '" + tag + "' region triggers active\n");
    }
    if ((1U & (::IData)(triggers[0U]))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 0 is active: Internal 'ico' trigger - first iteration\n");
    }
}
#endif  // VL_DEBUG

bool Vcore_ls_tb___024root___trigger_anySet__act(const ::VlUnpacked<::QData/*63:0*/, 1> &in);

#ifdef VL_DEBUG
VL_ATTR_COLD void Vcore_ls_tb___024root___dump_triggers__act(const ::VlUnpacked<::QData/*63:0*/, 1> &triggers, const ::std::string &tag) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcore_ls_tb___024root___dump_triggers__act\n"); );
    // Body
    if ((1U & (~ (::IData)(Vcore_ls_tb___024root___trigger_anySet__act(triggers))))) {
        VL_DBG_MSGS("         No '" + tag + "' region triggers active\n");
    }
    if ((1U & (::IData)(triggers[0U]))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 0 is active: @(posedge core_ls_tb.clk)\n");
    }
    if ((1U & (::IData)((triggers[0U] >> 1U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 1 is active: @(negedge core_ls_tb.rst_n)\n");
    }
    if ((1U & (::IData)((triggers[0U] >> 2U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 2 is active: @([true] __VdlySched.awaitingCurrentTime())\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void Vcore_ls_tb___024root___ctor_var_reset(Vcore_ls_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcore_ls_tb___024root___ctor_var_reset\n"); );
    Vcore_ls_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    const uint64_t __VscopeHash = VL_MURMUR64_HASH(vlSelf->vlNamep);
    vlSelf->core_ls_tb__DOT__mem[0] = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 6810990356032356453ull);
    VL_UNPACKED_FILL(vlSelf->core_ls_tb__DOT__mem.data(), sizeof(vlSelf->core_ls_tb__DOT__mem[0]), 16384);
    vlSelf->core_ls_tb__DOT__er_rd[0] = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 12334229985811347384ull);
    VL_UNPACKED_FILL(vlSelf->core_ls_tb__DOT__er_rd.data(), sizeof(vlSelf->core_ls_tb__DOT__er_rd[0]), 28);
    vlSelf->core_ls_tb__DOT__er_v[0] = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 45142105734765350ull);
    VL_UNPACKED_FILL(vlSelf->core_ls_tb__DOT__er_v.data(), sizeof(vlSelf->core_ls_tb__DOT__er_v[0]), 28);
    vlSelf->core_ls_tb__DOT__es_a[0] = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 16051768633417765494ull);
    VL_UNPACKED_FILL(vlSelf->core_ls_tb__DOT__es_a.data(), sizeof(vlSelf->core_ls_tb__DOT__es_a[0]), 3);
    vlSelf->core_ls_tb__DOT__es_d[0] = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 17802988368875461583ull);
    VL_UNPACKED_FILL(vlSelf->core_ls_tb__DOT__es_d.data(), sizeof(vlSelf->core_ls_tb__DOT__es_d[0]), 3);
    vlSelf->core_ls_tb__DOT__u_core__DOT__fd_instr = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 13386413752944377413ull);
    vlSelf->core_ls_tb__DOT__u_core__DOT__fd_pc = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 10464782612213239437ull);
    vlSelf->core_ls_tb__DOT__u_core__DOT__fd_valid = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14033288240500478039ull);
    vlSelf->core_ls_tb__DOT__u_core__DOT__dx_pc = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 5674119396443131548ull);
    vlSelf->core_ls_tb__DOT__u_core__DOT__dx_rs1_val = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 12725238578571297957ull);
    vlSelf->core_ls_tb__DOT__u_core__DOT__dx_rs2_val = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 9000536288055269422ull);
    vlSelf->core_ls_tb__DOT__u_core__DOT__dx_imm = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 11344648082692480927ull);
    vlSelf->core_ls_tb__DOT__u_core__DOT__dx_rs1 = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 5475737287999165923ull);
    vlSelf->core_ls_tb__DOT__u_core__DOT__dx_rs2 = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 5708092689883031492ull);
    vlSelf->core_ls_tb__DOT__u_core__DOT__dx_rd = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 2049734177028289825ull);
    vlSelf->core_ls_tb__DOT__u_core__DOT__dx_funct3 = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 3697112217144250040ull);
    vlSelf->core_ls_tb__DOT__u_core__DOT__dx_alu_op = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 428168128013086760ull);
    vlSelf->core_ls_tb__DOT__u_core__DOT__dx_a_sel = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 1552883927083198451ull);
    vlSelf->core_ls_tb__DOT__u_core__DOT__dx_wb_sel = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 15643696409259576365ull);
    vlSelf->core_ls_tb__DOT__u_core__DOT__dx_b_imm = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14696763144461372388ull);
    vlSelf->core_ls_tb__DOT__u_core__DOT__dx_reg_write = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10181774554023796547ull);
    vlSelf->core_ls_tb__DOT__u_core__DOT__dx_mem_read = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15849159009462753052ull);
    vlSelf->core_ls_tb__DOT__u_core__DOT__dx_mem_write = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12776987145172669335ull);
    vlSelf->core_ls_tb__DOT__u_core__DOT__dx_is_branch = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2439294839335611102ull);
    vlSelf->core_ls_tb__DOT__u_core__DOT__dx_is_jal = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15651676905010905188ull);
    vlSelf->core_ls_tb__DOT__u_core__DOT__dx_is_jalr = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1516357182067771468ull);
    vlSelf->core_ls_tb__DOT__u_core__DOT__dx_valid = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9659811800211106523ull);
    vlSelf->core_ls_tb__DOT__u_core__DOT__exmem_alu_y = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 6167976767033987386ull);
    vlSelf->core_ls_tb__DOT__u_core__DOT__exmem_store_data = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 7276052581851892378ull);
    vlSelf->core_ls_tb__DOT__u_core__DOT__exmem_pc4 = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 1014416808210529985ull);
    vlSelf->core_ls_tb__DOT__u_core__DOT__exmem_rd = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 1583633325030498275ull);
    vlSelf->core_ls_tb__DOT__u_core__DOT__exmem_funct3 = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 12124931523438426298ull);
    vlSelf->core_ls_tb__DOT__u_core__DOT__exmem_wb_sel = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 5213794532711476985ull);
    vlSelf->core_ls_tb__DOT__u_core__DOT__exmem_reg_write = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3792680472833885252ull);
    vlSelf->core_ls_tb__DOT__u_core__DOT__exmem_mem_read = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 158986029059723616ull);
    vlSelf->core_ls_tb__DOT__u_core__DOT__exmem_mem_write = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3499993024132489985ull);
    vlSelf->core_ls_tb__DOT__u_core__DOT__exmem_valid = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4258007362006419017ull);
    vlSelf->core_ls_tb__DOT__u_core__DOT__memwb_wdata = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 4678772558762505782ull);
    vlSelf->core_ls_tb__DOT__u_core__DOT__memwb_rd = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 12970143925273870232ull);
    vlSelf->core_ls_tb__DOT__u_core__DOT__memwb_valid = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16374207716279168878ull);
    vlSelf->core_ls_tb__DOT__u_core__DOT__memwb_reg_write = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16706393202468441290ull);
    vlSelf->core_ls_tb__DOT__u_core__DOT__mem_fwd_val = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 11277988579809362997ull);
    vlSelf->core_ls_tb__DOT__u_core__DOT__u_lsu__DOT__mem_write = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7092066006096678993ull);
    vlSelf->core_ls_tb__DOT__u_core__DOT__u_lsu__DOT__wstrb = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 1114740891454024571ull);
    vlSelf->core_ls_tb__DOT__u_core__DOT__u_lsu__DOT__wdata = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 10652552834998741963ull);
    vlSelf->core_ls_tb__DOT__u_core__DOT__u_lsu__DOT__mem_rdata = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 14256740322795019683ull);
    vlSelf->core_ls_tb__DOT__u_core__DOT__u_lsu__DOT__shifted = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 581215250312107826ull);
    vlSelf->core_ls_tb__DOT__u_core__DOT__u_branch__DOT__a = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 14507582976644764379ull);
    vlSelf->core_ls_tb__DOT__u_core__DOT__u_branch__DOT__b = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 2410664399216838321ull);
    vlSelf->core_ls_tb__DOT__u_core__DOT__u_alu__DOT__a = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 3903470227473156420ull);
    vlSelf->core_ls_tb__DOT__u_core__DOT__u_alu__DOT__b = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 15865897070038212801ull);
    vlSelf->core_ls_tb__DOT__u_core__DOT__u_alu__DOT__y = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 12605991445189415034ull);
    vlSelf->core_ls_tb__DOT__u_core__DOT__u_fwd__DOT__fwd1_m = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16820630594634911845ull);
    vlSelf->core_ls_tb__DOT__u_core__DOT__u_fwd__DOT__fwd2_m = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4029571940165245730ull);
    vlSelf->core_ls_tb__DOT__u_core__DOT__u_rf__DOT__we = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1028183786786876040ull);
    vlSelf->core_ls_tb__DOT__u_core__DOT__u_rf__DOT__regs[0] = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 1033520209524787698ull);
    VL_UNPACKED_FILL(vlSelf->core_ls_tb__DOT__u_core__DOT__u_rf__DOT__regs.data(), sizeof(vlSelf->core_ls_tb__DOT__u_core__DOT__u_rf__DOT__regs[0]), 31);
    vlSelf->core_ls_tb__DOT__u_core__DOT__u_imm__DOT__imm = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 18231823841086844631ull);
    vlSelf->core_ls_tb__DOT__u_core__DOT__u_decode__DOT__funct3_alu = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 11947029515052220363ull);
    vlSelf->core_ls_tb__DOT__u_core__DOT__u_pc__DOT__redirect = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10587593899317944811ull);
    vlSelf->core_ls_tb__DOT__u_core__DOT__u_pc__DOT__pc = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 14231983277489384319ull);
    vlSelf->core_ls_tb__DOT__u_core__DOT__u_pc__DOT__stall = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17714376071613389932ull);
    vlSelf->__Vdfg_Regularize_1279 = 0;
    vlSelf->__Vdfg_Regularize_1280 = 0;
    vlSelf->__Vdfg_Regularize_1281 = 0;
    vlSelf->__Vdfg_Regularize_1282 = 0;
    vlSelf->__Vdfg_Regularize_1286 = 0;
    vlSelf->__Vdfg_Regularize_1289 = 0;
    vlSelf->__Vdfg_Regularize_1290 = 0;
    vlSelf->__Vdfg_Regularize_1291 = 0;
    vlSelf->__Vdfg_Regularize_1293 = 0;
    vlSelf->__Vdfg_Regularize_1295 = 0;
    vlSelf->__Vdfg_Regularize_1296 = 0;
    vlSelf->__Vdfg_Regularize_1297 = 0;
    vlSelf->__Vdfg_Regularize_1298 = 0;
    vlSelf->__Vdfg_Regularize_1302 = 0;
    vlSelf->__Vdly_Set__core_ls_tb__DOT__rst_n_37 = 0;
    vlSelf->__Vdly_Val__core_ls_tb__DOT__mem_38 = 0;
    vlSelf->__Vdly_Dim0__core_ls_tb__DOT__mem_39 = 0;
    vlSelf->__Vdly_Set__core_ls_tb__DOT__mem_40 = 0;
    vlSelf->__Vdly_Val__core_ls_tb__DOT__mem_41 = 0;
    vlSelf->__Vdly_Dim0__core_ls_tb__DOT__mem_42 = 0;
    vlSelf->__Vdly_Set__core_ls_tb__DOT__mem_43 = 0;
    vlSelf->__Vdly_Val__core_ls_tb__DOT__mem_44 = 0;
    vlSelf->__Vdly_Dim0__core_ls_tb__DOT__mem_45 = 0;
    vlSelf->__Vdly_Set__core_ls_tb__DOT__mem_46 = 0;
    vlSelf->__Vdly_Val__core_ls_tb__DOT__mem_47 = 0;
    vlSelf->__Vdly_Dim0__core_ls_tb__DOT__mem_48 = 0;
    vlSelf->__Vdly_Set__core_ls_tb__DOT__mem_49 = 0;
    vlSelf->__Vdly_Val__core_ls_tb__DOT__u_core__DOT__u_rf__DOT__regs_50 = 0;
    vlSelf->__Vdly_Dim0__core_ls_tb__DOT__u_core__DOT__u_rf__DOT__regs_51 = 0;
    vlSelf->__Vdly_Set__core_ls_tb__DOT__u_core__DOT__u_rf__DOT__regs_52 = 0;
    vlSelf->__VstlTriggered[0] = 0;
    VL_UNPACKED_FILL(vlSelf->__VstlTriggered.data(), sizeof(vlSelf->__VstlTriggered[0]), 1);
    vlSelf->__VicoTriggered[0] = 0;
    VL_UNPACKED_FILL(vlSelf->__VicoTriggered.data(), sizeof(vlSelf->__VicoTriggered[0]), 1);
    vlSelf->__VactTriggered[0] = 0;
    VL_UNPACKED_FILL(vlSelf->__VactTriggered.data(), sizeof(vlSelf->__VactTriggered[0]), 1);
    vlSelf->__VactTriggeredAcc[0] = 0;
    VL_UNPACKED_FILL(vlSelf->__VactTriggeredAcc.data(), sizeof(vlSelf->__VactTriggeredAcc[0]), 1);
    vlSelf->__Vtrigprevexpr___TOP__core_ls_tb__DOT__clk__0 = 0;
    vlSelf->__Vtrigprevexpr___TOP__core_ls_tb__DOT__rst_n__0 = 0;
    vlSelf->__VnbaTriggered[0] = 0;
    VL_UNPACKED_FILL(vlSelf->__VnbaTriggered.data(), sizeof(vlSelf->__VnbaTriggered[0]), 1);
    vlSelf->__Vi = 0;
    vlSelf->__VtraceActivity[0] = 0;
    VL_UNPACKED_FILL(vlSelf->__VtraceActivity.data(), sizeof(vlSelf->__VtraceActivity[0]), 6);
}
