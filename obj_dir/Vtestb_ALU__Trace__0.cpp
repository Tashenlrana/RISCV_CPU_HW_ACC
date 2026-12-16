// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals

#include "verilated_vcd_c.h"
#include "Vtestb_ALU__Syms.h"


void Vtestb_ALU___024root__trace_chg_0_sub_0(Vtestb_ALU___024root* vlSelf, VerilatedVcd::Buffer* bufp);

void Vtestb_ALU___024root__trace_chg_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtestb_ALU___024root__trace_chg_0\n"); );
    // Body
    Vtestb_ALU___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtestb_ALU___024root*>(voidSelf);
    Vtestb_ALU__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    if (VL_UNLIKELY(!vlSymsp->__Vm_activity)) return;
    Vtestb_ALU___024root__trace_chg_0_sub_0((&vlSymsp->vlInst.TOP), bufp);
}

void Vtestb_ALU___024root__trace_chg_0_sub_0(Vtestb_ALU___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtestb_ALU___024root__trace_chg_0_sub_0\n"); );
    Vtestb_ALU__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode + 0);
    if (VL_UNLIKELY(((vlSelfRef.__VtraceActivity[1U] 
                      | vlSelfRef.__VtraceActivity[2U])))) {
        bufp->chgIData(oldp+0,(vlSelfRef.testb_ALU__DOT__errors),32);
        bufp->chgIData(oldp+1,(vlSelfRef.testb_ALU__DOT__checks),32);
        bufp->chgCData(oldp+2,(vlSelfRef.testb_ALU__DOT__op),4);
        bufp->chgIData(oldp+3,(vlSelfRef.testb_ALU__DOT__a),32);
        bufp->chgIData(oldp+4,(vlSelfRef.testb_ALU__DOT__b),32);
        bufp->chgIData(oldp+5,(((8U & (::IData)(vlSelfRef.testb_ALU__DOT__op))
                                 ? ((- (::IData)((1U 
                                                  & (~ 
                                                     ((::IData)(vlSelfRef.testb_ALU__DOT__op) 
                                                      >> 1U))))) 
                                    & (((1U & (::IData)(vlSelfRef.testb_ALU__DOT__op))
                                         ? (vlSelfRef.testb_ALU__DOT__a 
                                            & vlSelfRef.testb_ALU__DOT__b)
                                         : (vlSelfRef.testb_ALU__DOT__a 
                                            | vlSelfRef.testb_ALU__DOT__b)) 
                                       & (- (::IData)(
                                                      (1U 
                                                       & (~ 
                                                          ((::IData)(vlSelfRef.testb_ALU__DOT__op) 
                                                           >> 2U)))))))
                                 : ((4U & (::IData)(vlSelfRef.testb_ALU__DOT__op))
                                     ? ((2U & (::IData)(vlSelfRef.testb_ALU__DOT__op))
                                         ? ((1U & (::IData)(vlSelfRef.testb_ALU__DOT__op))
                                             ? VL_SHIFTRS_III(32,32,5, vlSelfRef.testb_ALU__DOT__a, 
                                                              (0x0000001fU 
                                                               & vlSelfRef.testb_ALU__DOT__b))
                                             : (vlSelfRef.testb_ALU__DOT__a 
                                                >> 
                                                (0x0000001fU 
                                                 & vlSelfRef.testb_ALU__DOT__b)))
                                         : ((1U & (::IData)(vlSelfRef.testb_ALU__DOT__op))
                                             ? (vlSelfRef.testb_ALU__DOT__a 
                                                ^ vlSelfRef.testb_ALU__DOT__b)
                                             : (1U 
                                                & (- (::IData)(
                                                               (vlSelfRef.testb_ALU__DOT__a 
                                                                < vlSelfRef.testb_ALU__DOT__b))))))
                                     : ((2U & (::IData)(vlSelfRef.testb_ALU__DOT__op))
                                         ? ((1U & (::IData)(vlSelfRef.testb_ALU__DOT__op))
                                             ? (1U 
                                                & (- (::IData)(
                                                               VL_LTS_III(32, vlSelfRef.testb_ALU__DOT__a, vlSelfRef.testb_ALU__DOT__b))))
                                             : (vlSelfRef.testb_ALU__DOT__a 
                                                << 
                                                (0x0000001fU 
                                                 & vlSelfRef.testb_ALU__DOT__b)))
                                         : ((1U & (::IData)(vlSelfRef.testb_ALU__DOT__op))
                                             ? (vlSelfRef.testb_ALU__DOT__a 
                                                - vlSelfRef.testb_ALU__DOT__b)
                                             : (vlSelfRef.testb_ALU__DOT__a 
                                                + vlSelfRef.testb_ALU__DOT__b)))))),32);
    }
}

void Vtestb_ALU___024root__trace_cleanup(void* voidSelf, VerilatedVcd* /*unused*/) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtestb_ALU___024root__trace_cleanup\n"); );
    // Body
    Vtestb_ALU___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtestb_ALU___024root*>(voidSelf);
    Vtestb_ALU__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    vlSymsp->__Vm_activity = false;
    vlSymsp->vlInst.TOP.__VtraceActivity[0U] = 0U;
    vlSymsp->vlInst.TOP.__VtraceActivity[1U] = 0U;
    vlSymsp->vlInst.TOP.__VtraceActivity[2U] = 0U;
}
