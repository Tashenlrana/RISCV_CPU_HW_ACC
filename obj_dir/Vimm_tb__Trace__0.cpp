// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals

#include "verilated_vcd_c.h"
#include "Vimm_tb__Syms.h"


void Vimm_tb___024root__trace_chg_0_sub_0(Vimm_tb___024root* vlSelf, VerilatedVcd::Buffer* bufp);

void Vimm_tb___024root__trace_chg_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vimm_tb___024root__trace_chg_0\n"); );
    // Body
    Vimm_tb___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vimm_tb___024root*>(voidSelf);
    Vimm_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    if (VL_UNLIKELY(!vlSymsp->__Vm_activity)) return;
    Vimm_tb___024root__trace_chg_0_sub_0((&vlSymsp->vlInst.TOP), bufp);
}

void Vimm_tb___024root__trace_chg_0_sub_0(Vimm_tb___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vimm_tb___024root__trace_chg_0_sub_0\n"); );
    Vimm_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode + 0);
    bufp->chgIData(oldp+0,(vlSelfRef.imm_tb__DOT__errors),32);
    bufp->chgIData(oldp+1,(vlSelfRef.imm_tb__DOT__checks),32);
    bufp->chgIData(oldp+2,(vlSelfRef.imm_tb__DOT__instr),32);
    bufp->chgIData(oldp+3,(vlSelfRef.imm_tb__DOT__dut__DOT__imm),32);
    bufp->chgCData(oldp+4,((0x0000007fU & vlSelfRef.imm_tb__DOT__instr)),7);
}

void Vimm_tb___024root__trace_cleanup(void* voidSelf, VerilatedVcd* /*unused*/) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vimm_tb___024root__trace_cleanup\n"); );
    // Locals
    ::VlUnpacked<::CData/*0:0*/, 1> __VtraceActivity;
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        __VtraceActivity[__Vi0] = 0;
    }
    // Body
    Vimm_tb___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vimm_tb___024root*>(voidSelf);
    Vimm_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    vlSymsp->__Vm_activity = false;
    __VtraceActivity[0U] = 0U;
}
