// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vsingle_cycle_tb.h for the primary calling header

#include "Vsingle_cycle_tb__pch.h"

void Vsingle_cycle_tb___024root___timing_ready(Vsingle_cycle_tb___024root* vlSelf);

VL_ATTR_COLD void Vsingle_cycle_tb___024root___eval_static(Vsingle_cycle_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsingle_cycle_tb___024root___eval_static\n"); );
    Vsingle_cycle_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    {
        // Inlined CFunc: _eval_static__TOP
        vlSelfRef.single_cycle_tb__DOT__clk = 0U;
        vlSelfRef.single_cycle_tb__DOT__rst_n = 0U;
        vlSelfRef.single_cycle_tb__DOT__cycles = 0U;
        vlSelfRef.single_cycle_tb__DOT__retired = 0U;
        vlSelfRef.single_cycle_tb__DOT__failed = 0U;
        vlSelfRef.single_cycle_tb__DOT__cn = 0U;
    }
    vlSelfRef.__Vtrigprevexpr___TOP__single_cycle_tb__DOT__clk__0 = 0U;
    vlSelfRef.__Vtrigprevexpr___TOP__single_cycle_tb__DOT__rst_n__0 = 0U;
    Vsingle_cycle_tb___024root___timing_ready(vlSelf);
    do {
        vlSelfRef.__VactTriggeredAcc[vlSelfRef.__Vi] 
            = vlSelfRef.__VactTriggered[vlSelfRef.__Vi];
        vlSelfRef.__Vi = ((::IData)(1U) + vlSelfRef.__Vi);
    } while ((0U >= vlSelfRef.__Vi));
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vsingle_cycle_tb___024root___dump_triggers__stl(const ::VlUnpacked<::QData/*63:0*/, 1> &triggers, const ::std::string &tag);
#endif  // VL_DEBUG
VL_ATTR_COLD bool Vsingle_cycle_tb___024root___trigger_anySet__stl(const ::VlUnpacked<::QData/*63:0*/, 1> &in);
VL_ATTR_COLD void Vsingle_cycle_tb___024root___stl_comb__TOP__0(Vsingle_cycle_tb___024root* vlSelf);

VL_ATTR_COLD bool Vsingle_cycle_tb___024root___eval_stl(Vsingle_cycle_tb___024root* vlSelf, ::CData/*0:0*/ firstIteration) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsingle_cycle_tb___024root___eval_stl\n"); );
    Vsingle_cycle_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::CData/*0:0*/ __VstlExecute;
    // Body
    vlSelfRef.__VstlTriggered[0U] = ((0xfffffffffffffffeULL 
                                      & vlSelfRef.__VstlTriggered[0U]) 
                                     | (::IData)((::IData)(firstIteration)));
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vsingle_cycle_tb___024root___dump_triggers__stl(vlSelfRef.__VstlTriggered, "stl"s);
    }
#endif
    __VstlExecute = Vsingle_cycle_tb___024root___trigger_anySet__stl(vlSelfRef.__VstlTriggered);
    if (__VstlExecute) {
        {
            // Inlined CFunc: _eval_body__stl
            if ((((1ULL & vlSelfRef.__VstlTriggered[0U])) != 0ULL)) {
                Vsingle_cycle_tb___024root___stl_comb__TOP__0(vlSelf);
            }
        }
    }
    return (__VstlExecute);
}

VL_ATTR_COLD void Vsingle_cycle_tb___024root___eval_dump_triggers__stl(Vsingle_cycle_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsingle_cycle_tb___024root___eval_dump_triggers__stl\n"); );
    Vsingle_cycle_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
#ifdef VL_DEBUG
    Vsingle_cycle_tb___024root___dump_triggers__stl(vlSelfRef.__VstlTriggered, "stl"s);
#endif
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vsingle_cycle_tb___024root___dump_triggers__ico(const ::VlUnpacked<::QData/*63:0*/, 1> &triggers, const ::std::string &tag);
#endif  // VL_DEBUG

VL_ATTR_COLD void Vsingle_cycle_tb___024root___eval_dump_triggers__ico(Vsingle_cycle_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsingle_cycle_tb___024root___eval_dump_triggers__ico\n"); );
    Vsingle_cycle_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
#ifdef VL_DEBUG
    Vsingle_cycle_tb___024root___dump_triggers__ico(vlSelfRef.__VicoTriggered, "ico"s);
#endif
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vsingle_cycle_tb___024root___dump_triggers__act(const ::VlUnpacked<::QData/*63:0*/, 1> &triggers, const ::std::string &tag);
#endif  // VL_DEBUG

VL_ATTR_COLD void Vsingle_cycle_tb___024root___eval_dump_triggers__act(Vsingle_cycle_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsingle_cycle_tb___024root___eval_dump_triggers__act\n"); );
    Vsingle_cycle_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
#ifdef VL_DEBUG
    Vsingle_cycle_tb___024root___dump_triggers__act(vlSelfRef.__VactTriggered, "act"s);
#endif
}

VL_ATTR_COLD void Vsingle_cycle_tb___024root___eval_dump_triggers__nba(Vsingle_cycle_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsingle_cycle_tb___024root___eval_dump_triggers__nba\n"); );
    Vsingle_cycle_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
#ifdef VL_DEBUG
    Vsingle_cycle_tb___024root___dump_triggers__act(vlSelfRef.__VnbaTriggered, "nba"s);
#endif
}

VL_ATTR_COLD void Vsingle_cycle_tb___024root___eval_dump_triggers__obs(Vsingle_cycle_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsingle_cycle_tb___024root___eval_dump_triggers__obs\n"); );
    Vsingle_cycle_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

VL_ATTR_COLD void Vsingle_cycle_tb___024root___eval_dump_triggers__react(Vsingle_cycle_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsingle_cycle_tb___024root___eval_dump_triggers__react\n"); );
    Vsingle_cycle_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

VL_ATTR_COLD void Vsingle_cycle_tb___024root___eval_final(Vsingle_cycle_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsingle_cycle_tb___024root___eval_final\n"); );
    Vsingle_cycle_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vsingle_cycle_tb___024root___dump_triggers__stl(const ::VlUnpacked<::QData/*63:0*/, 1> &triggers, const ::std::string &tag) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsingle_cycle_tb___024root___dump_triggers__stl\n"); );
    // Body
    if ((1U & (~ (::IData)(Vsingle_cycle_tb___024root___trigger_anySet__stl(triggers))))) {
        VL_DBG_MSGS("         No '" + tag + "' region triggers active\n");
    }
    if ((1U & (::IData)(triggers[0U]))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 0 is active: Internal 'stl' trigger - first iteration\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD bool Vsingle_cycle_tb___024root___trigger_anySet__stl(const ::VlUnpacked<::QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsingle_cycle_tb___024root___trigger_anySet__stl\n"); );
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

VL_ATTR_COLD void Vsingle_cycle_tb___024root___stl_comb__TOP__0(Vsingle_cycle_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsingle_cycle_tb___024root___stl_comb__TOP__0\n"); );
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

bool Vsingle_cycle_tb___024root___trigger_anySet__ico(const ::VlUnpacked<::QData/*63:0*/, 1> &in);

#ifdef VL_DEBUG
VL_ATTR_COLD void Vsingle_cycle_tb___024root___dump_triggers__ico(const ::VlUnpacked<::QData/*63:0*/, 1> &triggers, const ::std::string &tag) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsingle_cycle_tb___024root___dump_triggers__ico\n"); );
    // Body
    if ((1U & (~ (::IData)(Vsingle_cycle_tb___024root___trigger_anySet__ico(triggers))))) {
        VL_DBG_MSGS("         No '" + tag + "' region triggers active\n");
    }
    if ((1U & (::IData)(triggers[0U]))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 0 is active: Internal 'ico' trigger - first iteration\n");
    }
}
#endif  // VL_DEBUG

bool Vsingle_cycle_tb___024root___trigger_anySet__act(const ::VlUnpacked<::QData/*63:0*/, 1> &in);

#ifdef VL_DEBUG
VL_ATTR_COLD void Vsingle_cycle_tb___024root___dump_triggers__act(const ::VlUnpacked<::QData/*63:0*/, 1> &triggers, const ::std::string &tag) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsingle_cycle_tb___024root___dump_triggers__act\n"); );
    // Body
    if ((1U & (~ (::IData)(Vsingle_cycle_tb___024root___trigger_anySet__act(triggers))))) {
        VL_DBG_MSGS("         No '" + tag + "' region triggers active\n");
    }
    if ((1U & (::IData)(triggers[0U]))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 0 is active: @(posedge single_cycle_tb.clk)\n");
    }
    if ((1U & (::IData)((triggers[0U] >> 1U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 1 is active: @(negedge single_cycle_tb.rst_n)\n");
    }
    if ((1U & (::IData)((triggers[0U] >> 2U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 2 is active: @([true] __VdlySched.awaitingCurrentTime())\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void Vsingle_cycle_tb___024root___ctor_var_reset(Vsingle_cycle_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsingle_cycle_tb___024root___ctor_var_reset\n"); );
    Vsingle_cycle_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    const uint64_t __VscopeHash = VL_MURMUR64_HASH(vlSelf->vlNamep);
    vlSelf->single_cycle_tb__DOT__imem_rdata = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 14421920237032896318ull);
    vlSelf->single_cycle_tb__DOT__dmem_rdata = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 14411037028230459513ull);
    vlSelf->single_cycle_tb__DOT__mem[0] = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 17184552112497059164ull);
    VL_UNPACKED_FILL(vlSelf->single_cycle_tb__DOT__mem.data(), sizeof(vlSelf->single_cycle_tb__DOT__mem[0]), 16384);
    vlSelf->single_cycle_tb__DOT__con[0] = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 14260968963424342765ull);
    VL_UNPACKED_FILL(vlSelf->single_cycle_tb__DOT__con.data(), sizeof(vlSelf->single_cycle_tb__DOT__con[0]), 64);
    vlSelf->single_cycle_tb__DOT__u_core__DOT__u_lsu__DOT__wstrb = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 12294466908887895474ull);
    vlSelf->single_cycle_tb__DOT__u_core__DOT__u_lsu__DOT__wdata = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 3373079844568533460ull);
    vlSelf->single_cycle_tb__DOT__u_core__DOT__u_lsu__DOT__shifted = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 6556221685390017658ull);
    vlSelf->single_cycle_tb__DOT__u_core__DOT__u_alu__DOT__y = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 7995899237103856323ull);
    vlSelf->single_cycle_tb__DOT__u_core__DOT__u_rf__DOT__rd1 = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 17835845330702820156ull);
    vlSelf->single_cycle_tb__DOT__u_core__DOT__u_rf__DOT__rd2 = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 15731071036481427254ull);
    vlSelf->single_cycle_tb__DOT__u_core__DOT__u_rf__DOT__regs[0] = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 9066083089732001880ull);
    VL_UNPACKED_FILL(vlSelf->single_cycle_tb__DOT__u_core__DOT__u_rf__DOT__regs.data(), sizeof(vlSelf->single_cycle_tb__DOT__u_core__DOT__u_rf__DOT__regs[0]), 31);
    vlSelf->single_cycle_tb__DOT__u_core__DOT__u_imm__DOT__imm = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 5131148486261734457ull);
    vlSelf->single_cycle_tb__DOT__u_core__DOT__u_decode__DOT__wb_sel = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 11654564384137173451ull);
    vlSelf->single_cycle_tb__DOT__u_core__DOT__u_decode__DOT__mem_write = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4984844847384410471ull);
    vlSelf->single_cycle_tb__DOT__u_core__DOT__u_decode__DOT__is_jalr = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13479532639643172866ull);
    vlSelf->single_cycle_tb__DOT__u_core__DOT__u_pc__DOT__pc = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 10977350008397965037ull);
    vlSelf->single_cycle_tb__DOT__u_core__DOT__u_pc__DOT__pcplus4 = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 17048577629363482200ull);
    vlSelf->__Vdfg_Regularize_1139 = 0;
    vlSelf->__Vdfg_Regularize_1140 = 0;
    vlSelf->__Vdfg_Regularize_1147 = 0;
    vlSelf->__Vdfg_Regularize_1150 = 0;
    vlSelf->__Vdly_Set__single_cycle_tb__DOT__rst_n_4 = 0;
    vlSelf->__VstlTriggered[0] = 0;
    VL_UNPACKED_FILL(vlSelf->__VstlTriggered.data(), sizeof(vlSelf->__VstlTriggered[0]), 1);
    vlSelf->__VicoTriggered[0] = 0;
    VL_UNPACKED_FILL(vlSelf->__VicoTriggered.data(), sizeof(vlSelf->__VicoTriggered[0]), 1);
    vlSelf->__VactTriggered[0] = 0;
    VL_UNPACKED_FILL(vlSelf->__VactTriggered.data(), sizeof(vlSelf->__VactTriggered[0]), 1);
    vlSelf->__VactTriggeredAcc[0] = 0;
    VL_UNPACKED_FILL(vlSelf->__VactTriggeredAcc.data(), sizeof(vlSelf->__VactTriggeredAcc[0]), 1);
    vlSelf->__Vtrigprevexpr___TOP__single_cycle_tb__DOT__clk__0 = 0;
    vlSelf->__Vtrigprevexpr___TOP__single_cycle_tb__DOT__rst_n__0 = 0;
    vlSelf->__VnbaTriggered[0] = 0;
    VL_UNPACKED_FILL(vlSelf->__VnbaTriggered.data(), sizeof(vlSelf->__VnbaTriggered[0]), 1);
    vlSelf->__Vi = 0;
}
