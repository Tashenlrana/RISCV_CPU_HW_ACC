// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vcorewait_tb.h for the primary calling header

#include "Vcorewait_tb__pch.h"

void Vcorewait_tb___024root___timing_ready(Vcorewait_tb___024root* vlSelf);

VL_ATTR_COLD void Vcorewait_tb___024root___eval_static(Vcorewait_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcorewait_tb___024root___eval_static\n"); );
    Vcorewait_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    {
        // Inlined CFunc: _eval_static__TOP
        vlSelfRef.corewait_tb__DOT__clk = 0U;
        vlSelfRef.corewait_tb__DOT__rst_n = 0U;
        vlSelfRef.corewait_tb__DOT__seed = 0x00009abcU;
        vlSelfRef.corewait_tb__DOT__dwait = 0U;
        vlSelfRef.corewait_tb__DOT__dcnt = 0U;
        vlSelfRef.corewait_tb__DOT__waits = 0U;
        vlSelfRef.corewait_tb__DOT__cycles = 0U;
        vlSelfRef.corewait_tb__DOT__retired = 0U;
        vlSelfRef.corewait_tb__DOT__failed = 0U;
        vlSelfRef.corewait_tb__DOT__cn = 0U;
        vlSelfRef.corewait_tb__DOT__ifetch_ok = 1U;
    }
    vlSelfRef.__VtraceActivity[1U] = 1U;
    vlSelfRef.__Vtrigprevexpr___TOP__corewait_tb__DOT__clk__0 = 0U;
    vlSelfRef.__Vtrigprevexpr___TOP__corewait_tb__DOT__rst_n__0 = 0U;
    Vcorewait_tb___024root___timing_ready(vlSelf);
    do {
        vlSelfRef.__VactTriggeredAcc[vlSelfRef.__Vi] 
            = vlSelfRef.__VactTriggered[vlSelfRef.__Vi];
        vlSelfRef.__Vi = ((::IData)(1U) + vlSelfRef.__Vi);
    } while ((0U >= vlSelfRef.__Vi));
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vcorewait_tb___024root___dump_triggers__stl(const ::VlUnpacked<::QData/*63:0*/, 1> &triggers, const ::std::string &tag);
#endif  // VL_DEBUG
VL_ATTR_COLD bool Vcorewait_tb___024root___trigger_anySet__stl(const ::VlUnpacked<::QData/*63:0*/, 1> &in);
VL_ATTR_COLD void Vcorewait_tb___024root___stl_comb__TOP__0(Vcorewait_tb___024root* vlSelf);

VL_ATTR_COLD bool Vcorewait_tb___024root___eval_stl(Vcorewait_tb___024root* vlSelf, ::CData/*0:0*/ firstIteration) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcorewait_tb___024root___eval_stl\n"); );
    Vcorewait_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::CData/*0:0*/ __VstlExecute;
    // Body
    vlSelfRef.__VstlTriggered[0U] = ((0xfffffffffffffffeULL 
                                      & vlSelfRef.__VstlTriggered[0U]) 
                                     | (::IData)((::IData)(firstIteration)));
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vcorewait_tb___024root___dump_triggers__stl(vlSelfRef.__VstlTriggered, "stl"s);
    }
#endif
    __VstlExecute = Vcorewait_tb___024root___trigger_anySet__stl(vlSelfRef.__VstlTriggered);
    if (__VstlExecute) {
        {
            // Inlined CFunc: _eval_body__stl
            if ((((1ULL & vlSelfRef.__VstlTriggered[0U])) != 0ULL)) {
                Vcorewait_tb___024root___stl_comb__TOP__0(vlSelf);
                {
                    // Inlined CFunc: __VtraceActivitySetAll
                    vlSelfRef.__VtraceActivity[0U] = 1U;
                    vlSelfRef.__VtraceActivity[1U] = 1U;
                    vlSelfRef.__VtraceActivity[2U] = 1U;
                    vlSelfRef.__VtraceActivity[3U] = 1U;
                }
            }
        }
    }
    return (__VstlExecute);
}

VL_ATTR_COLD void Vcorewait_tb___024root___eval_dump_triggers__stl(Vcorewait_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcorewait_tb___024root___eval_dump_triggers__stl\n"); );
    Vcorewait_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
#ifdef VL_DEBUG
    Vcorewait_tb___024root___dump_triggers__stl(vlSelfRef.__VstlTriggered, "stl"s);
#endif
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vcorewait_tb___024root___dump_triggers__ico(const ::VlUnpacked<::QData/*63:0*/, 1> &triggers, const ::std::string &tag);
#endif  // VL_DEBUG

VL_ATTR_COLD void Vcorewait_tb___024root___eval_dump_triggers__ico(Vcorewait_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcorewait_tb___024root___eval_dump_triggers__ico\n"); );
    Vcorewait_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
#ifdef VL_DEBUG
    Vcorewait_tb___024root___dump_triggers__ico(vlSelfRef.__VicoTriggered, "ico"s);
#endif
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vcorewait_tb___024root___dump_triggers__act(const ::VlUnpacked<::QData/*63:0*/, 1> &triggers, const ::std::string &tag);
#endif  // VL_DEBUG

VL_ATTR_COLD void Vcorewait_tb___024root___eval_dump_triggers__act(Vcorewait_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcorewait_tb___024root___eval_dump_triggers__act\n"); );
    Vcorewait_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
#ifdef VL_DEBUG
    Vcorewait_tb___024root___dump_triggers__act(vlSelfRef.__VactTriggered, "act"s);
#endif
}

VL_ATTR_COLD void Vcorewait_tb___024root___eval_dump_triggers__nba(Vcorewait_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcorewait_tb___024root___eval_dump_triggers__nba\n"); );
    Vcorewait_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
#ifdef VL_DEBUG
    Vcorewait_tb___024root___dump_triggers__act(vlSelfRef.__VnbaTriggered, "nba"s);
#endif
}

VL_ATTR_COLD void Vcorewait_tb___024root___eval_dump_triggers__obs(Vcorewait_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcorewait_tb___024root___eval_dump_triggers__obs\n"); );
    Vcorewait_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

VL_ATTR_COLD void Vcorewait_tb___024root___eval_dump_triggers__react(Vcorewait_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcorewait_tb___024root___eval_dump_triggers__react\n"); );
    Vcorewait_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

VL_ATTR_COLD void Vcorewait_tb___024root___eval_final(Vcorewait_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcorewait_tb___024root___eval_final\n"); );
    Vcorewait_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vcorewait_tb___024root___dump_triggers__stl(const ::VlUnpacked<::QData/*63:0*/, 1> &triggers, const ::std::string &tag) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcorewait_tb___024root___dump_triggers__stl\n"); );
    // Body
    if ((1U & (~ (::IData)(Vcorewait_tb___024root___trigger_anySet__stl(triggers))))) {
        VL_DBG_MSGS("         No '" + tag + "' region triggers active\n");
    }
    if ((1U & (::IData)(triggers[0U]))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 0 is active: Internal 'stl' trigger - first iteration\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD bool Vcorewait_tb___024root___trigger_anySet__stl(const ::VlUnpacked<::QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcorewait_tb___024root___trigger_anySet__stl\n"); );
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

VL_ATTR_COLD void Vcorewait_tb___024root___stl_comb__TOP__0(Vcorewait_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcorewait_tb___024root___stl_comb__TOP__0\n"); );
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
    // Body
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
    vlSelfRef.corewait_tb__DOT__u_core__DOT__u_lsu__DOT__mem_rdata 
        = ((0x00010000U > vlSelfRef.corewait_tb__DOT__u_core__DOT__exmem_alu_y)
            ? vlSelfRef.corewait_tb__DOT__mem[(0x00003fffU 
                                               & (vlSelfRef.corewait_tb__DOT__u_core__DOT__exmem_alu_y 
                                                  >> 2U))]
            : 0U);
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
    vlSelfRef.corewait_tb__DOT__u_core__DOT__mem_fwd_val 
        = ((2U == (::IData)(vlSelfRef.corewait_tb__DOT__u_core__DOT__exmem_wb_sel))
            ? vlSelfRef.corewait_tb__DOT__u_core__DOT__exmem_pc4
            : vlSelfRef.corewait_tb__DOT__u_core__DOT__exmem_alu_y);
    __Vdfg_Regularize_1306 = ((0U != (::IData)(vlSelfRef.corewait_tb__DOT__u_core__DOT__exmem_rd)) 
                              & ((::IData)(vlSelfRef.corewait_tb__DOT__u_core__DOT__exmem_valid) 
                                 & (::IData)(vlSelfRef.corewait_tb__DOT__u_core__DOT__exmem_reg_write)));
    vlSelfRef.corewait_tb__DOT__u_core__DOT__dmem_re 
        = ((::IData)(vlSelfRef.corewait_tb__DOT__u_core__DOT__exmem_valid) 
           & (::IData)(vlSelfRef.corewait_tb__DOT__u_core__DOT__exmem_mem_read));
    vlSelfRef.corewait_tb__DOT__u_core__DOT__u_lsu__DOT__mem_write 
        = ((::IData)(vlSelfRef.corewait_tb__DOT__u_core__DOT__exmem_valid) 
           & (::IData)(vlSelfRef.corewait_tb__DOT__u_core__DOT__exmem_mem_write));
    vlSelfRef.__Vdfg_Regularize_1300 = (0x0000000fU 
                                        & (- (::IData)((::IData)(
                                                                 ((3U 
                                                                   == 
                                                                   (7U 
                                                                    & vlSelfRef.corewait_tb__DOT__u_core__DOT__fd_instr)) 
                                                                  & (::IData)(vlSelfRef.__Vdfg_Regularize_1296))))));
    vlSelfRef.corewait_tb__DOT__u_core__DOT__u_lsu__DOT__shifted 
        = (vlSelfRef.corewait_tb__DOT__u_core__DOT__u_lsu__DOT__mem_rdata 
           >> (0x00000018U & (vlSelfRef.corewait_tb__DOT__u_core__DOT__exmem_alu_y 
                              << 3U)));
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
    vlSelfRef.__Vdfg_Regularize_1286 = ((3U == (3U 
                                                & vlSelfRef.corewait_tb__DOT__u_core__DOT__fd_instr)) 
                                        & (::IData)(vlSelfRef.__Vdfg_Regularize_1284));
    vlSelfRef.corewait_tb__DOT__u_core__DOT__u_fwd__DOT__fwd1_m 
        = (((::IData)(vlSelfRef.corewait_tb__DOT__u_core__DOT__exmem_rd) 
            == (::IData)(vlSelfRef.corewait_tb__DOT__u_core__DOT__dx_rs1)) 
           & (::IData)(__Vdfg_Regularize_1306));
    vlSelfRef.corewait_tb__DOT__u_core__DOT__u_fwd__DOT__fwd2_m 
        = (((::IData)(vlSelfRef.corewait_tb__DOT__u_core__DOT__exmem_rd) 
            == (::IData)(vlSelfRef.corewait_tb__DOT__u_core__DOT__dx_rs2)) 
           & (::IData)(__Vdfg_Regularize_1306));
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
    vlSelfRef.corewait_tb__DOT__u_core__DOT__dmem_ready 
        = (1U & ((~ ((::IData)(vlSelfRef.corewait_tb__DOT__u_core__DOT__dmem_re) 
                     | (::IData)(vlSelfRef.corewait_tb__DOT__u_core__DOT__u_lsu__DOT__mem_write))) 
                 | (vlSelfRef.corewait_tb__DOT__dwait 
                    == vlSelfRef.corewait_tb__DOT__dcnt)));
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
    vlSelfRef.__Vdfg_Regularize_1307 = ((::IData)(vlSelfRef.corewait_tb__DOT__ifetch_ok) 
                                        & (::IData)(vlSelfRef.corewait_tb__DOT__u_core__DOT__dmem_ready));
    vlSelfRef.__Vdfg_Regularize_1308 = ((~ (vlSelfRef.corewait_tb__DOT__u_core__DOT__fd_instr 
                                            >> 6U)) 
                                        & (::IData)(vlSelfRef.__Vdfg_Regularize_1303));
    vlSelfRef.__Vdfg_Regularize_1288 = (1U & ((~ (::IData)(vlSelfRef.__Vdfg_Regularize_1307)) 
                                              | (::IData)(vlSelfRef.corewait_tb__DOT__u_core__DOT__stall)));
    vlSelfRef.corewait_tb__DOT__u_core__DOT__retire 
        = ((::IData)(vlSelfRef.corewait_tb__DOT__u_core__DOT__memwb_valid) 
           & (::IData)(vlSelfRef.__Vdfg_Regularize_1307));
    vlSelfRef.corewait_tb__DOT__u_core__DOT__u_rf__DOT__we 
        = ((::IData)(vlSelfRef.corewait_tb__DOT__u_core__DOT__memwb_reg_write) 
           & (::IData)(vlSelfRef.corewait_tb__DOT__u_core__DOT__retire));
    vlSelfRef.__Vdfg_Regularize_1283 = ((0U != (::IData)(vlSelfRef.corewait_tb__DOT__u_core__DOT__memwb_rd)) 
                                        & (::IData)(vlSelfRef.corewait_tb__DOT__u_core__DOT__u_rf__DOT__we));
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

bool Vcorewait_tb___024root___trigger_anySet__ico(const ::VlUnpacked<::QData/*63:0*/, 1> &in);

#ifdef VL_DEBUG
VL_ATTR_COLD void Vcorewait_tb___024root___dump_triggers__ico(const ::VlUnpacked<::QData/*63:0*/, 1> &triggers, const ::std::string &tag) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcorewait_tb___024root___dump_triggers__ico\n"); );
    // Body
    if ((1U & (~ (::IData)(Vcorewait_tb___024root___trigger_anySet__ico(triggers))))) {
        VL_DBG_MSGS("         No '" + tag + "' region triggers active\n");
    }
    if ((1U & (::IData)(triggers[0U]))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 0 is active: Internal 'ico' trigger - first iteration\n");
    }
}
#endif  // VL_DEBUG

bool Vcorewait_tb___024root___trigger_anySet__act(const ::VlUnpacked<::QData/*63:0*/, 1> &in);

#ifdef VL_DEBUG
VL_ATTR_COLD void Vcorewait_tb___024root___dump_triggers__act(const ::VlUnpacked<::QData/*63:0*/, 1> &triggers, const ::std::string &tag) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcorewait_tb___024root___dump_triggers__act\n"); );
    // Body
    if ((1U & (~ (::IData)(Vcorewait_tb___024root___trigger_anySet__act(triggers))))) {
        VL_DBG_MSGS("         No '" + tag + "' region triggers active\n");
    }
    if ((1U & (::IData)(triggers[0U]))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 0 is active: @(posedge corewait_tb.clk)\n");
    }
    if ((1U & (::IData)((triggers[0U] >> 1U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 1 is active: @(negedge corewait_tb.rst_n)\n");
    }
    if ((1U & (::IData)((triggers[0U] >> 2U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 2 is active: @([true] __VdlySched.awaitingCurrentTime())\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void Vcorewait_tb___024root___ctor_var_reset(Vcorewait_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcorewait_tb___024root___ctor_var_reset\n"); );
    Vcorewait_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    const uint64_t __VscopeHash = VL_MURMUR64_HASH(vlSelf->vlNamep);
    vlSelf->corewait_tb__DOT__mem[0] = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 2182968244035767876ull);
    VL_UNPACKED_FILL(vlSelf->corewait_tb__DOT__mem.data(), sizeof(vlSelf->corewait_tb__DOT__mem[0]), 16384);
    vlSelf->corewait_tb__DOT__u_core__DOT__dmem_re = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17643932225763621442ull);
    vlSelf->corewait_tb__DOT__u_core__DOT__dmem_ready = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17469641276077915731ull);
    vlSelf->corewait_tb__DOT__u_core__DOT__retire = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1165279415015652009ull);
    vlSelf->corewait_tb__DOT__u_core__DOT__fd_instr = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 26325356286689006ull);
    vlSelf->corewait_tb__DOT__u_core__DOT__fd_pc = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 5692771427550076070ull);
    vlSelf->corewait_tb__DOT__u_core__DOT__fd_valid = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12660316624543539413ull);
    vlSelf->corewait_tb__DOT__u_core__DOT__dx_pc = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 18422923017450642555ull);
    vlSelf->corewait_tb__DOT__u_core__DOT__dx_rs1_val = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 3837182557292936344ull);
    vlSelf->corewait_tb__DOT__u_core__DOT__dx_rs2_val = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 11303090770863311518ull);
    vlSelf->corewait_tb__DOT__u_core__DOT__dx_imm = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 3653312723827642153ull);
    vlSelf->corewait_tb__DOT__u_core__DOT__dx_rs1 = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 7019629668806644499ull);
    vlSelf->corewait_tb__DOT__u_core__DOT__dx_rs2 = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 4968882950110131251ull);
    vlSelf->corewait_tb__DOT__u_core__DOT__dx_rd = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 12989502958377295329ull);
    vlSelf->corewait_tb__DOT__u_core__DOT__dx_funct3 = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 5291066816636212051ull);
    vlSelf->corewait_tb__DOT__u_core__DOT__dx_alu_op = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 12718405086314450201ull);
    vlSelf->corewait_tb__DOT__u_core__DOT__dx_a_sel = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 1609767090492932771ull);
    vlSelf->corewait_tb__DOT__u_core__DOT__dx_wb_sel = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 6530349441094896240ull);
    vlSelf->corewait_tb__DOT__u_core__DOT__dx_b_imm = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7722128356504886036ull);
    vlSelf->corewait_tb__DOT__u_core__DOT__dx_reg_write = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15972179254884841750ull);
    vlSelf->corewait_tb__DOT__u_core__DOT__dx_mem_read = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13467427735084544231ull);
    vlSelf->corewait_tb__DOT__u_core__DOT__dx_mem_write = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11344463655417389817ull);
    vlSelf->corewait_tb__DOT__u_core__DOT__dx_is_branch = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8420525904639712394ull);
    vlSelf->corewait_tb__DOT__u_core__DOT__dx_is_jal = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11486651324209440744ull);
    vlSelf->corewait_tb__DOT__u_core__DOT__dx_is_jalr = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10199744492544479322ull);
    vlSelf->corewait_tb__DOT__u_core__DOT__dx_valid = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7301105030131127960ull);
    vlSelf->corewait_tb__DOT__u_core__DOT__exmem_alu_y = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 12092293537314318565ull);
    vlSelf->corewait_tb__DOT__u_core__DOT__exmem_store_data = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 2502798769109011084ull);
    vlSelf->corewait_tb__DOT__u_core__DOT__exmem_pc4 = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 6936447663728813979ull);
    vlSelf->corewait_tb__DOT__u_core__DOT__exmem_rd = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 5296616869488666195ull);
    vlSelf->corewait_tb__DOT__u_core__DOT__exmem_funct3 = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 16015120134538770830ull);
    vlSelf->corewait_tb__DOT__u_core__DOT__exmem_wb_sel = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 6353864522834120255ull);
    vlSelf->corewait_tb__DOT__u_core__DOT__exmem_reg_write = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9922796195338807229ull);
    vlSelf->corewait_tb__DOT__u_core__DOT__exmem_mem_read = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10380531788992100029ull);
    vlSelf->corewait_tb__DOT__u_core__DOT__exmem_mem_write = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6383533868494472251ull);
    vlSelf->corewait_tb__DOT__u_core__DOT__exmem_valid = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 915854510050417628ull);
    vlSelf->corewait_tb__DOT__u_core__DOT__memwb_wdata = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 10178707907680453570ull);
    vlSelf->corewait_tb__DOT__u_core__DOT__memwb_rd = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 241622287910470841ull);
    vlSelf->corewait_tb__DOT__u_core__DOT__memwb_valid = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15692039011777853738ull);
    vlSelf->corewait_tb__DOT__u_core__DOT__memwb_reg_write = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 454594028017714849ull);
    vlSelf->corewait_tb__DOT__u_core__DOT__stall = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16268953043120190906ull);
    vlSelf->corewait_tb__DOT__u_core__DOT__redirect = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9120102093680583408ull);
    vlSelf->corewait_tb__DOT__u_core__DOT__mem_fwd_val = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 15997773378218580935ull);
    vlSelf->corewait_tb__DOT__u_core__DOT__u_lsu__DOT__mem_write = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5733634845688670528ull);
    vlSelf->corewait_tb__DOT__u_core__DOT__u_lsu__DOT__wstrb = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 8981364236990061657ull);
    vlSelf->corewait_tb__DOT__u_core__DOT__u_lsu__DOT__wdata = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 595725460673296598ull);
    vlSelf->corewait_tb__DOT__u_core__DOT__u_lsu__DOT__mem_rdata = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 7562686669342703582ull);
    vlSelf->corewait_tb__DOT__u_core__DOT__u_lsu__DOT__shifted = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 5427249732136976750ull);
    vlSelf->corewait_tb__DOT__u_core__DOT__u_branch__DOT__a = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 2740092900179386553ull);
    vlSelf->corewait_tb__DOT__u_core__DOT__u_branch__DOT__b = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 9743933217902416234ull);
    vlSelf->corewait_tb__DOT__u_core__DOT__u_alu__DOT__a = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 9339881193156129733ull);
    vlSelf->corewait_tb__DOT__u_core__DOT__u_alu__DOT__b = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 3922072018212225400ull);
    vlSelf->corewait_tb__DOT__u_core__DOT__u_alu__DOT__y = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 15883288276152444756ull);
    vlSelf->corewait_tb__DOT__u_core__DOT__u_fwd__DOT__fwd1_m = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4233016926104568823ull);
    vlSelf->corewait_tb__DOT__u_core__DOT__u_fwd__DOT__fwd2_m = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14732290838676270449ull);
    vlSelf->corewait_tb__DOT__u_core__DOT__u_rf__DOT__we = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10530613501600031436ull);
    vlSelf->corewait_tb__DOT__u_core__DOT__u_rf__DOT__regs[0] = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 11657037698023615247ull);
    VL_UNPACKED_FILL(vlSelf->corewait_tb__DOT__u_core__DOT__u_rf__DOT__regs.data(), sizeof(vlSelf->corewait_tb__DOT__u_core__DOT__u_rf__DOT__regs[0]), 31);
    vlSelf->corewait_tb__DOT__u_core__DOT__u_imm__DOT__imm = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 14198737866593697789ull);
    vlSelf->corewait_tb__DOT__u_core__DOT__u_decode__DOT__funct3_alu = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 7056583883309665471ull);
    vlSelf->corewait_tb__DOT__u_core__DOT__u_pc__DOT__target = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 5953835651204669045ull);
    vlSelf->corewait_tb__DOT__u_core__DOT__u_pc__DOT__pc = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 9443335812967841334ull);
    vlSelf->__Vdfg_Regularize_1283 = 0;
    vlSelf->__Vdfg_Regularize_1284 = 0;
    vlSelf->__Vdfg_Regularize_1285 = 0;
    vlSelf->__Vdfg_Regularize_1286 = 0;
    vlSelf->__Vdfg_Regularize_1288 = 0;
    vlSelf->__Vdfg_Regularize_1291 = 0;
    vlSelf->__Vdfg_Regularize_1294 = 0;
    vlSelf->__Vdfg_Regularize_1295 = 0;
    vlSelf->__Vdfg_Regularize_1296 = 0;
    vlSelf->__Vdfg_Regularize_1298 = 0;
    vlSelf->__Vdfg_Regularize_1300 = 0;
    vlSelf->__Vdfg_Regularize_1301 = 0;
    vlSelf->__Vdfg_Regularize_1302 = 0;
    vlSelf->__Vdfg_Regularize_1303 = 0;
    vlSelf->__Vdfg_Regularize_1307 = 0;
    vlSelf->__Vdfg_Regularize_1308 = 0;
    vlSelf->__Vdly_Set__corewait_tb__DOT__rst_n_41 = 0;
    vlSelf->__Vdly_Val__corewait_tb__DOT__mem_42 = 0;
    vlSelf->__Vdly_Dim0__corewait_tb__DOT__mem_43 = 0;
    vlSelf->__Vdly_Set__corewait_tb__DOT__mem_44 = 0;
    vlSelf->__Vdly_Val__corewait_tb__DOT__mem_45 = 0;
    vlSelf->__Vdly_Dim0__corewait_tb__DOT__mem_46 = 0;
    vlSelf->__Vdly_Set__corewait_tb__DOT__mem_47 = 0;
    vlSelf->__Vdly_Val__corewait_tb__DOT__mem_48 = 0;
    vlSelf->__Vdly_Dim0__corewait_tb__DOT__mem_49 = 0;
    vlSelf->__Vdly_Set__corewait_tb__DOT__mem_50 = 0;
    vlSelf->__Vdly_Val__corewait_tb__DOT__mem_51 = 0;
    vlSelf->__Vdly_Dim0__corewait_tb__DOT__mem_52 = 0;
    vlSelf->__Vdly_Set__corewait_tb__DOT__mem_53 = 0;
    vlSelf->__Vdly_Val__corewait_tb__DOT__u_core__DOT__u_rf__DOT__regs_54 = 0;
    vlSelf->__Vdly_Dim0__corewait_tb__DOT__u_core__DOT__u_rf__DOT__regs_55 = 0;
    vlSelf->__Vdly_Set__corewait_tb__DOT__u_core__DOT__u_rf__DOT__regs_56 = 0;
    vlSelf->__VstlTriggered[0] = 0;
    VL_UNPACKED_FILL(vlSelf->__VstlTriggered.data(), sizeof(vlSelf->__VstlTriggered[0]), 1);
    vlSelf->__VicoTriggered[0] = 0;
    VL_UNPACKED_FILL(vlSelf->__VicoTriggered.data(), sizeof(vlSelf->__VicoTriggered[0]), 1);
    vlSelf->__VactTriggered[0] = 0;
    VL_UNPACKED_FILL(vlSelf->__VactTriggered.data(), sizeof(vlSelf->__VactTriggered[0]), 1);
    vlSelf->__VactTriggeredAcc[0] = 0;
    VL_UNPACKED_FILL(vlSelf->__VactTriggeredAcc.data(), sizeof(vlSelf->__VactTriggeredAcc[0]), 1);
    vlSelf->__Vtrigprevexpr___TOP__corewait_tb__DOT__clk__0 = 0;
    vlSelf->__Vtrigprevexpr___TOP__corewait_tb__DOT__rst_n__0 = 0;
    vlSelf->__VnbaTriggered[0] = 0;
    VL_UNPACKED_FILL(vlSelf->__VnbaTriggered.data(), sizeof(vlSelf->__VnbaTriggered[0]), 1);
    vlSelf->__Vi = 0;
    vlSelf->__VtraceActivity[0] = 0;
    VL_UNPACKED_FILL(vlSelf->__VtraceActivity.data(), sizeof(vlSelf->__VtraceActivity[0]), 4);
}
