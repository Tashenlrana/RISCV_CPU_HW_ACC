// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals

#include "verilated_vcd_c.h"
#include "Vtcm_tb__Syms.h"


void Vtcm_tb___024root__trace_chg_0_sub_0(Vtcm_tb___024root* vlSelf, VerilatedVcd::Buffer* bufp);

void Vtcm_tb___024root__trace_chg_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtcm_tb___024root__trace_chg_0\n"); );
    // Body
    Vtcm_tb___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtcm_tb___024root*>(voidSelf);
    Vtcm_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    if (VL_UNLIKELY(!vlSymsp->__Vm_activity)) return;
    Vtcm_tb___024root__trace_chg_0_sub_0((&vlSymsp->vlInst.TOP), bufp);
}

void Vtcm_tb___024root__trace_chg_0_sub_0(Vtcm_tb___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtcm_tb___024root__trace_chg_0_sub_0\n"); );
    Vtcm_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode + 0);
    if (VL_UNLIKELY((((vlSelfRef.__VtraceActivity[1U] 
                       | vlSelfRef.__VtraceActivity[2U]) 
                      | vlSelfRef.__VtraceActivity[3U])))) {
        bufp->chgIData(oldp+0,(vlSelfRef.tcm_tb__DOT__errors),32);
        bufp->chgIData(oldp+1,(vlSelfRef.tcm_tb__DOT__checks),32);
        bufp->chgBit(oldp+2,(vlSelfRef.tcm_tb__DOT__rst_n));
        bufp->chgIData(oldp+3,(vlSelfRef.tcm_tb__DOT__iaddr),32);
        bufp->chgIData(oldp+4,(vlSelfRef.tcm_tb__DOT__daddr),32);
        bufp->chgIData(oldp+5,(vlSelfRef.tcm_tb__DOT__dwdata),32);
        bufp->chgCData(oldp+6,(vlSelfRef.tcm_tb__DOT__dwstrb),4);
        bufp->chgBit(oldp+7,(vlSelfRef.tcm_tb__DOT__dwe));
        bufp->chgBit(oldp+8,((0U == (vlSelfRef.tcm_tb__DOT__daddr 
                                     >> 0x00000010U))));
    }
    bufp->chgBit(oldp+9,(vlSelfRef.tcm_tb__DOT__clk));
    bufp->chgIData(oldp+10,(vlSelfRef.tcm_tb__DOT__u_tcm__DOT__mem
                            [(0x00003fffU & (vlSelfRef.tcm_tb__DOT__iaddr 
                                             >> 2U))]),32);
    bufp->chgIData(oldp+11,(vlSelfRef.tcm_tb__DOT__u_tcm__DOT__mem
                            [(0x00003fffU & (vlSelfRef.tcm_tb__DOT__daddr 
                                             >> 2U))]),32);
}

void Vtcm_tb___024root__trace_cleanup(void* voidSelf, VerilatedVcd* /*unused*/) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtcm_tb___024root__trace_cleanup\n"); );
    // Body
    Vtcm_tb___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtcm_tb___024root*>(voidSelf);
    Vtcm_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    vlSymsp->__Vm_activity = false;
    vlSymsp->vlInst.TOP.__VtraceActivity[0U] = 0U;
    vlSymsp->vlInst.TOP.__VtraceActivity[1U] = 0U;
    vlSymsp->vlInst.TOP.__VtraceActivity[2U] = 0U;
    vlSymsp->vlInst.TOP.__VtraceActivity[3U] = 0U;
}
