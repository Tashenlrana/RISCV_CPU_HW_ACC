// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vlsu_tb.h for the primary calling header

#include "Vlsu_tb__pch.h"

VlCoroutine Vlsu_tb___024root___eval_initial__TOP__Vtiming__0(Vlsu_tb___024root* vlSelf);

void Vlsu_tb___024root___eval_initial(Vlsu_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vlsu_tb___024root___eval_initial\n"); );
    Vlsu_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Vlsu_tb___024root___eval_initial__TOP__Vtiming__0(vlSelf);
    vlSelfRef.__VtraceActivity[1U] = 1U;
}

void Vlsu_tb___024root___eval_sample(Vlsu_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vlsu_tb___024root___eval_sample\n"); );
    Vlsu_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vlsu_tb___024root___dump_triggers__ico(const ::VlUnpacked<::QData/*63:0*/, 1> &triggers, const ::std::string &tag);
#endif  // VL_DEBUG

bool Vlsu_tb___024root___eval_ico(Vlsu_tb___024root* vlSelf, ::CData/*0:0*/ firstIteration) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vlsu_tb___024root___eval_ico\n"); );
    Vlsu_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VicoTriggered[0U] = ((0xfffffffffffffffeULL 
                                      & vlSelfRef.__VicoTriggered[0U]) 
                                     | (::IData)((::IData)(firstIteration)));
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vlsu_tb___024root___dump_triggers__ico(vlSelfRef.__VicoTriggered, "ico"s);
    }
#endif
    return (0U);
}

void Vlsu_tb___024root___trigger_orInto__act_vec_vec(::VlUnpacked<::QData/*63:0*/, 1> &out, const ::VlUnpacked<::QData/*63:0*/, 1> &in);
#ifdef VL_DEBUG
VL_ATTR_COLD void Vlsu_tb___024root___dump_triggers__act(const ::VlUnpacked<::QData/*63:0*/, 1> &triggers, const ::std::string &tag);
#endif  // VL_DEBUG
bool Vlsu_tb___024root___trigger_anySet__act(const ::VlUnpacked<::QData/*63:0*/, 1> &in);
void Vlsu_tb___024root___act_comb__TOP__0(Vlsu_tb___024root* vlSelf);

bool Vlsu_tb___024root___eval_act(Vlsu_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vlsu_tb___024root___eval_act\n"); );
    Vlsu_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::CData/*0:0*/ __VactExecute;
    // Body
    {
        // Inlined CFunc: _eval_triggers_vec__act
        vlSelfRef.__VactTriggered[0U] = (::QData)((::IData)(vlSelfRef.__Vnontrivs.__VdlySched.awaitingCurrentTime()));
    }
    Vlsu_tb___024root___trigger_orInto__act_vec_vec(vlSelfRef.__VactTriggered, vlSelfRef.__VactTriggeredAcc);
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vlsu_tb___024root___dump_triggers__act(vlSelfRef.__VactTriggered, "act"s);
    }
#endif
    Vlsu_tb___024root___trigger_orInto__act_vec_vec(vlSelfRef.__VnbaTriggered, vlSelfRef.__VactTriggered);
    __VactExecute = Vlsu_tb___024root___trigger_anySet__act(vlSelfRef.__VactTriggered);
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
                Vlsu_tb___024root___act_comb__TOP__0(vlSelf);
            }
        }
    }
    return (__VactExecute);
}

bool Vlsu_tb___024root___eval_inact(Vlsu_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vlsu_tb___024root___eval_inact\n"); );
    Vlsu_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::CData/*0:0*/ __VinactExecute;
    // Body
    __VinactExecute = vlSelfRef.__Vnontrivs.__VdlySched.awaitingZeroDelay();
    if (__VinactExecute) {
        VL_FATAL_MT("lsu_tb.sv", 2, "", "ZERODLY: Design Verilated with '--no-sched-zero-delay', but #0 delay executed at runtime");
    }
    return (__VinactExecute);
}

void Vlsu_tb___024root___trigger_clear__act(::VlUnpacked<::QData/*63:0*/, 1> &out);

bool Vlsu_tb___024root___eval_nba(Vlsu_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vlsu_tb___024root___eval_nba\n"); );
    Vlsu_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::CData/*0:0*/ __VnbaExecute;
    // Body
    __VnbaExecute = Vlsu_tb___024root___trigger_anySet__act(vlSelfRef.__VnbaTriggered);
    if (__VnbaExecute) {
        {
            // Inlined CFunc: _eval_body__nba
            if ((((1ULL & vlSelfRef.__VnbaTriggered[0U])) != 0ULL)) {
                Vlsu_tb___024root___act_comb__TOP__0(vlSelf);
            }
        }
        Vlsu_tb___024root___trigger_clear__act(vlSelfRef.__VnbaTriggered);
    }
    return (__VnbaExecute);
}

bool Vlsu_tb___024root___eval_obs(Vlsu_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vlsu_tb___024root___eval_obs\n"); );
    Vlsu_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    return (0U);
}

bool Vlsu_tb___024root___eval_react(Vlsu_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vlsu_tb___024root___eval_react\n"); );
    Vlsu_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    return (0U);
}

void Vlsu_tb___024root___eval_postponed(Vlsu_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vlsu_tb___024root___eval_postponed\n"); );
    Vlsu_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

VlCoroutine Vlsu_tb___024root___eval_initial__TOP__Vtiming__0(Vlsu_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vlsu_tb___024root___eval_initial__TOP__Vtiming__0\n"); );
    Vlsu_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::CData/*0:0*/ __Vtask_lsu_tb__DOT__result__ok_0;
    __Vtask_lsu_tb__DOT__result__ok_0 = 0;
    ::CData/*0:0*/ __Vtask_lsu_tb__DOT__result__ok_2;
    __Vtask_lsu_tb__DOT__result__ok_2 = 0;
    ::CData/*0:0*/ __Vtask_lsu_tb__DOT__result__ok_4;
    __Vtask_lsu_tb__DOT__result__ok_4 = 0;
    ::CData/*0:0*/ __Vtask_lsu_tb__DOT__result__ok_6;
    __Vtask_lsu_tb__DOT__result__ok_6 = 0;
    ::CData/*0:0*/ __Vtask_lsu_tb__DOT__result__ok_8;
    __Vtask_lsu_tb__DOT__result__ok_8 = 0;
    ::CData/*0:0*/ __Vtask_lsu_tb__DOT__result__ok_10;
    __Vtask_lsu_tb__DOT__result__ok_10 = 0;
    ::CData/*0:0*/ __Vtask_lsu_tb__DOT__result__ok_12;
    __Vtask_lsu_tb__DOT__result__ok_12 = 0;
    ::CData/*0:0*/ __Vtask_lsu_tb__DOT__result__ok_14;
    __Vtask_lsu_tb__DOT__result__ok_14 = 0;
    ::CData/*0:0*/ __Vtask_lsu_tb__DOT__result__ok_16;
    __Vtask_lsu_tb__DOT__result__ok_16 = 0;
    ::CData/*0:0*/ __Vtask_lsu_tb__DOT__result__ok_18;
    __Vtask_lsu_tb__DOT__result__ok_18 = 0;
    ::CData/*0:0*/ __Vtask_lsu_tb__DOT__result__ok_20;
    __Vtask_lsu_tb__DOT__result__ok_20 = 0;
    ::CData/*0:0*/ __Vtask_lsu_tb__DOT__result__ok_22;
    __Vtask_lsu_tb__DOT__result__ok_22 = 0;
    ::CData/*0:0*/ __Vtask_lsu_tb__DOT__result__ok_24;
    __Vtask_lsu_tb__DOT__result__ok_24 = 0;
    ::CData/*0:0*/ __Vtask_lsu_tb__DOT__result__ok_26;
    __Vtask_lsu_tb__DOT__result__ok_26 = 0;
    ::CData/*0:0*/ __Vtask_lsu_tb__DOT__result__ok_28;
    __Vtask_lsu_tb__DOT__result__ok_28 = 0;
    ::CData/*0:0*/ __Vtask_lsu_tb__DOT__result__ok_30;
    __Vtask_lsu_tb__DOT__result__ok_30 = 0;
    // Body
    vlSelfRef.lsu_tb__DOT__mem_rdata = 0x89abcdefU;
    vlSelfRef.lsu_tb__DOT__mem_write = 0U;
    vlSelfRef.lsu_tb__DOT__funct3 = 2U;
    vlSelfRef.lsu_tb__DOT__byte_off = 0U;
    co_await vlSelfRef.__Vnontrivs.__VdlySched.delay(1ULL, 
                                                     nullptr, 
                                                     "lsu_tb.sv", 
                                                     27);
    vlSelfRef.__VtraceActivity[2U] = 1U;
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_lsu_tb__DOT__result__what_1
                  ,"lw  at offset 0: load_data=0x%08x wstrb=%b, want 0x89abcdef 0000",2
                  , '#',32,vlSelfRef.lsu_tb__DOT__dut__DOT__load_data
                  , '#',4,(::IData)(vlSelfRef.lsu_tb__DOT__dut__DOT__wstrb));
    __Vtask_lsu_tb__DOT__result__ok_0 = ((0x89abcdefU 
                                          == vlSelfRef.lsu_tb__DOT__dut__DOT__load_data) 
                                         & (0U == (::IData)(vlSelfRef.lsu_tb__DOT__dut__DOT__wstrb)));
    vlSelfRef.lsu_tb__DOT__checks = ((::IData)(1U) 
                                     + vlSelfRef.lsu_tb__DOT__checks);
    if (__Vtask_lsu_tb__DOT__result__ok_0) {
        VL_WRITEF_NX("  ok    %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_lsu_tb__DOT__result__what_1));
    } else {
        vlSelfRef.lsu_tb__DOT__errors = ((::IData)(1U) 
                                         + vlSelfRef.lsu_tb__DOT__errors);
        VL_WRITEF_NX("  FAIL  %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_lsu_tb__DOT__result__what_1));
    }
    vlSelfRef.lsu_tb__DOT__funct3 = 0U;
    vlSelfRef.lsu_tb__DOT__byte_off = 0U;
    co_await vlSelfRef.__Vnontrivs.__VdlySched.delay(1ULL, 
                                                     nullptr, 
                                                     "lsu_tb.sv", 
                                                     32);
    vlSelfRef.__VtraceActivity[2U] = 1U;
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_lsu_tb__DOT__result__what_3
                  ,"lb  at offset 0: load_data=0x%08x wstrb=%b, want 0xffffffef 0000",2
                  , '#',32,vlSelfRef.lsu_tb__DOT__dut__DOT__load_data
                  , '#',4,(::IData)(vlSelfRef.lsu_tb__DOT__dut__DOT__wstrb));
    __Vtask_lsu_tb__DOT__result__ok_2 = ((0xffffffefU 
                                          == vlSelfRef.lsu_tb__DOT__dut__DOT__load_data) 
                                         & (0U == (::IData)(vlSelfRef.lsu_tb__DOT__dut__DOT__wstrb)));
    vlSelfRef.lsu_tb__DOT__checks = ((::IData)(1U) 
                                     + vlSelfRef.lsu_tb__DOT__checks);
    if (__Vtask_lsu_tb__DOT__result__ok_2) {
        VL_WRITEF_NX("  ok    %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_lsu_tb__DOT__result__what_3));
    } else {
        vlSelfRef.lsu_tb__DOT__errors = ((::IData)(1U) 
                                         + vlSelfRef.lsu_tb__DOT__errors);
        VL_WRITEF_NX("  FAIL  %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_lsu_tb__DOT__result__what_3));
    }
    vlSelfRef.lsu_tb__DOT__funct3 = 0U;
    vlSelfRef.lsu_tb__DOT__byte_off = 1U;
    co_await vlSelfRef.__Vnontrivs.__VdlySched.delay(1ULL, 
                                                     nullptr, 
                                                     "lsu_tb.sv", 
                                                     34);
    vlSelfRef.__VtraceActivity[2U] = 1U;
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_lsu_tb__DOT__result__what_5
                  ,"lb  at offset 1: load_data=0x%08x wstrb=%b, want 0xffffffcd 0000",2
                  , '#',32,vlSelfRef.lsu_tb__DOT__dut__DOT__load_data
                  , '#',4,(::IData)(vlSelfRef.lsu_tb__DOT__dut__DOT__wstrb));
    __Vtask_lsu_tb__DOT__result__ok_4 = ((0xffffffcdU 
                                          == vlSelfRef.lsu_tb__DOT__dut__DOT__load_data) 
                                         & (0U == (::IData)(vlSelfRef.lsu_tb__DOT__dut__DOT__wstrb)));
    vlSelfRef.lsu_tb__DOT__checks = ((::IData)(1U) 
                                     + vlSelfRef.lsu_tb__DOT__checks);
    if (__Vtask_lsu_tb__DOT__result__ok_4) {
        VL_WRITEF_NX("  ok    %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_lsu_tb__DOT__result__what_5));
    } else {
        vlSelfRef.lsu_tb__DOT__errors = ((::IData)(1U) 
                                         + vlSelfRef.lsu_tb__DOT__errors);
        VL_WRITEF_NX("  FAIL  %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_lsu_tb__DOT__result__what_5));
    }
    vlSelfRef.lsu_tb__DOT__funct3 = 0U;
    vlSelfRef.lsu_tb__DOT__byte_off = 3U;
    co_await vlSelfRef.__Vnontrivs.__VdlySched.delay(1ULL, 
                                                     nullptr, 
                                                     "lsu_tb.sv", 
                                                     36);
    vlSelfRef.__VtraceActivity[2U] = 1U;
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_lsu_tb__DOT__result__what_7
                  ,"lb  at offset 3: load_data=0x%08x wstrb=%b, want 0xffffff89 0000",2
                  , '#',32,vlSelfRef.lsu_tb__DOT__dut__DOT__load_data
                  , '#',4,(::IData)(vlSelfRef.lsu_tb__DOT__dut__DOT__wstrb));
    __Vtask_lsu_tb__DOT__result__ok_6 = ((0xffffff89U 
                                          == vlSelfRef.lsu_tb__DOT__dut__DOT__load_data) 
                                         & (0U == (::IData)(vlSelfRef.lsu_tb__DOT__dut__DOT__wstrb)));
    vlSelfRef.lsu_tb__DOT__checks = ((::IData)(1U) 
                                     + vlSelfRef.lsu_tb__DOT__checks);
    if (__Vtask_lsu_tb__DOT__result__ok_6) {
        VL_WRITEF_NX("  ok    %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_lsu_tb__DOT__result__what_7));
    } else {
        vlSelfRef.lsu_tb__DOT__errors = ((::IData)(1U) 
                                         + vlSelfRef.lsu_tb__DOT__errors);
        VL_WRITEF_NX("  FAIL  %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_lsu_tb__DOT__result__what_7));
    }
    vlSelfRef.lsu_tb__DOT__funct3 = 4U;
    vlSelfRef.lsu_tb__DOT__byte_off = 0U;
    co_await vlSelfRef.__Vnontrivs.__VdlySched.delay(1ULL, 
                                                     nullptr, 
                                                     "lsu_tb.sv", 
                                                     41);
    vlSelfRef.__VtraceActivity[2U] = 1U;
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_lsu_tb__DOT__result__what_9
                  ,"lbu at offset 0: load_data=0x%08x wstrb=%b, want 0x000000ef 0000",2
                  , '#',32,vlSelfRef.lsu_tb__DOT__dut__DOT__load_data
                  , '#',4,(::IData)(vlSelfRef.lsu_tb__DOT__dut__DOT__wstrb));
    __Vtask_lsu_tb__DOT__result__ok_8 = ((0x000000efU 
                                          == vlSelfRef.lsu_tb__DOT__dut__DOT__load_data) 
                                         & (0U == (::IData)(vlSelfRef.lsu_tb__DOT__dut__DOT__wstrb)));
    vlSelfRef.lsu_tb__DOT__checks = ((::IData)(1U) 
                                     + vlSelfRef.lsu_tb__DOT__checks);
    if (__Vtask_lsu_tb__DOT__result__ok_8) {
        VL_WRITEF_NX("  ok    %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_lsu_tb__DOT__result__what_9));
    } else {
        vlSelfRef.lsu_tb__DOT__errors = ((::IData)(1U) 
                                         + vlSelfRef.lsu_tb__DOT__errors);
        VL_WRITEF_NX("  FAIL  %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_lsu_tb__DOT__result__what_9));
    }
    vlSelfRef.lsu_tb__DOT__funct3 = 4U;
    vlSelfRef.lsu_tb__DOT__byte_off = 3U;
    co_await vlSelfRef.__Vnontrivs.__VdlySched.delay(1ULL, 
                                                     nullptr, 
                                                     "lsu_tb.sv", 
                                                     43);
    vlSelfRef.__VtraceActivity[2U] = 1U;
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_lsu_tb__DOT__result__what_11
                  ,"lbu at offset 3: load_data=0x%08x wstrb=%b, want 0x00000089 0000",2
                  , '#',32,vlSelfRef.lsu_tb__DOT__dut__DOT__load_data
                  , '#',4,(::IData)(vlSelfRef.lsu_tb__DOT__dut__DOT__wstrb));
    __Vtask_lsu_tb__DOT__result__ok_10 = ((0x00000089U 
                                           == vlSelfRef.lsu_tb__DOT__dut__DOT__load_data) 
                                          & (0U == (::IData)(vlSelfRef.lsu_tb__DOT__dut__DOT__wstrb)));
    vlSelfRef.lsu_tb__DOT__checks = ((::IData)(1U) 
                                     + vlSelfRef.lsu_tb__DOT__checks);
    if (__Vtask_lsu_tb__DOT__result__ok_10) {
        VL_WRITEF_NX("  ok    %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_lsu_tb__DOT__result__what_11));
    } else {
        vlSelfRef.lsu_tb__DOT__errors = ((::IData)(1U) 
                                         + vlSelfRef.lsu_tb__DOT__errors);
        VL_WRITEF_NX("  FAIL  %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_lsu_tb__DOT__result__what_11));
    }
    vlSelfRef.lsu_tb__DOT__funct3 = 1U;
    vlSelfRef.lsu_tb__DOT__byte_off = 0U;
    co_await vlSelfRef.__Vnontrivs.__VdlySched.delay(1ULL, 
                                                     nullptr, 
                                                     "lsu_tb.sv", 
                                                     48);
    vlSelfRef.__VtraceActivity[2U] = 1U;
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_lsu_tb__DOT__result__what_13
                  ,"lh  at offset 0: load_data=0x%08x wstrb=%b, want 0xffffcdef 0000",2
                  , '#',32,vlSelfRef.lsu_tb__DOT__dut__DOT__load_data
                  , '#',4,(::IData)(vlSelfRef.lsu_tb__DOT__dut__DOT__wstrb));
    __Vtask_lsu_tb__DOT__result__ok_12 = ((0xffffcdefU 
                                           == vlSelfRef.lsu_tb__DOT__dut__DOT__load_data) 
                                          & (0U == (::IData)(vlSelfRef.lsu_tb__DOT__dut__DOT__wstrb)));
    vlSelfRef.lsu_tb__DOT__checks = ((::IData)(1U) 
                                     + vlSelfRef.lsu_tb__DOT__checks);
    if (__Vtask_lsu_tb__DOT__result__ok_12) {
        VL_WRITEF_NX("  ok    %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_lsu_tb__DOT__result__what_13));
    } else {
        vlSelfRef.lsu_tb__DOT__errors = ((::IData)(1U) 
                                         + vlSelfRef.lsu_tb__DOT__errors);
        VL_WRITEF_NX("  FAIL  %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_lsu_tb__DOT__result__what_13));
    }
    vlSelfRef.lsu_tb__DOT__funct3 = 1U;
    vlSelfRef.lsu_tb__DOT__byte_off = 2U;
    co_await vlSelfRef.__Vnontrivs.__VdlySched.delay(1ULL, 
                                                     nullptr, 
                                                     "lsu_tb.sv", 
                                                     50);
    vlSelfRef.__VtraceActivity[2U] = 1U;
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_lsu_tb__DOT__result__what_15
                  ,"lh  at offset 2: load_data=0x%08x wstrb=%b, want 0xffff89ab 0000",2
                  , '#',32,vlSelfRef.lsu_tb__DOT__dut__DOT__load_data
                  , '#',4,(::IData)(vlSelfRef.lsu_tb__DOT__dut__DOT__wstrb));
    __Vtask_lsu_tb__DOT__result__ok_14 = ((0xffff89abU 
                                           == vlSelfRef.lsu_tb__DOT__dut__DOT__load_data) 
                                          & (0U == (::IData)(vlSelfRef.lsu_tb__DOT__dut__DOT__wstrb)));
    vlSelfRef.lsu_tb__DOT__checks = ((::IData)(1U) 
                                     + vlSelfRef.lsu_tb__DOT__checks);
    if (__Vtask_lsu_tb__DOT__result__ok_14) {
        VL_WRITEF_NX("  ok    %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_lsu_tb__DOT__result__what_15));
    } else {
        vlSelfRef.lsu_tb__DOT__errors = ((::IData)(1U) 
                                         + vlSelfRef.lsu_tb__DOT__errors);
        VL_WRITEF_NX("  FAIL  %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_lsu_tb__DOT__result__what_15));
    }
    vlSelfRef.lsu_tb__DOT__funct3 = 5U;
    vlSelfRef.lsu_tb__DOT__byte_off = 0U;
    co_await vlSelfRef.__Vnontrivs.__VdlySched.delay(1ULL, 
                                                     nullptr, 
                                                     "lsu_tb.sv", 
                                                     55);
    vlSelfRef.__VtraceActivity[2U] = 1U;
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_lsu_tb__DOT__result__what_17
                  ,"lhu at offset 0: load_data=0x%08x wstrb=%b, want 0x0000cdef 0000",2
                  , '#',32,vlSelfRef.lsu_tb__DOT__dut__DOT__load_data
                  , '#',4,(::IData)(vlSelfRef.lsu_tb__DOT__dut__DOT__wstrb));
    __Vtask_lsu_tb__DOT__result__ok_16 = ((0x0000cdefU 
                                           == vlSelfRef.lsu_tb__DOT__dut__DOT__load_data) 
                                          & (0U == (::IData)(vlSelfRef.lsu_tb__DOT__dut__DOT__wstrb)));
    vlSelfRef.lsu_tb__DOT__checks = ((::IData)(1U) 
                                     + vlSelfRef.lsu_tb__DOT__checks);
    if (__Vtask_lsu_tb__DOT__result__ok_16) {
        VL_WRITEF_NX("  ok    %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_lsu_tb__DOT__result__what_17));
    } else {
        vlSelfRef.lsu_tb__DOT__errors = ((::IData)(1U) 
                                         + vlSelfRef.lsu_tb__DOT__errors);
        VL_WRITEF_NX("  FAIL  %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_lsu_tb__DOT__result__what_17));
    }
    vlSelfRef.lsu_tb__DOT__funct3 = 5U;
    vlSelfRef.lsu_tb__DOT__byte_off = 2U;
    co_await vlSelfRef.__Vnontrivs.__VdlySched.delay(1ULL, 
                                                     nullptr, 
                                                     "lsu_tb.sv", 
                                                     57);
    vlSelfRef.__VtraceActivity[2U] = 1U;
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_lsu_tb__DOT__result__what_19
                  ,"lhu at offset 2: load_data=0x%08x wstrb=%b, want 0x000089ab 0000",2
                  , '#',32,vlSelfRef.lsu_tb__DOT__dut__DOT__load_data
                  , '#',4,(::IData)(vlSelfRef.lsu_tb__DOT__dut__DOT__wstrb));
    __Vtask_lsu_tb__DOT__result__ok_18 = ((0x000089abU 
                                           == vlSelfRef.lsu_tb__DOT__dut__DOT__load_data) 
                                          & (0U == (::IData)(vlSelfRef.lsu_tb__DOT__dut__DOT__wstrb)));
    vlSelfRef.lsu_tb__DOT__checks = ((::IData)(1U) 
                                     + vlSelfRef.lsu_tb__DOT__checks);
    if (__Vtask_lsu_tb__DOT__result__ok_18) {
        VL_WRITEF_NX("  ok    %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_lsu_tb__DOT__result__what_19));
    } else {
        vlSelfRef.lsu_tb__DOT__errors = ((::IData)(1U) 
                                         + vlSelfRef.lsu_tb__DOT__errors);
        VL_WRITEF_NX("  FAIL  %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_lsu_tb__DOT__result__what_19));
    }
    vlSelfRef.lsu_tb__DOT__store_data = 0x12345678U;
    vlSelfRef.lsu_tb__DOT__mem_write = 1U;
    vlSelfRef.lsu_tb__DOT__funct3 = 0U;
    vlSelfRef.lsu_tb__DOT__byte_off = 0U;
    co_await vlSelfRef.__Vnontrivs.__VdlySched.delay(1ULL, 
                                                     nullptr, 
                                                     "lsu_tb.sv", 
                                                     70);
    vlSelfRef.__VtraceActivity[2U] = 1U;
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_lsu_tb__DOT__result__what_21
                  ,"sb at offset 0: wstrb=%b, enabled lanes of wdata=0x%08x, want 0001 0x00000078",2
                  , '#',4,vlSelfRef.lsu_tb__DOT__dut__DOT__wstrb
                  , '#',32,(0x000000ffU & vlSelfRef.lsu_tb__DOT__dut__DOT__wdata));
    __Vtask_lsu_tb__DOT__result__ok_20 = ((1U == (::IData)(vlSelfRef.lsu_tb__DOT__dut__DOT__wstrb)) 
                                          & (0x00000078U 
                                             == (0x000000ffU 
                                                 & vlSelfRef.lsu_tb__DOT__dut__DOT__wdata)));
    vlSelfRef.lsu_tb__DOT__checks = ((::IData)(1U) 
                                     + vlSelfRef.lsu_tb__DOT__checks);
    if (__Vtask_lsu_tb__DOT__result__ok_20) {
        VL_WRITEF_NX("  ok    %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_lsu_tb__DOT__result__what_21));
    } else {
        vlSelfRef.lsu_tb__DOT__errors = ((::IData)(1U) 
                                         + vlSelfRef.lsu_tb__DOT__errors);
        VL_WRITEF_NX("  FAIL  %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_lsu_tb__DOT__result__what_21));
    }
    vlSelfRef.lsu_tb__DOT__funct3 = 0U;
    vlSelfRef.lsu_tb__DOT__byte_off = 1U;
    co_await vlSelfRef.__Vnontrivs.__VdlySched.delay(1ULL, 
                                                     nullptr, 
                                                     "lsu_tb.sv", 
                                                     76);
    vlSelfRef.__VtraceActivity[2U] = 1U;
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_lsu_tb__DOT__result__what_23
                  ,"sb at offset 1: wstrb=%b, enabled lanes of wdata=0x%08x, want 0010 0x00007800",2
                  , '#',4,vlSelfRef.lsu_tb__DOT__dut__DOT__wstrb
                  , '#',32,(0x0000ff00U & vlSelfRef.lsu_tb__DOT__dut__DOT__wdata));
    __Vtask_lsu_tb__DOT__result__ok_22 = ((2U == (::IData)(vlSelfRef.lsu_tb__DOT__dut__DOT__wstrb)) 
                                          & (0x00007800U 
                                             == (0x0000ff00U 
                                                 & vlSelfRef.lsu_tb__DOT__dut__DOT__wdata)));
    vlSelfRef.lsu_tb__DOT__checks = ((::IData)(1U) 
                                     + vlSelfRef.lsu_tb__DOT__checks);
    if (__Vtask_lsu_tb__DOT__result__ok_22) {
        VL_WRITEF_NX("  ok    %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_lsu_tb__DOT__result__what_23));
    } else {
        vlSelfRef.lsu_tb__DOT__errors = ((::IData)(1U) 
                                         + vlSelfRef.lsu_tb__DOT__errors);
        VL_WRITEF_NX("  FAIL  %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_lsu_tb__DOT__result__what_23));
    }
    vlSelfRef.lsu_tb__DOT__funct3 = 0U;
    vlSelfRef.lsu_tb__DOT__byte_off = 3U;
    co_await vlSelfRef.__Vnontrivs.__VdlySched.delay(1ULL, 
                                                     nullptr, 
                                                     "lsu_tb.sv", 
                                                     80);
    vlSelfRef.__VtraceActivity[2U] = 1U;
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_lsu_tb__DOT__result__what_25
                  ,"sb at offset 3: wstrb=%b, enabled lanes of wdata=0x%08x, want 1000 0x78000000",2
                  , '#',4,vlSelfRef.lsu_tb__DOT__dut__DOT__wstrb
                  , '#',32,(0xff000000U & vlSelfRef.lsu_tb__DOT__dut__DOT__wdata));
    __Vtask_lsu_tb__DOT__result__ok_24 = ((8U == (::IData)(vlSelfRef.lsu_tb__DOT__dut__DOT__wstrb)) 
                                          & (0x78000000U 
                                             == (0xff000000U 
                                                 & vlSelfRef.lsu_tb__DOT__dut__DOT__wdata)));
    vlSelfRef.lsu_tb__DOT__checks = ((::IData)(1U) 
                                     + vlSelfRef.lsu_tb__DOT__checks);
    if (__Vtask_lsu_tb__DOT__result__ok_24) {
        VL_WRITEF_NX("  ok    %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_lsu_tb__DOT__result__what_25));
    } else {
        vlSelfRef.lsu_tb__DOT__errors = ((::IData)(1U) 
                                         + vlSelfRef.lsu_tb__DOT__errors);
        VL_WRITEF_NX("  FAIL  %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_lsu_tb__DOT__result__what_25));
    }
    vlSelfRef.lsu_tb__DOT__funct3 = 1U;
    vlSelfRef.lsu_tb__DOT__byte_off = 0U;
    co_await vlSelfRef.__Vnontrivs.__VdlySched.delay(1ULL, 
                                                     nullptr, 
                                                     "lsu_tb.sv", 
                                                     91);
    vlSelfRef.__VtraceActivity[2U] = 1U;
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_lsu_tb__DOT__result__what_27
                  ,"sh at offset 0: wstrb=%b, enabled lanes of wdata=0x%08x, want 0011 0x00005678",2
                  , '#',4,vlSelfRef.lsu_tb__DOT__dut__DOT__wstrb
                  , '#',32,(0x0000ffffU & vlSelfRef.lsu_tb__DOT__dut__DOT__wdata));
    __Vtask_lsu_tb__DOT__result__ok_26 = ((3U == (::IData)(vlSelfRef.lsu_tb__DOT__dut__DOT__wstrb)) 
                                          & (0x00005678U 
                                             == (0x0000ffffU 
                                                 & vlSelfRef.lsu_tb__DOT__dut__DOT__wdata)));
    vlSelfRef.lsu_tb__DOT__checks = ((::IData)(1U) 
                                     + vlSelfRef.lsu_tb__DOT__checks);
    if (__Vtask_lsu_tb__DOT__result__ok_26) {
        VL_WRITEF_NX("  ok    %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_lsu_tb__DOT__result__what_27));
    } else {
        vlSelfRef.lsu_tb__DOT__errors = ((::IData)(1U) 
                                         + vlSelfRef.lsu_tb__DOT__errors);
        VL_WRITEF_NX("  FAIL  %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_lsu_tb__DOT__result__what_27));
    }
    vlSelfRef.lsu_tb__DOT__funct3 = 1U;
    vlSelfRef.lsu_tb__DOT__byte_off = 2U;
    co_await vlSelfRef.__Vnontrivs.__VdlySched.delay(1ULL, 
                                                     nullptr, 
                                                     "lsu_tb.sv", 
                                                     93);
    vlSelfRef.__VtraceActivity[2U] = 1U;
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_lsu_tb__DOT__result__what_29
                  ,"sh at offset 2: wstrb=%b, enabled lanes of wdata=0x%08x, want 1100 0x56780000",2
                  , '#',4,vlSelfRef.lsu_tb__DOT__dut__DOT__wstrb
                  , '#',32,(0xffff0000U & vlSelfRef.lsu_tb__DOT__dut__DOT__wdata));
    __Vtask_lsu_tb__DOT__result__ok_28 = ((0x0cU == (::IData)(vlSelfRef.lsu_tb__DOT__dut__DOT__wstrb)) 
                                          & (0x56780000U 
                                             == (0xffff0000U 
                                                 & vlSelfRef.lsu_tb__DOT__dut__DOT__wdata)));
    vlSelfRef.lsu_tb__DOT__checks = ((::IData)(1U) 
                                     + vlSelfRef.lsu_tb__DOT__checks);
    if (__Vtask_lsu_tb__DOT__result__ok_28) {
        VL_WRITEF_NX("  ok    %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_lsu_tb__DOT__result__what_29));
    } else {
        vlSelfRef.lsu_tb__DOT__errors = ((::IData)(1U) 
                                         + vlSelfRef.lsu_tb__DOT__errors);
        VL_WRITEF_NX("  FAIL  %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_lsu_tb__DOT__result__what_29));
    }
    vlSelfRef.lsu_tb__DOT__funct3 = 2U;
    vlSelfRef.lsu_tb__DOT__byte_off = 0U;
    co_await vlSelfRef.__Vnontrivs.__VdlySched.delay(1ULL, 
                                                     nullptr, 
                                                     "lsu_tb.sv", 
                                                     100);
    vlSelfRef.__VtraceActivity[2U] = 1U;
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_lsu_tb__DOT__result__what_31
                  ,"sw at offset 0: wstrb=%b, enabled lanes of wdata=0x%08x, want 1111 0x12345678",2
                  , '#',4,vlSelfRef.lsu_tb__DOT__dut__DOT__wstrb
                  , '#',32,vlSelfRef.lsu_tb__DOT__dut__DOT__wdata);
    __Vtask_lsu_tb__DOT__result__ok_30 = ((0x0fU == (::IData)(vlSelfRef.lsu_tb__DOT__dut__DOT__wstrb)) 
                                          & (0x12345678U 
                                             == vlSelfRef.lsu_tb__DOT__dut__DOT__wdata));
    vlSelfRef.lsu_tb__DOT__checks = ((::IData)(1U) 
                                     + vlSelfRef.lsu_tb__DOT__checks);
    if (__Vtask_lsu_tb__DOT__result__ok_30) {
        VL_WRITEF_NX("  ok    %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_lsu_tb__DOT__result__what_31));
    } else {
        vlSelfRef.lsu_tb__DOT__errors = ((::IData)(1U) 
                                         + vlSelfRef.lsu_tb__DOT__errors);
        VL_WRITEF_NX("  FAIL  %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_lsu_tb__DOT__result__what_31));
    }
    if ((0U == vlSelfRef.lsu_tb__DOT__errors)) {
        VL_WRITEF_NX(" PASS (%0d checks)\n",1, '~',32,vlSelfRef.lsu_tb__DOT__checks);
    } else {
        VL_WRITEF_NX(" FAIL (%0d of %0d checks failed)\n",2
                     , '~',32,vlSelfRef.lsu_tb__DOT__errors
                     , '~',32,vlSelfRef.lsu_tb__DOT__checks);
    }
    VL_FINISH_MT("lsu_tb.sv", 104, "");
    vlSelfRef.__VtraceActivity[2U] = 1U;
    co_return;
}

bool Vlsu_tb___024root___trigger_anySet__ico(const ::VlUnpacked<::QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vlsu_tb___024root___trigger_anySet__ico\n"); );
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

bool Vlsu_tb___024root___trigger_anySet__act(const ::VlUnpacked<::QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vlsu_tb___024root___trigger_anySet__act\n"); );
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

void Vlsu_tb___024root___act_comb__TOP__0(Vlsu_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vlsu_tb___024root___act_comb__TOP__0\n"); );
    Vlsu_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.lsu_tb__DOT__dut__DOT__wstrb = (0x0000000fU 
                                              & (((0U 
                                                   == (::IData)(vlSelfRef.lsu_tb__DOT__funct3))
                                                   ? 
                                                  ((::IData)(1U) 
                                                   << (::IData)(vlSelfRef.lsu_tb__DOT__byte_off))
                                                   : 
                                                  ((1U 
                                                    == (::IData)(vlSelfRef.lsu_tb__DOT__funct3))
                                                    ? 
                                                   ((::IData)(3U) 
                                                    << (::IData)(vlSelfRef.lsu_tb__DOT__byte_off))
                                                    : 
                                                   (((::IData)(0x0fU) 
                                                     << (::IData)(vlSelfRef.lsu_tb__DOT__byte_off)) 
                                                    & (- (::IData)(
                                                                   (2U 
                                                                    == (::IData)(vlSelfRef.lsu_tb__DOT__funct3))))))) 
                                                 & (- (::IData)((::IData)(vlSelfRef.lsu_tb__DOT__mem_write)))));
    vlSelfRef.lsu_tb__DOT__dut__DOT__wdata = ((::IData)(vlSelfRef.lsu_tb__DOT__mem_write)
                                               ? ((0U 
                                                   == (::IData)(vlSelfRef.lsu_tb__DOT__funct3))
                                                   ? 
                                                  ((vlSelfRef.lsu_tb__DOT__store_data 
                                                    << 0x00000018U) 
                                                   | ((0x00ff0000U 
                                                       & (vlSelfRef.lsu_tb__DOT__store_data 
                                                          << 0x00000010U)) 
                                                      | ((0x0000ff00U 
                                                          & (vlSelfRef.lsu_tb__DOT__store_data 
                                                             << 8U)) 
                                                         | (0x000000ffU 
                                                            & vlSelfRef.lsu_tb__DOT__store_data))))
                                                   : 
                                                  ((1U 
                                                    == (::IData)(vlSelfRef.lsu_tb__DOT__funct3))
                                                    ? 
                                                   ((vlSelfRef.lsu_tb__DOT__store_data 
                                                     << 0x00000010U) 
                                                    | (0x0000ffffU 
                                                       & vlSelfRef.lsu_tb__DOT__store_data))
                                                    : vlSelfRef.lsu_tb__DOT__store_data))
                                               : vlSelfRef.lsu_tb__DOT__store_data);
    vlSelfRef.lsu_tb__DOT__dut__DOT__shifted = (vlSelfRef.lsu_tb__DOT__mem_rdata 
                                                >> 
                                                ((::IData)(vlSelfRef.lsu_tb__DOT__byte_off) 
                                                 << 3U));
    vlSelfRef.lsu_tb__DOT__dut__DOT__load_data = ((4U 
                                                   & (::IData)(vlSelfRef.lsu_tb__DOT__funct3))
                                                   ? 
                                                  ((- (::IData)(
                                                                (1U 
                                                                 & (~ 
                                                                    ((::IData)(vlSelfRef.lsu_tb__DOT__funct3) 
                                                                     >> 1U))))) 
                                                   & ((0x0000ff00U 
                                                       & (vlSelfRef.lsu_tb__DOT__dut__DOT__shifted 
                                                          & ((- (::IData)(
                                                                          (1U 
                                                                           & (::IData)(vlSelfRef.lsu_tb__DOT__funct3)))) 
                                                             << 8U))) 
                                                      | (0x000000ffU 
                                                         & vlSelfRef.lsu_tb__DOT__dut__DOT__shifted)))
                                                   : 
                                                  ((2U 
                                                    & (::IData)(vlSelfRef.lsu_tb__DOT__funct3))
                                                    ? 
                                                   (vlSelfRef.lsu_tb__DOT__mem_rdata 
                                                    & (- (::IData)(
                                                                   (1U 
                                                                    & (~ (::IData)(vlSelfRef.lsu_tb__DOT__funct3))))))
                                                    : 
                                                   ((((1U 
                                                       & (::IData)(vlSelfRef.lsu_tb__DOT__funct3))
                                                       ? 
                                                      ((0x00ffff00U 
                                                        & ((- (::IData)(
                                                                        (1U 
                                                                         & (vlSelfRef.lsu_tb__DOT__dut__DOT__shifted 
                                                                            >> 0x0000000fU)))) 
                                                           << 8U)) 
                                                       | (0x000000ffU 
                                                          & (vlSelfRef.lsu_tb__DOT__dut__DOT__shifted 
                                                             >> 8U)))
                                                       : 
                                                      (- (::IData)(
                                                                   (1U 
                                                                    & (vlSelfRef.lsu_tb__DOT__dut__DOT__shifted 
                                                                       >> 7U))))) 
                                                     << 8U) 
                                                    | (0x000000ffU 
                                                       & vlSelfRef.lsu_tb__DOT__dut__DOT__shifted))));
}

void Vlsu_tb___024root___trigger_orInto__act_vec_vec(::VlUnpacked<::QData/*63:0*/, 1> &out, const ::VlUnpacked<::QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vlsu_tb___024root___trigger_orInto__act_vec_vec\n"); );
    // Locals
    ::IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        out[n] = (out[n] | in[n]);
        n = ((::IData)(1U) + n);
    } while ((0U >= n));
}

void Vlsu_tb___024root___trigger_clear__act(::VlUnpacked<::QData/*63:0*/, 1> &out) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vlsu_tb___024root___trigger_clear__act\n"); );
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
void Vlsu_tb___024root___eval_debug_assertions(Vlsu_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vlsu_tb___024root___eval_debug_assertions\n"); );
    Vlsu_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}
#endif  // VL_DEBUG
