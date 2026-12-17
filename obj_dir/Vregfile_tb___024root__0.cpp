// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vregfile_tb.h for the primary calling header

#include "Vregfile_tb__pch.h"

VlCoroutine Vregfile_tb___024root___eval_initial__TOP__Vtiming__0(Vregfile_tb___024root* vlSelf);

void Vregfile_tb___024root___eval_initial(Vregfile_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vregfile_tb___024root___eval_initial\n"); );
    Vregfile_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Vregfile_tb___024root___eval_initial__TOP__Vtiming__0(vlSelf);
    vlSelfRef.__VtraceActivity[1U] = 1U;
}

void Vregfile_tb___024root___eval_sample(Vregfile_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vregfile_tb___024root___eval_sample\n"); );
    Vregfile_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vregfile_tb___024root___dump_triggers__ico(const ::VlUnpacked<::QData/*63:0*/, 1> &triggers, const ::std::string &tag);
#endif  // VL_DEBUG

bool Vregfile_tb___024root___eval_ico(Vregfile_tb___024root* vlSelf, ::CData/*0:0*/ firstIteration) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vregfile_tb___024root___eval_ico\n"); );
    Vregfile_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VicoTriggered[0U] = ((0xfffffffffffffffeULL 
                                      & vlSelfRef.__VicoTriggered[0U]) 
                                     | (::IData)((::IData)(firstIteration)));
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vregfile_tb___024root___dump_triggers__ico(vlSelfRef.__VicoTriggered, "ico"s);
    }
#endif
    return (0U);
}

void Vregfile_tb___024root___trigger_orInto__act_vec_vec(::VlUnpacked<::QData/*63:0*/, 1> &out, const ::VlUnpacked<::QData/*63:0*/, 1> &in);
#ifdef VL_DEBUG
VL_ATTR_COLD void Vregfile_tb___024root___dump_triggers__act(const ::VlUnpacked<::QData/*63:0*/, 1> &triggers, const ::std::string &tag);
#endif  // VL_DEBUG
bool Vregfile_tb___024root___trigger_anySet__act(const ::VlUnpacked<::QData/*63:0*/, 1> &in);

bool Vregfile_tb___024root___eval_act(Vregfile_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vregfile_tb___024root___eval_act\n"); );
    Vregfile_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::CData/*0:0*/ __VactExecute;
    // Body
    {
        // Inlined CFunc: _eval_triggers_vec__act
        vlSelfRef.__VactTriggered[0U] = (::QData)((::IData)(
                                                            ((vlSelfRef.__Vnontrivs.__VdlySched.awaitingCurrentTime() 
                                                              << 1U) 
                                                             | ((::IData)(vlSelfRef.regfile_tb__DOT__clk) 
                                                                & (~ (::IData)(vlSelfRef.__Vtrigprevexpr___TOP__regfile_tb__DOT__clk__0))))));
        vlSelfRef.__Vtrigprevexpr___TOP__regfile_tb__DOT__clk__0 
            = vlSelfRef.regfile_tb__DOT__clk;
    }
    Vregfile_tb___024root___trigger_orInto__act_vec_vec(vlSelfRef.__VactTriggered, vlSelfRef.__VactTriggeredAcc);
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vregfile_tb___024root___dump_triggers__act(vlSelfRef.__VactTriggered, "act"s);
    }
#endif
    Vregfile_tb___024root___trigger_orInto__act_vec_vec(vlSelfRef.__VnbaTriggered, vlSelfRef.__VactTriggered);
    __VactExecute = Vregfile_tb___024root___trigger_anySet__act(vlSelfRef.__VactTriggered);
    if (__VactExecute) {
        vlSelfRef.__VactTriggeredAcc.fill(0ULL);
        {
            // Inlined CFunc: _timing_resume
            if ((((2ULL & vlSelfRef.__VactTriggered[0U])) != 0ULL)) {
                vlSelfRef.__Vnontrivs.__VdlySched.resume();
            }
        }
        {
            // Inlined CFunc: _eval_body__act
            if ((((2ULL & vlSelfRef.__VactTriggered[0U])) != 0ULL)) {
                {
                    // Inlined CFunc: _act_comb__TOP__0
                    vlSelfRef.regfile_tb__DOT__dut__DOT__rd1 
                        = (((0x1eU >= (0x0000001fU 
                                       & ((::IData)(vlSelfRef.regfile_tb__DOT__ra1) 
                                          - (::IData)(1U)))) 
                            & (0U != (::IData)(vlSelfRef.regfile_tb__DOT__ra1)))
                            ? vlSelfRef.regfile_tb__DOT__dut__DOT__regs
                           [(0x0000001fU & ((::IData)(vlSelfRef.regfile_tb__DOT__ra1) 
                                            - (::IData)(1U)))]
                            : 0U);
                    vlSelfRef.regfile_tb__DOT__dut__DOT__rd2 
                        = (((0x1eU >= (0x0000001fU 
                                       & ((::IData)(vlSelfRef.regfile_tb__DOT__ra2) 
                                          - (::IData)(1U)))) 
                            & (0U != (::IData)(vlSelfRef.regfile_tb__DOT__ra2)))
                            ? vlSelfRef.regfile_tb__DOT__dut__DOT__regs
                           [(0x0000001fU & ((::IData)(vlSelfRef.regfile_tb__DOT__ra2) 
                                            - (::IData)(1U)))]
                            : 0U);
                }
            }
        }
    }
    return (__VactExecute);
}

bool Vregfile_tb___024root___eval_inact(Vregfile_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vregfile_tb___024root___eval_inact\n"); );
    Vregfile_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::CData/*0:0*/ __VinactExecute;
    // Body
    __VinactExecute = vlSelfRef.__Vnontrivs.__VdlySched.awaitingZeroDelay();
    if (__VinactExecute) {
        VL_FATAL_MT("regfile_tb.sv", 2, "", "ZERODLY: Design Verilated with '--no-sched-zero-delay', but #0 delay executed at runtime");
    }
    return (__VinactExecute);
}

void Vregfile_tb___024root___trigger_clear__act(::VlUnpacked<::QData/*63:0*/, 1> &out);

bool Vregfile_tb___024root___eval_nba(Vregfile_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vregfile_tb___024root___eval_nba\n"); );
    Vregfile_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::CData/*0:0*/ __VnbaExecute;
    // Body
    __VnbaExecute = Vregfile_tb___024root___trigger_anySet__act(vlSelfRef.__VnbaTriggered);
    if (__VnbaExecute) {
        {
            // Inlined CFunc: _eval_body__nba
            if ((((1ULL & vlSelfRef.__VnbaTriggered[0U])) != 0ULL)) {
                {
                    // Inlined CFunc: _nba_sequent__TOP__0
                    ::IData/*31:0*/ __Vinline_0__eval_body__nba___Vinline_0__nba_sequent__TOP__0___Vdly_Val__regfile_tb__DOT__dut__DOT__regs_0;
                    __Vinline_0__eval_body__nba___Vinline_0__nba_sequent__TOP__0___Vdly_Val__regfile_tb__DOT__dut__DOT__regs_0 = 0;
                    ::CData/*4:0*/ __Vinline_0__eval_body__nba___Vinline_0__nba_sequent__TOP__0___Vdly_Dim0__regfile_tb__DOT__dut__DOT__regs_1;
                    __Vinline_0__eval_body__nba___Vinline_0__nba_sequent__TOP__0___Vdly_Dim0__regfile_tb__DOT__dut__DOT__regs_1 = 0;
                    ::CData/*0:0*/ __Vinline_0__eval_body__nba___Vinline_0__nba_sequent__TOP__0___Vdly_Set__regfile_tb__DOT__dut__DOT__regs_2;
                    __Vinline_0__eval_body__nba___Vinline_0__nba_sequent__TOP__0___Vdly_Set__regfile_tb__DOT__dut__DOT__regs_2 = 0;
                    __Vinline_0__eval_body__nba___Vinline_0__nba_sequent__TOP__0___Vdly_Set__regfile_tb__DOT__dut__DOT__regs_2 = 0U;
                    if (((::IData)(vlSelfRef.regfile_tb__DOT__we) 
                         & (0U != (::IData)(vlSelfRef.regfile_tb__DOT__wa)))) {
                        if (VL_LIKELY(((0x1eU >= (0x0000001fU 
                                                  & ((::IData)(vlSelfRef.regfile_tb__DOT__wa) 
                                                     - (::IData)(1U))))))) {
                            __Vinline_0__eval_body__nba___Vinline_0__nba_sequent__TOP__0___Vdly_Val__regfile_tb__DOT__dut__DOT__regs_0 
                                = vlSelfRef.regfile_tb__DOT__wd;
                            __Vinline_0__eval_body__nba___Vinline_0__nba_sequent__TOP__0___Vdly_Dim0__regfile_tb__DOT__dut__DOT__regs_1 
                                = (0x0000001fU & ((::IData)(vlSelfRef.regfile_tb__DOT__wa) 
                                                  - (::IData)(1U)));
                            __Vinline_0__eval_body__nba___Vinline_0__nba_sequent__TOP__0___Vdly_Set__regfile_tb__DOT__dut__DOT__regs_2 = 1U;
                        }
                    }
                    if (__Vinline_0__eval_body__nba___Vinline_0__nba_sequent__TOP__0___Vdly_Set__regfile_tb__DOT__dut__DOT__regs_2) {
                        vlSelfRef.regfile_tb__DOT__dut__DOT__regs[__Vinline_0__eval_body__nba___Vinline_0__nba_sequent__TOP__0___Vdly_Dim0__regfile_tb__DOT__dut__DOT__regs_1] 
                            = __Vinline_0__eval_body__nba___Vinline_0__nba_sequent__TOP__0___Vdly_Val__regfile_tb__DOT__dut__DOT__regs_0;
                    }
                }
            }
            if ((((3ULL & vlSelfRef.__VnbaTriggered[0U])) != 0ULL)) {
                {
                    // Inlined CFunc: _act_comb__TOP__0
                    vlSelfRef.regfile_tb__DOT__dut__DOT__rd1 
                        = (((0x1eU >= (0x0000001fU 
                                       & ((::IData)(vlSelfRef.regfile_tb__DOT__ra1) 
                                          - (::IData)(1U)))) 
                            & (0U != (::IData)(vlSelfRef.regfile_tb__DOT__ra1)))
                            ? vlSelfRef.regfile_tb__DOT__dut__DOT__regs
                           [(0x0000001fU & ((::IData)(vlSelfRef.regfile_tb__DOT__ra1) 
                                            - (::IData)(1U)))]
                            : 0U);
                    vlSelfRef.regfile_tb__DOT__dut__DOT__rd2 
                        = (((0x1eU >= (0x0000001fU 
                                       & ((::IData)(vlSelfRef.regfile_tb__DOT__ra2) 
                                          - (::IData)(1U)))) 
                            & (0U != (::IData)(vlSelfRef.regfile_tb__DOT__ra2)))
                            ? vlSelfRef.regfile_tb__DOT__dut__DOT__regs
                           [(0x0000001fU & ((::IData)(vlSelfRef.regfile_tb__DOT__ra2) 
                                            - (::IData)(1U)))]
                            : 0U);
                }
            }
        }
        Vregfile_tb___024root___trigger_clear__act(vlSelfRef.__VnbaTriggered);
    }
    return (__VnbaExecute);
}

bool Vregfile_tb___024root___eval_obs(Vregfile_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vregfile_tb___024root___eval_obs\n"); );
    Vregfile_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    return (0U);
}

bool Vregfile_tb___024root___eval_react(Vregfile_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vregfile_tb___024root___eval_react\n"); );
    Vregfile_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    return (0U);
}

void Vregfile_tb___024root___eval_postponed(Vregfile_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vregfile_tb___024root___eval_postponed\n"); );
    Vregfile_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

VlCoroutine Vregfile_tb___024root___eval_initial__TOP__Vtiming__0(Vregfile_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vregfile_tb___024root___eval_initial__TOP__Vtiming__0\n"); );
    Vregfile_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::CData/*0:0*/ __Vtask_regfile_tb__DOT__result__ok_0;
    __Vtask_regfile_tb__DOT__result__ok_0 = 0;
    ::CData/*0:0*/ __Vtask_regfile_tb__DOT__result__ok_2;
    __Vtask_regfile_tb__DOT__result__ok_2 = 0;
    ::CData/*0:0*/ __Vtask_regfile_tb__DOT__result__ok_4;
    __Vtask_regfile_tb__DOT__result__ok_4 = 0;
    ::CData/*0:0*/ __Vtask_regfile_tb__DOT__result__ok_6;
    __Vtask_regfile_tb__DOT__result__ok_6 = 0;
    ::CData/*0:0*/ __Vtask_regfile_tb__DOT__result__ok_8;
    __Vtask_regfile_tb__DOT__result__ok_8 = 0;
    ::CData/*0:0*/ __Vtask_regfile_tb__DOT__result__ok_10;
    __Vtask_regfile_tb__DOT__result__ok_10 = 0;
    ::CData/*0:0*/ __Vtask_regfile_tb__DOT__result__ok_12;
    __Vtask_regfile_tb__DOT__result__ok_12 = 0;
    // Body
    vlSymsp->_vm_contextp__->dumpfile("regfile_tb.vcd"s);
    vlSymsp->_traceDumpOpen();
    vlSelfRef.regfile_tb__DOT__we = 1U;
    vlSelfRef.regfile_tb__DOT__wa = 1U;
    vlSelfRef.regfile_tb__DOT__wd = 0x11111111U;
    co_await vlSelfRef.__Vnontrivs.__VdlySched.delay(5ULL, 
                                                     nullptr, 
                                                     "regfile_tb.sv", 
                                                     21);
    vlSelfRef.__VtraceActivity[2U] = 1U;
    vlSelfRef.regfile_tb__DOT__clk = 1U;
    co_await vlSelfRef.__Vnontrivs.__VdlySched.delay(5ULL, 
                                                     nullptr, 
                                                     "regfile_tb.sv", 
                                                     21);
    vlSelfRef.__VtraceActivity[2U] = 1U;
    vlSelfRef.regfile_tb__DOT__clk = 0U;
    vlSelfRef.regfile_tb__DOT__wa = 2U;
    vlSelfRef.regfile_tb__DOT__wd = 0x22222222U;
    co_await vlSelfRef.__Vnontrivs.__VdlySched.delay(5ULL, 
                                                     nullptr, 
                                                     "regfile_tb.sv", 
                                                     21);
    vlSelfRef.__VtraceActivity[2U] = 1U;
    vlSelfRef.regfile_tb__DOT__clk = 1U;
    co_await vlSelfRef.__Vnontrivs.__VdlySched.delay(5ULL, 
                                                     nullptr, 
                                                     "regfile_tb.sv", 
                                                     21);
    vlSelfRef.__VtraceActivity[2U] = 1U;
    vlSelfRef.regfile_tb__DOT__clk = 0U;
    vlSelfRef.regfile_tb__DOT__we = 0U;
    vlSelfRef.regfile_tb__DOT__ra1 = 1U;
    vlSelfRef.regfile_tb__DOT__ra2 = 2U;
    co_await vlSelfRef.__Vnontrivs.__VdlySched.delay(1ULL, 
                                                     nullptr, 
                                                     "regfile_tb.sv", 
                                                     31);
    vlSelfRef.__VtraceActivity[2U] = 1U;
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_regfile_tb__DOT__result__what_1
                  ,"read x1 on port 1: 0x%08x, want 0x11111111",1
                  , '#',32,vlSelfRef.regfile_tb__DOT__dut__DOT__rd1);
    __Vtask_regfile_tb__DOT__result__ok_0 = (0x11111111U 
                                             == vlSelfRef.regfile_tb__DOT__dut__DOT__rd1);
    vlSelfRef.regfile_tb__DOT__checks = ((::IData)(1U) 
                                         + vlSelfRef.regfile_tb__DOT__checks);
    if (__Vtask_regfile_tb__DOT__result__ok_0) {
        VL_WRITEF_NX("  ok    %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_regfile_tb__DOT__result__what_1));
    } else {
        vlSelfRef.regfile_tb__DOT__errors = ((::IData)(1U) 
                                             + vlSelfRef.regfile_tb__DOT__errors);
        VL_WRITEF_NX("  FAIL  %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_regfile_tb__DOT__result__what_1));
    }
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_regfile_tb__DOT__result__what_3
                  ,"read x2 on port 2: 0x%08x, want 0x22222222",1
                  , '#',32,vlSelfRef.regfile_tb__DOT__dut__DOT__rd2);
    __Vtask_regfile_tb__DOT__result__ok_2 = (0x22222222U 
                                             == vlSelfRef.regfile_tb__DOT__dut__DOT__rd2);
    vlSelfRef.regfile_tb__DOT__checks = ((::IData)(1U) 
                                         + vlSelfRef.regfile_tb__DOT__checks);
    if (__Vtask_regfile_tb__DOT__result__ok_2) {
        VL_WRITEF_NX("  ok    %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_regfile_tb__DOT__result__what_3));
    } else {
        vlSelfRef.regfile_tb__DOT__errors = ((::IData)(1U) 
                                             + vlSelfRef.regfile_tb__DOT__errors);
        VL_WRITEF_NX("  FAIL  %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_regfile_tb__DOT__result__what_3));
    }
    vlSelfRef.regfile_tb__DOT__we = 1U;
    vlSelfRef.regfile_tb__DOT__wa = 0U;
    vlSelfRef.regfile_tb__DOT__wd = 0xdeadbeefU;
    co_await vlSelfRef.__Vnontrivs.__VdlySched.delay(5ULL, 
                                                     nullptr, 
                                                     "regfile_tb.sv", 
                                                     21);
    vlSelfRef.__VtraceActivity[2U] = 1U;
    vlSelfRef.regfile_tb__DOT__clk = 1U;
    co_await vlSelfRef.__Vnontrivs.__VdlySched.delay(5ULL, 
                                                     nullptr, 
                                                     "regfile_tb.sv", 
                                                     21);
    vlSelfRef.__VtraceActivity[2U] = 1U;
    vlSelfRef.regfile_tb__DOT__clk = 0U;
    vlSelfRef.regfile_tb__DOT__we = 0U;
    vlSelfRef.regfile_tb__DOT__ra1 = 0U;
    co_await vlSelfRef.__Vnontrivs.__VdlySched.delay(1ULL, 
                                                     nullptr, 
                                                     "regfile_tb.sv", 
                                                     36);
    vlSelfRef.__VtraceActivity[2U] = 1U;
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_regfile_tb__DOT__result__what_5
                  ,"x0 after writing 0xdeadbeef: 0x%08x, want 0",1
                  , '#',32,vlSelfRef.regfile_tb__DOT__dut__DOT__rd1);
    __Vtask_regfile_tb__DOT__result__ok_4 = (0U == vlSelfRef.regfile_tb__DOT__dut__DOT__rd1);
    vlSelfRef.regfile_tb__DOT__checks = ((::IData)(1U) 
                                         + vlSelfRef.regfile_tb__DOT__checks);
    if (__Vtask_regfile_tb__DOT__result__ok_4) {
        VL_WRITEF_NX("  ok    %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_regfile_tb__DOT__result__what_5));
    } else {
        vlSelfRef.regfile_tb__DOT__errors = ((::IData)(1U) 
                                             + vlSelfRef.regfile_tb__DOT__errors);
        VL_WRITEF_NX("  FAIL  %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_regfile_tb__DOT__result__what_5));
    }
    vlSelfRef.regfile_tb__DOT__wa = 1U;
    vlSelfRef.regfile_tb__DOT__wd = 0x99999999U;
    co_await vlSelfRef.__Vnontrivs.__VdlySched.delay(5ULL, 
                                                     nullptr, 
                                                     "regfile_tb.sv", 
                                                     21);
    vlSelfRef.__VtraceActivity[2U] = 1U;
    vlSelfRef.regfile_tb__DOT__clk = 1U;
    co_await vlSelfRef.__Vnontrivs.__VdlySched.delay(5ULL, 
                                                     nullptr, 
                                                     "regfile_tb.sv", 
                                                     21);
    vlSelfRef.__VtraceActivity[2U] = 1U;
    vlSelfRef.regfile_tb__DOT__clk = 0U;
    vlSelfRef.regfile_tb__DOT__ra1 = 1U;
    co_await vlSelfRef.__Vnontrivs.__VdlySched.delay(1ULL, 
                                                     nullptr, 
                                                     "regfile_tb.sv", 
                                                     40);
    vlSelfRef.__VtraceActivity[2U] = 1U;
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_regfile_tb__DOT__result__what_7
                  ,"x1 after an edge with we = 0: 0x%08x, want 0x11111111",1
                  , '#',32,vlSelfRef.regfile_tb__DOT__dut__DOT__rd1);
    __Vtask_regfile_tb__DOT__result__ok_6 = (0x11111111U 
                                             == vlSelfRef.regfile_tb__DOT__dut__DOT__rd1);
    vlSelfRef.regfile_tb__DOT__checks = ((::IData)(1U) 
                                         + vlSelfRef.regfile_tb__DOT__checks);
    if (__Vtask_regfile_tb__DOT__result__ok_6) {
        VL_WRITEF_NX("  ok    %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_regfile_tb__DOT__result__what_7));
    } else {
        vlSelfRef.regfile_tb__DOT__errors = ((::IData)(1U) 
                                             + vlSelfRef.regfile_tb__DOT__errors);
        VL_WRITEF_NX("  FAIL  %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_regfile_tb__DOT__result__what_7));
    }
    vlSelfRef.regfile_tb__DOT__we = 1U;
    vlSelfRef.regfile_tb__DOT__wa = 2U;
    vlSelfRef.regfile_tb__DOT__wd = 0x33333333U;
    vlSelfRef.regfile_tb__DOT__ra2 = 2U;
    co_await vlSelfRef.__Vnontrivs.__VdlySched.delay(1ULL, 
                                                     nullptr, 
                                                     "regfile_tb.sv", 
                                                     43);
    vlSelfRef.__VtraceActivity[2U] = 1U;
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_regfile_tb__DOT__result__what_9
                  ,"x2 read during its write: 0x%08x, want the old 0x22222222",1
                  , '#',32,vlSelfRef.regfile_tb__DOT__dut__DOT__rd2);
    __Vtask_regfile_tb__DOT__result__ok_8 = (0x22222222U 
                                             == vlSelfRef.regfile_tb__DOT__dut__DOT__rd2);
    vlSelfRef.regfile_tb__DOT__checks = ((::IData)(1U) 
                                         + vlSelfRef.regfile_tb__DOT__checks);
    if (__Vtask_regfile_tb__DOT__result__ok_8) {
        VL_WRITEF_NX("  ok    %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_regfile_tb__DOT__result__what_9));
    } else {
        vlSelfRef.regfile_tb__DOT__errors = ((::IData)(1U) 
                                             + vlSelfRef.regfile_tb__DOT__errors);
        VL_WRITEF_NX("  FAIL  %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_regfile_tb__DOT__result__what_9));
    }
    co_await vlSelfRef.__Vnontrivs.__VdlySched.delay(5ULL, 
                                                     nullptr, 
                                                     "regfile_tb.sv", 
                                                     21);
    vlSelfRef.__VtraceActivity[2U] = 1U;
    vlSelfRef.regfile_tb__DOT__clk = 1U;
    co_await vlSelfRef.__Vnontrivs.__VdlySched.delay(5ULL, 
                                                     nullptr, 
                                                     "regfile_tb.sv", 
                                                     21);
    vlSelfRef.__VtraceActivity[2U] = 1U;
    vlSelfRef.regfile_tb__DOT__clk = 0U;
    vlSelfRef.regfile_tb__DOT__we = 0U;
    co_await vlSelfRef.__Vnontrivs.__VdlySched.delay(1ULL, 
                                                     nullptr, 
                                                     "regfile_tb.sv", 
                                                     45);
    vlSelfRef.__VtraceActivity[2U] = 1U;
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_regfile_tb__DOT__result__what_11
                  ,"x2 after the edge: 0x%08x, want 0x33333333",1
                  , '#',32,vlSelfRef.regfile_tb__DOT__dut__DOT__rd2);
    __Vtask_regfile_tb__DOT__result__ok_10 = (0x33333333U 
                                              == vlSelfRef.regfile_tb__DOT__dut__DOT__rd2);
    vlSelfRef.regfile_tb__DOT__checks = ((::IData)(1U) 
                                         + vlSelfRef.regfile_tb__DOT__checks);
    if (__Vtask_regfile_tb__DOT__result__ok_10) {
        VL_WRITEF_NX("  ok    %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_regfile_tb__DOT__result__what_11));
    } else {
        vlSelfRef.regfile_tb__DOT__errors = ((::IData)(1U) 
                                             + vlSelfRef.regfile_tb__DOT__errors);
        VL_WRITEF_NX("  FAIL  %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_regfile_tb__DOT__result__what_11));
    }
    vlSelfRef.regfile_tb__DOT__ra1 = 2U;
    vlSelfRef.regfile_tb__DOT__ra2 = 1U;
    co_await vlSelfRef.__Vnontrivs.__VdlySched.delay(1ULL, 
                                                     nullptr, 
                                                     "regfile_tb.sv", 
                                                     48);
    vlSelfRef.__VtraceActivity[2U] = 1U;
    VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_regfile_tb__DOT__result__what_13
                  ,"ports swapped: rd1=0x%08x rd2=0x%08x, want 0x33333333 0x11111111",2
                  , '#',32,vlSelfRef.regfile_tb__DOT__dut__DOT__rd1
                  , '#',32,vlSelfRef.regfile_tb__DOT__dut__DOT__rd2);
    __Vtask_regfile_tb__DOT__result__ok_12 = ((0x33333333U 
                                               == vlSelfRef.regfile_tb__DOT__dut__DOT__rd1) 
                                              & (0x11111111U 
                                                 == vlSelfRef.regfile_tb__DOT__dut__DOT__rd2));
    vlSelfRef.regfile_tb__DOT__checks = ((::IData)(1U) 
                                         + vlSelfRef.regfile_tb__DOT__checks);
    if (__Vtask_regfile_tb__DOT__result__ok_12) {
        VL_WRITEF_NX("  ok    %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_regfile_tb__DOT__result__what_13));
    } else {
        vlSelfRef.regfile_tb__DOT__errors = ((::IData)(1U) 
                                             + vlSelfRef.regfile_tb__DOT__errors);
        VL_WRITEF_NX("  FAIL  %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_regfile_tb__DOT__result__what_13));
    }
    if ((0U == vlSelfRef.regfile_tb__DOT__errors)) {
        VL_WRITEF_NX("Regfile: PASS (%0d checks)\n",1
                     , '~',32,vlSelfRef.regfile_tb__DOT__checks);
    } else {
        VL_WRITEF_NX("Regfile: FAIL (%0d of %0d checks failed)\n",2
                     , '~',32,vlSelfRef.regfile_tb__DOT__errors
                     , '~',32,vlSelfRef.regfile_tb__DOT__checks);
    }
    VL_FINISH_MT("regfile_tb.sv", 52, "");
    vlSelfRef.__VtraceActivity[2U] = 1U;
    co_return;
}

bool Vregfile_tb___024root___trigger_anySet__ico(const ::VlUnpacked<::QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vregfile_tb___024root___trigger_anySet__ico\n"); );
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

bool Vregfile_tb___024root___trigger_anySet__act(const ::VlUnpacked<::QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vregfile_tb___024root___trigger_anySet__act\n"); );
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

void Vregfile_tb___024root___trigger_orInto__act_vec_vec(::VlUnpacked<::QData/*63:0*/, 1> &out, const ::VlUnpacked<::QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vregfile_tb___024root___trigger_orInto__act_vec_vec\n"); );
    // Locals
    ::IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        out[n] = (out[n] | in[n]);
        n = ((::IData)(1U) + n);
    } while ((0U >= n));
}

void Vregfile_tb___024root___trigger_clear__act(::VlUnpacked<::QData/*63:0*/, 1> &out) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vregfile_tb___024root___trigger_clear__act\n"); );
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
void Vregfile_tb___024root___eval_debug_assertions(Vregfile_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vregfile_tb___024root___eval_debug_assertions\n"); );
    Vregfile_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}
#endif  // VL_DEBUG
