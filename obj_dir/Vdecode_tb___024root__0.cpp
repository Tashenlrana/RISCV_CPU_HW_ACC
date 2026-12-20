// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vdecode_tb.h for the primary calling header

#include "Vdecode_tb__pch.h"

VlCoroutine Vdecode_tb___024root___eval_initial__TOP__Vtiming__0(Vdecode_tb___024root* vlSelf);

void Vdecode_tb___024root___eval_initial(Vdecode_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vdecode_tb___024root___eval_initial\n"); );
    Vdecode_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Vdecode_tb___024root___eval_initial__TOP__Vtiming__0(vlSelf);
    vlSelfRef.__VtraceActivity[1U] = 1U;
}

void Vdecode_tb___024root___eval_sample(Vdecode_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vdecode_tb___024root___eval_sample\n"); );
    Vdecode_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vdecode_tb___024root___dump_triggers__ico(const ::VlUnpacked<::QData/*63:0*/, 1> &triggers, const ::std::string &tag);
#endif  // VL_DEBUG

bool Vdecode_tb___024root___eval_ico(Vdecode_tb___024root* vlSelf, ::CData/*0:0*/ firstIteration) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vdecode_tb___024root___eval_ico\n"); );
    Vdecode_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VicoTriggered[0U] = ((0xfffffffffffffffeULL 
                                      & vlSelfRef.__VicoTriggered[0U]) 
                                     | (::IData)((::IData)(firstIteration)));
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vdecode_tb___024root___dump_triggers__ico(vlSelfRef.__VicoTriggered, "ico"s);
    }
#endif
    return (0U);
}

void Vdecode_tb___024root___trigger_orInto__act_vec_vec(::VlUnpacked<::QData/*63:0*/, 1> &out, const ::VlUnpacked<::QData/*63:0*/, 1> &in);
#ifdef VL_DEBUG
VL_ATTR_COLD void Vdecode_tb___024root___dump_triggers__act(const ::VlUnpacked<::QData/*63:0*/, 1> &triggers, const ::std::string &tag);
#endif  // VL_DEBUG
bool Vdecode_tb___024root___trigger_anySet__act(const ::VlUnpacked<::QData/*63:0*/, 1> &in);
void Vdecode_tb___024root___act_comb__TOP__0(Vdecode_tb___024root* vlSelf);

bool Vdecode_tb___024root___eval_act(Vdecode_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vdecode_tb___024root___eval_act\n"); );
    Vdecode_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::CData/*0:0*/ __VactExecute;
    // Body
    {
        // Inlined CFunc: _eval_triggers_vec__act
        vlSelfRef.__VactTriggered[0U] = (::QData)((::IData)(vlSelfRef.__Vnontrivs.__VdlySched.awaitingCurrentTime()));
    }
    Vdecode_tb___024root___trigger_orInto__act_vec_vec(vlSelfRef.__VactTriggered, vlSelfRef.__VactTriggeredAcc);
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vdecode_tb___024root___dump_triggers__act(vlSelfRef.__VactTriggered, "act"s);
    }
#endif
    Vdecode_tb___024root___trigger_orInto__act_vec_vec(vlSelfRef.__VnbaTriggered, vlSelfRef.__VactTriggered);
    __VactExecute = Vdecode_tb___024root___trigger_anySet__act(vlSelfRef.__VactTriggered);
    if (__VactExecute) {
        vlSelfRef.__VactTriggeredAcc.fill(0ULL);
        {
            // Inlined CFunc: _timing_resume
            if ((((1ULL & vlSelfRef.__VactTriggered[0U])) != 0ULL)) {
                vlSelfRef.__Vnontrivs.__VdlySched.resume();
            }
        }
        {
            // Inlined CFunc: _eval_body__act
            if ((((1ULL & vlSelfRef.__VactTriggered[0U])) != 0ULL)) {
                Vdecode_tb___024root___act_comb__TOP__0(vlSelf);
                vlSelfRef.__VtraceActivity[3U] = 1U;
            }
        }
    }
    return (__VactExecute);
}

bool Vdecode_tb___024root___eval_inact(Vdecode_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vdecode_tb___024root___eval_inact\n"); );
    Vdecode_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::CData/*0:0*/ __VinactExecute;
    // Body
    __VinactExecute = vlSelfRef.__Vnontrivs.__VdlySched.awaitingZeroDelay();
    if (__VinactExecute) {
        VL_FATAL_MT("decode_tb.sv", 2, "", "ZERODLY: Design Verilated with '--no-sched-zero-delay', but #0 delay executed at runtime");
    }
    return (__VinactExecute);
}

void Vdecode_tb___024root___trigger_clear__act(::VlUnpacked<::QData/*63:0*/, 1> &out);

bool Vdecode_tb___024root___eval_nba(Vdecode_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vdecode_tb___024root___eval_nba\n"); );
    Vdecode_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::CData/*0:0*/ __VnbaExecute;
    // Body
    __VnbaExecute = Vdecode_tb___024root___trigger_anySet__act(vlSelfRef.__VnbaTriggered);
    if (__VnbaExecute) {
        {
            // Inlined CFunc: _eval_body__nba
            if ((((1ULL & vlSelfRef.__VnbaTriggered[0U])) != 0ULL)) {
                Vdecode_tb___024root___act_comb__TOP__0(vlSelf);
                vlSelfRef.__VtraceActivity[4U] = 1U;
            }
        }
        Vdecode_tb___024root___trigger_clear__act(vlSelfRef.__VnbaTriggered);
    }
    return (__VnbaExecute);
}

bool Vdecode_tb___024root___eval_obs(Vdecode_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vdecode_tb___024root___eval_obs\n"); );
    Vdecode_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    return (0U);
}

bool Vdecode_tb___024root___eval_react(Vdecode_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vdecode_tb___024root___eval_react\n"); );
    Vdecode_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    return (0U);
}

void Vdecode_tb___024root___eval_postponed(Vdecode_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vdecode_tb___024root___eval_postponed\n"); );
    Vdecode_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

VlCoroutine Vdecode_tb___024root___eval_initial__TOP__Vtiming__0(Vdecode_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vdecode_tb___024root___eval_initial__TOP__Vtiming__0\n"); );
    Vdecode_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::CData/*0:0*/ __Vtask_decode_tb__DOT__result__ok_0;
    __Vtask_decode_tb__DOT__result__ok_0 = 0;
    ::CData/*0:0*/ __Vtask_decode_tb__DOT__result__ok_2;
    __Vtask_decode_tb__DOT__result__ok_2 = 0;
    ::CData/*0:0*/ __Vtask_decode_tb__DOT__result__ok_4;
    __Vtask_decode_tb__DOT__result__ok_4 = 0;
    ::CData/*0:0*/ __Vtask_decode_tb__DOT__result__ok_6;
    __Vtask_decode_tb__DOT__result__ok_6 = 0;
    ::CData/*0:0*/ __Vtask_decode_tb__DOT__result__ok_8;
    __Vtask_decode_tb__DOT__result__ok_8 = 0;
    ::CData/*0:0*/ __Vtask_decode_tb__DOT__result__ok_10;
    __Vtask_decode_tb__DOT__result__ok_10 = 0;
    ::CData/*0:0*/ __Vtask_decode_tb__DOT__result__ok_12;
    __Vtask_decode_tb__DOT__result__ok_12 = 0;
    ::CData/*0:0*/ __Vtask_decode_tb__DOT__result__ok_14;
    __Vtask_decode_tb__DOT__result__ok_14 = 0;
    ::CData/*0:0*/ __Vtask_decode_tb__DOT__result__ok_16;
    __Vtask_decode_tb__DOT__result__ok_16 = 0;
    ::CData/*0:0*/ __Vtask_decode_tb__DOT__result__ok_18;
    __Vtask_decode_tb__DOT__result__ok_18 = 0;
    ::CData/*0:0*/ __Vtask_decode_tb__DOT__result__ok_20;
    __Vtask_decode_tb__DOT__result__ok_20 = 0;
    ::CData/*0:0*/ __Vtask_decode_tb__DOT__result__ok_22;
    __Vtask_decode_tb__DOT__result__ok_22 = 0;
    ::CData/*0:0*/ __Vtask_decode_tb__DOT__result__ok_24;
    __Vtask_decode_tb__DOT__result__ok_24 = 0;
    ::CData/*0:0*/ __Vtask_decode_tb__DOT__result__ok_26;
    __Vtask_decode_tb__DOT__result__ok_26 = 0;
    ::CData/*0:0*/ __Vtask_decode_tb__DOT__result__ok_28;
    __Vtask_decode_tb__DOT__result__ok_28 = 0;
    ::CData/*0:0*/ __Vtask_decode_tb__DOT__result__ok_30;
    __Vtask_decode_tb__DOT__result__ok_30 = 0;
    ::CData/*0:0*/ __Vtask_decode_tb__DOT__result__ok_32;
    __Vtask_decode_tb__DOT__result__ok_32 = 0;
    ::CData/*0:0*/ __Vtask_decode_tb__DOT__result__ok_34;
    __Vtask_decode_tb__DOT__result__ok_34 = 0;
    ::CData/*0:0*/ __Vtask_decode_tb__DOT__result__ok_36;
    __Vtask_decode_tb__DOT__result__ok_36 = 0;
    ::CData/*0:0*/ __Vtask_decode_tb__DOT__result__ok_38;
    __Vtask_decode_tb__DOT__result__ok_38 = 0;
    ::CData/*0:0*/ __Vtask_decode_tb__DOT__result__ok_40;
    __Vtask_decode_tb__DOT__result__ok_40 = 0;
    ::CData/*0:0*/ __Vtask_decode_tb__DOT__result__ok_42;
    __Vtask_decode_tb__DOT__result__ok_42 = 0;
    ::CData/*0:0*/ __Vtask_decode_tb__DOT__result__ok_44;
    __Vtask_decode_tb__DOT__result__ok_44 = 0;
    ::CData/*0:0*/ __Vtask_decode_tb__DOT__result__ok_46;
    __Vtask_decode_tb__DOT__result__ok_46 = 0;
    ::CData/*0:0*/ __Vtask_decode_tb__DOT__result__ok_48;
    __Vtask_decode_tb__DOT__result__ok_48 = 0;
    ::CData/*0:0*/ __Vtask_decode_tb__DOT__result__ok_50;
    __Vtask_decode_tb__DOT__result__ok_50 = 0;
    ::CData/*0:0*/ __Vtask_decode_tb__DOT__result__ok_52;
    __Vtask_decode_tb__DOT__result__ok_52 = 0;
    ::CData/*0:0*/ __Vtask_decode_tb__DOT__result__ok_54;
    __Vtask_decode_tb__DOT__result__ok_54 = 0;
    ::CData/*0:0*/ __Vtask_decode_tb__DOT__result__ok_56;
    __Vtask_decode_tb__DOT__result__ok_56 = 0;
    ::CData/*0:0*/ __Vtask_decode_tb__DOT__result__ok_58;
    __Vtask_decode_tb__DOT__result__ok_58 = 0;
    ::CData/*0:0*/ __Vtask_decode_tb__DOT__result__ok_60;
    __Vtask_decode_tb__DOT__result__ok_60 = 0;
    ::CData/*0:0*/ __Vtask_decode_tb__DOT__result__ok_62;
    __Vtask_decode_tb__DOT__result__ok_62 = 0;
    ::CData/*0:0*/ __Vtask_decode_tb__DOT__result__ok_64;
    __Vtask_decode_tb__DOT__result__ok_64 = 0;
    ::CData/*0:0*/ __Vtask_decode_tb__DOT__result__ok_66;
    __Vtask_decode_tb__DOT__result__ok_66 = 0;
    ::CData/*0:0*/ __Vtask_decode_tb__DOT__result__ok_68;
    __Vtask_decode_tb__DOT__result__ok_68 = 0;
    ::CData/*0:0*/ __Vtask_decode_tb__DOT__result__ok_70;
    __Vtask_decode_tb__DOT__result__ok_70 = 0;
    ::CData/*0:0*/ __Vtask_decode_tb__DOT__result__ok_72;
    __Vtask_decode_tb__DOT__result__ok_72 = 0;
    ::CData/*0:0*/ __Vtask_decode_tb__DOT__result__ok_74;
    __Vtask_decode_tb__DOT__result__ok_74 = 0;
    ::CData/*0:0*/ __Vtask_decode_tb__DOT__result__ok_76;
    __Vtask_decode_tb__DOT__result__ok_76 = 0;
    ::CData/*0:0*/ __Vtask_decode_tb__DOT__result__ok_78;
    __Vtask_decode_tb__DOT__result__ok_78 = 0;
    ::CData/*0:0*/ __Vtask_decode_tb__DOT__result__ok_80;
    __Vtask_decode_tb__DOT__result__ok_80 = 0;
    ::CData/*0:0*/ __Vtask_decode_tb__DOT__result__ok_82;
    __Vtask_decode_tb__DOT__result__ok_82 = 0;
    ::CData/*0:0*/ __Vtask_decode_tb__DOT__result__ok_84;
    __Vtask_decode_tb__DOT__result__ok_84 = 0;
    ::CData/*0:0*/ __Vtask_decode_tb__DOT__result__ok_86;
    __Vtask_decode_tb__DOT__result__ok_86 = 0;
    ::CData/*0:0*/ __Vtask_decode_tb__DOT__result__ok_88;
    __Vtask_decode_tb__DOT__result__ok_88 = 0;
    ::CData/*0:0*/ __Vtask_decode_tb__DOT__result__ok_90;
    __Vtask_decode_tb__DOT__result__ok_90 = 0;
    ::CData/*0:0*/ __Vtask_decode_tb__DOT__result__ok_92;
    __Vtask_decode_tb__DOT__result__ok_92 = 0;
    ::CData/*0:0*/ __Vtask_decode_tb__DOT__result__ok_94;
    __Vtask_decode_tb__DOT__result__ok_94 = 0;
    ::CData/*0:0*/ __Vtask_decode_tb__DOT__result__ok_96;
    __Vtask_decode_tb__DOT__result__ok_96 = 0;
    ::CData/*0:0*/ __Vtask_decode_tb__DOT__result__ok_98;
    __Vtask_decode_tb__DOT__result__ok_98 = 0;
    ::CData/*0:0*/ __Vtask_decode_tb__DOT__result__ok_100;
    __Vtask_decode_tb__DOT__result__ok_100 = 0;
    ::CData/*0:0*/ __Vtask_decode_tb__DOT__result__ok_102;
    __Vtask_decode_tb__DOT__result__ok_102 = 0;
    ::CData/*0:0*/ __Vtask_decode_tb__DOT__result__ok_104;
    __Vtask_decode_tb__DOT__result__ok_104 = 0;
    ::CData/*0:0*/ __Vtask_decode_tb__DOT__result__ok_106;
    __Vtask_decode_tb__DOT__result__ok_106 = 0;
    ::CData/*0:0*/ __Vtask_decode_tb__DOT__result__ok_108;
    __Vtask_decode_tb__DOT__result__ok_108 = 0;
    ::CData/*0:0*/ __Vtask_decode_tb__DOT__result__ok_110;
    __Vtask_decode_tb__DOT__result__ok_110 = 0;
    ::CData/*0:0*/ __Vtask_decode_tb__DOT__result__ok_112;
    __Vtask_decode_tb__DOT__result__ok_112 = 0;
    ::CData/*0:0*/ __Vtask_decode_tb__DOT__result__ok_114;
    __Vtask_decode_tb__DOT__result__ok_114 = 0;
    ::CData/*0:0*/ __Vtask_decode_tb__DOT__result__ok_116;
    __Vtask_decode_tb__DOT__result__ok_116 = 0;
    ::CData/*0:0*/ __Vtask_decode_tb__DOT__result__ok_118;
    __Vtask_decode_tb__DOT__result__ok_118 = 0;
    ::CData/*0:0*/ __Vtask_decode_tb__DOT__result__ok_120;
    __Vtask_decode_tb__DOT__result__ok_120 = 0;
    ::CData/*0:0*/ __Vtask_decode_tb__DOT__result__ok_122;
    __Vtask_decode_tb__DOT__result__ok_122 = 0;
    ::CData/*0:0*/ __Vtask_decode_tb__DOT__result__ok_124;
    __Vtask_decode_tb__DOT__result__ok_124 = 0;
    ::CData/*0:0*/ __Vtask_decode_tb__DOT__result__ok_126;
    __Vtask_decode_tb__DOT__result__ok_126 = 0;
    ::CData/*0:0*/ __Vtask_decode_tb__DOT__result__ok_128;
    __Vtask_decode_tb__DOT__result__ok_128 = 0;
    ::CData/*0:0*/ __Vtask_decode_tb__DOT__result__ok_130;
    __Vtask_decode_tb__DOT__result__ok_130 = 0;
    ::CData/*0:0*/ __Vtask_decode_tb__DOT__result__ok_132;
    __Vtask_decode_tb__DOT__result__ok_132 = 0;
    ::CData/*0:0*/ __Vtask_decode_tb__DOT__result__ok_134;
    __Vtask_decode_tb__DOT__result__ok_134 = 0;
    ::CData/*0:0*/ __Vtask_decode_tb__DOT__result__ok_136;
    __Vtask_decode_tb__DOT__result__ok_136 = 0;
    ::CData/*0:0*/ __Vtask_decode_tb__DOT__result__ok_138;
    __Vtask_decode_tb__DOT__result__ok_138 = 0;
    ::CData/*0:0*/ __Vtask_decode_tb__DOT__result__ok_140;
    __Vtask_decode_tb__DOT__result__ok_140 = 0;
    ::CData/*0:0*/ __Vtask_decode_tb__DOT__result__ok_142;
    __Vtask_decode_tb__DOT__result__ok_142 = 0;
    ::CData/*0:0*/ __Vtask_decode_tb__DOT__result__ok_144;
    __Vtask_decode_tb__DOT__result__ok_144 = 0;
    ::CData/*0:0*/ __Vtask_decode_tb__DOT__result__ok_146;
    __Vtask_decode_tb__DOT__result__ok_146 = 0;
    ::CData/*0:0*/ __Vtask_decode_tb__DOT__result__ok_148;
    __Vtask_decode_tb__DOT__result__ok_148 = 0;
    ::CData/*0:0*/ __Vtask_decode_tb__DOT__result__ok_150;
    __Vtask_decode_tb__DOT__result__ok_150 = 0;
    ::CData/*0:0*/ __Vtask_decode_tb__DOT__result__ok_152;
    __Vtask_decode_tb__DOT__result__ok_152 = 0;
    ::CData/*0:0*/ __Vtask_decode_tb__DOT__result__ok_154;
    __Vtask_decode_tb__DOT__result__ok_154 = 0;
    ::CData/*0:0*/ __Vtask_decode_tb__DOT__result__ok_156;
    __Vtask_decode_tb__DOT__result__ok_156 = 0;
    ::CData/*0:0*/ __Vtask_decode_tb__DOT__result__ok_158;
    __Vtask_decode_tb__DOT__result__ok_158 = 0;
    ::CData/*0:0*/ __Vtask_decode_tb__DOT__result__ok_160;
    __Vtask_decode_tb__DOT__result__ok_160 = 0;
    ::CData/*0:0*/ __Vtask_decode_tb__DOT__result__ok_162;
    __Vtask_decode_tb__DOT__result__ok_162 = 0;
    ::CData/*0:0*/ __Vtask_decode_tb__DOT__result__ok_164;
    __Vtask_decode_tb__DOT__result__ok_164 = 0;
    ::CData/*0:0*/ __Vtask_decode_tb__DOT__result__ok_166;
    __Vtask_decode_tb__DOT__result__ok_166 = 0;
    ::CData/*0:0*/ __Vtask_decode_tb__DOT__result__ok_168;
    __Vtask_decode_tb__DOT__result__ok_168 = 0;
    ::CData/*0:0*/ __Vtask_decode_tb__DOT__result__ok_170;
    __Vtask_decode_tb__DOT__result__ok_170 = 0;
    ::CData/*0:0*/ __Vtask_decode_tb__DOT__result__ok_172;
    __Vtask_decode_tb__DOT__result__ok_172 = 0;
    ::CData/*0:0*/ __Vtask_decode_tb__DOT__result__ok_174;
    __Vtask_decode_tb__DOT__result__ok_174 = 0;
    ::CData/*0:0*/ __Vtask_decode_tb__DOT__result__ok_176;
    __Vtask_decode_tb__DOT__result__ok_176 = 0;
    ::CData/*0:0*/ __Vtask_decode_tb__DOT__result__ok_178;
    __Vtask_decode_tb__DOT__result__ok_178 = 0;
    ::CData/*0:0*/ __Vtask_decode_tb__DOT__result__ok_180;
    __Vtask_decode_tb__DOT__result__ok_180 = 0;
    ::CData/*0:0*/ __Vtask_decode_tb__DOT__result__ok_182;
    __Vtask_decode_tb__DOT__result__ok_182 = 0;
    ::CData/*0:0*/ __Vtask_decode_tb__DOT__result__ok_184;
    __Vtask_decode_tb__DOT__result__ok_184 = 0;
    ::CData/*0:0*/ __Vtask_decode_tb__DOT__result__ok_186;
    __Vtask_decode_tb__DOT__result__ok_186 = 0;
    ::CData/*0:0*/ __Vtask_decode_tb__DOT__result__ok_188;
    __Vtask_decode_tb__DOT__result__ok_188 = 0;
    ::CData/*0:0*/ __Vtask_decode_tb__DOT__result__ok_190;
    __Vtask_decode_tb__DOT__result__ok_190 = 0;
    ::CData/*0:0*/ __Vtask_decode_tb__DOT__result__ok_192;
    __Vtask_decode_tb__DOT__result__ok_192 = 0;
    ::CData/*0:0*/ __Vtask_decode_tb__DOT__result__ok_194;
    __Vtask_decode_tb__DOT__result__ok_194 = 0;
    ::CData/*0:0*/ __Vtask_decode_tb__DOT__result__ok_196;
    __Vtask_decode_tb__DOT__result__ok_196 = 0;
    ::CData/*0:0*/ __Vtask_decode_tb__DOT__result__ok_198;
    __Vtask_decode_tb__DOT__result__ok_198 = 0;
    ::CData/*0:0*/ __Vtask_decode_tb__DOT__result__ok_200;
    __Vtask_decode_tb__DOT__result__ok_200 = 0;
    ::CData/*0:0*/ __Vtask_decode_tb__DOT__result__ok_202;
    __Vtask_decode_tb__DOT__result__ok_202 = 0;
    ::CData/*0:0*/ __Vtask_decode_tb__DOT__result__ok_204;
    __Vtask_decode_tb__DOT__result__ok_204 = 0;
    ::CData/*0:0*/ __Vtask_decode_tb__DOT__result__ok_206;
    __Vtask_decode_tb__DOT__result__ok_206 = 0;
    ::CData/*0:0*/ __Vtask_decode_tb__DOT__result__ok_208;
    __Vtask_decode_tb__DOT__result__ok_208 = 0;
    ::CData/*0:0*/ __Vtask_decode_tb__DOT__result__ok_210;
    __Vtask_decode_tb__DOT__result__ok_210 = 0;
    ::CData/*0:0*/ __Vtask_decode_tb__DOT__result__ok_212;
    __Vtask_decode_tb__DOT__result__ok_212 = 0;
    ::CData/*0:0*/ __Vtask_decode_tb__DOT__result__ok_214;
    __Vtask_decode_tb__DOT__result__ok_214 = 0;
    ::CData/*0:0*/ __Vtask_decode_tb__DOT__result__ok_216;
    __Vtask_decode_tb__DOT__result__ok_216 = 0;
    ::CData/*0:0*/ __Vtask_decode_tb__DOT__result__ok_218;
    __Vtask_decode_tb__DOT__result__ok_218 = 0;
    ::CData/*0:0*/ __Vtask_decode_tb__DOT__result__ok_220;
    __Vtask_decode_tb__DOT__result__ok_220 = 0;
    ::CData/*0:0*/ __Vtask_decode_tb__DOT__result__ok_222;
    __Vtask_decode_tb__DOT__result__ok_222 = 0;
    ::CData/*0:0*/ __Vtask_decode_tb__DOT__result__ok_224;
    __Vtask_decode_tb__DOT__result__ok_224 = 0;
    ::CData/*0:0*/ __Vtask_decode_tb__DOT__result__ok_226;
    __Vtask_decode_tb__DOT__result__ok_226 = 0;
    ::CData/*0:0*/ __Vtask_decode_tb__DOT__result__ok_228;
    __Vtask_decode_tb__DOT__result__ok_228 = 0;
    ::CData/*0:0*/ __Vtask_decode_tb__DOT__result__ok_230;
    __Vtask_decode_tb__DOT__result__ok_230 = 0;
    ::CData/*0:0*/ __Vtask_decode_tb__DOT__result__ok_232;
    __Vtask_decode_tb__DOT__result__ok_232 = 0;
    ::CData/*0:0*/ __Vtask_decode_tb__DOT__result__ok_234;
    __Vtask_decode_tb__DOT__result__ok_234 = 0;
    ::CData/*0:0*/ __Vtask_decode_tb__DOT__result__ok_236;
    __Vtask_decode_tb__DOT__result__ok_236 = 0;
    ::CData/*0:0*/ __Vtask_decode_tb__DOT__result__ok_238;
    __Vtask_decode_tb__DOT__result__ok_238 = 0;
    ::CData/*0:0*/ __Vtask_decode_tb__DOT__result__ok_240;
    __Vtask_decode_tb__DOT__result__ok_240 = 0;
    ::CData/*0:0*/ __Vtask_decode_tb__DOT__result__ok_242;
    __Vtask_decode_tb__DOT__result__ok_242 = 0;
    ::CData/*0:0*/ __Vtask_decode_tb__DOT__result__ok_244;
    __Vtask_decode_tb__DOT__result__ok_244 = 0;
    ::CData/*0:0*/ __Vtask_decode_tb__DOT__result__ok_246;
    __Vtask_decode_tb__DOT__result__ok_246 = 0;
    ::CData/*0:0*/ __Vtask_decode_tb__DOT__result__ok_248;
    __Vtask_decode_tb__DOT__result__ok_248 = 0;
    ::CData/*0:0*/ __Vtask_decode_tb__DOT__result__ok_250;
    __Vtask_decode_tb__DOT__result__ok_250 = 0;
    ::CData/*0:0*/ __Vtask_decode_tb__DOT__result__ok_252;
    __Vtask_decode_tb__DOT__result__ok_252 = 0;
    ::CData/*0:0*/ __Vtask_decode_tb__DOT__result__ok_254;
    __Vtask_decode_tb__DOT__result__ok_254 = 0;
    ::CData/*0:0*/ __Vtask_decode_tb__DOT__result__ok_256;
    __Vtask_decode_tb__DOT__result__ok_256 = 0;
    ::CData/*0:0*/ __Vtask_decode_tb__DOT__result__ok_258;
    __Vtask_decode_tb__DOT__result__ok_258 = 0;
    ::CData/*0:0*/ __Vtask_decode_tb__DOT__result__ok_260;
    __Vtask_decode_tb__DOT__result__ok_260 = 0;
    ::CData/*0:0*/ __Vtask_decode_tb__DOT__result__ok_262;
    __Vtask_decode_tb__DOT__result__ok_262 = 0;
    ::CData/*0:0*/ __Vtask_decode_tb__DOT__result__ok_264;
    __Vtask_decode_tb__DOT__result__ok_264 = 0;
    ::CData/*0:0*/ __Vtask_decode_tb__DOT__result__ok_266;
    __Vtask_decode_tb__DOT__result__ok_266 = 0;
    ::CData/*0:0*/ __Vtask_decode_tb__DOT__result__ok_268;
    __Vtask_decode_tb__DOT__result__ok_268 = 0;
    ::CData/*0:0*/ __Vtask_decode_tb__DOT__result__ok_270;
    __Vtask_decode_tb__DOT__result__ok_270 = 0;
    ::CData/*0:0*/ __Vtask_decode_tb__DOT__result__ok_272;
    __Vtask_decode_tb__DOT__result__ok_272 = 0;
    ::CData/*0:0*/ __Vtask_decode_tb__DOT__result__ok_274;
    __Vtask_decode_tb__DOT__result__ok_274 = 0;
    ::CData/*0:0*/ __Vtask_decode_tb__DOT__result__ok_276;
    __Vtask_decode_tb__DOT__result__ok_276 = 0;
    ::CData/*0:0*/ __Vtask_decode_tb__DOT__result__ok_278;
    __Vtask_decode_tb__DOT__result__ok_278 = 0;
    ::CData/*0:0*/ __Vtask_decode_tb__DOT__result__ok_280;
    __Vtask_decode_tb__DOT__result__ok_280 = 0;
    ::CData/*0:0*/ __Vtask_decode_tb__DOT__result__ok_282;
    __Vtask_decode_tb__DOT__result__ok_282 = 0;
    // Body
    vlSymsp->_vm_contextp__->dumpfile("decode_tb.vcd"s);
    vlSymsp->_traceDumpOpen();
    vlSelfRef.decode_tb__DOT__instr = 0x0b428293U;
    co_await vlSelfRef.__Vnontrivs.__VdlySched.delay(1ULL, 
                                                     nullptr, 
                                                     "decode_tb.sv", 
                                                     28);
    vlSelfRef.__VtraceActivity[2U] = 1U;
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_1
                  ,"addi t0, t0, 180: rs1=%0d rs2=%0d rd=%0d funct3=%0d, want 5 20 5 0",4
                  , '#',5,(0x0000001fU & (vlSelfRef.decode_tb__DOT__instr 
                                          >> 0x0000000fU))
                  , '#',5,(0x0000001fU & (vlSelfRef.decode_tb__DOT__instr 
                                          >> 0x00000014U))
                  , '#',5,(0x0000001fU & (vlSelfRef.decode_tb__DOT__instr 
                                          >> 7U)), '#',3,
                  (7U & (vlSelfRef.decode_tb__DOT__instr 
                         >> 0x0000000cU)));
    __Vtask_decode_tb__DOT__result__ok_0 = (::IData)(
                                                     (0x01428280U 
                                                      == 
                                                      (0x01ffff80U 
                                                       & vlSelfRef.decode_tb__DOT__instr)));
    vlSelfRef.decode_tb__DOT__checks = ((::IData)(1U) 
                                        + vlSelfRef.decode_tb__DOT__checks);
    if (__Vtask_decode_tb__DOT__result__ok_0) {
        VL_WRITEF_NX("  ok    %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_1));
    } else {
        vlSelfRef.decode_tb__DOT__errors = ((::IData)(1U) 
                                            + vlSelfRef.decode_tb__DOT__errors);
        VL_WRITEF_NX("  FAIL  %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_1));
    }
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_3
                  ,"addi t0, t0, 180: alu_op=%0d, want 0",1
                  , '#',4,vlSelfRef.decode_tb__DOT__dut__DOT__alu_op);
    __Vtask_decode_tb__DOT__result__ok_2 = (0U == (::IData)(vlSelfRef.decode_tb__DOT__dut__DOT__alu_op));
    vlSelfRef.decode_tb__DOT__checks = ((::IData)(1U) 
                                        + vlSelfRef.decode_tb__DOT__checks);
    if (__Vtask_decode_tb__DOT__result__ok_2) {
        VL_WRITEF_NX("  ok    %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_3));
    } else {
        vlSelfRef.decode_tb__DOT__errors = ((::IData)(1U) 
                                            + vlSelfRef.decode_tb__DOT__errors);
        VL_WRITEF_NX("  FAIL  %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_3));
    }
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_5
                  ,"addi t0, t0, 180: a_sel=%0d, want 0",1
                  , '#',2,vlSelfRef.decode_tb__DOT__dut__DOT__a_sel);
    __Vtask_decode_tb__DOT__result__ok_4 = (0U == (::IData)(vlSelfRef.decode_tb__DOT__dut__DOT__a_sel));
    vlSelfRef.decode_tb__DOT__checks = ((::IData)(1U) 
                                        + vlSelfRef.decode_tb__DOT__checks);
    if (__Vtask_decode_tb__DOT__result__ok_4) {
        VL_WRITEF_NX("  ok    %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_5));
    } else {
        vlSelfRef.decode_tb__DOT__errors = ((::IData)(1U) 
                                            + vlSelfRef.decode_tb__DOT__errors);
        VL_WRITEF_NX("  FAIL  %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_5));
    }
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_7
                  ,"addi t0, t0, 180: b_imm=%0d, want 1",1
                  , '#',1,vlSelfRef.decode_tb__DOT__dut__DOT__b_imm);
    __Vtask_decode_tb__DOT__result__ok_6 = vlSelfRef.decode_tb__DOT__dut__DOT__b_imm;
    vlSelfRef.decode_tb__DOT__checks = ((::IData)(1U) 
                                        + vlSelfRef.decode_tb__DOT__checks);
    if (__Vtask_decode_tb__DOT__result__ok_6) {
        VL_WRITEF_NX("  ok    %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_7));
    } else {
        vlSelfRef.decode_tb__DOT__errors = ((::IData)(1U) 
                                            + vlSelfRef.decode_tb__DOT__errors);
        VL_WRITEF_NX("  FAIL  %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_7));
    }
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_9
                  ,"addi t0, t0, 180: reg_write=%0d, want 1",1
                  , '#',1,vlSelfRef.decode_tb__DOT__dut__DOT__reg_write);
    __Vtask_decode_tb__DOT__result__ok_8 = vlSelfRef.decode_tb__DOT__dut__DOT__reg_write;
    vlSelfRef.decode_tb__DOT__checks = ((::IData)(1U) 
                                        + vlSelfRef.decode_tb__DOT__checks);
    if (__Vtask_decode_tb__DOT__result__ok_8) {
        VL_WRITEF_NX("  ok    %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_9));
    } else {
        vlSelfRef.decode_tb__DOT__errors = ((::IData)(1U) 
                                            + vlSelfRef.decode_tb__DOT__errors);
        VL_WRITEF_NX("  FAIL  %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_9));
    }
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_11
                  ,"addi t0, t0, 180: wb_sel=%0d, want 0",1
                  , '#',2,vlSelfRef.decode_tb__DOT__dut__DOT__wb_sel);
    __Vtask_decode_tb__DOT__result__ok_10 = (0U == (::IData)(vlSelfRef.decode_tb__DOT__dut__DOT__wb_sel));
    vlSelfRef.decode_tb__DOT__checks = ((::IData)(1U) 
                                        + vlSelfRef.decode_tb__DOT__checks);
    if (__Vtask_decode_tb__DOT__result__ok_10) {
        VL_WRITEF_NX("  ok    %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_11));
    } else {
        vlSelfRef.decode_tb__DOT__errors = ((::IData)(1U) 
                                            + vlSelfRef.decode_tb__DOT__errors);
        VL_WRITEF_NX("  FAIL  %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_11));
    }
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_13
                  ,"addi t0, t0, 180: mem_read=%0d, want 0",1
                  , '#',1,vlSelfRef.decode_tb__DOT__dut__DOT__mem_read);
    __Vtask_decode_tb__DOT__result__ok_12 = (1U & (~ (::IData)(vlSelfRef.decode_tb__DOT__dut__DOT__mem_read)));
    vlSelfRef.decode_tb__DOT__checks = ((::IData)(1U) 
                                        + vlSelfRef.decode_tb__DOT__checks);
    if (__Vtask_decode_tb__DOT__result__ok_12) {
        VL_WRITEF_NX("  ok    %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_13));
    } else {
        vlSelfRef.decode_tb__DOT__errors = ((::IData)(1U) 
                                            + vlSelfRef.decode_tb__DOT__errors);
        VL_WRITEF_NX("  FAIL  %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_13));
    }
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_15
                  ,"addi t0, t0, 180: mem_write=%0d, want 0",1
                  , '#',1,vlSelfRef.decode_tb__DOT__dut__DOT__mem_write);
    __Vtask_decode_tb__DOT__result__ok_14 = (1U & (~ (::IData)(vlSelfRef.decode_tb__DOT__dut__DOT__mem_write)));
    vlSelfRef.decode_tb__DOT__checks = ((::IData)(1U) 
                                        + vlSelfRef.decode_tb__DOT__checks);
    if (__Vtask_decode_tb__DOT__result__ok_14) {
        VL_WRITEF_NX("  ok    %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_15));
    } else {
        vlSelfRef.decode_tb__DOT__errors = ((::IData)(1U) 
                                            + vlSelfRef.decode_tb__DOT__errors);
        VL_WRITEF_NX("  FAIL  %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_15));
    }
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_17
                  ,"addi t0, t0, 180: is_branch=%0d, want 0",1
                  , '#',1,vlSelfRef.decode_tb__DOT__dut__DOT__is_branch);
    __Vtask_decode_tb__DOT__result__ok_16 = (1U & (~ (::IData)(vlSelfRef.decode_tb__DOT__dut__DOT__is_branch)));
    vlSelfRef.decode_tb__DOT__checks = ((::IData)(1U) 
                                        + vlSelfRef.decode_tb__DOT__checks);
    if (__Vtask_decode_tb__DOT__result__ok_16) {
        VL_WRITEF_NX("  ok    %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_17));
    } else {
        vlSelfRef.decode_tb__DOT__errors = ((::IData)(1U) 
                                            + vlSelfRef.decode_tb__DOT__errors);
        VL_WRITEF_NX("  FAIL  %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_17));
    }
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_19
                  ,"addi t0, t0, 180: is_jal=%0d, want 0",1
                  , '#',1,vlSelfRef.decode_tb__DOT__dut__DOT__is_jal);
    __Vtask_decode_tb__DOT__result__ok_18 = (1U & (~ (::IData)(vlSelfRef.decode_tb__DOT__dut__DOT__is_jal)));
    vlSelfRef.decode_tb__DOT__checks = ((::IData)(1U) 
                                        + vlSelfRef.decode_tb__DOT__checks);
    if (__Vtask_decode_tb__DOT__result__ok_18) {
        VL_WRITEF_NX("  ok    %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_19));
    } else {
        vlSelfRef.decode_tb__DOT__errors = ((::IData)(1U) 
                                            + vlSelfRef.decode_tb__DOT__errors);
        VL_WRITEF_NX("  FAIL  %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_19));
    }
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_21
                  ,"addi t0, t0, 180: is_jalr=%0d, want 0",1
                  , '#',1,vlSelfRef.decode_tb__DOT__dut__DOT__is_jalr);
    __Vtask_decode_tb__DOT__result__ok_20 = (1U & (~ (::IData)(vlSelfRef.decode_tb__DOT__dut__DOT__is_jalr)));
    vlSelfRef.decode_tb__DOT__checks = ((::IData)(1U) 
                                        + vlSelfRef.decode_tb__DOT__checks);
    if (__Vtask_decode_tb__DOT__result__ok_20) {
        VL_WRITEF_NX("  ok    %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_21));
    } else {
        vlSelfRef.decode_tb__DOT__errors = ((::IData)(1U) 
                                            + vlSelfRef.decode_tb__DOT__errors);
        VL_WRITEF_NX("  FAIL  %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_21));
    }
    vlSelfRef.decode_tb__DOT__instr = 0xfff00113U;
    co_await vlSelfRef.__Vnontrivs.__VdlySched.delay(1ULL, 
                                                     nullptr, 
                                                     "decode_tb.sv", 
                                                     40);
    vlSelfRef.__VtraceActivity[2U] = 1U;
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_23
                  ,"addi sp, zero, -1 (bit 30 set!): rs1=%0d rs2=%0d rd=%0d funct3=%0d, want 0 31 2 0",4
                  , '#',5,(0x0000001fU & (vlSelfRef.decode_tb__DOT__instr 
                                          >> 0x0000000fU))
                  , '#',5,(0x0000001fU & (vlSelfRef.decode_tb__DOT__instr 
                                          >> 0x00000014U))
                  , '#',5,(0x0000001fU & (vlSelfRef.decode_tb__DOT__instr 
                                          >> 7U)), '#',3,
                  (7U & (vlSelfRef.decode_tb__DOT__instr 
                         >> 0x0000000cU)));
    __Vtask_decode_tb__DOT__result__ok_22 = (::IData)(
                                                      (0x01f00100U 
                                                       == 
                                                       (0x01ffff80U 
                                                        & vlSelfRef.decode_tb__DOT__instr)));
    vlSelfRef.decode_tb__DOT__checks = ((::IData)(1U) 
                                        + vlSelfRef.decode_tb__DOT__checks);
    if (__Vtask_decode_tb__DOT__result__ok_22) {
        VL_WRITEF_NX("  ok    %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_23));
    } else {
        vlSelfRef.decode_tb__DOT__errors = ((::IData)(1U) 
                                            + vlSelfRef.decode_tb__DOT__errors);
        VL_WRITEF_NX("  FAIL  %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_23));
    }
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_25
                  ,"addi sp, zero, -1 (bit 30 set!): alu_op=%0d, want 0",1
                  , '#',4,vlSelfRef.decode_tb__DOT__dut__DOT__alu_op);
    __Vtask_decode_tb__DOT__result__ok_24 = (0U == (::IData)(vlSelfRef.decode_tb__DOT__dut__DOT__alu_op));
    vlSelfRef.decode_tb__DOT__checks = ((::IData)(1U) 
                                        + vlSelfRef.decode_tb__DOT__checks);
    if (__Vtask_decode_tb__DOT__result__ok_24) {
        VL_WRITEF_NX("  ok    %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_25));
    } else {
        vlSelfRef.decode_tb__DOT__errors = ((::IData)(1U) 
                                            + vlSelfRef.decode_tb__DOT__errors);
        VL_WRITEF_NX("  FAIL  %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_25));
    }
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_27
                  ,"addi sp, zero, -1 (bit 30 set!): a_sel=%0d, want 0",1
                  , '#',2,vlSelfRef.decode_tb__DOT__dut__DOT__a_sel);
    __Vtask_decode_tb__DOT__result__ok_26 = (0U == (::IData)(vlSelfRef.decode_tb__DOT__dut__DOT__a_sel));
    vlSelfRef.decode_tb__DOT__checks = ((::IData)(1U) 
                                        + vlSelfRef.decode_tb__DOT__checks);
    if (__Vtask_decode_tb__DOT__result__ok_26) {
        VL_WRITEF_NX("  ok    %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_27));
    } else {
        vlSelfRef.decode_tb__DOT__errors = ((::IData)(1U) 
                                            + vlSelfRef.decode_tb__DOT__errors);
        VL_WRITEF_NX("  FAIL  %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_27));
    }
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_29
                  ,"addi sp, zero, -1 (bit 30 set!): b_imm=%0d, want 1",1
                  , '#',1,vlSelfRef.decode_tb__DOT__dut__DOT__b_imm);
    __Vtask_decode_tb__DOT__result__ok_28 = vlSelfRef.decode_tb__DOT__dut__DOT__b_imm;
    vlSelfRef.decode_tb__DOT__checks = ((::IData)(1U) 
                                        + vlSelfRef.decode_tb__DOT__checks);
    if (__Vtask_decode_tb__DOT__result__ok_28) {
        VL_WRITEF_NX("  ok    %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_29));
    } else {
        vlSelfRef.decode_tb__DOT__errors = ((::IData)(1U) 
                                            + vlSelfRef.decode_tb__DOT__errors);
        VL_WRITEF_NX("  FAIL  %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_29));
    }
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_31
                  ,"addi sp, zero, -1 (bit 30 set!): reg_write=%0d, want 1",1
                  , '#',1,vlSelfRef.decode_tb__DOT__dut__DOT__reg_write);
    __Vtask_decode_tb__DOT__result__ok_30 = vlSelfRef.decode_tb__DOT__dut__DOT__reg_write;
    vlSelfRef.decode_tb__DOT__checks = ((::IData)(1U) 
                                        + vlSelfRef.decode_tb__DOT__checks);
    if (__Vtask_decode_tb__DOT__result__ok_30) {
        VL_WRITEF_NX("  ok    %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_31));
    } else {
        vlSelfRef.decode_tb__DOT__errors = ((::IData)(1U) 
                                            + vlSelfRef.decode_tb__DOT__errors);
        VL_WRITEF_NX("  FAIL  %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_31));
    }
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_33
                  ,"addi sp, zero, -1 (bit 30 set!): wb_sel=%0d, want 0",1
                  , '#',2,vlSelfRef.decode_tb__DOT__dut__DOT__wb_sel);
    __Vtask_decode_tb__DOT__result__ok_32 = (0U == (::IData)(vlSelfRef.decode_tb__DOT__dut__DOT__wb_sel));
    vlSelfRef.decode_tb__DOT__checks = ((::IData)(1U) 
                                        + vlSelfRef.decode_tb__DOT__checks);
    if (__Vtask_decode_tb__DOT__result__ok_32) {
        VL_WRITEF_NX("  ok    %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_33));
    } else {
        vlSelfRef.decode_tb__DOT__errors = ((::IData)(1U) 
                                            + vlSelfRef.decode_tb__DOT__errors);
        VL_WRITEF_NX("  FAIL  %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_33));
    }
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_35
                  ,"addi sp, zero, -1 (bit 30 set!): mem_read=%0d, want 0",1
                  , '#',1,vlSelfRef.decode_tb__DOT__dut__DOT__mem_read);
    __Vtask_decode_tb__DOT__result__ok_34 = (1U & (~ (::IData)(vlSelfRef.decode_tb__DOT__dut__DOT__mem_read)));
    vlSelfRef.decode_tb__DOT__checks = ((::IData)(1U) 
                                        + vlSelfRef.decode_tb__DOT__checks);
    if (__Vtask_decode_tb__DOT__result__ok_34) {
        VL_WRITEF_NX("  ok    %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_35));
    } else {
        vlSelfRef.decode_tb__DOT__errors = ((::IData)(1U) 
                                            + vlSelfRef.decode_tb__DOT__errors);
        VL_WRITEF_NX("  FAIL  %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_35));
    }
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_37
                  ,"addi sp, zero, -1 (bit 30 set!): mem_write=%0d, want 0",1
                  , '#',1,vlSelfRef.decode_tb__DOT__dut__DOT__mem_write);
    __Vtask_decode_tb__DOT__result__ok_36 = (1U & (~ (::IData)(vlSelfRef.decode_tb__DOT__dut__DOT__mem_write)));
    vlSelfRef.decode_tb__DOT__checks = ((::IData)(1U) 
                                        + vlSelfRef.decode_tb__DOT__checks);
    if (__Vtask_decode_tb__DOT__result__ok_36) {
        VL_WRITEF_NX("  ok    %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_37));
    } else {
        vlSelfRef.decode_tb__DOT__errors = ((::IData)(1U) 
                                            + vlSelfRef.decode_tb__DOT__errors);
        VL_WRITEF_NX("  FAIL  %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_37));
    }
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_39
                  ,"addi sp, zero, -1 (bit 30 set!): is_branch=%0d, want 0",1
                  , '#',1,vlSelfRef.decode_tb__DOT__dut__DOT__is_branch);
    __Vtask_decode_tb__DOT__result__ok_38 = (1U & (~ (::IData)(vlSelfRef.decode_tb__DOT__dut__DOT__is_branch)));
    vlSelfRef.decode_tb__DOT__checks = ((::IData)(1U) 
                                        + vlSelfRef.decode_tb__DOT__checks);
    if (__Vtask_decode_tb__DOT__result__ok_38) {
        VL_WRITEF_NX("  ok    %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_39));
    } else {
        vlSelfRef.decode_tb__DOT__errors = ((::IData)(1U) 
                                            + vlSelfRef.decode_tb__DOT__errors);
        VL_WRITEF_NX("  FAIL  %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_39));
    }
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_41
                  ,"addi sp, zero, -1 (bit 30 set!): is_jal=%0d, want 0",1
                  , '#',1,vlSelfRef.decode_tb__DOT__dut__DOT__is_jal);
    __Vtask_decode_tb__DOT__result__ok_40 = (1U & (~ (::IData)(vlSelfRef.decode_tb__DOT__dut__DOT__is_jal)));
    vlSelfRef.decode_tb__DOT__checks = ((::IData)(1U) 
                                        + vlSelfRef.decode_tb__DOT__checks);
    if (__Vtask_decode_tb__DOT__result__ok_40) {
        VL_WRITEF_NX("  ok    %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_41));
    } else {
        vlSelfRef.decode_tb__DOT__errors = ((::IData)(1U) 
                                            + vlSelfRef.decode_tb__DOT__errors);
        VL_WRITEF_NX("  FAIL  %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_41));
    }
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_43
                  ,"addi sp, zero, -1 (bit 30 set!): is_jalr=%0d, want 0",1
                  , '#',1,vlSelfRef.decode_tb__DOT__dut__DOT__is_jalr);
    __Vtask_decode_tb__DOT__result__ok_42 = (1U & (~ (::IData)(vlSelfRef.decode_tb__DOT__dut__DOT__is_jalr)));
    vlSelfRef.decode_tb__DOT__checks = ((::IData)(1U) 
                                        + vlSelfRef.decode_tb__DOT__checks);
    if (__Vtask_decode_tb__DOT__result__ok_42) {
        VL_WRITEF_NX("  ok    %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_43));
    } else {
        vlSelfRef.decode_tb__DOT__errors = ((::IData)(1U) 
                                            + vlSelfRef.decode_tb__DOT__errors);
        VL_WRITEF_NX("  FAIL  %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_43));
    }
    vlSelfRef.decode_tb__DOT__instr = 0x40c585b3U;
    co_await vlSelfRef.__Vnontrivs.__VdlySched.delay(1ULL, 
                                                     nullptr, 
                                                     "decode_tb.sv", 
                                                     52);
    vlSelfRef.__VtraceActivity[2U] = 1U;
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_45
                  ,"sub a1, a1, a2: rs1=%0d rs2=%0d rd=%0d funct3=%0d, want 11 12 11 0",4
                  , '#',5,(0x0000001fU & (vlSelfRef.decode_tb__DOT__instr 
                                          >> 0x0000000fU))
                  , '#',5,(0x0000001fU & (vlSelfRef.decode_tb__DOT__instr 
                                          >> 0x00000014U))
                  , '#',5,(0x0000001fU & (vlSelfRef.decode_tb__DOT__instr 
                                          >> 7U)), '#',3,
                  (7U & (vlSelfRef.decode_tb__DOT__instr 
                         >> 0x0000000cU)));
    __Vtask_decode_tb__DOT__result__ok_44 = (::IData)(
                                                      (0x00c58580U 
                                                       == 
                                                       (0x01ffff80U 
                                                        & vlSelfRef.decode_tb__DOT__instr)));
    vlSelfRef.decode_tb__DOT__checks = ((::IData)(1U) 
                                        + vlSelfRef.decode_tb__DOT__checks);
    if (__Vtask_decode_tb__DOT__result__ok_44) {
        VL_WRITEF_NX("  ok    %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_45));
    } else {
        vlSelfRef.decode_tb__DOT__errors = ((::IData)(1U) 
                                            + vlSelfRef.decode_tb__DOT__errors);
        VL_WRITEF_NX("  FAIL  %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_45));
    }
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_47
                  ,"sub a1, a1, a2: alu_op=%0d, want 1",1
                  , '#',4,vlSelfRef.decode_tb__DOT__dut__DOT__alu_op);
    __Vtask_decode_tb__DOT__result__ok_46 = (1U == (::IData)(vlSelfRef.decode_tb__DOT__dut__DOT__alu_op));
    vlSelfRef.decode_tb__DOT__checks = ((::IData)(1U) 
                                        + vlSelfRef.decode_tb__DOT__checks);
    if (__Vtask_decode_tb__DOT__result__ok_46) {
        VL_WRITEF_NX("  ok    %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_47));
    } else {
        vlSelfRef.decode_tb__DOT__errors = ((::IData)(1U) 
                                            + vlSelfRef.decode_tb__DOT__errors);
        VL_WRITEF_NX("  FAIL  %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_47));
    }
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_49
                  ,"sub a1, a1, a2: a_sel=%0d, want 0",1
                  , '#',2,vlSelfRef.decode_tb__DOT__dut__DOT__a_sel);
    __Vtask_decode_tb__DOT__result__ok_48 = (0U == (::IData)(vlSelfRef.decode_tb__DOT__dut__DOT__a_sel));
    vlSelfRef.decode_tb__DOT__checks = ((::IData)(1U) 
                                        + vlSelfRef.decode_tb__DOT__checks);
    if (__Vtask_decode_tb__DOT__result__ok_48) {
        VL_WRITEF_NX("  ok    %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_49));
    } else {
        vlSelfRef.decode_tb__DOT__errors = ((::IData)(1U) 
                                            + vlSelfRef.decode_tb__DOT__errors);
        VL_WRITEF_NX("  FAIL  %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_49));
    }
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_51
                  ,"sub a1, a1, a2: b_imm=%0d, want 0",1
                  , '#',1,vlSelfRef.decode_tb__DOT__dut__DOT__b_imm);
    __Vtask_decode_tb__DOT__result__ok_50 = (1U & (~ (::IData)(vlSelfRef.decode_tb__DOT__dut__DOT__b_imm)));
    vlSelfRef.decode_tb__DOT__checks = ((::IData)(1U) 
                                        + vlSelfRef.decode_tb__DOT__checks);
    if (__Vtask_decode_tb__DOT__result__ok_50) {
        VL_WRITEF_NX("  ok    %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_51));
    } else {
        vlSelfRef.decode_tb__DOT__errors = ((::IData)(1U) 
                                            + vlSelfRef.decode_tb__DOT__errors);
        VL_WRITEF_NX("  FAIL  %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_51));
    }
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_53
                  ,"sub a1, a1, a2: reg_write=%0d, want 1",1
                  , '#',1,vlSelfRef.decode_tb__DOT__dut__DOT__reg_write);
    __Vtask_decode_tb__DOT__result__ok_52 = vlSelfRef.decode_tb__DOT__dut__DOT__reg_write;
    vlSelfRef.decode_tb__DOT__checks = ((::IData)(1U) 
                                        + vlSelfRef.decode_tb__DOT__checks);
    if (__Vtask_decode_tb__DOT__result__ok_52) {
        VL_WRITEF_NX("  ok    %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_53));
    } else {
        vlSelfRef.decode_tb__DOT__errors = ((::IData)(1U) 
                                            + vlSelfRef.decode_tb__DOT__errors);
        VL_WRITEF_NX("  FAIL  %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_53));
    }
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_55
                  ,"sub a1, a1, a2: wb_sel=%0d, want 0",1
                  , '#',2,vlSelfRef.decode_tb__DOT__dut__DOT__wb_sel);
    __Vtask_decode_tb__DOT__result__ok_54 = (0U == (::IData)(vlSelfRef.decode_tb__DOT__dut__DOT__wb_sel));
    vlSelfRef.decode_tb__DOT__checks = ((::IData)(1U) 
                                        + vlSelfRef.decode_tb__DOT__checks);
    if (__Vtask_decode_tb__DOT__result__ok_54) {
        VL_WRITEF_NX("  ok    %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_55));
    } else {
        vlSelfRef.decode_tb__DOT__errors = ((::IData)(1U) 
                                            + vlSelfRef.decode_tb__DOT__errors);
        VL_WRITEF_NX("  FAIL  %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_55));
    }
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_57
                  ,"sub a1, a1, a2: mem_read=%0d, want 0",1
                  , '#',1,vlSelfRef.decode_tb__DOT__dut__DOT__mem_read);
    __Vtask_decode_tb__DOT__result__ok_56 = (1U & (~ (::IData)(vlSelfRef.decode_tb__DOT__dut__DOT__mem_read)));
    vlSelfRef.decode_tb__DOT__checks = ((::IData)(1U) 
                                        + vlSelfRef.decode_tb__DOT__checks);
    if (__Vtask_decode_tb__DOT__result__ok_56) {
        VL_WRITEF_NX("  ok    %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_57));
    } else {
        vlSelfRef.decode_tb__DOT__errors = ((::IData)(1U) 
                                            + vlSelfRef.decode_tb__DOT__errors);
        VL_WRITEF_NX("  FAIL  %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_57));
    }
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_59
                  ,"sub a1, a1, a2: mem_write=%0d, want 0",1
                  , '#',1,vlSelfRef.decode_tb__DOT__dut__DOT__mem_write);
    __Vtask_decode_tb__DOT__result__ok_58 = (1U & (~ (::IData)(vlSelfRef.decode_tb__DOT__dut__DOT__mem_write)));
    vlSelfRef.decode_tb__DOT__checks = ((::IData)(1U) 
                                        + vlSelfRef.decode_tb__DOT__checks);
    if (__Vtask_decode_tb__DOT__result__ok_58) {
        VL_WRITEF_NX("  ok    %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_59));
    } else {
        vlSelfRef.decode_tb__DOT__errors = ((::IData)(1U) 
                                            + vlSelfRef.decode_tb__DOT__errors);
        VL_WRITEF_NX("  FAIL  %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_59));
    }
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_61
                  ,"sub a1, a1, a2: is_branch=%0d, want 0",1
                  , '#',1,vlSelfRef.decode_tb__DOT__dut__DOT__is_branch);
    __Vtask_decode_tb__DOT__result__ok_60 = (1U & (~ (::IData)(vlSelfRef.decode_tb__DOT__dut__DOT__is_branch)));
    vlSelfRef.decode_tb__DOT__checks = ((::IData)(1U) 
                                        + vlSelfRef.decode_tb__DOT__checks);
    if (__Vtask_decode_tb__DOT__result__ok_60) {
        VL_WRITEF_NX("  ok    %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_61));
    } else {
        vlSelfRef.decode_tb__DOT__errors = ((::IData)(1U) 
                                            + vlSelfRef.decode_tb__DOT__errors);
        VL_WRITEF_NX("  FAIL  %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_61));
    }
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_63
                  ,"sub a1, a1, a2: is_jal=%0d, want 0",1
                  , '#',1,vlSelfRef.decode_tb__DOT__dut__DOT__is_jal);
    __Vtask_decode_tb__DOT__result__ok_62 = (1U & (~ (::IData)(vlSelfRef.decode_tb__DOT__dut__DOT__is_jal)));
    vlSelfRef.decode_tb__DOT__checks = ((::IData)(1U) 
                                        + vlSelfRef.decode_tb__DOT__checks);
    if (__Vtask_decode_tb__DOT__result__ok_62) {
        VL_WRITEF_NX("  ok    %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_63));
    } else {
        vlSelfRef.decode_tb__DOT__errors = ((::IData)(1U) 
                                            + vlSelfRef.decode_tb__DOT__errors);
        VL_WRITEF_NX("  FAIL  %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_63));
    }
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_65
                  ,"sub a1, a1, a2: is_jalr=%0d, want 0",1
                  , '#',1,vlSelfRef.decode_tb__DOT__dut__DOT__is_jalr);
    __Vtask_decode_tb__DOT__result__ok_64 = (1U & (~ (::IData)(vlSelfRef.decode_tb__DOT__dut__DOT__is_jalr)));
    vlSelfRef.decode_tb__DOT__checks = ((::IData)(1U) 
                                        + vlSelfRef.decode_tb__DOT__checks);
    if (__Vtask_decode_tb__DOT__result__ok_64) {
        VL_WRITEF_NX("  ok    %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_65));
    } else {
        vlSelfRef.decode_tb__DOT__errors = ((::IData)(1U) 
                                            + vlSelfRef.decode_tb__DOT__errors);
        VL_WRITEF_NX("  FAIL  %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_65));
    }
    vlSelfRef.decode_tb__DOT__instr = 0x41f8d993U;
    co_await vlSelfRef.__Vnontrivs.__VdlySched.delay(1ULL, 
                                                     nullptr, 
                                                     "decode_tb.sv", 
                                                     64);
    vlSelfRef.__VtraceActivity[2U] = 1U;
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_67
                  ,"srai s3, a7, 31: rs1=%0d rs2=%0d rd=%0d funct3=%0d, want 17 31 19 5",4
                  , '#',5,(0x0000001fU & (vlSelfRef.decode_tb__DOT__instr 
                                          >> 0x0000000fU))
                  , '#',5,(0x0000001fU & (vlSelfRef.decode_tb__DOT__instr 
                                          >> 0x00000014U))
                  , '#',5,(0x0000001fU & (vlSelfRef.decode_tb__DOT__instr 
                                          >> 7U)), '#',3,
                  (7U & (vlSelfRef.decode_tb__DOT__instr 
                         >> 0x0000000cU)));
    __Vtask_decode_tb__DOT__result__ok_66 = (::IData)(
                                                      (0x01f8d980U 
                                                       == 
                                                       (0x01ffff80U 
                                                        & vlSelfRef.decode_tb__DOT__instr)));
    vlSelfRef.decode_tb__DOT__checks = ((::IData)(1U) 
                                        + vlSelfRef.decode_tb__DOT__checks);
    if (__Vtask_decode_tb__DOT__result__ok_66) {
        VL_WRITEF_NX("  ok    %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_67));
    } else {
        vlSelfRef.decode_tb__DOT__errors = ((::IData)(1U) 
                                            + vlSelfRef.decode_tb__DOT__errors);
        VL_WRITEF_NX("  FAIL  %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_67));
    }
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_69
                  ,"srai s3, a7, 31: alu_op=%0d, want 7",1
                  , '#',4,vlSelfRef.decode_tb__DOT__dut__DOT__alu_op);
    __Vtask_decode_tb__DOT__result__ok_68 = (7U == (::IData)(vlSelfRef.decode_tb__DOT__dut__DOT__alu_op));
    vlSelfRef.decode_tb__DOT__checks = ((::IData)(1U) 
                                        + vlSelfRef.decode_tb__DOT__checks);
    if (__Vtask_decode_tb__DOT__result__ok_68) {
        VL_WRITEF_NX("  ok    %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_69));
    } else {
        vlSelfRef.decode_tb__DOT__errors = ((::IData)(1U) 
                                            + vlSelfRef.decode_tb__DOT__errors);
        VL_WRITEF_NX("  FAIL  %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_69));
    }
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_71
                  ,"srai s3, a7, 31: a_sel=%0d, want 0",1
                  , '#',2,vlSelfRef.decode_tb__DOT__dut__DOT__a_sel);
    __Vtask_decode_tb__DOT__result__ok_70 = (0U == (::IData)(vlSelfRef.decode_tb__DOT__dut__DOT__a_sel));
    vlSelfRef.decode_tb__DOT__checks = ((::IData)(1U) 
                                        + vlSelfRef.decode_tb__DOT__checks);
    if (__Vtask_decode_tb__DOT__result__ok_70) {
        VL_WRITEF_NX("  ok    %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_71));
    } else {
        vlSelfRef.decode_tb__DOT__errors = ((::IData)(1U) 
                                            + vlSelfRef.decode_tb__DOT__errors);
        VL_WRITEF_NX("  FAIL  %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_71));
    }
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_73
                  ,"srai s3, a7, 31: b_imm=%0d, want 1",1
                  , '#',1,vlSelfRef.decode_tb__DOT__dut__DOT__b_imm);
    __Vtask_decode_tb__DOT__result__ok_72 = vlSelfRef.decode_tb__DOT__dut__DOT__b_imm;
    vlSelfRef.decode_tb__DOT__checks = ((::IData)(1U) 
                                        + vlSelfRef.decode_tb__DOT__checks);
    if (__Vtask_decode_tb__DOT__result__ok_72) {
        VL_WRITEF_NX("  ok    %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_73));
    } else {
        vlSelfRef.decode_tb__DOT__errors = ((::IData)(1U) 
                                            + vlSelfRef.decode_tb__DOT__errors);
        VL_WRITEF_NX("  FAIL  %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_73));
    }
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_75
                  ,"srai s3, a7, 31: reg_write=%0d, want 1",1
                  , '#',1,vlSelfRef.decode_tb__DOT__dut__DOT__reg_write);
    __Vtask_decode_tb__DOT__result__ok_74 = vlSelfRef.decode_tb__DOT__dut__DOT__reg_write;
    vlSelfRef.decode_tb__DOT__checks = ((::IData)(1U) 
                                        + vlSelfRef.decode_tb__DOT__checks);
    if (__Vtask_decode_tb__DOT__result__ok_74) {
        VL_WRITEF_NX("  ok    %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_75));
    } else {
        vlSelfRef.decode_tb__DOT__errors = ((::IData)(1U) 
                                            + vlSelfRef.decode_tb__DOT__errors);
        VL_WRITEF_NX("  FAIL  %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_75));
    }
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_77
                  ,"srai s3, a7, 31: wb_sel=%0d, want 0",1
                  , '#',2,vlSelfRef.decode_tb__DOT__dut__DOT__wb_sel);
    __Vtask_decode_tb__DOT__result__ok_76 = (0U == (::IData)(vlSelfRef.decode_tb__DOT__dut__DOT__wb_sel));
    vlSelfRef.decode_tb__DOT__checks = ((::IData)(1U) 
                                        + vlSelfRef.decode_tb__DOT__checks);
    if (__Vtask_decode_tb__DOT__result__ok_76) {
        VL_WRITEF_NX("  ok    %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_77));
    } else {
        vlSelfRef.decode_tb__DOT__errors = ((::IData)(1U) 
                                            + vlSelfRef.decode_tb__DOT__errors);
        VL_WRITEF_NX("  FAIL  %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_77));
    }
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_79
                  ,"srai s3, a7, 31: mem_read=%0d, want 0",1
                  , '#',1,vlSelfRef.decode_tb__DOT__dut__DOT__mem_read);
    __Vtask_decode_tb__DOT__result__ok_78 = (1U & (~ (::IData)(vlSelfRef.decode_tb__DOT__dut__DOT__mem_read)));
    vlSelfRef.decode_tb__DOT__checks = ((::IData)(1U) 
                                        + vlSelfRef.decode_tb__DOT__checks);
    if (__Vtask_decode_tb__DOT__result__ok_78) {
        VL_WRITEF_NX("  ok    %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_79));
    } else {
        vlSelfRef.decode_tb__DOT__errors = ((::IData)(1U) 
                                            + vlSelfRef.decode_tb__DOT__errors);
        VL_WRITEF_NX("  FAIL  %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_79));
    }
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_81
                  ,"srai s3, a7, 31: mem_write=%0d, want 0",1
                  , '#',1,vlSelfRef.decode_tb__DOT__dut__DOT__mem_write);
    __Vtask_decode_tb__DOT__result__ok_80 = (1U & (~ (::IData)(vlSelfRef.decode_tb__DOT__dut__DOT__mem_write)));
    vlSelfRef.decode_tb__DOT__checks = ((::IData)(1U) 
                                        + vlSelfRef.decode_tb__DOT__checks);
    if (__Vtask_decode_tb__DOT__result__ok_80) {
        VL_WRITEF_NX("  ok    %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_81));
    } else {
        vlSelfRef.decode_tb__DOT__errors = ((::IData)(1U) 
                                            + vlSelfRef.decode_tb__DOT__errors);
        VL_WRITEF_NX("  FAIL  %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_81));
    }
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_83
                  ,"srai s3, a7, 31: is_branch=%0d, want 0",1
                  , '#',1,vlSelfRef.decode_tb__DOT__dut__DOT__is_branch);
    __Vtask_decode_tb__DOT__result__ok_82 = (1U & (~ (::IData)(vlSelfRef.decode_tb__DOT__dut__DOT__is_branch)));
    vlSelfRef.decode_tb__DOT__checks = ((::IData)(1U) 
                                        + vlSelfRef.decode_tb__DOT__checks);
    if (__Vtask_decode_tb__DOT__result__ok_82) {
        VL_WRITEF_NX("  ok    %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_83));
    } else {
        vlSelfRef.decode_tb__DOT__errors = ((::IData)(1U) 
                                            + vlSelfRef.decode_tb__DOT__errors);
        VL_WRITEF_NX("  FAIL  %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_83));
    }
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_85
                  ,"srai s3, a7, 31: is_jal=%0d, want 0",1
                  , '#',1,vlSelfRef.decode_tb__DOT__dut__DOT__is_jal);
    __Vtask_decode_tb__DOT__result__ok_84 = (1U & (~ (::IData)(vlSelfRef.decode_tb__DOT__dut__DOT__is_jal)));
    vlSelfRef.decode_tb__DOT__checks = ((::IData)(1U) 
                                        + vlSelfRef.decode_tb__DOT__checks);
    if (__Vtask_decode_tb__DOT__result__ok_84) {
        VL_WRITEF_NX("  ok    %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_85));
    } else {
        vlSelfRef.decode_tb__DOT__errors = ((::IData)(1U) 
                                            + vlSelfRef.decode_tb__DOT__errors);
        VL_WRITEF_NX("  FAIL  %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_85));
    }
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_87
                  ,"srai s3, a7, 31: is_jalr=%0d, want 0",1
                  , '#',1,vlSelfRef.decode_tb__DOT__dut__DOT__is_jalr);
    __Vtask_decode_tb__DOT__result__ok_86 = (1U & (~ (::IData)(vlSelfRef.decode_tb__DOT__dut__DOT__is_jalr)));
    vlSelfRef.decode_tb__DOT__checks = ((::IData)(1U) 
                                        + vlSelfRef.decode_tb__DOT__checks);
    if (__Vtask_decode_tb__DOT__result__ok_86) {
        VL_WRITEF_NX("  ok    %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_87));
    } else {
        vlSelfRef.decode_tb__DOT__errors = ((::IData)(1U) 
                                            + vlSelfRef.decode_tb__DOT__errors);
        VL_WRITEF_NX("  FAIL  %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_87));
    }
    vlSelfRef.decode_tb__DOT__instr = 0x01f8d913U;
    co_await vlSelfRef.__Vnontrivs.__VdlySched.delay(1ULL, 
                                                     nullptr, 
                                                     "decode_tb.sv", 
                                                     76);
    vlSelfRef.__VtraceActivity[2U] = 1U;
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_89
                  ,"srli s2, a7, 31: rs1=%0d rs2=%0d rd=%0d funct3=%0d, want 17 31 18 5",4
                  , '#',5,(0x0000001fU & (vlSelfRef.decode_tb__DOT__instr 
                                          >> 0x0000000fU))
                  , '#',5,(0x0000001fU & (vlSelfRef.decode_tb__DOT__instr 
                                          >> 0x00000014U))
                  , '#',5,(0x0000001fU & (vlSelfRef.decode_tb__DOT__instr 
                                          >> 7U)), '#',3,
                  (7U & (vlSelfRef.decode_tb__DOT__instr 
                         >> 0x0000000cU)));
    __Vtask_decode_tb__DOT__result__ok_88 = (::IData)(
                                                      (0x01f8d900U 
                                                       == 
                                                       (0x01ffff80U 
                                                        & vlSelfRef.decode_tb__DOT__instr)));
    vlSelfRef.decode_tb__DOT__checks = ((::IData)(1U) 
                                        + vlSelfRef.decode_tb__DOT__checks);
    if (__Vtask_decode_tb__DOT__result__ok_88) {
        VL_WRITEF_NX("  ok    %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_89));
    } else {
        vlSelfRef.decode_tb__DOT__errors = ((::IData)(1U) 
                                            + vlSelfRef.decode_tb__DOT__errors);
        VL_WRITEF_NX("  FAIL  %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_89));
    }
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_91
                  ,"srli s2, a7, 31: alu_op=%0d, want 6",1
                  , '#',4,vlSelfRef.decode_tb__DOT__dut__DOT__alu_op);
    __Vtask_decode_tb__DOT__result__ok_90 = (6U == (::IData)(vlSelfRef.decode_tb__DOT__dut__DOT__alu_op));
    vlSelfRef.decode_tb__DOT__checks = ((::IData)(1U) 
                                        + vlSelfRef.decode_tb__DOT__checks);
    if (__Vtask_decode_tb__DOT__result__ok_90) {
        VL_WRITEF_NX("  ok    %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_91));
    } else {
        vlSelfRef.decode_tb__DOT__errors = ((::IData)(1U) 
                                            + vlSelfRef.decode_tb__DOT__errors);
        VL_WRITEF_NX("  FAIL  %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_91));
    }
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_93
                  ,"srli s2, a7, 31: a_sel=%0d, want 0",1
                  , '#',2,vlSelfRef.decode_tb__DOT__dut__DOT__a_sel);
    __Vtask_decode_tb__DOT__result__ok_92 = (0U == (::IData)(vlSelfRef.decode_tb__DOT__dut__DOT__a_sel));
    vlSelfRef.decode_tb__DOT__checks = ((::IData)(1U) 
                                        + vlSelfRef.decode_tb__DOT__checks);
    if (__Vtask_decode_tb__DOT__result__ok_92) {
        VL_WRITEF_NX("  ok    %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_93));
    } else {
        vlSelfRef.decode_tb__DOT__errors = ((::IData)(1U) 
                                            + vlSelfRef.decode_tb__DOT__errors);
        VL_WRITEF_NX("  FAIL  %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_93));
    }
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_95
                  ,"srli s2, a7, 31: b_imm=%0d, want 1",1
                  , '#',1,vlSelfRef.decode_tb__DOT__dut__DOT__b_imm);
    __Vtask_decode_tb__DOT__result__ok_94 = vlSelfRef.decode_tb__DOT__dut__DOT__b_imm;
    vlSelfRef.decode_tb__DOT__checks = ((::IData)(1U) 
                                        + vlSelfRef.decode_tb__DOT__checks);
    if (__Vtask_decode_tb__DOT__result__ok_94) {
        VL_WRITEF_NX("  ok    %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_95));
    } else {
        vlSelfRef.decode_tb__DOT__errors = ((::IData)(1U) 
                                            + vlSelfRef.decode_tb__DOT__errors);
        VL_WRITEF_NX("  FAIL  %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_95));
    }
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_97
                  ,"srli s2, a7, 31: reg_write=%0d, want 1",1
                  , '#',1,vlSelfRef.decode_tb__DOT__dut__DOT__reg_write);
    __Vtask_decode_tb__DOT__result__ok_96 = vlSelfRef.decode_tb__DOT__dut__DOT__reg_write;
    vlSelfRef.decode_tb__DOT__checks = ((::IData)(1U) 
                                        + vlSelfRef.decode_tb__DOT__checks);
    if (__Vtask_decode_tb__DOT__result__ok_96) {
        VL_WRITEF_NX("  ok    %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_97));
    } else {
        vlSelfRef.decode_tb__DOT__errors = ((::IData)(1U) 
                                            + vlSelfRef.decode_tb__DOT__errors);
        VL_WRITEF_NX("  FAIL  %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_97));
    }
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_99
                  ,"srli s2, a7, 31: wb_sel=%0d, want 0",1
                  , '#',2,vlSelfRef.decode_tb__DOT__dut__DOT__wb_sel);
    __Vtask_decode_tb__DOT__result__ok_98 = (0U == (::IData)(vlSelfRef.decode_tb__DOT__dut__DOT__wb_sel));
    vlSelfRef.decode_tb__DOT__checks = ((::IData)(1U) 
                                        + vlSelfRef.decode_tb__DOT__checks);
    if (__Vtask_decode_tb__DOT__result__ok_98) {
        VL_WRITEF_NX("  ok    %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_99));
    } else {
        vlSelfRef.decode_tb__DOT__errors = ((::IData)(1U) 
                                            + vlSelfRef.decode_tb__DOT__errors);
        VL_WRITEF_NX("  FAIL  %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_99));
    }
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_101
                  ,"srli s2, a7, 31: mem_read=%0d, want 0",1
                  , '#',1,vlSelfRef.decode_tb__DOT__dut__DOT__mem_read);
    __Vtask_decode_tb__DOT__result__ok_100 = (1U & 
                                              (~ (::IData)(vlSelfRef.decode_tb__DOT__dut__DOT__mem_read)));
    vlSelfRef.decode_tb__DOT__checks = ((::IData)(1U) 
                                        + vlSelfRef.decode_tb__DOT__checks);
    if (__Vtask_decode_tb__DOT__result__ok_100) {
        VL_WRITEF_NX("  ok    %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_101));
    } else {
        vlSelfRef.decode_tb__DOT__errors = ((::IData)(1U) 
                                            + vlSelfRef.decode_tb__DOT__errors);
        VL_WRITEF_NX("  FAIL  %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_101));
    }
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_103
                  ,"srli s2, a7, 31: mem_write=%0d, want 0",1
                  , '#',1,vlSelfRef.decode_tb__DOT__dut__DOT__mem_write);
    __Vtask_decode_tb__DOT__result__ok_102 = (1U & 
                                              (~ (::IData)(vlSelfRef.decode_tb__DOT__dut__DOT__mem_write)));
    vlSelfRef.decode_tb__DOT__checks = ((::IData)(1U) 
                                        + vlSelfRef.decode_tb__DOT__checks);
    if (__Vtask_decode_tb__DOT__result__ok_102) {
        VL_WRITEF_NX("  ok    %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_103));
    } else {
        vlSelfRef.decode_tb__DOT__errors = ((::IData)(1U) 
                                            + vlSelfRef.decode_tb__DOT__errors);
        VL_WRITEF_NX("  FAIL  %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_103));
    }
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_105
                  ,"srli s2, a7, 31: is_branch=%0d, want 0",1
                  , '#',1,vlSelfRef.decode_tb__DOT__dut__DOT__is_branch);
    __Vtask_decode_tb__DOT__result__ok_104 = (1U & 
                                              (~ (::IData)(vlSelfRef.decode_tb__DOT__dut__DOT__is_branch)));
    vlSelfRef.decode_tb__DOT__checks = ((::IData)(1U) 
                                        + vlSelfRef.decode_tb__DOT__checks);
    if (__Vtask_decode_tb__DOT__result__ok_104) {
        VL_WRITEF_NX("  ok    %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_105));
    } else {
        vlSelfRef.decode_tb__DOT__errors = ((::IData)(1U) 
                                            + vlSelfRef.decode_tb__DOT__errors);
        VL_WRITEF_NX("  FAIL  %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_105));
    }
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_107
                  ,"srli s2, a7, 31: is_jal=%0d, want 0",1
                  , '#',1,vlSelfRef.decode_tb__DOT__dut__DOT__is_jal);
    __Vtask_decode_tb__DOT__result__ok_106 = (1U & 
                                              (~ (::IData)(vlSelfRef.decode_tb__DOT__dut__DOT__is_jal)));
    vlSelfRef.decode_tb__DOT__checks = ((::IData)(1U) 
                                        + vlSelfRef.decode_tb__DOT__checks);
    if (__Vtask_decode_tb__DOT__result__ok_106) {
        VL_WRITEF_NX("  ok    %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_107));
    } else {
        vlSelfRef.decode_tb__DOT__errors = ((::IData)(1U) 
                                            + vlSelfRef.decode_tb__DOT__errors);
        VL_WRITEF_NX("  FAIL  %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_107));
    }
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_109
                  ,"srli s2, a7, 31: is_jalr=%0d, want 0",1
                  , '#',1,vlSelfRef.decode_tb__DOT__dut__DOT__is_jalr);
    __Vtask_decode_tb__DOT__result__ok_108 = (1U & 
                                              (~ (::IData)(vlSelfRef.decode_tb__DOT__dut__DOT__is_jalr)));
    vlSelfRef.decode_tb__DOT__checks = ((::IData)(1U) 
                                        + vlSelfRef.decode_tb__DOT__checks);
    if (__Vtask_decode_tb__DOT__result__ok_108) {
        VL_WRITEF_NX("  ok    %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_109));
    } else {
        vlSelfRef.decode_tb__DOT__errors = ((::IData)(1U) 
                                            + vlSelfRef.decode_tb__DOT__errors);
        VL_WRITEF_NX("  FAIL  %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_109));
    }
    vlSelfRef.decode_tb__DOT__instr = 0x00333bb3U;
    co_await vlSelfRef.__Vnontrivs.__VdlySched.delay(1ULL, 
                                                     nullptr, 
                                                     "decode_tb.sv", 
                                                     88);
    vlSelfRef.__VtraceActivity[2U] = 1U;
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_111
                  ,"sltu s7, t1, gp: rs1=%0d rs2=%0d rd=%0d funct3=%0d, want 6 3 23 3",4
                  , '#',5,(0x0000001fU & (vlSelfRef.decode_tb__DOT__instr 
                                          >> 0x0000000fU))
                  , '#',5,(0x0000001fU & (vlSelfRef.decode_tb__DOT__instr 
                                          >> 0x00000014U))
                  , '#',5,(0x0000001fU & (vlSelfRef.decode_tb__DOT__instr 
                                          >> 7U)), '#',3,
                  (7U & (vlSelfRef.decode_tb__DOT__instr 
                         >> 0x0000000cU)));
    __Vtask_decode_tb__DOT__result__ok_110 = (::IData)(
                                                       (0x00333b80U 
                                                        == 
                                                        (0x01ffff80U 
                                                         & vlSelfRef.decode_tb__DOT__instr)));
    vlSelfRef.decode_tb__DOT__checks = ((::IData)(1U) 
                                        + vlSelfRef.decode_tb__DOT__checks);
    if (__Vtask_decode_tb__DOT__result__ok_110) {
        VL_WRITEF_NX("  ok    %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_111));
    } else {
        vlSelfRef.decode_tb__DOT__errors = ((::IData)(1U) 
                                            + vlSelfRef.decode_tb__DOT__errors);
        VL_WRITEF_NX("  FAIL  %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_111));
    }
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_113
                  ,"sltu s7, t1, gp: alu_op=%0d, want 4",1
                  , '#',4,vlSelfRef.decode_tb__DOT__dut__DOT__alu_op);
    __Vtask_decode_tb__DOT__result__ok_112 = (4U == (::IData)(vlSelfRef.decode_tb__DOT__dut__DOT__alu_op));
    vlSelfRef.decode_tb__DOT__checks = ((::IData)(1U) 
                                        + vlSelfRef.decode_tb__DOT__checks);
    if (__Vtask_decode_tb__DOT__result__ok_112) {
        VL_WRITEF_NX("  ok    %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_113));
    } else {
        vlSelfRef.decode_tb__DOT__errors = ((::IData)(1U) 
                                            + vlSelfRef.decode_tb__DOT__errors);
        VL_WRITEF_NX("  FAIL  %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_113));
    }
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_115
                  ,"sltu s7, t1, gp: a_sel=%0d, want 0",1
                  , '#',2,vlSelfRef.decode_tb__DOT__dut__DOT__a_sel);
    __Vtask_decode_tb__DOT__result__ok_114 = (0U == (::IData)(vlSelfRef.decode_tb__DOT__dut__DOT__a_sel));
    vlSelfRef.decode_tb__DOT__checks = ((::IData)(1U) 
                                        + vlSelfRef.decode_tb__DOT__checks);
    if (__Vtask_decode_tb__DOT__result__ok_114) {
        VL_WRITEF_NX("  ok    %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_115));
    } else {
        vlSelfRef.decode_tb__DOT__errors = ((::IData)(1U) 
                                            + vlSelfRef.decode_tb__DOT__errors);
        VL_WRITEF_NX("  FAIL  %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_115));
    }
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_117
                  ,"sltu s7, t1, gp: b_imm=%0d, want 0",1
                  , '#',1,vlSelfRef.decode_tb__DOT__dut__DOT__b_imm);
    __Vtask_decode_tb__DOT__result__ok_116 = (1U & 
                                              (~ (::IData)(vlSelfRef.decode_tb__DOT__dut__DOT__b_imm)));
    vlSelfRef.decode_tb__DOT__checks = ((::IData)(1U) 
                                        + vlSelfRef.decode_tb__DOT__checks);
    if (__Vtask_decode_tb__DOT__result__ok_116) {
        VL_WRITEF_NX("  ok    %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_117));
    } else {
        vlSelfRef.decode_tb__DOT__errors = ((::IData)(1U) 
                                            + vlSelfRef.decode_tb__DOT__errors);
        VL_WRITEF_NX("  FAIL  %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_117));
    }
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_119
                  ,"sltu s7, t1, gp: reg_write=%0d, want 1",1
                  , '#',1,vlSelfRef.decode_tb__DOT__dut__DOT__reg_write);
    __Vtask_decode_tb__DOT__result__ok_118 = vlSelfRef.decode_tb__DOT__dut__DOT__reg_write;
    vlSelfRef.decode_tb__DOT__checks = ((::IData)(1U) 
                                        + vlSelfRef.decode_tb__DOT__checks);
    if (__Vtask_decode_tb__DOT__result__ok_118) {
        VL_WRITEF_NX("  ok    %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_119));
    } else {
        vlSelfRef.decode_tb__DOT__errors = ((::IData)(1U) 
                                            + vlSelfRef.decode_tb__DOT__errors);
        VL_WRITEF_NX("  FAIL  %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_119));
    }
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_121
                  ,"sltu s7, t1, gp: wb_sel=%0d, want 0",1
                  , '#',2,vlSelfRef.decode_tb__DOT__dut__DOT__wb_sel);
    __Vtask_decode_tb__DOT__result__ok_120 = (0U == (::IData)(vlSelfRef.decode_tb__DOT__dut__DOT__wb_sel));
    vlSelfRef.decode_tb__DOT__checks = ((::IData)(1U) 
                                        + vlSelfRef.decode_tb__DOT__checks);
    if (__Vtask_decode_tb__DOT__result__ok_120) {
        VL_WRITEF_NX("  ok    %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_121));
    } else {
        vlSelfRef.decode_tb__DOT__errors = ((::IData)(1U) 
                                            + vlSelfRef.decode_tb__DOT__errors);
        VL_WRITEF_NX("  FAIL  %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_121));
    }
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_123
                  ,"sltu s7, t1, gp: mem_read=%0d, want 0",1
                  , '#',1,vlSelfRef.decode_tb__DOT__dut__DOT__mem_read);
    __Vtask_decode_tb__DOT__result__ok_122 = (1U & 
                                              (~ (::IData)(vlSelfRef.decode_tb__DOT__dut__DOT__mem_read)));
    vlSelfRef.decode_tb__DOT__checks = ((::IData)(1U) 
                                        + vlSelfRef.decode_tb__DOT__checks);
    if (__Vtask_decode_tb__DOT__result__ok_122) {
        VL_WRITEF_NX("  ok    %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_123));
    } else {
        vlSelfRef.decode_tb__DOT__errors = ((::IData)(1U) 
                                            + vlSelfRef.decode_tb__DOT__errors);
        VL_WRITEF_NX("  FAIL  %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_123));
    }
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_125
                  ,"sltu s7, t1, gp: mem_write=%0d, want 0",1
                  , '#',1,vlSelfRef.decode_tb__DOT__dut__DOT__mem_write);
    __Vtask_decode_tb__DOT__result__ok_124 = (1U & 
                                              (~ (::IData)(vlSelfRef.decode_tb__DOT__dut__DOT__mem_write)));
    vlSelfRef.decode_tb__DOT__checks = ((::IData)(1U) 
                                        + vlSelfRef.decode_tb__DOT__checks);
    if (__Vtask_decode_tb__DOT__result__ok_124) {
        VL_WRITEF_NX("  ok    %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_125));
    } else {
        vlSelfRef.decode_tb__DOT__errors = ((::IData)(1U) 
                                            + vlSelfRef.decode_tb__DOT__errors);
        VL_WRITEF_NX("  FAIL  %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_125));
    }
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_127
                  ,"sltu s7, t1, gp: is_branch=%0d, want 0",1
                  , '#',1,vlSelfRef.decode_tb__DOT__dut__DOT__is_branch);
    __Vtask_decode_tb__DOT__result__ok_126 = (1U & 
                                              (~ (::IData)(vlSelfRef.decode_tb__DOT__dut__DOT__is_branch)));
    vlSelfRef.decode_tb__DOT__checks = ((::IData)(1U) 
                                        + vlSelfRef.decode_tb__DOT__checks);
    if (__Vtask_decode_tb__DOT__result__ok_126) {
        VL_WRITEF_NX("  ok    %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_127));
    } else {
        vlSelfRef.decode_tb__DOT__errors = ((::IData)(1U) 
                                            + vlSelfRef.decode_tb__DOT__errors);
        VL_WRITEF_NX("  FAIL  %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_127));
    }
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_129
                  ,"sltu s7, t1, gp: is_jal=%0d, want 0",1
                  , '#',1,vlSelfRef.decode_tb__DOT__dut__DOT__is_jal);
    __Vtask_decode_tb__DOT__result__ok_128 = (1U & 
                                              (~ (::IData)(vlSelfRef.decode_tb__DOT__dut__DOT__is_jal)));
    vlSelfRef.decode_tb__DOT__checks = ((::IData)(1U) 
                                        + vlSelfRef.decode_tb__DOT__checks);
    if (__Vtask_decode_tb__DOT__result__ok_128) {
        VL_WRITEF_NX("  ok    %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_129));
    } else {
        vlSelfRef.decode_tb__DOT__errors = ((::IData)(1U) 
                                            + vlSelfRef.decode_tb__DOT__errors);
        VL_WRITEF_NX("  FAIL  %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_129));
    }
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_131
                  ,"sltu s7, t1, gp: is_jalr=%0d, want 0",1
                  , '#',1,vlSelfRef.decode_tb__DOT__dut__DOT__is_jalr);
    __Vtask_decode_tb__DOT__result__ok_130 = (1U & 
                                              (~ (::IData)(vlSelfRef.decode_tb__DOT__dut__DOT__is_jalr)));
    vlSelfRef.decode_tb__DOT__checks = ((::IData)(1U) 
                                        + vlSelfRef.decode_tb__DOT__checks);
    if (__Vtask_decode_tb__DOT__result__ok_130) {
        VL_WRITEF_NX("  ok    %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_131));
    } else {
        vlSelfRef.decode_tb__DOT__errors = ((::IData)(1U) 
                                            + vlSelfRef.decode_tb__DOT__errors);
        VL_WRITEF_NX("  FAIL  %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_131));
    }
    vlSelfRef.decode_tb__DOT__instr = 0x0007c703U;
    co_await vlSelfRef.__Vnontrivs.__VdlySched.delay(1ULL, 
                                                     nullptr, 
                                                     "decode_tb.sv", 
                                                     100);
    vlSelfRef.__VtraceActivity[2U] = 1U;
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_133
                  ,"lbu a4, 0(a5): rs1=%0d rs2=%0d rd=%0d funct3=%0d, want 15 0 14 4",4
                  , '#',5,(0x0000001fU & (vlSelfRef.decode_tb__DOT__instr 
                                          >> 0x0000000fU))
                  , '#',5,(0x0000001fU & (vlSelfRef.decode_tb__DOT__instr 
                                          >> 0x00000014U))
                  , '#',5,(0x0000001fU & (vlSelfRef.decode_tb__DOT__instr 
                                          >> 7U)), '#',3,
                  (7U & (vlSelfRef.decode_tb__DOT__instr 
                         >> 0x0000000cU)));
    __Vtask_decode_tb__DOT__result__ok_132 = (::IData)(
                                                       (0x0007c700U 
                                                        == 
                                                        (0x01ffff80U 
                                                         & vlSelfRef.decode_tb__DOT__instr)));
    vlSelfRef.decode_tb__DOT__checks = ((::IData)(1U) 
                                        + vlSelfRef.decode_tb__DOT__checks);
    if (__Vtask_decode_tb__DOT__result__ok_132) {
        VL_WRITEF_NX("  ok    %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_133));
    } else {
        vlSelfRef.decode_tb__DOT__errors = ((::IData)(1U) 
                                            + vlSelfRef.decode_tb__DOT__errors);
        VL_WRITEF_NX("  FAIL  %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_133));
    }
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_135
                  ,"lbu a4, 0(a5): alu_op=%0d, want 0",1
                  , '#',4,vlSelfRef.decode_tb__DOT__dut__DOT__alu_op);
    __Vtask_decode_tb__DOT__result__ok_134 = (0U == (::IData)(vlSelfRef.decode_tb__DOT__dut__DOT__alu_op));
    vlSelfRef.decode_tb__DOT__checks = ((::IData)(1U) 
                                        + vlSelfRef.decode_tb__DOT__checks);
    if (__Vtask_decode_tb__DOT__result__ok_134) {
        VL_WRITEF_NX("  ok    %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_135));
    } else {
        vlSelfRef.decode_tb__DOT__errors = ((::IData)(1U) 
                                            + vlSelfRef.decode_tb__DOT__errors);
        VL_WRITEF_NX("  FAIL  %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_135));
    }
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_137
                  ,"lbu a4, 0(a5): a_sel=%0d, want 0",1
                  , '#',2,vlSelfRef.decode_tb__DOT__dut__DOT__a_sel);
    __Vtask_decode_tb__DOT__result__ok_136 = (0U == (::IData)(vlSelfRef.decode_tb__DOT__dut__DOT__a_sel));
    vlSelfRef.decode_tb__DOT__checks = ((::IData)(1U) 
                                        + vlSelfRef.decode_tb__DOT__checks);
    if (__Vtask_decode_tb__DOT__result__ok_136) {
        VL_WRITEF_NX("  ok    %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_137));
    } else {
        vlSelfRef.decode_tb__DOT__errors = ((::IData)(1U) 
                                            + vlSelfRef.decode_tb__DOT__errors);
        VL_WRITEF_NX("  FAIL  %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_137));
    }
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_139
                  ,"lbu a4, 0(a5): b_imm=%0d, want 1",1
                  , '#',1,vlSelfRef.decode_tb__DOT__dut__DOT__b_imm);
    __Vtask_decode_tb__DOT__result__ok_138 = vlSelfRef.decode_tb__DOT__dut__DOT__b_imm;
    vlSelfRef.decode_tb__DOT__checks = ((::IData)(1U) 
                                        + vlSelfRef.decode_tb__DOT__checks);
    if (__Vtask_decode_tb__DOT__result__ok_138) {
        VL_WRITEF_NX("  ok    %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_139));
    } else {
        vlSelfRef.decode_tb__DOT__errors = ((::IData)(1U) 
                                            + vlSelfRef.decode_tb__DOT__errors);
        VL_WRITEF_NX("  FAIL  %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_139));
    }
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_141
                  ,"lbu a4, 0(a5): reg_write=%0d, want 1",1
                  , '#',1,vlSelfRef.decode_tb__DOT__dut__DOT__reg_write);
    __Vtask_decode_tb__DOT__result__ok_140 = vlSelfRef.decode_tb__DOT__dut__DOT__reg_write;
    vlSelfRef.decode_tb__DOT__checks = ((::IData)(1U) 
                                        + vlSelfRef.decode_tb__DOT__checks);
    if (__Vtask_decode_tb__DOT__result__ok_140) {
        VL_WRITEF_NX("  ok    %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_141));
    } else {
        vlSelfRef.decode_tb__DOT__errors = ((::IData)(1U) 
                                            + vlSelfRef.decode_tb__DOT__errors);
        VL_WRITEF_NX("  FAIL  %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_141));
    }
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_143
                  ,"lbu a4, 0(a5): wb_sel=%0d, want 1",1
                  , '#',2,vlSelfRef.decode_tb__DOT__dut__DOT__wb_sel);
    __Vtask_decode_tb__DOT__result__ok_142 = (1U == (::IData)(vlSelfRef.decode_tb__DOT__dut__DOT__wb_sel));
    vlSelfRef.decode_tb__DOT__checks = ((::IData)(1U) 
                                        + vlSelfRef.decode_tb__DOT__checks);
    if (__Vtask_decode_tb__DOT__result__ok_142) {
        VL_WRITEF_NX("  ok    %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_143));
    } else {
        vlSelfRef.decode_tb__DOT__errors = ((::IData)(1U) 
                                            + vlSelfRef.decode_tb__DOT__errors);
        VL_WRITEF_NX("  FAIL  %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_143));
    }
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_145
                  ,"lbu a4, 0(a5): mem_read=%0d, want 1",1
                  , '#',1,vlSelfRef.decode_tb__DOT__dut__DOT__mem_read);
    __Vtask_decode_tb__DOT__result__ok_144 = vlSelfRef.decode_tb__DOT__dut__DOT__mem_read;
    vlSelfRef.decode_tb__DOT__checks = ((::IData)(1U) 
                                        + vlSelfRef.decode_tb__DOT__checks);
    if (__Vtask_decode_tb__DOT__result__ok_144) {
        VL_WRITEF_NX("  ok    %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_145));
    } else {
        vlSelfRef.decode_tb__DOT__errors = ((::IData)(1U) 
                                            + vlSelfRef.decode_tb__DOT__errors);
        VL_WRITEF_NX("  FAIL  %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_145));
    }
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_147
                  ,"lbu a4, 0(a5): mem_write=%0d, want 0",1
                  , '#',1,vlSelfRef.decode_tb__DOT__dut__DOT__mem_write);
    __Vtask_decode_tb__DOT__result__ok_146 = (1U & 
                                              (~ (::IData)(vlSelfRef.decode_tb__DOT__dut__DOT__mem_write)));
    vlSelfRef.decode_tb__DOT__checks = ((::IData)(1U) 
                                        + vlSelfRef.decode_tb__DOT__checks);
    if (__Vtask_decode_tb__DOT__result__ok_146) {
        VL_WRITEF_NX("  ok    %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_147));
    } else {
        vlSelfRef.decode_tb__DOT__errors = ((::IData)(1U) 
                                            + vlSelfRef.decode_tb__DOT__errors);
        VL_WRITEF_NX("  FAIL  %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_147));
    }
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_149
                  ,"lbu a4, 0(a5): is_branch=%0d, want 0",1
                  , '#',1,vlSelfRef.decode_tb__DOT__dut__DOT__is_branch);
    __Vtask_decode_tb__DOT__result__ok_148 = (1U & 
                                              (~ (::IData)(vlSelfRef.decode_tb__DOT__dut__DOT__is_branch)));
    vlSelfRef.decode_tb__DOT__checks = ((::IData)(1U) 
                                        + vlSelfRef.decode_tb__DOT__checks);
    if (__Vtask_decode_tb__DOT__result__ok_148) {
        VL_WRITEF_NX("  ok    %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_149));
    } else {
        vlSelfRef.decode_tb__DOT__errors = ((::IData)(1U) 
                                            + vlSelfRef.decode_tb__DOT__errors);
        VL_WRITEF_NX("  FAIL  %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_149));
    }
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_151
                  ,"lbu a4, 0(a5): is_jal=%0d, want 0",1
                  , '#',1,vlSelfRef.decode_tb__DOT__dut__DOT__is_jal);
    __Vtask_decode_tb__DOT__result__ok_150 = (1U & 
                                              (~ (::IData)(vlSelfRef.decode_tb__DOT__dut__DOT__is_jal)));
    vlSelfRef.decode_tb__DOT__checks = ((::IData)(1U) 
                                        + vlSelfRef.decode_tb__DOT__checks);
    if (__Vtask_decode_tb__DOT__result__ok_150) {
        VL_WRITEF_NX("  ok    %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_151));
    } else {
        vlSelfRef.decode_tb__DOT__errors = ((::IData)(1U) 
                                            + vlSelfRef.decode_tb__DOT__errors);
        VL_WRITEF_NX("  FAIL  %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_151));
    }
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_153
                  ,"lbu a4, 0(a5): is_jalr=%0d, want 0",1
                  , '#',1,vlSelfRef.decode_tb__DOT__dut__DOT__is_jalr);
    __Vtask_decode_tb__DOT__result__ok_152 = (1U & 
                                              (~ (::IData)(vlSelfRef.decode_tb__DOT__dut__DOT__is_jalr)));
    vlSelfRef.decode_tb__DOT__checks = ((::IData)(1U) 
                                        + vlSelfRef.decode_tb__DOT__checks);
    if (__Vtask_decode_tb__DOT__result__ok_152) {
        VL_WRITEF_NX("  ok    %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_153));
    } else {
        vlSelfRef.decode_tb__DOT__errors = ((::IData)(1U) 
                                            + vlSelfRef.decode_tb__DOT__errors);
        VL_WRITEF_NX("  FAIL  %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_153));
    }
    vlSelfRef.decode_tb__DOT__instr = 0x00812c23U;
    co_await vlSelfRef.__Vnontrivs.__VdlySched.delay(1ULL, 
                                                     nullptr, 
                                                     "decode_tb.sv", 
                                                     112);
    vlSelfRef.__VtraceActivity[2U] = 1U;
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_155
                  ,"sw s0, 24(sp): rs1=%0d rs2=%0d rd=%0d funct3=%0d, want 2 8 24 2",4
                  , '#',5,(0x0000001fU & (vlSelfRef.decode_tb__DOT__instr 
                                          >> 0x0000000fU))
                  , '#',5,(0x0000001fU & (vlSelfRef.decode_tb__DOT__instr 
                                          >> 0x00000014U))
                  , '#',5,(0x0000001fU & (vlSelfRef.decode_tb__DOT__instr 
                                          >> 7U)), '#',3,
                  (7U & (vlSelfRef.decode_tb__DOT__instr 
                         >> 0x0000000cU)));
    __Vtask_decode_tb__DOT__result__ok_154 = (::IData)(
                                                       (0x00812c00U 
                                                        == 
                                                        (0x01ffff80U 
                                                         & vlSelfRef.decode_tb__DOT__instr)));
    vlSelfRef.decode_tb__DOT__checks = ((::IData)(1U) 
                                        + vlSelfRef.decode_tb__DOT__checks);
    if (__Vtask_decode_tb__DOT__result__ok_154) {
        VL_WRITEF_NX("  ok    %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_155));
    } else {
        vlSelfRef.decode_tb__DOT__errors = ((::IData)(1U) 
                                            + vlSelfRef.decode_tb__DOT__errors);
        VL_WRITEF_NX("  FAIL  %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_155));
    }
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_157
                  ,"sw s0, 24(sp): alu_op=%0d, want 0",1
                  , '#',4,vlSelfRef.decode_tb__DOT__dut__DOT__alu_op);
    __Vtask_decode_tb__DOT__result__ok_156 = (0U == (::IData)(vlSelfRef.decode_tb__DOT__dut__DOT__alu_op));
    vlSelfRef.decode_tb__DOT__checks = ((::IData)(1U) 
                                        + vlSelfRef.decode_tb__DOT__checks);
    if (__Vtask_decode_tb__DOT__result__ok_156) {
        VL_WRITEF_NX("  ok    %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_157));
    } else {
        vlSelfRef.decode_tb__DOT__errors = ((::IData)(1U) 
                                            + vlSelfRef.decode_tb__DOT__errors);
        VL_WRITEF_NX("  FAIL  %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_157));
    }
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_159
                  ,"sw s0, 24(sp): a_sel=%0d, want 0",1
                  , '#',2,vlSelfRef.decode_tb__DOT__dut__DOT__a_sel);
    __Vtask_decode_tb__DOT__result__ok_158 = (0U == (::IData)(vlSelfRef.decode_tb__DOT__dut__DOT__a_sel));
    vlSelfRef.decode_tb__DOT__checks = ((::IData)(1U) 
                                        + vlSelfRef.decode_tb__DOT__checks);
    if (__Vtask_decode_tb__DOT__result__ok_158) {
        VL_WRITEF_NX("  ok    %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_159));
    } else {
        vlSelfRef.decode_tb__DOT__errors = ((::IData)(1U) 
                                            + vlSelfRef.decode_tb__DOT__errors);
        VL_WRITEF_NX("  FAIL  %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_159));
    }
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_161
                  ,"sw s0, 24(sp): b_imm=%0d, want 1",1
                  , '#',1,vlSelfRef.decode_tb__DOT__dut__DOT__b_imm);
    __Vtask_decode_tb__DOT__result__ok_160 = vlSelfRef.decode_tb__DOT__dut__DOT__b_imm;
    vlSelfRef.decode_tb__DOT__checks = ((::IData)(1U) 
                                        + vlSelfRef.decode_tb__DOT__checks);
    if (__Vtask_decode_tb__DOT__result__ok_160) {
        VL_WRITEF_NX("  ok    %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_161));
    } else {
        vlSelfRef.decode_tb__DOT__errors = ((::IData)(1U) 
                                            + vlSelfRef.decode_tb__DOT__errors);
        VL_WRITEF_NX("  FAIL  %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_161));
    }
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_163
                  ,"sw s0, 24(sp): reg_write=%0d, want 0",1
                  , '#',1,vlSelfRef.decode_tb__DOT__dut__DOT__reg_write);
    __Vtask_decode_tb__DOT__result__ok_162 = (1U & 
                                              (~ (::IData)(vlSelfRef.decode_tb__DOT__dut__DOT__reg_write)));
    vlSelfRef.decode_tb__DOT__checks = ((::IData)(1U) 
                                        + vlSelfRef.decode_tb__DOT__checks);
    if (__Vtask_decode_tb__DOT__result__ok_162) {
        VL_WRITEF_NX("  ok    %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_163));
    } else {
        vlSelfRef.decode_tb__DOT__errors = ((::IData)(1U) 
                                            + vlSelfRef.decode_tb__DOT__errors);
        VL_WRITEF_NX("  FAIL  %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_163));
    }
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_165
                  ,"sw s0, 24(sp): mem_read=%0d, want 0",1
                  , '#',1,vlSelfRef.decode_tb__DOT__dut__DOT__mem_read);
    __Vtask_decode_tb__DOT__result__ok_164 = (1U & 
                                              (~ (::IData)(vlSelfRef.decode_tb__DOT__dut__DOT__mem_read)));
    vlSelfRef.decode_tb__DOT__checks = ((::IData)(1U) 
                                        + vlSelfRef.decode_tb__DOT__checks);
    if (__Vtask_decode_tb__DOT__result__ok_164) {
        VL_WRITEF_NX("  ok    %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_165));
    } else {
        vlSelfRef.decode_tb__DOT__errors = ((::IData)(1U) 
                                            + vlSelfRef.decode_tb__DOT__errors);
        VL_WRITEF_NX("  FAIL  %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_165));
    }
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_167
                  ,"sw s0, 24(sp): mem_write=%0d, want 1",1
                  , '#',1,vlSelfRef.decode_tb__DOT__dut__DOT__mem_write);
    __Vtask_decode_tb__DOT__result__ok_166 = vlSelfRef.decode_tb__DOT__dut__DOT__mem_write;
    vlSelfRef.decode_tb__DOT__checks = ((::IData)(1U) 
                                        + vlSelfRef.decode_tb__DOT__checks);
    if (__Vtask_decode_tb__DOT__result__ok_166) {
        VL_WRITEF_NX("  ok    %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_167));
    } else {
        vlSelfRef.decode_tb__DOT__errors = ((::IData)(1U) 
                                            + vlSelfRef.decode_tb__DOT__errors);
        VL_WRITEF_NX("  FAIL  %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_167));
    }
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_169
                  ,"sw s0, 24(sp): is_branch=%0d, want 0",1
                  , '#',1,vlSelfRef.decode_tb__DOT__dut__DOT__is_branch);
    __Vtask_decode_tb__DOT__result__ok_168 = (1U & 
                                              (~ (::IData)(vlSelfRef.decode_tb__DOT__dut__DOT__is_branch)));
    vlSelfRef.decode_tb__DOT__checks = ((::IData)(1U) 
                                        + vlSelfRef.decode_tb__DOT__checks);
    if (__Vtask_decode_tb__DOT__result__ok_168) {
        VL_WRITEF_NX("  ok    %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_169));
    } else {
        vlSelfRef.decode_tb__DOT__errors = ((::IData)(1U) 
                                            + vlSelfRef.decode_tb__DOT__errors);
        VL_WRITEF_NX("  FAIL  %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_169));
    }
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_171
                  ,"sw s0, 24(sp): is_jal=%0d, want 0",1
                  , '#',1,vlSelfRef.decode_tb__DOT__dut__DOT__is_jal);
    __Vtask_decode_tb__DOT__result__ok_170 = (1U & 
                                              (~ (::IData)(vlSelfRef.decode_tb__DOT__dut__DOT__is_jal)));
    vlSelfRef.decode_tb__DOT__checks = ((::IData)(1U) 
                                        + vlSelfRef.decode_tb__DOT__checks);
    if (__Vtask_decode_tb__DOT__result__ok_170) {
        VL_WRITEF_NX("  ok    %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_171));
    } else {
        vlSelfRef.decode_tb__DOT__errors = ((::IData)(1U) 
                                            + vlSelfRef.decode_tb__DOT__errors);
        VL_WRITEF_NX("  FAIL  %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_171));
    }
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_173
                  ,"sw s0, 24(sp): is_jalr=%0d, want 0",1
                  , '#',1,vlSelfRef.decode_tb__DOT__dut__DOT__is_jalr);
    __Vtask_decode_tb__DOT__result__ok_172 = (1U & 
                                              (~ (::IData)(vlSelfRef.decode_tb__DOT__dut__DOT__is_jalr)));
    vlSelfRef.decode_tb__DOT__checks = ((::IData)(1U) 
                                        + vlSelfRef.decode_tb__DOT__checks);
    if (__Vtask_decode_tb__DOT__result__ok_172) {
        VL_WRITEF_NX("  ok    %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_173));
    } else {
        vlSelfRef.decode_tb__DOT__errors = ((::IData)(1U) 
                                            + vlSelfRef.decode_tb__DOT__errors);
        VL_WRITEF_NX("  FAIL  %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_173));
    }
    vlSelfRef.decode_tb__DOT__instr = 0xfe071ae3U;
    co_await vlSelfRef.__Vnontrivs.__VdlySched.delay(1ULL, 
                                                     nullptr, 
                                                     "decode_tb.sv", 
                                                     123);
    vlSelfRef.__VtraceActivity[2U] = 1U;
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_175
                  ,"bnez a4, -12: rs1=%0d rs2=%0d rd=%0d funct3=%0d, want 14 0 21 1",4
                  , '#',5,(0x0000001fU & (vlSelfRef.decode_tb__DOT__instr 
                                          >> 0x0000000fU))
                  , '#',5,(0x0000001fU & (vlSelfRef.decode_tb__DOT__instr 
                                          >> 0x00000014U))
                  , '#',5,(0x0000001fU & (vlSelfRef.decode_tb__DOT__instr 
                                          >> 7U)), '#',3,
                  (7U & (vlSelfRef.decode_tb__DOT__instr 
                         >> 0x0000000cU)));
    __Vtask_decode_tb__DOT__result__ok_174 = (::IData)(
                                                       (0x00071a80U 
                                                        == 
                                                        (0x01ffff80U 
                                                         & vlSelfRef.decode_tb__DOT__instr)));
    vlSelfRef.decode_tb__DOT__checks = ((::IData)(1U) 
                                        + vlSelfRef.decode_tb__DOT__checks);
    if (__Vtask_decode_tb__DOT__result__ok_174) {
        VL_WRITEF_NX("  ok    %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_175));
    } else {
        vlSelfRef.decode_tb__DOT__errors = ((::IData)(1U) 
                                            + vlSelfRef.decode_tb__DOT__errors);
        VL_WRITEF_NX("  FAIL  %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_175));
    }
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_177
                  ,"bnez a4, -12: reg_write=%0d, want 0",1
                  , '#',1,vlSelfRef.decode_tb__DOT__dut__DOT__reg_write);
    __Vtask_decode_tb__DOT__result__ok_176 = (1U & 
                                              (~ (::IData)(vlSelfRef.decode_tb__DOT__dut__DOT__reg_write)));
    vlSelfRef.decode_tb__DOT__checks = ((::IData)(1U) 
                                        + vlSelfRef.decode_tb__DOT__checks);
    if (__Vtask_decode_tb__DOT__result__ok_176) {
        VL_WRITEF_NX("  ok    %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_177));
    } else {
        vlSelfRef.decode_tb__DOT__errors = ((::IData)(1U) 
                                            + vlSelfRef.decode_tb__DOT__errors);
        VL_WRITEF_NX("  FAIL  %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_177));
    }
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_179
                  ,"bnez a4, -12: mem_read=%0d, want 0",1
                  , '#',1,vlSelfRef.decode_tb__DOT__dut__DOT__mem_read);
    __Vtask_decode_tb__DOT__result__ok_178 = (1U & 
                                              (~ (::IData)(vlSelfRef.decode_tb__DOT__dut__DOT__mem_read)));
    vlSelfRef.decode_tb__DOT__checks = ((::IData)(1U) 
                                        + vlSelfRef.decode_tb__DOT__checks);
    if (__Vtask_decode_tb__DOT__result__ok_178) {
        VL_WRITEF_NX("  ok    %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_179));
    } else {
        vlSelfRef.decode_tb__DOT__errors = ((::IData)(1U) 
                                            + vlSelfRef.decode_tb__DOT__errors);
        VL_WRITEF_NX("  FAIL  %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_179));
    }
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_181
                  ,"bnez a4, -12: mem_write=%0d, want 0",1
                  , '#',1,vlSelfRef.decode_tb__DOT__dut__DOT__mem_write);
    __Vtask_decode_tb__DOT__result__ok_180 = (1U & 
                                              (~ (::IData)(vlSelfRef.decode_tb__DOT__dut__DOT__mem_write)));
    vlSelfRef.decode_tb__DOT__checks = ((::IData)(1U) 
                                        + vlSelfRef.decode_tb__DOT__checks);
    if (__Vtask_decode_tb__DOT__result__ok_180) {
        VL_WRITEF_NX("  ok    %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_181));
    } else {
        vlSelfRef.decode_tb__DOT__errors = ((::IData)(1U) 
                                            + vlSelfRef.decode_tb__DOT__errors);
        VL_WRITEF_NX("  FAIL  %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_181));
    }
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_183
                  ,"bnez a4, -12: is_branch=%0d, want 1",1
                  , '#',1,vlSelfRef.decode_tb__DOT__dut__DOT__is_branch);
    __Vtask_decode_tb__DOT__result__ok_182 = vlSelfRef.decode_tb__DOT__dut__DOT__is_branch;
    vlSelfRef.decode_tb__DOT__checks = ((::IData)(1U) 
                                        + vlSelfRef.decode_tb__DOT__checks);
    if (__Vtask_decode_tb__DOT__result__ok_182) {
        VL_WRITEF_NX("  ok    %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_183));
    } else {
        vlSelfRef.decode_tb__DOT__errors = ((::IData)(1U) 
                                            + vlSelfRef.decode_tb__DOT__errors);
        VL_WRITEF_NX("  FAIL  %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_183));
    }
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_185
                  ,"bnez a4, -12: is_jal=%0d, want 0",1
                  , '#',1,vlSelfRef.decode_tb__DOT__dut__DOT__is_jal);
    __Vtask_decode_tb__DOT__result__ok_184 = (1U & 
                                              (~ (::IData)(vlSelfRef.decode_tb__DOT__dut__DOT__is_jal)));
    vlSelfRef.decode_tb__DOT__checks = ((::IData)(1U) 
                                        + vlSelfRef.decode_tb__DOT__checks);
    if (__Vtask_decode_tb__DOT__result__ok_184) {
        VL_WRITEF_NX("  ok    %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_185));
    } else {
        vlSelfRef.decode_tb__DOT__errors = ((::IData)(1U) 
                                            + vlSelfRef.decode_tb__DOT__errors);
        VL_WRITEF_NX("  FAIL  %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_185));
    }
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_187
                  ,"bnez a4, -12: is_jalr=%0d, want 0",1
                  , '#',1,vlSelfRef.decode_tb__DOT__dut__DOT__is_jalr);
    __Vtask_decode_tb__DOT__result__ok_186 = (1U & 
                                              (~ (::IData)(vlSelfRef.decode_tb__DOT__dut__DOT__is_jalr)));
    vlSelfRef.decode_tb__DOT__checks = ((::IData)(1U) 
                                        + vlSelfRef.decode_tb__DOT__checks);
    if (__Vtask_decode_tb__DOT__result__ok_186) {
        VL_WRITEF_NX("  ok    %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_187));
    } else {
        vlSelfRef.decode_tb__DOT__errors = ((::IData)(1U) 
                                            + vlSelfRef.decode_tb__DOT__errors);
        VL_WRITEF_NX("  FAIL  %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_187));
    }
    vlSelfRef.decode_tb__DOT__instr = 0xfedff06fU;
    co_await vlSelfRef.__Vnontrivs.__VdlySched.delay(1ULL, 
                                                     nullptr, 
                                                     "decode_tb.sv", 
                                                     131);
    vlSelfRef.__VtraceActivity[2U] = 1U;
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_189
                  ,"j -20 (jal zero): rs1=%0d rs2=%0d rd=%0d funct3=%0d, want 31 13 0 7",4
                  , '#',5,(0x0000001fU & (vlSelfRef.decode_tb__DOT__instr 
                                          >> 0x0000000fU))
                  , '#',5,(0x0000001fU & (vlSelfRef.decode_tb__DOT__instr 
                                          >> 0x00000014U))
                  , '#',5,(0x0000001fU & (vlSelfRef.decode_tb__DOT__instr 
                                          >> 7U)), '#',3,
                  (7U & (vlSelfRef.decode_tb__DOT__instr 
                         >> 0x0000000cU)));
    __Vtask_decode_tb__DOT__result__ok_188 = (::IData)(
                                                       (0x00dff000U 
                                                        == 
                                                        (0x01ffff80U 
                                                         & vlSelfRef.decode_tb__DOT__instr)));
    vlSelfRef.decode_tb__DOT__checks = ((::IData)(1U) 
                                        + vlSelfRef.decode_tb__DOT__checks);
    if (__Vtask_decode_tb__DOT__result__ok_188) {
        VL_WRITEF_NX("  ok    %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_189));
    } else {
        vlSelfRef.decode_tb__DOT__errors = ((::IData)(1U) 
                                            + vlSelfRef.decode_tb__DOT__errors);
        VL_WRITEF_NX("  FAIL  %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_189));
    }
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_191
                  ,"j -20 (jal zero): reg_write=%0d, want 1",1
                  , '#',1,vlSelfRef.decode_tb__DOT__dut__DOT__reg_write);
    __Vtask_decode_tb__DOT__result__ok_190 = vlSelfRef.decode_tb__DOT__dut__DOT__reg_write;
    vlSelfRef.decode_tb__DOT__checks = ((::IData)(1U) 
                                        + vlSelfRef.decode_tb__DOT__checks);
    if (__Vtask_decode_tb__DOT__result__ok_190) {
        VL_WRITEF_NX("  ok    %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_191));
    } else {
        vlSelfRef.decode_tb__DOT__errors = ((::IData)(1U) 
                                            + vlSelfRef.decode_tb__DOT__errors);
        VL_WRITEF_NX("  FAIL  %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_191));
    }
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_193
                  ,"j -20 (jal zero): wb_sel=%0d, want 2",1
                  , '#',2,vlSelfRef.decode_tb__DOT__dut__DOT__wb_sel);
    __Vtask_decode_tb__DOT__result__ok_192 = (2U == (::IData)(vlSelfRef.decode_tb__DOT__dut__DOT__wb_sel));
    vlSelfRef.decode_tb__DOT__checks = ((::IData)(1U) 
                                        + vlSelfRef.decode_tb__DOT__checks);
    if (__Vtask_decode_tb__DOT__result__ok_192) {
        VL_WRITEF_NX("  ok    %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_193));
    } else {
        vlSelfRef.decode_tb__DOT__errors = ((::IData)(1U) 
                                            + vlSelfRef.decode_tb__DOT__errors);
        VL_WRITEF_NX("  FAIL  %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_193));
    }
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_195
                  ,"j -20 (jal zero): mem_read=%0d, want 0",1
                  , '#',1,vlSelfRef.decode_tb__DOT__dut__DOT__mem_read);
    __Vtask_decode_tb__DOT__result__ok_194 = (1U & 
                                              (~ (::IData)(vlSelfRef.decode_tb__DOT__dut__DOT__mem_read)));
    vlSelfRef.decode_tb__DOT__checks = ((::IData)(1U) 
                                        + vlSelfRef.decode_tb__DOT__checks);
    if (__Vtask_decode_tb__DOT__result__ok_194) {
        VL_WRITEF_NX("  ok    %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_195));
    } else {
        vlSelfRef.decode_tb__DOT__errors = ((::IData)(1U) 
                                            + vlSelfRef.decode_tb__DOT__errors);
        VL_WRITEF_NX("  FAIL  %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_195));
    }
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_197
                  ,"j -20 (jal zero): mem_write=%0d, want 0",1
                  , '#',1,vlSelfRef.decode_tb__DOT__dut__DOT__mem_write);
    __Vtask_decode_tb__DOT__result__ok_196 = (1U & 
                                              (~ (::IData)(vlSelfRef.decode_tb__DOT__dut__DOT__mem_write)));
    vlSelfRef.decode_tb__DOT__checks = ((::IData)(1U) 
                                        + vlSelfRef.decode_tb__DOT__checks);
    if (__Vtask_decode_tb__DOT__result__ok_196) {
        VL_WRITEF_NX("  ok    %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_197));
    } else {
        vlSelfRef.decode_tb__DOT__errors = ((::IData)(1U) 
                                            + vlSelfRef.decode_tb__DOT__errors);
        VL_WRITEF_NX("  FAIL  %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_197));
    }
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_199
                  ,"j -20 (jal zero): is_branch=%0d, want 0",1
                  , '#',1,vlSelfRef.decode_tb__DOT__dut__DOT__is_branch);
    __Vtask_decode_tb__DOT__result__ok_198 = (1U & 
                                              (~ (::IData)(vlSelfRef.decode_tb__DOT__dut__DOT__is_branch)));
    vlSelfRef.decode_tb__DOT__checks = ((::IData)(1U) 
                                        + vlSelfRef.decode_tb__DOT__checks);
    if (__Vtask_decode_tb__DOT__result__ok_198) {
        VL_WRITEF_NX("  ok    %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_199));
    } else {
        vlSelfRef.decode_tb__DOT__errors = ((::IData)(1U) 
                                            + vlSelfRef.decode_tb__DOT__errors);
        VL_WRITEF_NX("  FAIL  %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_199));
    }
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_201
                  ,"j -20 (jal zero): is_jal=%0d, want 1",1
                  , '#',1,vlSelfRef.decode_tb__DOT__dut__DOT__is_jal);
    __Vtask_decode_tb__DOT__result__ok_200 = vlSelfRef.decode_tb__DOT__dut__DOT__is_jal;
    vlSelfRef.decode_tb__DOT__checks = ((::IData)(1U) 
                                        + vlSelfRef.decode_tb__DOT__checks);
    if (__Vtask_decode_tb__DOT__result__ok_200) {
        VL_WRITEF_NX("  ok    %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_201));
    } else {
        vlSelfRef.decode_tb__DOT__errors = ((::IData)(1U) 
                                            + vlSelfRef.decode_tb__DOT__errors);
        VL_WRITEF_NX("  FAIL  %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_201));
    }
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_203
                  ,"j -20 (jal zero): is_jalr=%0d, want 0",1
                  , '#',1,vlSelfRef.decode_tb__DOT__dut__DOT__is_jalr);
    __Vtask_decode_tb__DOT__result__ok_202 = (1U & 
                                              (~ (::IData)(vlSelfRef.decode_tb__DOT__dut__DOT__is_jalr)));
    vlSelfRef.decode_tb__DOT__checks = ((::IData)(1U) 
                                        + vlSelfRef.decode_tb__DOT__checks);
    if (__Vtask_decode_tb__DOT__result__ok_202) {
        VL_WRITEF_NX("  ok    %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_203));
    } else {
        vlSelfRef.decode_tb__DOT__errors = ((::IData)(1U) 
                                            + vlSelfRef.decode_tb__DOT__errors);
        VL_WRITEF_NX("  FAIL  %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_203));
    }
    vlSelfRef.decode_tb__DOT__instr = 0x00008067U;
    co_await vlSelfRef.__Vnontrivs.__VdlySched.delay(1ULL, 
                                                     nullptr, 
                                                     "decode_tb.sv", 
                                                     140);
    vlSelfRef.__VtraceActivity[2U] = 1U;
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_205
                  ,"ret (jalr zero, 0(ra)): rs1=%0d rs2=%0d rd=%0d funct3=%0d, want 1 0 0 0",4
                  , '#',5,(0x0000001fU & (vlSelfRef.decode_tb__DOT__instr 
                                          >> 0x0000000fU))
                  , '#',5,(0x0000001fU & (vlSelfRef.decode_tb__DOT__instr 
                                          >> 0x00000014U))
                  , '#',5,(0x0000001fU & (vlSelfRef.decode_tb__DOT__instr 
                                          >> 7U)), '#',3,
                  (7U & (vlSelfRef.decode_tb__DOT__instr 
                         >> 0x0000000cU)));
    __Vtask_decode_tb__DOT__result__ok_204 = (::IData)(
                                                       (0x00008000U 
                                                        == 
                                                        (0x01ffff80U 
                                                         & vlSelfRef.decode_tb__DOT__instr)));
    vlSelfRef.decode_tb__DOT__checks = ((::IData)(1U) 
                                        + vlSelfRef.decode_tb__DOT__checks);
    if (__Vtask_decode_tb__DOT__result__ok_204) {
        VL_WRITEF_NX("  ok    %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_205));
    } else {
        vlSelfRef.decode_tb__DOT__errors = ((::IData)(1U) 
                                            + vlSelfRef.decode_tb__DOT__errors);
        VL_WRITEF_NX("  FAIL  %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_205));
    }
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_207
                  ,"ret (jalr zero, 0(ra)): alu_op=%0d, want 0",1
                  , '#',4,vlSelfRef.decode_tb__DOT__dut__DOT__alu_op);
    __Vtask_decode_tb__DOT__result__ok_206 = (0U == (::IData)(vlSelfRef.decode_tb__DOT__dut__DOT__alu_op));
    vlSelfRef.decode_tb__DOT__checks = ((::IData)(1U) 
                                        + vlSelfRef.decode_tb__DOT__checks);
    if (__Vtask_decode_tb__DOT__result__ok_206) {
        VL_WRITEF_NX("  ok    %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_207));
    } else {
        vlSelfRef.decode_tb__DOT__errors = ((::IData)(1U) 
                                            + vlSelfRef.decode_tb__DOT__errors);
        VL_WRITEF_NX("  FAIL  %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_207));
    }
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_209
                  ,"ret (jalr zero, 0(ra)): a_sel=%0d, want 0",1
                  , '#',2,vlSelfRef.decode_tb__DOT__dut__DOT__a_sel);
    __Vtask_decode_tb__DOT__result__ok_208 = (0U == (::IData)(vlSelfRef.decode_tb__DOT__dut__DOT__a_sel));
    vlSelfRef.decode_tb__DOT__checks = ((::IData)(1U) 
                                        + vlSelfRef.decode_tb__DOT__checks);
    if (__Vtask_decode_tb__DOT__result__ok_208) {
        VL_WRITEF_NX("  ok    %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_209));
    } else {
        vlSelfRef.decode_tb__DOT__errors = ((::IData)(1U) 
                                            + vlSelfRef.decode_tb__DOT__errors);
        VL_WRITEF_NX("  FAIL  %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_209));
    }
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_211
                  ,"ret (jalr zero, 0(ra)): b_imm=%0d, want 1",1
                  , '#',1,vlSelfRef.decode_tb__DOT__dut__DOT__b_imm);
    __Vtask_decode_tb__DOT__result__ok_210 = vlSelfRef.decode_tb__DOT__dut__DOT__b_imm;
    vlSelfRef.decode_tb__DOT__checks = ((::IData)(1U) 
                                        + vlSelfRef.decode_tb__DOT__checks);
    if (__Vtask_decode_tb__DOT__result__ok_210) {
        VL_WRITEF_NX("  ok    %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_211));
    } else {
        vlSelfRef.decode_tb__DOT__errors = ((::IData)(1U) 
                                            + vlSelfRef.decode_tb__DOT__errors);
        VL_WRITEF_NX("  FAIL  %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_211));
    }
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_213
                  ,"ret (jalr zero, 0(ra)): reg_write=%0d, want 1",1
                  , '#',1,vlSelfRef.decode_tb__DOT__dut__DOT__reg_write);
    __Vtask_decode_tb__DOT__result__ok_212 = vlSelfRef.decode_tb__DOT__dut__DOT__reg_write;
    vlSelfRef.decode_tb__DOT__checks = ((::IData)(1U) 
                                        + vlSelfRef.decode_tb__DOT__checks);
    if (__Vtask_decode_tb__DOT__result__ok_212) {
        VL_WRITEF_NX("  ok    %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_213));
    } else {
        vlSelfRef.decode_tb__DOT__errors = ((::IData)(1U) 
                                            + vlSelfRef.decode_tb__DOT__errors);
        VL_WRITEF_NX("  FAIL  %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_213));
    }
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_215
                  ,"ret (jalr zero, 0(ra)): wb_sel=%0d, want 2",1
                  , '#',2,vlSelfRef.decode_tb__DOT__dut__DOT__wb_sel);
    __Vtask_decode_tb__DOT__result__ok_214 = (2U == (::IData)(vlSelfRef.decode_tb__DOT__dut__DOT__wb_sel));
    vlSelfRef.decode_tb__DOT__checks = ((::IData)(1U) 
                                        + vlSelfRef.decode_tb__DOT__checks);
    if (__Vtask_decode_tb__DOT__result__ok_214) {
        VL_WRITEF_NX("  ok    %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_215));
    } else {
        vlSelfRef.decode_tb__DOT__errors = ((::IData)(1U) 
                                            + vlSelfRef.decode_tb__DOT__errors);
        VL_WRITEF_NX("  FAIL  %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_215));
    }
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_217
                  ,"ret (jalr zero, 0(ra)): mem_read=%0d, want 0",1
                  , '#',1,vlSelfRef.decode_tb__DOT__dut__DOT__mem_read);
    __Vtask_decode_tb__DOT__result__ok_216 = (1U & 
                                              (~ (::IData)(vlSelfRef.decode_tb__DOT__dut__DOT__mem_read)));
    vlSelfRef.decode_tb__DOT__checks = ((::IData)(1U) 
                                        + vlSelfRef.decode_tb__DOT__checks);
    if (__Vtask_decode_tb__DOT__result__ok_216) {
        VL_WRITEF_NX("  ok    %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_217));
    } else {
        vlSelfRef.decode_tb__DOT__errors = ((::IData)(1U) 
                                            + vlSelfRef.decode_tb__DOT__errors);
        VL_WRITEF_NX("  FAIL  %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_217));
    }
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_219
                  ,"ret (jalr zero, 0(ra)): mem_write=%0d, want 0",1
                  , '#',1,vlSelfRef.decode_tb__DOT__dut__DOT__mem_write);
    __Vtask_decode_tb__DOT__result__ok_218 = (1U & 
                                              (~ (::IData)(vlSelfRef.decode_tb__DOT__dut__DOT__mem_write)));
    vlSelfRef.decode_tb__DOT__checks = ((::IData)(1U) 
                                        + vlSelfRef.decode_tb__DOT__checks);
    if (__Vtask_decode_tb__DOT__result__ok_218) {
        VL_WRITEF_NX("  ok    %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_219));
    } else {
        vlSelfRef.decode_tb__DOT__errors = ((::IData)(1U) 
                                            + vlSelfRef.decode_tb__DOT__errors);
        VL_WRITEF_NX("  FAIL  %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_219));
    }
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_221
                  ,"ret (jalr zero, 0(ra)): is_branch=%0d, want 0",1
                  , '#',1,vlSelfRef.decode_tb__DOT__dut__DOT__is_branch);
    __Vtask_decode_tb__DOT__result__ok_220 = (1U & 
                                              (~ (::IData)(vlSelfRef.decode_tb__DOT__dut__DOT__is_branch)));
    vlSelfRef.decode_tb__DOT__checks = ((::IData)(1U) 
                                        + vlSelfRef.decode_tb__DOT__checks);
    if (__Vtask_decode_tb__DOT__result__ok_220) {
        VL_WRITEF_NX("  ok    %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_221));
    } else {
        vlSelfRef.decode_tb__DOT__errors = ((::IData)(1U) 
                                            + vlSelfRef.decode_tb__DOT__errors);
        VL_WRITEF_NX("  FAIL  %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_221));
    }
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_223
                  ,"ret (jalr zero, 0(ra)): is_jal=%0d, want 0",1
                  , '#',1,vlSelfRef.decode_tb__DOT__dut__DOT__is_jal);
    __Vtask_decode_tb__DOT__result__ok_222 = (1U & 
                                              (~ (::IData)(vlSelfRef.decode_tb__DOT__dut__DOT__is_jal)));
    vlSelfRef.decode_tb__DOT__checks = ((::IData)(1U) 
                                        + vlSelfRef.decode_tb__DOT__checks);
    if (__Vtask_decode_tb__DOT__result__ok_222) {
        VL_WRITEF_NX("  ok    %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_223));
    } else {
        vlSelfRef.decode_tb__DOT__errors = ((::IData)(1U) 
                                            + vlSelfRef.decode_tb__DOT__errors);
        VL_WRITEF_NX("  FAIL  %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_223));
    }
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_225
                  ,"ret (jalr zero, 0(ra)): is_jalr=%0d, want 1",1
                  , '#',1,vlSelfRef.decode_tb__DOT__dut__DOT__is_jalr);
    __Vtask_decode_tb__DOT__result__ok_224 = vlSelfRef.decode_tb__DOT__dut__DOT__is_jalr;
    vlSelfRef.decode_tb__DOT__checks = ((::IData)(1U) 
                                        + vlSelfRef.decode_tb__DOT__checks);
    if (__Vtask_decode_tb__DOT__result__ok_224) {
        VL_WRITEF_NX("  ok    %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_225));
    } else {
        vlSelfRef.decode_tb__DOT__errors = ((::IData)(1U) 
                                            + vlSelfRef.decode_tb__DOT__errors);
        VL_WRITEF_NX("  FAIL  %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_225));
    }
    vlSelfRef.decode_tb__DOT__instr = 0xf00006b7U;
    co_await vlSelfRef.__Vnontrivs.__VdlySched.delay(1ULL, 
                                                     nullptr, 
                                                     "decode_tb.sv", 
                                                     152);
    vlSelfRef.__VtraceActivity[2U] = 1U;
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_227
                  ,"lui a3, 0xf0000: rs1=%0d rs2=%0d rd=%0d funct3=%0d, want 0 0 13 0",4
                  , '#',5,(0x0000001fU & (vlSelfRef.decode_tb__DOT__instr 
                                          >> 0x0000000fU))
                  , '#',5,(0x0000001fU & (vlSelfRef.decode_tb__DOT__instr 
                                          >> 0x00000014U))
                  , '#',5,(0x0000001fU & (vlSelfRef.decode_tb__DOT__instr 
                                          >> 7U)), '#',3,
                  (7U & (vlSelfRef.decode_tb__DOT__instr 
                         >> 0x0000000cU)));
    __Vtask_decode_tb__DOT__result__ok_226 = (::IData)(
                                                       (0x00000680U 
                                                        == 
                                                        (0x01ffff80U 
                                                         & vlSelfRef.decode_tb__DOT__instr)));
    vlSelfRef.decode_tb__DOT__checks = ((::IData)(1U) 
                                        + vlSelfRef.decode_tb__DOT__checks);
    if (__Vtask_decode_tb__DOT__result__ok_226) {
        VL_WRITEF_NX("  ok    %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_227));
    } else {
        vlSelfRef.decode_tb__DOT__errors = ((::IData)(1U) 
                                            + vlSelfRef.decode_tb__DOT__errors);
        VL_WRITEF_NX("  FAIL  %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_227));
    }
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_229
                  ,"lui a3, 0xf0000: alu_op=%0d, want 0",1
                  , '#',4,vlSelfRef.decode_tb__DOT__dut__DOT__alu_op);
    __Vtask_decode_tb__DOT__result__ok_228 = (0U == (::IData)(vlSelfRef.decode_tb__DOT__dut__DOT__alu_op));
    vlSelfRef.decode_tb__DOT__checks = ((::IData)(1U) 
                                        + vlSelfRef.decode_tb__DOT__checks);
    if (__Vtask_decode_tb__DOT__result__ok_228) {
        VL_WRITEF_NX("  ok    %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_229));
    } else {
        vlSelfRef.decode_tb__DOT__errors = ((::IData)(1U) 
                                            + vlSelfRef.decode_tb__DOT__errors);
        VL_WRITEF_NX("  FAIL  %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_229));
    }
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_231
                  ,"lui a3, 0xf0000: a_sel=%0d, want 2",1
                  , '#',2,vlSelfRef.decode_tb__DOT__dut__DOT__a_sel);
    __Vtask_decode_tb__DOT__result__ok_230 = (2U == (::IData)(vlSelfRef.decode_tb__DOT__dut__DOT__a_sel));
    vlSelfRef.decode_tb__DOT__checks = ((::IData)(1U) 
                                        + vlSelfRef.decode_tb__DOT__checks);
    if (__Vtask_decode_tb__DOT__result__ok_230) {
        VL_WRITEF_NX("  ok    %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_231));
    } else {
        vlSelfRef.decode_tb__DOT__errors = ((::IData)(1U) 
                                            + vlSelfRef.decode_tb__DOT__errors);
        VL_WRITEF_NX("  FAIL  %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_231));
    }
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_233
                  ,"lui a3, 0xf0000: b_imm=%0d, want 1",1
                  , '#',1,vlSelfRef.decode_tb__DOT__dut__DOT__b_imm);
    __Vtask_decode_tb__DOT__result__ok_232 = vlSelfRef.decode_tb__DOT__dut__DOT__b_imm;
    vlSelfRef.decode_tb__DOT__checks = ((::IData)(1U) 
                                        + vlSelfRef.decode_tb__DOT__checks);
    if (__Vtask_decode_tb__DOT__result__ok_232) {
        VL_WRITEF_NX("  ok    %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_233));
    } else {
        vlSelfRef.decode_tb__DOT__errors = ((::IData)(1U) 
                                            + vlSelfRef.decode_tb__DOT__errors);
        VL_WRITEF_NX("  FAIL  %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_233));
    }
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_235
                  ,"lui a3, 0xf0000: reg_write=%0d, want 1",1
                  , '#',1,vlSelfRef.decode_tb__DOT__dut__DOT__reg_write);
    __Vtask_decode_tb__DOT__result__ok_234 = vlSelfRef.decode_tb__DOT__dut__DOT__reg_write;
    vlSelfRef.decode_tb__DOT__checks = ((::IData)(1U) 
                                        + vlSelfRef.decode_tb__DOT__checks);
    if (__Vtask_decode_tb__DOT__result__ok_234) {
        VL_WRITEF_NX("  ok    %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_235));
    } else {
        vlSelfRef.decode_tb__DOT__errors = ((::IData)(1U) 
                                            + vlSelfRef.decode_tb__DOT__errors);
        VL_WRITEF_NX("  FAIL  %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_235));
    }
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_237
                  ,"lui a3, 0xf0000: wb_sel=%0d, want 0",1
                  , '#',2,vlSelfRef.decode_tb__DOT__dut__DOT__wb_sel);
    __Vtask_decode_tb__DOT__result__ok_236 = (0U == (::IData)(vlSelfRef.decode_tb__DOT__dut__DOT__wb_sel));
    vlSelfRef.decode_tb__DOT__checks = ((::IData)(1U) 
                                        + vlSelfRef.decode_tb__DOT__checks);
    if (__Vtask_decode_tb__DOT__result__ok_236) {
        VL_WRITEF_NX("  ok    %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_237));
    } else {
        vlSelfRef.decode_tb__DOT__errors = ((::IData)(1U) 
                                            + vlSelfRef.decode_tb__DOT__errors);
        VL_WRITEF_NX("  FAIL  %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_237));
    }
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_239
                  ,"lui a3, 0xf0000: mem_read=%0d, want 0",1
                  , '#',1,vlSelfRef.decode_tb__DOT__dut__DOT__mem_read);
    __Vtask_decode_tb__DOT__result__ok_238 = (1U & 
                                              (~ (::IData)(vlSelfRef.decode_tb__DOT__dut__DOT__mem_read)));
    vlSelfRef.decode_tb__DOT__checks = ((::IData)(1U) 
                                        + vlSelfRef.decode_tb__DOT__checks);
    if (__Vtask_decode_tb__DOT__result__ok_238) {
        VL_WRITEF_NX("  ok    %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_239));
    } else {
        vlSelfRef.decode_tb__DOT__errors = ((::IData)(1U) 
                                            + vlSelfRef.decode_tb__DOT__errors);
        VL_WRITEF_NX("  FAIL  %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_239));
    }
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_241
                  ,"lui a3, 0xf0000: mem_write=%0d, want 0",1
                  , '#',1,vlSelfRef.decode_tb__DOT__dut__DOT__mem_write);
    __Vtask_decode_tb__DOT__result__ok_240 = (1U & 
                                              (~ (::IData)(vlSelfRef.decode_tb__DOT__dut__DOT__mem_write)));
    vlSelfRef.decode_tb__DOT__checks = ((::IData)(1U) 
                                        + vlSelfRef.decode_tb__DOT__checks);
    if (__Vtask_decode_tb__DOT__result__ok_240) {
        VL_WRITEF_NX("  ok    %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_241));
    } else {
        vlSelfRef.decode_tb__DOT__errors = ((::IData)(1U) 
                                            + vlSelfRef.decode_tb__DOT__errors);
        VL_WRITEF_NX("  FAIL  %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_241));
    }
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_243
                  ,"lui a3, 0xf0000: is_branch=%0d, want 0",1
                  , '#',1,vlSelfRef.decode_tb__DOT__dut__DOT__is_branch);
    __Vtask_decode_tb__DOT__result__ok_242 = (1U & 
                                              (~ (::IData)(vlSelfRef.decode_tb__DOT__dut__DOT__is_branch)));
    vlSelfRef.decode_tb__DOT__checks = ((::IData)(1U) 
                                        + vlSelfRef.decode_tb__DOT__checks);
    if (__Vtask_decode_tb__DOT__result__ok_242) {
        VL_WRITEF_NX("  ok    %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_243));
    } else {
        vlSelfRef.decode_tb__DOT__errors = ((::IData)(1U) 
                                            + vlSelfRef.decode_tb__DOT__errors);
        VL_WRITEF_NX("  FAIL  %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_243));
    }
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_245
                  ,"lui a3, 0xf0000: is_jal=%0d, want 0",1
                  , '#',1,vlSelfRef.decode_tb__DOT__dut__DOT__is_jal);
    __Vtask_decode_tb__DOT__result__ok_244 = (1U & 
                                              (~ (::IData)(vlSelfRef.decode_tb__DOT__dut__DOT__is_jal)));
    vlSelfRef.decode_tb__DOT__checks = ((::IData)(1U) 
                                        + vlSelfRef.decode_tb__DOT__checks);
    if (__Vtask_decode_tb__DOT__result__ok_244) {
        VL_WRITEF_NX("  ok    %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_245));
    } else {
        vlSelfRef.decode_tb__DOT__errors = ((::IData)(1U) 
                                            + vlSelfRef.decode_tb__DOT__errors);
        VL_WRITEF_NX("  FAIL  %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_245));
    }
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_247
                  ,"lui a3, 0xf0000: is_jalr=%0d, want 0",1
                  , '#',1,vlSelfRef.decode_tb__DOT__dut__DOT__is_jalr);
    __Vtask_decode_tb__DOT__result__ok_246 = (1U & 
                                              (~ (::IData)(vlSelfRef.decode_tb__DOT__dut__DOT__is_jalr)));
    vlSelfRef.decode_tb__DOT__checks = ((::IData)(1U) 
                                        + vlSelfRef.decode_tb__DOT__checks);
    if (__Vtask_decode_tb__DOT__result__ok_246) {
        VL_WRITEF_NX("  ok    %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_247));
    } else {
        vlSelfRef.decode_tb__DOT__errors = ((::IData)(1U) 
                                            + vlSelfRef.decode_tb__DOT__errors);
        VL_WRITEF_NX("  FAIL  %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_247));
    }
    vlSelfRef.decode_tb__DOT__instr = 0x00000297U;
    co_await vlSelfRef.__Vnontrivs.__VdlySched.delay(1ULL, 
                                                     nullptr, 
                                                     "decode_tb.sv", 
                                                     164);
    vlSelfRef.__VtraceActivity[2U] = 1U;
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_249
                  ,"auipc t0, 0: rs1=%0d rs2=%0d rd=%0d funct3=%0d, want 0 0 5 0",4
                  , '#',5,(0x0000001fU & (vlSelfRef.decode_tb__DOT__instr 
                                          >> 0x0000000fU))
                  , '#',5,(0x0000001fU & (vlSelfRef.decode_tb__DOT__instr 
                                          >> 0x00000014U))
                  , '#',5,(0x0000001fU & (vlSelfRef.decode_tb__DOT__instr 
                                          >> 7U)), '#',3,
                  (7U & (vlSelfRef.decode_tb__DOT__instr 
                         >> 0x0000000cU)));
    __Vtask_decode_tb__DOT__result__ok_248 = (::IData)(
                                                       (0x00000280U 
                                                        == 
                                                        (0x01ffff80U 
                                                         & vlSelfRef.decode_tb__DOT__instr)));
    vlSelfRef.decode_tb__DOT__checks = ((::IData)(1U) 
                                        + vlSelfRef.decode_tb__DOT__checks);
    if (__Vtask_decode_tb__DOT__result__ok_248) {
        VL_WRITEF_NX("  ok    %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_249));
    } else {
        vlSelfRef.decode_tb__DOT__errors = ((::IData)(1U) 
                                            + vlSelfRef.decode_tb__DOT__errors);
        VL_WRITEF_NX("  FAIL  %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_249));
    }
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_251
                  ,"auipc t0, 0: alu_op=%0d, want 0",1
                  , '#',4,vlSelfRef.decode_tb__DOT__dut__DOT__alu_op);
    __Vtask_decode_tb__DOT__result__ok_250 = (0U == (::IData)(vlSelfRef.decode_tb__DOT__dut__DOT__alu_op));
    vlSelfRef.decode_tb__DOT__checks = ((::IData)(1U) 
                                        + vlSelfRef.decode_tb__DOT__checks);
    if (__Vtask_decode_tb__DOT__result__ok_250) {
        VL_WRITEF_NX("  ok    %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_251));
    } else {
        vlSelfRef.decode_tb__DOT__errors = ((::IData)(1U) 
                                            + vlSelfRef.decode_tb__DOT__errors);
        VL_WRITEF_NX("  FAIL  %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_251));
    }
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_253
                  ,"auipc t0, 0: a_sel=%0d, want 1",1
                  , '#',2,vlSelfRef.decode_tb__DOT__dut__DOT__a_sel);
    __Vtask_decode_tb__DOT__result__ok_252 = (1U == (::IData)(vlSelfRef.decode_tb__DOT__dut__DOT__a_sel));
    vlSelfRef.decode_tb__DOT__checks = ((::IData)(1U) 
                                        + vlSelfRef.decode_tb__DOT__checks);
    if (__Vtask_decode_tb__DOT__result__ok_252) {
        VL_WRITEF_NX("  ok    %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_253));
    } else {
        vlSelfRef.decode_tb__DOT__errors = ((::IData)(1U) 
                                            + vlSelfRef.decode_tb__DOT__errors);
        VL_WRITEF_NX("  FAIL  %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_253));
    }
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_255
                  ,"auipc t0, 0: b_imm=%0d, want 1",1
                  , '#',1,vlSelfRef.decode_tb__DOT__dut__DOT__b_imm);
    __Vtask_decode_tb__DOT__result__ok_254 = vlSelfRef.decode_tb__DOT__dut__DOT__b_imm;
    vlSelfRef.decode_tb__DOT__checks = ((::IData)(1U) 
                                        + vlSelfRef.decode_tb__DOT__checks);
    if (__Vtask_decode_tb__DOT__result__ok_254) {
        VL_WRITEF_NX("  ok    %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_255));
    } else {
        vlSelfRef.decode_tb__DOT__errors = ((::IData)(1U) 
                                            + vlSelfRef.decode_tb__DOT__errors);
        VL_WRITEF_NX("  FAIL  %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_255));
    }
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_257
                  ,"auipc t0, 0: reg_write=%0d, want 1",1
                  , '#',1,vlSelfRef.decode_tb__DOT__dut__DOT__reg_write);
    __Vtask_decode_tb__DOT__result__ok_256 = vlSelfRef.decode_tb__DOT__dut__DOT__reg_write;
    vlSelfRef.decode_tb__DOT__checks = ((::IData)(1U) 
                                        + vlSelfRef.decode_tb__DOT__checks);
    if (__Vtask_decode_tb__DOT__result__ok_256) {
        VL_WRITEF_NX("  ok    %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_257));
    } else {
        vlSelfRef.decode_tb__DOT__errors = ((::IData)(1U) 
                                            + vlSelfRef.decode_tb__DOT__errors);
        VL_WRITEF_NX("  FAIL  %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_257));
    }
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_259
                  ,"auipc t0, 0: wb_sel=%0d, want 0",1
                  , '#',2,vlSelfRef.decode_tb__DOT__dut__DOT__wb_sel);
    __Vtask_decode_tb__DOT__result__ok_258 = (0U == (::IData)(vlSelfRef.decode_tb__DOT__dut__DOT__wb_sel));
    vlSelfRef.decode_tb__DOT__checks = ((::IData)(1U) 
                                        + vlSelfRef.decode_tb__DOT__checks);
    if (__Vtask_decode_tb__DOT__result__ok_258) {
        VL_WRITEF_NX("  ok    %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_259));
    } else {
        vlSelfRef.decode_tb__DOT__errors = ((::IData)(1U) 
                                            + vlSelfRef.decode_tb__DOT__errors);
        VL_WRITEF_NX("  FAIL  %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_259));
    }
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_261
                  ,"auipc t0, 0: mem_read=%0d, want 0",1
                  , '#',1,vlSelfRef.decode_tb__DOT__dut__DOT__mem_read);
    __Vtask_decode_tb__DOT__result__ok_260 = (1U & 
                                              (~ (::IData)(vlSelfRef.decode_tb__DOT__dut__DOT__mem_read)));
    vlSelfRef.decode_tb__DOT__checks = ((::IData)(1U) 
                                        + vlSelfRef.decode_tb__DOT__checks);
    if (__Vtask_decode_tb__DOT__result__ok_260) {
        VL_WRITEF_NX("  ok    %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_261));
    } else {
        vlSelfRef.decode_tb__DOT__errors = ((::IData)(1U) 
                                            + vlSelfRef.decode_tb__DOT__errors);
        VL_WRITEF_NX("  FAIL  %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_261));
    }
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_263
                  ,"auipc t0, 0: mem_write=%0d, want 0",1
                  , '#',1,vlSelfRef.decode_tb__DOT__dut__DOT__mem_write);
    __Vtask_decode_tb__DOT__result__ok_262 = (1U & 
                                              (~ (::IData)(vlSelfRef.decode_tb__DOT__dut__DOT__mem_write)));
    vlSelfRef.decode_tb__DOT__checks = ((::IData)(1U) 
                                        + vlSelfRef.decode_tb__DOT__checks);
    if (__Vtask_decode_tb__DOT__result__ok_262) {
        VL_WRITEF_NX("  ok    %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_263));
    } else {
        vlSelfRef.decode_tb__DOT__errors = ((::IData)(1U) 
                                            + vlSelfRef.decode_tb__DOT__errors);
        VL_WRITEF_NX("  FAIL  %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_263));
    }
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_265
                  ,"auipc t0, 0: is_branch=%0d, want 0",1
                  , '#',1,vlSelfRef.decode_tb__DOT__dut__DOT__is_branch);
    __Vtask_decode_tb__DOT__result__ok_264 = (1U & 
                                              (~ (::IData)(vlSelfRef.decode_tb__DOT__dut__DOT__is_branch)));
    vlSelfRef.decode_tb__DOT__checks = ((::IData)(1U) 
                                        + vlSelfRef.decode_tb__DOT__checks);
    if (__Vtask_decode_tb__DOT__result__ok_264) {
        VL_WRITEF_NX("  ok    %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_265));
    } else {
        vlSelfRef.decode_tb__DOT__errors = ((::IData)(1U) 
                                            + vlSelfRef.decode_tb__DOT__errors);
        VL_WRITEF_NX("  FAIL  %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_265));
    }
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_267
                  ,"auipc t0, 0: is_jal=%0d, want 0",1
                  , '#',1,vlSelfRef.decode_tb__DOT__dut__DOT__is_jal);
    __Vtask_decode_tb__DOT__result__ok_266 = (1U & 
                                              (~ (::IData)(vlSelfRef.decode_tb__DOT__dut__DOT__is_jal)));
    vlSelfRef.decode_tb__DOT__checks = ((::IData)(1U) 
                                        + vlSelfRef.decode_tb__DOT__checks);
    if (__Vtask_decode_tb__DOT__result__ok_266) {
        VL_WRITEF_NX("  ok    %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_267));
    } else {
        vlSelfRef.decode_tb__DOT__errors = ((::IData)(1U) 
                                            + vlSelfRef.decode_tb__DOT__errors);
        VL_WRITEF_NX("  FAIL  %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_267));
    }
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_269
                  ,"auipc t0, 0: is_jalr=%0d, want 0",1
                  , '#',1,vlSelfRef.decode_tb__DOT__dut__DOT__is_jalr);
    __Vtask_decode_tb__DOT__result__ok_268 = (1U & 
                                              (~ (::IData)(vlSelfRef.decode_tb__DOT__dut__DOT__is_jalr)));
    vlSelfRef.decode_tb__DOT__checks = ((::IData)(1U) 
                                        + vlSelfRef.decode_tb__DOT__checks);
    if (__Vtask_decode_tb__DOT__result__ok_268) {
        VL_WRITEF_NX("  ok    %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_269));
    } else {
        vlSelfRef.decode_tb__DOT__errors = ((::IData)(1U) 
                                            + vlSelfRef.decode_tb__DOT__errors);
        VL_WRITEF_NX("  FAIL  %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_269));
    }
    vlSelfRef.decode_tb__DOT__instr = 0x0000000fU;
    co_await vlSelfRef.__Vnontrivs.__VdlySched.delay(1ULL, 
                                                     nullptr, 
                                                     "decode_tb.sv", 
                                                     176);
    vlSelfRef.__VtraceActivity[2U] = 1U;
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_271
                  ,"fence (not implemented): rs1=%0d rs2=%0d rd=%0d funct3=%0d, want 0 0 0 0",4
                  , '#',5,(0x0000001fU & (vlSelfRef.decode_tb__DOT__instr 
                                          >> 0x0000000fU))
                  , '#',5,(0x0000001fU & (vlSelfRef.decode_tb__DOT__instr 
                                          >> 0x00000014U))
                  , '#',5,(0x0000001fU & (vlSelfRef.decode_tb__DOT__instr 
                                          >> 7U)), '#',3,
                  (7U & (vlSelfRef.decode_tb__DOT__instr 
                         >> 0x0000000cU)));
    __Vtask_decode_tb__DOT__result__ok_270 = (::IData)(
                                                       (0U 
                                                        == 
                                                        (0x01ffff80U 
                                                         & vlSelfRef.decode_tb__DOT__instr)));
    vlSelfRef.decode_tb__DOT__checks = ((::IData)(1U) 
                                        + vlSelfRef.decode_tb__DOT__checks);
    if (__Vtask_decode_tb__DOT__result__ok_270) {
        VL_WRITEF_NX("  ok    %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_271));
    } else {
        vlSelfRef.decode_tb__DOT__errors = ((::IData)(1U) 
                                            + vlSelfRef.decode_tb__DOT__errors);
        VL_WRITEF_NX("  FAIL  %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_271));
    }
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_273
                  ,"fence (not implemented): reg_write=%0d, want 0",1
                  , '#',1,vlSelfRef.decode_tb__DOT__dut__DOT__reg_write);
    __Vtask_decode_tb__DOT__result__ok_272 = (1U & 
                                              (~ (::IData)(vlSelfRef.decode_tb__DOT__dut__DOT__reg_write)));
    vlSelfRef.decode_tb__DOT__checks = ((::IData)(1U) 
                                        + vlSelfRef.decode_tb__DOT__checks);
    if (__Vtask_decode_tb__DOT__result__ok_272) {
        VL_WRITEF_NX("  ok    %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_273));
    } else {
        vlSelfRef.decode_tb__DOT__errors = ((::IData)(1U) 
                                            + vlSelfRef.decode_tb__DOT__errors);
        VL_WRITEF_NX("  FAIL  %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_273));
    }
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_275
                  ,"fence (not implemented): mem_read=%0d, want 0",1
                  , '#',1,vlSelfRef.decode_tb__DOT__dut__DOT__mem_read);
    __Vtask_decode_tb__DOT__result__ok_274 = (1U & 
                                              (~ (::IData)(vlSelfRef.decode_tb__DOT__dut__DOT__mem_read)));
    vlSelfRef.decode_tb__DOT__checks = ((::IData)(1U) 
                                        + vlSelfRef.decode_tb__DOT__checks);
    if (__Vtask_decode_tb__DOT__result__ok_274) {
        VL_WRITEF_NX("  ok    %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_275));
    } else {
        vlSelfRef.decode_tb__DOT__errors = ((::IData)(1U) 
                                            + vlSelfRef.decode_tb__DOT__errors);
        VL_WRITEF_NX("  FAIL  %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_275));
    }
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_277
                  ,"fence (not implemented): mem_write=%0d, want 0",1
                  , '#',1,vlSelfRef.decode_tb__DOT__dut__DOT__mem_write);
    __Vtask_decode_tb__DOT__result__ok_276 = (1U & 
                                              (~ (::IData)(vlSelfRef.decode_tb__DOT__dut__DOT__mem_write)));
    vlSelfRef.decode_tb__DOT__checks = ((::IData)(1U) 
                                        + vlSelfRef.decode_tb__DOT__checks);
    if (__Vtask_decode_tb__DOT__result__ok_276) {
        VL_WRITEF_NX("  ok    %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_277));
    } else {
        vlSelfRef.decode_tb__DOT__errors = ((::IData)(1U) 
                                            + vlSelfRef.decode_tb__DOT__errors);
        VL_WRITEF_NX("  FAIL  %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_277));
    }
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_279
                  ,"fence (not implemented): is_branch=%0d, want 0",1
                  , '#',1,vlSelfRef.decode_tb__DOT__dut__DOT__is_branch);
    __Vtask_decode_tb__DOT__result__ok_278 = (1U & 
                                              (~ (::IData)(vlSelfRef.decode_tb__DOT__dut__DOT__is_branch)));
    vlSelfRef.decode_tb__DOT__checks = ((::IData)(1U) 
                                        + vlSelfRef.decode_tb__DOT__checks);
    if (__Vtask_decode_tb__DOT__result__ok_278) {
        VL_WRITEF_NX("  ok    %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_279));
    } else {
        vlSelfRef.decode_tb__DOT__errors = ((::IData)(1U) 
                                            + vlSelfRef.decode_tb__DOT__errors);
        VL_WRITEF_NX("  FAIL  %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_279));
    }
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_281
                  ,"fence (not implemented): is_jal=%0d, want 0",1
                  , '#',1,vlSelfRef.decode_tb__DOT__dut__DOT__is_jal);
    __Vtask_decode_tb__DOT__result__ok_280 = (1U & 
                                              (~ (::IData)(vlSelfRef.decode_tb__DOT__dut__DOT__is_jal)));
    vlSelfRef.decode_tb__DOT__checks = ((::IData)(1U) 
                                        + vlSelfRef.decode_tb__DOT__checks);
    if (__Vtask_decode_tb__DOT__result__ok_280) {
        VL_WRITEF_NX("  ok    %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_281));
    } else {
        vlSelfRef.decode_tb__DOT__errors = ((::IData)(1U) 
                                            + vlSelfRef.decode_tb__DOT__errors);
        VL_WRITEF_NX("  FAIL  %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_281));
    }
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_283
                  ,"fence (not implemented): is_jalr=%0d, want 0",1
                  , '#',1,vlSelfRef.decode_tb__DOT__dut__DOT__is_jalr);
    __Vtask_decode_tb__DOT__result__ok_282 = (1U & 
                                              (~ (::IData)(vlSelfRef.decode_tb__DOT__dut__DOT__is_jalr)));
    vlSelfRef.decode_tb__DOT__checks = ((::IData)(1U) 
                                        + vlSelfRef.decode_tb__DOT__checks);
    if (__Vtask_decode_tb__DOT__result__ok_282) {
        VL_WRITEF_NX("  ok    %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_283));
    } else {
        vlSelfRef.decode_tb__DOT__errors = ((::IData)(1U) 
                                            + vlSelfRef.decode_tb__DOT__errors);
        VL_WRITEF_NX("  FAIL  %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_decode_tb__DOT__result__what_283));
    }
    if ((0U == vlSelfRef.decode_tb__DOT__errors)) {
        VL_WRITEF_NX(" PASS (%0d checks)\n",1, '~',32,vlSelfRef.decode_tb__DOT__checks);
    } else {
        VL_WRITEF_NX(" FAIL (%0d of %0d checks failed)\n",2
                     , '~',32,vlSelfRef.decode_tb__DOT__errors
                     , '~',32,vlSelfRef.decode_tb__DOT__checks);
    }
    VL_FINISH_MT("decode_tb.sv", 186, "");
    vlSelfRef.__VtraceActivity[2U] = 1U;
    co_return;
}

bool Vdecode_tb___024root___trigger_anySet__ico(const ::VlUnpacked<::QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vdecode_tb___024root___trigger_anySet__ico\n"); );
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

bool Vdecode_tb___024root___trigger_anySet__act(const ::VlUnpacked<::QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vdecode_tb___024root___trigger_anySet__act\n"); );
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

void Vdecode_tb___024root___act_comb__TOP__0(Vdecode_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vdecode_tb___024root___act_comb__TOP__0\n"); );
    Vdecode_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::CData/*0:0*/ __Vdfg_Regularize_1128;
    __Vdfg_Regularize_1128 = 0;
    // Body
    vlSelfRef.decode_tb__DOT__dut__DOT__funct3_alu 
        = ((0x00004000U & vlSelfRef.decode_tb__DOT__instr)
            ? ((0x00002000U & vlSelfRef.decode_tb__DOT__instr)
                ? ((0x00001000U & vlSelfRef.decode_tb__DOT__instr)
                    ? 9U : 8U) : ((0x00001000U & vlSelfRef.decode_tb__DOT__instr)
                                   ? ((0x40000000U 
                                       & vlSelfRef.decode_tb__DOT__instr)
                                       ? 7U : 6U) : 5U))
            : ((0x00002000U & vlSelfRef.decode_tb__DOT__instr)
                ? ((0x00001000U & vlSelfRef.decode_tb__DOT__instr)
                    ? 4U : 3U) : (2U & (- (::IData)(
                                                    (1U 
                                                     & (vlSelfRef.decode_tb__DOT__instr 
                                                        >> 0x0000000cU)))))));
    vlSelfRef.__Vdfg_Regularize_1118 = (::IData)((0x00000020U 
                                                  == 
                                                  (0x00000030U 
                                                   & vlSelfRef.decode_tb__DOT__instr)));
    vlSelfRef.__Vdfg_Regularize_1121 = (::IData)((0x00000010U 
                                                  == 
                                                  (0x00000018U 
                                                   & vlSelfRef.decode_tb__DOT__instr)));
    vlSelfRef.__Vdfg_Regularize_1120 = (::IData)((3U 
                                                  == 
                                                  (0x0000000bU 
                                                   & vlSelfRef.decode_tb__DOT__instr)));
    __Vdfg_Regularize_1128 = (::IData)((7U == (7U & vlSelfRef.decode_tb__DOT__instr)));
    vlSelfRef.__Vdfg_Regularize_1112 = (::IData)((0U 
                                                  == 
                                                  (0x0000000cU 
                                                   & vlSelfRef.decode_tb__DOT__instr)));
    vlSelfRef.decode_tb__DOT__dut__DOT__a_sel = (((0x00000020U 
                                                   & vlSelfRef.decode_tb__DOT__instr)
                                                   ? 
                                                  (2U 
                                                   & ((- (::IData)((::IData)(vlSelfRef.__Vdfg_Regularize_1121))) 
                                                      & (- (::IData)(
                                                                     (7U 
                                                                      == 
                                                                      (7U 
                                                                       & vlSelfRef.decode_tb__DOT__instr))))))
                                                   : 
                                                  (1U 
                                                   & ((- (::IData)((::IData)(
                                                                             (0x00000014U 
                                                                              == 
                                                                              (0x0000001cU 
                                                                               & vlSelfRef.decode_tb__DOT__instr))))) 
                                                      & (- (::IData)(
                                                                     (3U 
                                                                      == 
                                                                      (3U 
                                                                       & vlSelfRef.decode_tb__DOT__instr))))))) 
                                                 & (- (::IData)(
                                                                (1U 
                                                                 & (~ 
                                                                    (vlSelfRef.decode_tb__DOT__instr 
                                                                     >> 6U))))));
    vlSelfRef.__Vdfg_Regularize_1124 = (0x0000000fU 
                                        & (- (::IData)((::IData)(
                                                                 ((3U 
                                                                   == 
                                                                   (7U 
                                                                    & vlSelfRef.decode_tb__DOT__instr)) 
                                                                  & (::IData)(vlSelfRef.__Vdfg_Regularize_1121))))));
    vlSelfRef.__Vdfg_Regularize_1119 = ((~ (vlSelfRef.decode_tb__DOT__instr 
                                            >> 4U)) 
                                        & (::IData)(__Vdfg_Regularize_1128));
    vlSelfRef.__Vdfg_Regularize_1126 = ((~ (vlSelfRef.decode_tb__DOT__instr 
                                            >> 3U)) 
                                        & (::IData)(__Vdfg_Regularize_1128));
    vlSelfRef.__Vdfg_Regularize_1113 = ((3U == (3U 
                                                & vlSelfRef.decode_tb__DOT__instr)) 
                                        & (::IData)(vlSelfRef.__Vdfg_Regularize_1112));
    vlSelfRef.decode_tb__DOT__dut__DOT__is_jal = (::IData)(
                                                           ((0x00000068U 
                                                             == 
                                                             (0x00000068U 
                                                              & vlSelfRef.decode_tb__DOT__instr)) 
                                                            & (::IData)(vlSelfRef.__Vdfg_Regularize_1119)));
    vlSelfRef.__Vdfg_Regularize_1125 = ((~ (vlSelfRef.decode_tb__DOT__instr 
                                            >> 4U)) 
                                        & (::IData)(vlSelfRef.__Vdfg_Regularize_1126));
    vlSelfRef.__Vdfg_Regularize_1115 = ((0x00000010U 
                                         & vlSelfRef.decode_tb__DOT__instr)
                                         ? (::IData)(vlSelfRef.__Vdfg_Regularize_1120)
                                         : (::IData)(vlSelfRef.__Vdfg_Regularize_1113));
    if ((0x00000040U & vlSelfRef.decode_tb__DOT__instr)) {
        vlSelfRef.decode_tb__DOT__dut__DOT__wb_sel 
            = (2U & ((- (::IData)((::IData)(vlSelfRef.__Vdfg_Regularize_1118))) 
                     & (- (::IData)((7U == (7U & vlSelfRef.decode_tb__DOT__instr))))));
        vlSelfRef.decode_tb__DOT__dut__DOT__alu_op 
            = (1U & (- (::IData)(((::IData)(vlSelfRef.__Vdfg_Regularize_1112) 
                                  & ((3U == (3U & vlSelfRef.decode_tb__DOT__instr)) 
                                     & (::IData)(vlSelfRef.__Vdfg_Regularize_1118))))));
        vlSelfRef.decode_tb__DOT__dut__DOT__reg_write 
            = ((vlSelfRef.decode_tb__DOT__instr >> 5U) 
               & (::IData)(vlSelfRef.__Vdfg_Regularize_1119));
        vlSelfRef.decode_tb__DOT__dut__DOT__b_imm = 
            ((vlSelfRef.decode_tb__DOT__instr >> 5U) 
             & (::IData)(vlSelfRef.__Vdfg_Regularize_1125));
    } else {
        vlSelfRef.decode_tb__DOT__dut__DOT__wb_sel 
            = (1U & ((- (::IData)((::IData)(((0U == 
                                              (0x00000030U 
                                               & vlSelfRef.decode_tb__DOT__instr)) 
                                             & (::IData)(vlSelfRef.__Vdfg_Regularize_1112))))) 
                     & (- (::IData)((3U == (3U & vlSelfRef.decode_tb__DOT__instr))))));
        if ((0x00000020U & vlSelfRef.decode_tb__DOT__instr)) {
            vlSelfRef.decode_tb__DOT__dut__DOT__alu_op 
                = (((::IData)((0x40000000U == (0x40007000U 
                                               & vlSelfRef.decode_tb__DOT__instr)))
                     ? 1U : (::IData)(vlSelfRef.decode_tb__DOT__dut__DOT__funct3_alu)) 
                   & (::IData)(vlSelfRef.__Vdfg_Regularize_1124));
            vlSelfRef.decode_tb__DOT__dut__DOT__reg_write 
                = ((vlSelfRef.decode_tb__DOT__instr 
                    >> 4U) & (::IData)(vlSelfRef.__Vdfg_Regularize_1120));
            vlSelfRef.decode_tb__DOT__dut__DOT__b_imm 
                = ((0x00000010U & vlSelfRef.decode_tb__DOT__instr)
                    ? (::IData)(vlSelfRef.__Vdfg_Regularize_1126)
                    : (::IData)(vlSelfRef.__Vdfg_Regularize_1113));
        } else {
            vlSelfRef.decode_tb__DOT__dut__DOT__alu_op 
                = ((::IData)(vlSelfRef.decode_tb__DOT__dut__DOT__funct3_alu) 
                   & (::IData)(vlSelfRef.__Vdfg_Regularize_1124));
            vlSelfRef.decode_tb__DOT__dut__DOT__reg_write 
                = vlSelfRef.__Vdfg_Regularize_1115;
            vlSelfRef.decode_tb__DOT__dut__DOT__b_imm 
                = vlSelfRef.__Vdfg_Regularize_1115;
        }
    }
    vlSelfRef.__Vdfg_Regularize_1127 = ((~ (vlSelfRef.decode_tb__DOT__instr 
                                            >> 4U)) 
                                        & (::IData)(vlSelfRef.__Vdfg_Regularize_1113));
    vlSelfRef.decode_tb__DOT__dut__DOT__is_jalr = (::IData)(
                                                            ((0x00000060U 
                                                              == 
                                                              (0x00000060U 
                                                               & vlSelfRef.decode_tb__DOT__instr)) 
                                                             & (::IData)(vlSelfRef.__Vdfg_Regularize_1125)));
    vlSelfRef.decode_tb__DOT__dut__DOT__is_branch = (::IData)(
                                                              ((0x00000060U 
                                                                == 
                                                                (0x00000060U 
                                                                 & vlSelfRef.decode_tb__DOT__instr)) 
                                                               & (::IData)(vlSelfRef.__Vdfg_Regularize_1127)));
    vlSelfRef.__Vdfg_Regularize_1129 = ((~ (vlSelfRef.decode_tb__DOT__instr 
                                            >> 6U)) 
                                        & (::IData)(vlSelfRef.__Vdfg_Regularize_1127));
    vlSelfRef.decode_tb__DOT__dut__DOT__mem_read = 
        ((~ (vlSelfRef.decode_tb__DOT__instr >> 5U)) 
         & (::IData)(vlSelfRef.__Vdfg_Regularize_1129));
    vlSelfRef.decode_tb__DOT__dut__DOT__mem_write = 
        ((vlSelfRef.decode_tb__DOT__instr >> 5U) & (::IData)(vlSelfRef.__Vdfg_Regularize_1129));
}

void Vdecode_tb___024root___trigger_orInto__act_vec_vec(::VlUnpacked<::QData/*63:0*/, 1> &out, const ::VlUnpacked<::QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vdecode_tb___024root___trigger_orInto__act_vec_vec\n"); );
    // Locals
    ::IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        out[n] = (out[n] | in[n]);
        n = ((::IData)(1U) + n);
    } while ((0U >= n));
}

void Vdecode_tb___024root___trigger_clear__act(::VlUnpacked<::QData/*63:0*/, 1> &out) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vdecode_tb___024root___trigger_clear__act\n"); );
    // Locals
    ::IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        out[n] = 0ULL;
        n = ((::IData)(1U) + n);
    } while ((1U > n));
}

#ifdef VL_DEBUG
void Vdecode_tb___024root___eval_debug_assertions(Vdecode_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vdecode_tb___024root___eval_debug_assertions\n"); );
    Vdecode_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}
#endif  // VL_DEBUG
