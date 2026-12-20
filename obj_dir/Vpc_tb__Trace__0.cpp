// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals

#include "verilated_vcd_c.h"
#include "Vpc_tb__Syms.h"


void Vpc_tb___024root__trace_chg_0_sub_0(Vpc_tb___024root* vlSelf, VerilatedVcd::Buffer* bufp);

void Vpc_tb___024root__trace_chg_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vpc_tb___024root__trace_chg_0\n"); );
    // Body
    Vpc_tb___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vpc_tb___024root*>(voidSelf);
    Vpc_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    if (VL_UNLIKELY(!vlSymsp->__Vm_activity)) return;
    Vpc_tb___024root__trace_chg_0_sub_0((&vlSymsp->vlInst.TOP), bufp);
}

void Vpc_tb___024root__trace_chg_0_sub_0(Vpc_tb___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vpc_tb___024root__trace_chg_0_sub_0\n"); );
    Vpc_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode + 0);
    if (VL_UNLIKELY(((vlSelfRef.__VtraceActivity[1U] 
                      | vlSelfRef.__VtraceActivity[2U])))) {
        bufp->chgIData(oldp+0,(vlSelfRef.pc_tb__DOT__errors),32);
        bufp->chgIData(oldp+1,(vlSelfRef.pc_tb__DOT__checks),32);
        bufp->chgBit(oldp+2,(vlSelfRef.pc_tb__DOT__clk));
        bufp->chgBit(oldp+3,(vlSelfRef.pc_tb__DOT__rst_n));
        bufp->chgBit(oldp+4,(vlSelfRef.pc_tb__DOT__redirect));
        bufp->chgIData(oldp+5,(vlSelfRef.pc_tb__DOT__target),32);
    }
    bufp->chgIData(oldp+6,(vlSelfRef.pc_tb__DOT__dut__DOT__pc),32);
    bufp->chgIData(oldp+7,(((::IData)(4U) + vlSelfRef.pc_tb__DOT__dut__DOT__pc)),32);
}

void Vpc_tb___024root__trace_cleanup(void* voidSelf, VerilatedVcd* /*unused*/) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vpc_tb___024root__trace_cleanup\n"); );
    // Body
    Vpc_tb___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vpc_tb___024root*>(voidSelf);
    Vpc_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    vlSymsp->__Vm_activity = false;
    vlSymsp->vlInst.TOP.__VtraceActivity[0U] = 0U;
    vlSymsp->vlInst.TOP.__VtraceActivity[1U] = 0U;
    vlSymsp->vlInst.TOP.__VtraceActivity[2U] = 0U;
}
