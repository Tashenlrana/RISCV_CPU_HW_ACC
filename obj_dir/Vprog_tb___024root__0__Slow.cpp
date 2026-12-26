// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vprog_tb.h for the primary calling header

#include "Vprog_tb__pch.h"

void Vprog_tb___024root___timing_ready(Vprog_tb___024root* vlSelf);

VL_ATTR_COLD void Vprog_tb___024root___eval_static(Vprog_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vprog_tb___024root___eval_static\n"); );
    Vprog_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    {
        // Inlined CFunc: _eval_static__TOP
        vlSelfRef.prog_tb__DOT__clk = 0U;
        vlSelfRef.prog_tb__DOT__rst_n = 0U;
        vlSelfRef.prog_tb__DOT__cycles = 0U;
    }
    vlSelfRef.__Vtrigprevexpr___TOP__prog_tb__DOT__clk__0 = 0U;
    vlSelfRef.__Vtrigprevexpr___TOP__prog_tb__DOT__rst_n__0 = 0U;
    Vprog_tb___024root___timing_ready(vlSelf);
    do {
        vlSelfRef.__VactTriggeredAcc[vlSelfRef.__Vi] 
            = vlSelfRef.__VactTriggered[vlSelfRef.__Vi];
        vlSelfRef.__Vi = ((::IData)(1U) + vlSelfRef.__Vi);
    } while ((0U >= vlSelfRef.__Vi));
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vprog_tb___024root___dump_triggers__stl(const ::VlUnpacked<::QData/*63:0*/, 1> &triggers, const ::std::string &tag);
#endif  // VL_DEBUG
VL_ATTR_COLD bool Vprog_tb___024root___trigger_anySet__stl(const ::VlUnpacked<::QData/*63:0*/, 1> &in);
VL_ATTR_COLD void Vprog_tb___024root___stl_comb__TOP__0(Vprog_tb___024root* vlSelf);

VL_ATTR_COLD bool Vprog_tb___024root___eval_stl(Vprog_tb___024root* vlSelf, ::CData/*0:0*/ firstIteration) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vprog_tb___024root___eval_stl\n"); );
    Vprog_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::CData/*0:0*/ __VstlExecute;
    // Body
    vlSelfRef.__VstlTriggered[0U] = ((0xfffffffffffffffeULL 
                                      & vlSelfRef.__VstlTriggered[0U]) 
                                     | (::IData)((::IData)(firstIteration)));
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vprog_tb___024root___dump_triggers__stl(vlSelfRef.__VstlTriggered, "stl"s);
    }
#endif
    __VstlExecute = Vprog_tb___024root___trigger_anySet__stl(vlSelfRef.__VstlTriggered);
    if (__VstlExecute) {
        {
            // Inlined CFunc: _eval_body__stl
            if ((((1ULL & vlSelfRef.__VstlTriggered[0U])) != 0ULL)) {
                Vprog_tb___024root___stl_comb__TOP__0(vlSelf);
            }
        }
    }
    return (__VstlExecute);
}

VL_ATTR_COLD void Vprog_tb___024root___eval_dump_triggers__stl(Vprog_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vprog_tb___024root___eval_dump_triggers__stl\n"); );
    Vprog_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
#ifdef VL_DEBUG
    Vprog_tb___024root___dump_triggers__stl(vlSelfRef.__VstlTriggered, "stl"s);
#endif
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vprog_tb___024root___dump_triggers__ico(const ::VlUnpacked<::QData/*63:0*/, 1> &triggers, const ::std::string &tag);
#endif  // VL_DEBUG

VL_ATTR_COLD void Vprog_tb___024root___eval_dump_triggers__ico(Vprog_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vprog_tb___024root___eval_dump_triggers__ico\n"); );
    Vprog_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
#ifdef VL_DEBUG
    Vprog_tb___024root___dump_triggers__ico(vlSelfRef.__VicoTriggered, "ico"s);
#endif
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vprog_tb___024root___dump_triggers__act(const ::VlUnpacked<::QData/*63:0*/, 1> &triggers, const ::std::string &tag);
#endif  // VL_DEBUG

VL_ATTR_COLD void Vprog_tb___024root___eval_dump_triggers__act(Vprog_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vprog_tb___024root___eval_dump_triggers__act\n"); );
    Vprog_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
#ifdef VL_DEBUG
    Vprog_tb___024root___dump_triggers__act(vlSelfRef.__VactTriggered, "act"s);
#endif
}

VL_ATTR_COLD void Vprog_tb___024root___eval_dump_triggers__nba(Vprog_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vprog_tb___024root___eval_dump_triggers__nba\n"); );
    Vprog_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
#ifdef VL_DEBUG
    Vprog_tb___024root___dump_triggers__act(vlSelfRef.__VnbaTriggered, "nba"s);
#endif
}

VL_ATTR_COLD void Vprog_tb___024root___eval_dump_triggers__obs(Vprog_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vprog_tb___024root___eval_dump_triggers__obs\n"); );
    Vprog_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

VL_ATTR_COLD void Vprog_tb___024root___eval_dump_triggers__react(Vprog_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vprog_tb___024root___eval_dump_triggers__react\n"); );
    Vprog_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

VL_ATTR_COLD void Vprog_tb___024root___eval_final(Vprog_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vprog_tb___024root___eval_final\n"); );
    Vprog_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vprog_tb___024root___dump_triggers__stl(const ::VlUnpacked<::QData/*63:0*/, 1> &triggers, const ::std::string &tag) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vprog_tb___024root___dump_triggers__stl\n"); );
    // Body
    if ((1U & (~ (::IData)(Vprog_tb___024root___trigger_anySet__stl(triggers))))) {
        VL_DBG_MSGS("         No '" + tag + "' region triggers active\n");
    }
    if ((1U & (::IData)(triggers[0U]))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 0 is active: Internal 'stl' trigger - first iteration\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD bool Vprog_tb___024root___trigger_anySet__stl(const ::VlUnpacked<::QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vprog_tb___024root___trigger_anySet__stl\n"); );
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

VL_ATTR_COLD void Vprog_tb___024root___stl_comb__TOP__0(Vprog_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vprog_tb___024root___stl_comb__TOP__0\n"); );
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

bool Vprog_tb___024root___trigger_anySet__ico(const ::VlUnpacked<::QData/*63:0*/, 1> &in);

#ifdef VL_DEBUG
VL_ATTR_COLD void Vprog_tb___024root___dump_triggers__ico(const ::VlUnpacked<::QData/*63:0*/, 1> &triggers, const ::std::string &tag) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vprog_tb___024root___dump_triggers__ico\n"); );
    // Body
    if ((1U & (~ (::IData)(Vprog_tb___024root___trigger_anySet__ico(triggers))))) {
        VL_DBG_MSGS("         No '" + tag + "' region triggers active\n");
    }
    if ((1U & (::IData)(triggers[0U]))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 0 is active: Internal 'ico' trigger - first iteration\n");
    }
}
#endif  // VL_DEBUG

bool Vprog_tb___024root___trigger_anySet__act(const ::VlUnpacked<::QData/*63:0*/, 1> &in);

#ifdef VL_DEBUG
VL_ATTR_COLD void Vprog_tb___024root___dump_triggers__act(const ::VlUnpacked<::QData/*63:0*/, 1> &triggers, const ::std::string &tag) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vprog_tb___024root___dump_triggers__act\n"); );
    // Body
    if ((1U & (~ (::IData)(Vprog_tb___024root___trigger_anySet__act(triggers))))) {
        VL_DBG_MSGS("         No '" + tag + "' region triggers active\n");
    }
    if ((1U & (::IData)(triggers[0U]))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 0 is active: @(posedge prog_tb.clk)\n");
    }
    if ((1U & (::IData)((triggers[0U] >> 1U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 1 is active: @(negedge prog_tb.rst_n)\n");
    }
    if ((1U & (::IData)((triggers[0U] >> 2U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 2 is active: @([true] __VdlySched.awaitingCurrentTime())\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void Vprog_tb___024root___ctor_var_reset(Vprog_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vprog_tb___024root___ctor_var_reset\n"); );
    Vprog_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    const uint64_t __VscopeHash = VL_MURMUR64_HASH(vlSelf->vlNamep);
    vlSelf->prog_tb__DOT__imem_rdata = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 399211802382570222ull);
    vlSelf->prog_tb__DOT__dmem_rdata = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 9148198991251892090ull);
    vlSelf->prog_tb__DOT__mem[0] = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 17299893410340821153ull);
    VL_UNPACKED_FILL(vlSelf->prog_tb__DOT__mem.data(), sizeof(vlSelf->prog_tb__DOT__mem[0]), 16384);
    vlSelf->prog_tb__DOT__expect_v = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 13874479107244569009ull);
    vlSelf->prog_tb__DOT__diff = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 6035881897508506767ull);
    vlSelf->prog_tb__DOT__u_core__DOT__u_lsu__DOT__wstrb = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 1466074629795351878ull);
    vlSelf->prog_tb__DOT__u_core__DOT__u_lsu__DOT__wdata = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 17526109735899166191ull);
    vlSelf->prog_tb__DOT__u_core__DOT__u_lsu__DOT__shifted = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 13754585135539043128ull);
    vlSelf->prog_tb__DOT__u_core__DOT__u_alu__DOT__y = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 3465797016826345753ull);
    vlSelf->prog_tb__DOT__u_core__DOT__u_rf__DOT__rd1 = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 4053055072243558801ull);
    vlSelf->prog_tb__DOT__u_core__DOT__u_rf__DOT__rd2 = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 4466549802826638633ull);
    vlSelf->prog_tb__DOT__u_core__DOT__u_rf__DOT__regs[0] = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 5944573642937265005ull);
    VL_UNPACKED_FILL(vlSelf->prog_tb__DOT__u_core__DOT__u_rf__DOT__regs.data(), sizeof(vlSelf->prog_tb__DOT__u_core__DOT__u_rf__DOT__regs[0]), 31);
    vlSelf->prog_tb__DOT__u_core__DOT__u_imm__DOT__imm = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 13608597725377908444ull);
    vlSelf->prog_tb__DOT__u_core__DOT__u_decode__DOT__wb_sel = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 14624074147688897007ull);
    vlSelf->prog_tb__DOT__u_core__DOT__u_decode__DOT__mem_write = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13643662839479859826ull);
    vlSelf->prog_tb__DOT__u_core__DOT__u_decode__DOT__is_jalr = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14586462199927229390ull);
    vlSelf->prog_tb__DOT__u_core__DOT__u_pc__DOT__pc = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 3379610622753411424ull);
    vlSelf->prog_tb__DOT__u_core__DOT__u_pc__DOT__pcplus4 = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 14051640171409731916ull);
    vlSelf->__Vdfg_Regularize_1138 = 0;
    vlSelf->__Vdfg_Regularize_1139 = 0;
    vlSelf->__Vdfg_Regularize_1146 = 0;
    vlSelf->__Vdfg_Regularize_1149 = 0;
    vlSelf->__Vdly_Set__prog_tb__DOT__rst_n_1 = 0;
    vlSelf->__VstlTriggered[0] = 0;
    VL_UNPACKED_FILL(vlSelf->__VstlTriggered.data(), sizeof(vlSelf->__VstlTriggered[0]), 1);
    vlSelf->__VicoTriggered[0] = 0;
    VL_UNPACKED_FILL(vlSelf->__VicoTriggered.data(), sizeof(vlSelf->__VicoTriggered[0]), 1);
    vlSelf->__VactTriggered[0] = 0;
    VL_UNPACKED_FILL(vlSelf->__VactTriggered.data(), sizeof(vlSelf->__VactTriggered[0]), 1);
    vlSelf->__VactTriggeredAcc[0] = 0;
    VL_UNPACKED_FILL(vlSelf->__VactTriggeredAcc.data(), sizeof(vlSelf->__VactTriggeredAcc[0]), 1);
    vlSelf->__Vtrigprevexpr___TOP__prog_tb__DOT__clk__0 = 0;
    vlSelf->__Vtrigprevexpr___TOP__prog_tb__DOT__rst_n__0 = 0;
    vlSelf->__VnbaTriggered[0] = 0;
    VL_UNPACKED_FILL(vlSelf->__VnbaTriggered.data(), sizeof(vlSelf->__VnbaTriggered[0]), 1);
    vlSelf->__Vi = 0;
}
