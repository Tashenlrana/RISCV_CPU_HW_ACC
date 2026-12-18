// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vimm_tb.h for the primary calling header

#include "Vimm_tb__pch.h"

VlCoroutine Vimm_tb___024root___eval_initial__TOP__Vtiming__0(Vimm_tb___024root* vlSelf);

void Vimm_tb___024root___eval_initial(Vimm_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vimm_tb___024root___eval_initial\n"); );
    Vimm_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Vimm_tb___024root___eval_initial__TOP__Vtiming__0(vlSelf);
}

void Vimm_tb___024root___eval_sample(Vimm_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vimm_tb___024root___eval_sample\n"); );
    Vimm_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vimm_tb___024root___dump_triggers__ico(const ::VlUnpacked<::QData/*63:0*/, 1> &triggers, const ::std::string &tag);
#endif  // VL_DEBUG

bool Vimm_tb___024root___eval_ico(Vimm_tb___024root* vlSelf, ::CData/*0:0*/ firstIteration) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vimm_tb___024root___eval_ico\n"); );
    Vimm_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VicoTriggered[0U] = ((0xfffffffffffffffeULL 
                                      & vlSelfRef.__VicoTriggered[0U]) 
                                     | (::IData)((::IData)(firstIteration)));
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vimm_tb___024root___dump_triggers__ico(vlSelfRef.__VicoTriggered, "ico"s);
    }
#endif
    return (0U);
}

void Vimm_tb___024root___trigger_orInto__act_vec_vec(::VlUnpacked<::QData/*63:0*/, 1> &out, const ::VlUnpacked<::QData/*63:0*/, 1> &in);
#ifdef VL_DEBUG
VL_ATTR_COLD void Vimm_tb___024root___dump_triggers__act(const ::VlUnpacked<::QData/*63:0*/, 1> &triggers, const ::std::string &tag);
#endif  // VL_DEBUG
bool Vimm_tb___024root___trigger_anySet__act(const ::VlUnpacked<::QData/*63:0*/, 1> &in);
void Vimm_tb___024root___act_comb__TOP__0(Vimm_tb___024root* vlSelf);

bool Vimm_tb___024root___eval_act(Vimm_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vimm_tb___024root___eval_act\n"); );
    Vimm_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::CData/*0:0*/ __VactExecute;
    // Body
    {
        // Inlined CFunc: _eval_triggers_vec__act
        vlSelfRef.__VactTriggered[0U] = (::QData)((::IData)(vlSelfRef.__Vnontrivs.__VdlySched.awaitingCurrentTime()));
    }
    Vimm_tb___024root___trigger_orInto__act_vec_vec(vlSelfRef.__VactTriggered, vlSelfRef.__VactTriggeredAcc);
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vimm_tb___024root___dump_triggers__act(vlSelfRef.__VactTriggered, "act"s);
    }
#endif
    Vimm_tb___024root___trigger_orInto__act_vec_vec(vlSelfRef.__VnbaTriggered, vlSelfRef.__VactTriggered);
    __VactExecute = Vimm_tb___024root___trigger_anySet__act(vlSelfRef.__VactTriggered);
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
                Vimm_tb___024root___act_comb__TOP__0(vlSelf);
            }
        }
    }
    return (__VactExecute);
}

bool Vimm_tb___024root___eval_inact(Vimm_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vimm_tb___024root___eval_inact\n"); );
    Vimm_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::CData/*0:0*/ __VinactExecute;
    // Body
    __VinactExecute = vlSelfRef.__Vnontrivs.__VdlySched.awaitingZeroDelay();
    if (__VinactExecute) {
        VL_FATAL_MT("imm_tb.sv", 2, "", "ZERODLY: Design Verilated with '--no-sched-zero-delay', but #0 delay executed at runtime");
    }
    return (__VinactExecute);
}

void Vimm_tb___024root___trigger_clear__act(::VlUnpacked<::QData/*63:0*/, 1> &out);

bool Vimm_tb___024root___eval_nba(Vimm_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vimm_tb___024root___eval_nba\n"); );
    Vimm_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::CData/*0:0*/ __VnbaExecute;
    // Body
    __VnbaExecute = Vimm_tb___024root___trigger_anySet__act(vlSelfRef.__VnbaTriggered);
    if (__VnbaExecute) {
        {
            // Inlined CFunc: _eval_body__nba
            if ((((1ULL & vlSelfRef.__VnbaTriggered[0U])) != 0ULL)) {
                Vimm_tb___024root___act_comb__TOP__0(vlSelf);
            }
        }
        Vimm_tb___024root___trigger_clear__act(vlSelfRef.__VnbaTriggered);
    }
    return (__VnbaExecute);
}

bool Vimm_tb___024root___eval_obs(Vimm_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vimm_tb___024root___eval_obs\n"); );
    Vimm_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    return (0U);
}

bool Vimm_tb___024root___eval_react(Vimm_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vimm_tb___024root___eval_react\n"); );
    Vimm_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    return (0U);
}

void Vimm_tb___024root___eval_postponed(Vimm_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vimm_tb___024root___eval_postponed\n"); );
    Vimm_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

VlCoroutine Vimm_tb___024root___eval_initial__TOP__Vtiming__0(Vimm_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vimm_tb___024root___eval_initial__TOP__Vtiming__0\n"); );
    Vimm_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::CData/*0:0*/ __Vtask_imm_tb__DOT__result__ok_0;
    __Vtask_imm_tb__DOT__result__ok_0 = 0;
    ::CData/*0:0*/ __Vtask_imm_tb__DOT__result__ok_2;
    __Vtask_imm_tb__DOT__result__ok_2 = 0;
    ::CData/*0:0*/ __Vtask_imm_tb__DOT__result__ok_4;
    __Vtask_imm_tb__DOT__result__ok_4 = 0;
    ::CData/*0:0*/ __Vtask_imm_tb__DOT__result__ok_6;
    __Vtask_imm_tb__DOT__result__ok_6 = 0;
    ::CData/*0:0*/ __Vtask_imm_tb__DOT__result__ok_8;
    __Vtask_imm_tb__DOT__result__ok_8 = 0;
    ::CData/*0:0*/ __Vtask_imm_tb__DOT__result__ok_10;
    __Vtask_imm_tb__DOT__result__ok_10 = 0;
    ::CData/*0:0*/ __Vtask_imm_tb__DOT__result__ok_12;
    __Vtask_imm_tb__DOT__result__ok_12 = 0;
    ::CData/*0:0*/ __Vtask_imm_tb__DOT__result__ok_14;
    __Vtask_imm_tb__DOT__result__ok_14 = 0;
    ::CData/*0:0*/ __Vtask_imm_tb__DOT__result__ok_16;
    __Vtask_imm_tb__DOT__result__ok_16 = 0;
    ::CData/*0:0*/ __Vtask_imm_tb__DOT__result__ok_18;
    __Vtask_imm_tb__DOT__result__ok_18 = 0;
    ::CData/*0:0*/ __Vtask_imm_tb__DOT__result__ok_20;
    __Vtask_imm_tb__DOT__result__ok_20 = 0;
    ::CData/*0:0*/ __Vtask_imm_tb__DOT__result__ok_22;
    __Vtask_imm_tb__DOT__result__ok_22 = 0;
    ::CData/*0:0*/ __Vtask_imm_tb__DOT__result__ok_24;
    __Vtask_imm_tb__DOT__result__ok_24 = 0;
    ::CData/*0:0*/ __Vtask_imm_tb__DOT__result__ok_26;
    __Vtask_imm_tb__DOT__result__ok_26 = 0;
    // Body
    vlSymsp->_vm_contextp__->dumpfile("imm_tb.vcd"s);
    vlSymsp->_traceDumpOpen();
    vlSelfRef.imm_tb__DOT__instr = 0x0b428293U;
    co_await vlSelfRef.__Vnontrivs.__VdlySched.delay(1ULL, 
                                                     nullptr, 
                                                     "imm_tb.sv", 
                                                     21);
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_imm_tb__DOT__result__what_1
                  ,"addi t0, t0, 180       0x0b428293: imm=0x%08x, want 0x000000b4",1
                  , '#',32,vlSelfRef.imm_tb__DOT__dut__DOT__imm);
    __Vtask_imm_tb__DOT__result__ok_0 = (0x000000b4U 
                                         == vlSelfRef.imm_tb__DOT__dut__DOT__imm);
    vlSelfRef.imm_tb__DOT__checks = ((::IData)(1U) 
                                     + vlSelfRef.imm_tb__DOT__checks);
    if (__Vtask_imm_tb__DOT__result__ok_0) {
        VL_WRITEF_NX("  ok    %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_imm_tb__DOT__result__what_1));
    } else {
        vlSelfRef.imm_tb__DOT__errors = ((::IData)(1U) 
                                         + vlSelfRef.imm_tb__DOT__errors);
        VL_WRITEF_NX("  FAIL  %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_imm_tb__DOT__result__what_1));
    }
    vlSelfRef.imm_tb__DOT__instr = 0x00074783U;
    co_await vlSelfRef.__Vnontrivs.__VdlySched.delay(1ULL, 
                                                     nullptr, 
                                                     "imm_tb.sv", 
                                                     23);
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_imm_tb__DOT__result__what_3
                  ,"lbu a5, 0(a4)          0x00074783: imm=0x%08x, want 0x00000000",1
                  , '#',32,vlSelfRef.imm_tb__DOT__dut__DOT__imm);
    __Vtask_imm_tb__DOT__result__ok_2 = (0U == vlSelfRef.imm_tb__DOT__dut__DOT__imm);
    vlSelfRef.imm_tb__DOT__checks = ((::IData)(1U) 
                                     + vlSelfRef.imm_tb__DOT__checks);
    if (__Vtask_imm_tb__DOT__result__ok_2) {
        VL_WRITEF_NX("  ok    %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_imm_tb__DOT__result__what_3));
    } else {
        vlSelfRef.imm_tb__DOT__errors = ((::IData)(1U) 
                                         + vlSelfRef.imm_tb__DOT__errors);
        VL_WRITEF_NX("  FAIL  %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_imm_tb__DOT__result__what_3));
    }
    vlSelfRef.imm_tb__DOT__instr = 0xf9f78793U;
    co_await vlSelfRef.__Vnontrivs.__VdlySched.delay(1ULL, 
                                                     nullptr, 
                                                     "imm_tb.sv", 
                                                     25);
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_imm_tb__DOT__result__what_5
                  ,"addi a5, a5, -97        0xf9f78793: imm=0x%08x, want 0xffffff9f",1
                  , '#',32,vlSelfRef.imm_tb__DOT__dut__DOT__imm);
    __Vtask_imm_tb__DOT__result__ok_4 = (0xffffff9fU 
                                         == vlSelfRef.imm_tb__DOT__dut__DOT__imm);
    vlSelfRef.imm_tb__DOT__checks = ((::IData)(1U) 
                                     + vlSelfRef.imm_tb__DOT__checks);
    if (__Vtask_imm_tb__DOT__result__ok_4) {
        VL_WRITEF_NX("  ok    %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_imm_tb__DOT__result__what_5));
    } else {
        vlSelfRef.imm_tb__DOT__errors = ((::IData)(1U) 
                                         + vlSelfRef.imm_tb__DOT__errors);
        VL_WRITEF_NX("  FAIL  %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_imm_tb__DOT__result__what_5));
    }
    vlSelfRef.imm_tb__DOT__instr = 0x00f5a023U;
    co_await vlSelfRef.__Vnontrivs.__VdlySched.delay(1ULL, 
                                                     nullptr, 
                                                     "imm_tb.sv", 
                                                     28);
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_imm_tb__DOT__result__what_7
                  ," sw a5, 0(a1)          0x00f5a023: imm=0x%08x, want 0x00000000",1
                  , '#',32,vlSelfRef.imm_tb__DOT__dut__DOT__imm);
    __Vtask_imm_tb__DOT__result__ok_6 = (0U == vlSelfRef.imm_tb__DOT__dut__DOT__imm);
    vlSelfRef.imm_tb__DOT__checks = ((::IData)(1U) 
                                     + vlSelfRef.imm_tb__DOT__checks);
    if (__Vtask_imm_tb__DOT__result__ok_6) {
        VL_WRITEF_NX("  ok    %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_imm_tb__DOT__result__what_7));
    } else {
        vlSelfRef.imm_tb__DOT__errors = ((::IData)(1U) 
                                         + vlSelfRef.imm_tb__DOT__errors);
        VL_WRITEF_NX("  FAIL  %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_imm_tb__DOT__result__what_7));
    }
    vlSelfRef.imm_tb__DOT__instr = 0xfff00113U;
    co_await vlSelfRef.__Vnontrivs.__VdlySched.delay(1ULL, 
                                                     nullptr, 
                                                     "imm_tb.sv", 
                                                     31);
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_imm_tb__DOT__result__what_9
                  ,"li sp, -1 (addi)       0xfff00113: imm=0x%08x, want 0xffffffff",1
                  , '#',32,vlSelfRef.imm_tb__DOT__dut__DOT__imm);
    __Vtask_imm_tb__DOT__result__ok_8 = (0xffffffffU 
                                         == vlSelfRef.imm_tb__DOT__dut__DOT__imm);
    vlSelfRef.imm_tb__DOT__checks = ((::IData)(1U) 
                                     + vlSelfRef.imm_tb__DOT__checks);
    if (__Vtask_imm_tb__DOT__result__ok_8) {
        VL_WRITEF_NX("  ok    %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_imm_tb__DOT__result__what_9));
    } else {
        vlSelfRef.imm_tb__DOT__errors = ((::IData)(1U) 
                                         + vlSelfRef.imm_tb__DOT__errors);
        VL_WRITEF_NX("  FAIL  %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_imm_tb__DOT__result__what_9));
    }
    vlSelfRef.imm_tb__DOT__instr = 0x00812c23U;
    co_await vlSelfRef.__Vnontrivs.__VdlySched.delay(1ULL, 
                                                     nullptr, 
                                                     "imm_tb.sv", 
                                                     33);
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_imm_tb__DOT__result__what_11
                  ,"sw s0, 24(sp)          0x00812c23: imm=0x%08x, want 0x00000018",1
                  , '#',32,vlSelfRef.imm_tb__DOT__dut__DOT__imm);
    __Vtask_imm_tb__DOT__result__ok_10 = (0x00000018U 
                                          == vlSelfRef.imm_tb__DOT__dut__DOT__imm);
    vlSelfRef.imm_tb__DOT__checks = ((::IData)(1U) 
                                     + vlSelfRef.imm_tb__DOT__checks);
    if (__Vtask_imm_tb__DOT__result__ok_10) {
        VL_WRITEF_NX("  ok    %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_imm_tb__DOT__result__what_11));
    } else {
        vlSelfRef.imm_tb__DOT__errors = ((::IData)(1U) 
                                         + vlSelfRef.imm_tb__DOT__errors);
        VL_WRITEF_NX("  FAIL  %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_imm_tb__DOT__result__what_11));
    }
    vlSelfRef.imm_tb__DOT__instr = 0xfe01ae23U;
    co_await vlSelfRef.__Vnontrivs.__VdlySched.delay(1ULL, 
                                                     nullptr, 
                                                     "imm_tb.sv", 
                                                     35);
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_imm_tb__DOT__result__what_13
                  ,"sw (negative offset)   0xfe01ae23: imm=0x%08x, want 0xfffffffc",1
                  , '#',32,vlSelfRef.imm_tb__DOT__dut__DOT__imm);
    __Vtask_imm_tb__DOT__result__ok_12 = (0xfffffffcU 
                                          == vlSelfRef.imm_tb__DOT__dut__DOT__imm);
    vlSelfRef.imm_tb__DOT__checks = ((::IData)(1U) 
                                     + vlSelfRef.imm_tb__DOT__checks);
    if (__Vtask_imm_tb__DOT__result__ok_12) {
        VL_WRITEF_NX("  ok    %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_imm_tb__DOT__result__what_13));
    } else {
        vlSelfRef.imm_tb__DOT__errors = ((::IData)(1U) 
                                         + vlSelfRef.imm_tb__DOT__errors);
        VL_WRITEF_NX("  FAIL  %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_imm_tb__DOT__result__what_13));
    }
    vlSelfRef.imm_tb__DOT__instr = 0xfe071ae3U;
    co_await vlSelfRef.__Vnontrivs.__VdlySched.delay(1ULL, 
                                                     nullptr, 
                                                     "imm_tb.sv", 
                                                     37);
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_imm_tb__DOT__result__what_15
                  ,"bnez, back 12 bytes    0xfe071ae3: imm=0x%08x, want 0xfffffff4",1
                  , '#',32,vlSelfRef.imm_tb__DOT__dut__DOT__imm);
    __Vtask_imm_tb__DOT__result__ok_14 = (0xfffffff4U 
                                          == vlSelfRef.imm_tb__DOT__dut__DOT__imm);
    vlSelfRef.imm_tb__DOT__checks = ((::IData)(1U) 
                                     + vlSelfRef.imm_tb__DOT__checks);
    if (__Vtask_imm_tb__DOT__result__ok_14) {
        VL_WRITEF_NX("  ok    %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_imm_tb__DOT__result__what_15));
    } else {
        vlSelfRef.imm_tb__DOT__errors = ((::IData)(1U) 
                                         + vlSelfRef.imm_tb__DOT__errors);
        VL_WRITEF_NX("  FAIL  %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_imm_tb__DOT__result__what_15));
    }
    vlSelfRef.imm_tb__DOT__instr = 0x00628e63U;
    co_await vlSelfRef.__Vnontrivs.__VdlySched.delay(1ULL, 
                                                     nullptr, 
                                                     "imm_tb.sv", 
                                                     39);
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_imm_tb__DOT__result__what_17
                  ,"beq, forward 28 bytes  0x00628e63: imm=0x%08x, want 0x0000001c",1
                  , '#',32,vlSelfRef.imm_tb__DOT__dut__DOT__imm);
    __Vtask_imm_tb__DOT__result__ok_16 = (0x0000001cU 
                                          == vlSelfRef.imm_tb__DOT__dut__DOT__imm);
    vlSelfRef.imm_tb__DOT__checks = ((::IData)(1U) 
                                     + vlSelfRef.imm_tb__DOT__checks);
    if (__Vtask_imm_tb__DOT__result__ok_16) {
        VL_WRITEF_NX("  ok    %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_imm_tb__DOT__result__what_17));
    } else {
        vlSelfRef.imm_tb__DOT__errors = ((::IData)(1U) 
                                         + vlSelfRef.imm_tb__DOT__errors);
        VL_WRITEF_NX("  FAIL  %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_imm_tb__DOT__result__what_17));
    }
    vlSelfRef.imm_tb__DOT__instr = 0xf00006b7U;
    co_await vlSelfRef.__Vnontrivs.__VdlySched.delay(1ULL, 
                                                     nullptr, 
                                                     "imm_tb.sv", 
                                                     41);
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_imm_tb__DOT__result__what_19
                  ,"lui a3, 0xf0000        0xf00006b7: imm=0x%08x, want 0xf0000000",1
                  , '#',32,vlSelfRef.imm_tb__DOT__dut__DOT__imm);
    __Vtask_imm_tb__DOT__result__ok_18 = (0xf0000000U 
                                          == vlSelfRef.imm_tb__DOT__dut__DOT__imm);
    vlSelfRef.imm_tb__DOT__checks = ((::IData)(1U) 
                                     + vlSelfRef.imm_tb__DOT__checks);
    if (__Vtask_imm_tb__DOT__result__ok_18) {
        VL_WRITEF_NX("  ok    %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_imm_tb__DOT__result__what_19));
    } else {
        vlSelfRef.imm_tb__DOT__errors = ((::IData)(1U) 
                                         + vlSelfRef.imm_tb__DOT__errors);
        VL_WRITEF_NX("  FAIL  %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_imm_tb__DOT__result__what_19));
    }
    vlSelfRef.imm_tb__DOT__instr = 0x00000297U;
    co_await vlSelfRef.__Vnontrivs.__VdlySched.delay(1ULL, 
                                                     nullptr, 
                                                     "imm_tb.sv", 
                                                     43);
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_imm_tb__DOT__result__what_21
                  ,"auipc t0, 0            0x00000297: imm=0x%08x, want 0x00000000",1
                  , '#',32,vlSelfRef.imm_tb__DOT__dut__DOT__imm);
    __Vtask_imm_tb__DOT__result__ok_20 = (0U == vlSelfRef.imm_tb__DOT__dut__DOT__imm);
    vlSelfRef.imm_tb__DOT__checks = ((::IData)(1U) 
                                     + vlSelfRef.imm_tb__DOT__checks);
    if (__Vtask_imm_tb__DOT__result__ok_20) {
        VL_WRITEF_NX("  ok    %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_imm_tb__DOT__result__what_21));
    } else {
        vlSelfRef.imm_tb__DOT__errors = ((::IData)(1U) 
                                         + vlSelfRef.imm_tb__DOT__errors);
        VL_WRITEF_NX("  FAIL  %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_imm_tb__DOT__result__what_21));
    }
    vlSelfRef.imm_tb__DOT__instr = 0xfedff06fU;
    co_await vlSelfRef.__Vnontrivs.__VdlySched.delay(1ULL, 
                                                     nullptr, 
                                                     "imm_tb.sv", 
                                                     45);
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_imm_tb__DOT__result__what_23
                  ,"j, back 20 bytes       0xfedff06f: imm=0x%08x, want 0xffffffec",1
                  , '#',32,vlSelfRef.imm_tb__DOT__dut__DOT__imm);
    __Vtask_imm_tb__DOT__result__ok_22 = (0xffffffecU 
                                          == vlSelfRef.imm_tb__DOT__dut__DOT__imm);
    vlSelfRef.imm_tb__DOT__checks = ((::IData)(1U) 
                                     + vlSelfRef.imm_tb__DOT__checks);
    if (__Vtask_imm_tb__DOT__result__ok_22) {
        VL_WRITEF_NX("  ok    %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_imm_tb__DOT__result__what_23));
    } else {
        vlSelfRef.imm_tb__DOT__errors = ((::IData)(1U) 
                                         + vlSelfRef.imm_tb__DOT__errors);
        VL_WRITEF_NX("  FAIL  %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_imm_tb__DOT__result__what_23));
    }
    vlSelfRef.imm_tb__DOT__instr = 0x014080e7U;
    co_await vlSelfRef.__Vnontrivs.__VdlySched.delay(1ULL, 
                                                     nullptr, 
                                                     "imm_tb.sv", 
                                                     47);
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_imm_tb__DOT__result__what_25
                  ,"jalr 20(ra)            0x014080e7: imm=0x%08x, want 0x00000014",1
                  , '#',32,vlSelfRef.imm_tb__DOT__dut__DOT__imm);
    __Vtask_imm_tb__DOT__result__ok_24 = (0x00000014U 
                                          == vlSelfRef.imm_tb__DOT__dut__DOT__imm);
    vlSelfRef.imm_tb__DOT__checks = ((::IData)(1U) 
                                     + vlSelfRef.imm_tb__DOT__checks);
    if (__Vtask_imm_tb__DOT__result__ok_24) {
        VL_WRITEF_NX("  ok    %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_imm_tb__DOT__result__what_25));
    } else {
        vlSelfRef.imm_tb__DOT__errors = ((::IData)(1U) 
                                         + vlSelfRef.imm_tb__DOT__errors);
        VL_WRITEF_NX("  FAIL  %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_imm_tb__DOT__result__what_25));
    }
    vlSelfRef.imm_tb__DOT__instr = 0x00308233U;
    co_await vlSelfRef.__Vnontrivs.__VdlySched.delay(1ULL, 
                                                     nullptr, 
                                                     "imm_tb.sv", 
                                                     49);
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_imm_tb__DOT__result__what_27
                  ,"add (no immediate)     0x00308233: imm=0x%08x, want 0x00000000",1
                  , '#',32,vlSelfRef.imm_tb__DOT__dut__DOT__imm);
    __Vtask_imm_tb__DOT__result__ok_26 = (0U == vlSelfRef.imm_tb__DOT__dut__DOT__imm);
    vlSelfRef.imm_tb__DOT__checks = ((::IData)(1U) 
                                     + vlSelfRef.imm_tb__DOT__checks);
    if (__Vtask_imm_tb__DOT__result__ok_26) {
        VL_WRITEF_NX("  ok    %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_imm_tb__DOT__result__what_27));
    } else {
        vlSelfRef.imm_tb__DOT__errors = ((::IData)(1U) 
                                         + vlSelfRef.imm_tb__DOT__errors);
        VL_WRITEF_NX("  FAIL  %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_imm_tb__DOT__result__what_27));
    }
    if ((0U == vlSelfRef.imm_tb__DOT__errors)) {
        VL_WRITEF_NX(" PASS (%0d checks)\n",1, '~',32,vlSelfRef.imm_tb__DOT__checks);
    } else {
        VL_WRITEF_NX(" FAIL (%0d of %0d checks failed)\n",2
                     , '~',32,vlSelfRef.imm_tb__DOT__errors
                     , '~',32,vlSelfRef.imm_tb__DOT__checks);
    }
    VL_FINISH_MT("imm_tb.sv", 53, "");
    co_return;
}

bool Vimm_tb___024root___trigger_anySet__ico(const ::VlUnpacked<::QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vimm_tb___024root___trigger_anySet__ico\n"); );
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

bool Vimm_tb___024root___trigger_anySet__act(const ::VlUnpacked<::QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vimm_tb___024root___trigger_anySet__act\n"); );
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

void Vimm_tb___024root___act_comb__TOP__0(Vimm_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vimm_tb___024root___act_comb__TOP__0\n"); );
    Vimm_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::IData/*31:0*/ __Vdfg_Regularize_5;
    __Vdfg_Regularize_5 = 0;
    ::IData/*31:0*/ __Vdfg_Regularize_7;
    __Vdfg_Regularize_7 = 0;
    // Body
    __Vdfg_Regularize_5 = ((((- (::IData)((vlSelfRef.imm_tb__DOT__instr 
                                           >> 0x0000001fU))) 
                             << 0x0000000cU) | (vlSelfRef.imm_tb__DOT__instr 
                                                >> 0x00000014U)) 
                           & (- (::IData)((3U == (3U 
                                                  & vlSelfRef.imm_tb__DOT__instr)))));
    __Vdfg_Regularize_7 = (0xfffff000U & (vlSelfRef.imm_tb__DOT__instr 
                                          & (- (::IData)(
                                                         (3U 
                                                          == 
                                                          (3U 
                                                           & vlSelfRef.imm_tb__DOT__instr))))));
    vlSelfRef.imm_tb__DOT__dut__DOT__imm = ((0x00000040U 
                                             & vlSelfRef.imm_tb__DOT__instr)
                                             ? ((- (::IData)(
                                                             (1U 
                                                              & (~ 
                                                                 (vlSelfRef.imm_tb__DOT__instr 
                                                                  >> 4U))))) 
                                                & (((8U 
                                                     & vlSelfRef.imm_tb__DOT__instr)
                                                     ? 
                                                    (((((0x00000ffeU 
                                                         & ((- (::IData)(
                                                                         (vlSelfRef.imm_tb__DOT__instr 
                                                                          >> 0x0000001fU))) 
                                                            << 1U)) 
                                                        | (vlSelfRef.imm_tb__DOT__instr 
                                                           >> 0x0000001fU)) 
                                                       << 0x00000014U) 
                                                      | ((((0x000001feU 
                                                            & (vlSelfRef.imm_tb__DOT__instr 
                                                               >> 0x0000000bU)) 
                                                           | (1U 
                                                              & (vlSelfRef.imm_tb__DOT__instr 
                                                                 >> 0x00000014U))) 
                                                          << 0x0000000bU) 
                                                         | (0x000007feU 
                                                            & (vlSelfRef.imm_tb__DOT__instr 
                                                               >> 0x00000014U)))) 
                                                     & (- (::IData)(
                                                                    (7U 
                                                                     == 
                                                                     (7U 
                                                                      & vlSelfRef.imm_tb__DOT__instr)))))
                                                     : 
                                                    ((4U 
                                                      & vlSelfRef.imm_tb__DOT__instr)
                                                      ? __Vdfg_Regularize_5
                                                      : 
                                                     ((((- (::IData)(
                                                                     (vlSelfRef.imm_tb__DOT__instr 
                                                                      >> 0x0000001fU))) 
                                                        << 0x0000000dU) 
                                                       | ((((2U 
                                                             & (vlSelfRef.imm_tb__DOT__instr 
                                                                >> 0x0000001eU)) 
                                                            | (1U 
                                                               & (vlSelfRef.imm_tb__DOT__instr 
                                                                  >> 7U))) 
                                                           << 0x0000000bU) 
                                                          | ((0x000007e0U 
                                                              & (vlSelfRef.imm_tb__DOT__instr 
                                                                 >> 0x00000014U)) 
                                                             | (0x0000001eU 
                                                                & (vlSelfRef.imm_tb__DOT__instr 
                                                                   >> 7U))))) 
                                                      & (- (::IData)(
                                                                     (3U 
                                                                      == 
                                                                      (3U 
                                                                       & vlSelfRef.imm_tb__DOT__instr))))))) 
                                                   & (- (::IData)(
                                                                  (1U 
                                                                   & (vlSelfRef.imm_tb__DOT__instr 
                                                                      >> 5U))))))
                                             : ((0x00000020U 
                                                 & vlSelfRef.imm_tb__DOT__instr)
                                                 ? 
                                                ((0x00000010U 
                                                  & vlSelfRef.imm_tb__DOT__instr)
                                                  ? 
                                                 ((- (::IData)((::IData)(
                                                                         (4U 
                                                                          == 
                                                                          (0x0000000cU 
                                                                           & vlSelfRef.imm_tb__DOT__instr))))) 
                                                  & __Vdfg_Regularize_7)
                                                  : 
                                                 ((((- (::IData)(
                                                                 (vlSelfRef.imm_tb__DOT__instr 
                                                                  >> 0x0000001fU))) 
                                                    << 0x0000000cU) 
                                                   | ((0x00000fe0U 
                                                       & (vlSelfRef.imm_tb__DOT__instr 
                                                          >> 0x00000014U)) 
                                                      | (0x0000001fU 
                                                         & (vlSelfRef.imm_tb__DOT__instr 
                                                            >> 7U)))) 
                                                  & (- (::IData)((::IData)(
                                                                           (3U 
                                                                            == 
                                                                            (0x0000000fU 
                                                                             & vlSelfRef.imm_tb__DOT__instr)))))))
                                                 : 
                                                ((0x00000010U 
                                                  & vlSelfRef.imm_tb__DOT__instr)
                                                  ? 
                                                 (((4U 
                                                    & vlSelfRef.imm_tb__DOT__instr)
                                                    ? __Vdfg_Regularize_7
                                                    : __Vdfg_Regularize_5) 
                                                  & (- (::IData)(
                                                                 (1U 
                                                                  & (~ 
                                                                     (vlSelfRef.imm_tb__DOT__instr 
                                                                      >> 3U))))))
                                                  : 
                                                 (__Vdfg_Regularize_5 
                                                  & ((- (::IData)(
                                                                  (1U 
                                                                   & (~ 
                                                                      (vlSelfRef.imm_tb__DOT__instr 
                                                                       >> 3U))))) 
                                                     & (- (::IData)(
                                                                    (1U 
                                                                     & (~ 
                                                                        (vlSelfRef.imm_tb__DOT__instr 
                                                                         >> 2U))))))))));
}

void Vimm_tb___024root___trigger_orInto__act_vec_vec(::VlUnpacked<::QData/*63:0*/, 1> &out, const ::VlUnpacked<::QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vimm_tb___024root___trigger_orInto__act_vec_vec\n"); );
    // Locals
    ::IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        out[n] = (out[n] | in[n]);
        n = ((::IData)(1U) + n);
    } while ((0U >= n));
}

void Vimm_tb___024root___trigger_clear__act(::VlUnpacked<::QData/*63:0*/, 1> &out) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vimm_tb___024root___trigger_clear__act\n"); );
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
void Vimm_tb___024root___eval_debug_assertions(Vimm_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vimm_tb___024root___eval_debug_assertions\n"); );
    Vimm_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}
#endif  // VL_DEBUG
