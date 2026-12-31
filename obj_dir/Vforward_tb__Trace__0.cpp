// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals

#include "verilated_vcd_c.h"
#include "Vforward_tb__Syms.h"


void Vforward_tb___024root__trace_chg_0_sub_0(Vforward_tb___024root* vlSelf, VerilatedVcd::Buffer* bufp);

void Vforward_tb___024root__trace_chg_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vforward_tb___024root__trace_chg_0\n"); );
    // Body
    Vforward_tb___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vforward_tb___024root*>(voidSelf);
    Vforward_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    if (VL_UNLIKELY(!vlSymsp->__Vm_activity)) return;
    Vforward_tb___024root__trace_chg_0_sub_0((&vlSymsp->vlInst.TOP), bufp);
}

void Vforward_tb___024root__trace_chg_0_sub_0(Vforward_tb___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vforward_tb___024root__trace_chg_0_sub_0\n"); );
    Vforward_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode + 0);
    if (VL_UNLIKELY(((vlSelfRef.__VtraceActivity[1U] 
                      | vlSelfRef.__VtraceActivity[2U])))) {
        bufp->chgIData(oldp+0,(vlSelfRef.forward_tb__DOT__errors),32);
        bufp->chgIData(oldp+1,(vlSelfRef.forward_tb__DOT__checks),32);
        bufp->chgBit(oldp+2,(vlSelfRef.forward_tb__DOT__w_we));
        bufp->chgBit(oldp+3,(vlSelfRef.forward_tb__DOT__m_we));
        bufp->chgCData(oldp+4,(vlSelfRef.forward_tb__DOT__w_rd),5);
        bufp->chgCData(oldp+5,(vlSelfRef.forward_tb__DOT__m_rd),5);
        bufp->chgCData(oldp+6,(vlSelfRef.forward_tb__DOT__rs1),5);
        bufp->chgCData(oldp+7,(vlSelfRef.forward_tb__DOT__rs2),5);
    }
    bufp->chgBit(oldp+8,((((::IData)(vlSelfRef.forward_tb__DOT__m_rd) 
                           == (::IData)(vlSelfRef.forward_tb__DOT__rs1)) 
                          & (::IData)(vlSelfRef.__Vdfg_Regularize_18))));
    bufp->chgBit(oldp+9,(((~ (((::IData)(vlSelfRef.forward_tb__DOT__m_rd) 
                               == (::IData)(vlSelfRef.forward_tb__DOT__rs1)) 
                              & (::IData)(vlSelfRef.__Vdfg_Regularize_18))) 
                          & (((::IData)(vlSelfRef.forward_tb__DOT__w_rd) 
                              == (::IData)(vlSelfRef.forward_tb__DOT__rs1)) 
                             & (::IData)(vlSelfRef.__Vdfg_Regularize_19)))));
    bufp->chgBit(oldp+10,((((::IData)(vlSelfRef.forward_tb__DOT__m_rd) 
                            == (::IData)(vlSelfRef.forward_tb__DOT__rs2)) 
                           & (::IData)(vlSelfRef.__Vdfg_Regularize_18))));
    bufp->chgBit(oldp+11,(((~ (((::IData)(vlSelfRef.forward_tb__DOT__m_rd) 
                                == (::IData)(vlSelfRef.forward_tb__DOT__rs2)) 
                               & (::IData)(vlSelfRef.__Vdfg_Regularize_18))) 
                           & (((::IData)(vlSelfRef.forward_tb__DOT__w_rd) 
                               == (::IData)(vlSelfRef.forward_tb__DOT__rs2)) 
                              & (::IData)(vlSelfRef.__Vdfg_Regularize_19)))));
    bufp->chgBit(oldp+12,((((::IData)(vlSelfRef.forward_tb__DOT__w_rd) 
                            == (::IData)(vlSelfRef.forward_tb__DOT__rs1)) 
                           & (::IData)(vlSelfRef.__Vdfg_Regularize_19))));
    bufp->chgBit(oldp+13,((((::IData)(vlSelfRef.forward_tb__DOT__w_rd) 
                            == (::IData)(vlSelfRef.forward_tb__DOT__rs2)) 
                           & (::IData)(vlSelfRef.__Vdfg_Regularize_19))));
}

void Vforward_tb___024root__trace_cleanup(void* voidSelf, VerilatedVcd* /*unused*/) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vforward_tb___024root__trace_cleanup\n"); );
    // Body
    Vforward_tb___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vforward_tb___024root*>(voidSelf);
    Vforward_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    vlSymsp->__Vm_activity = false;
    vlSymsp->vlInst.TOP.__VtraceActivity[0U] = 0U;
    vlSymsp->vlInst.TOP.__VtraceActivity[1U] = 0U;
    vlSymsp->vlInst.TOP.__VtraceActivity[2U] = 0U;
}
