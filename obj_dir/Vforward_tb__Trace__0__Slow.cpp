// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals

#include "verilated_vcd_c.h"
#include "Vforward_tb__Syms.h"


VL_ATTR_COLD void Vforward_tb___024root__trace_init_sub__TOP__0(Vforward_tb___024root* vlSelf, VerilatedVcd* tracep) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vforward_tb___024root__trace_init_sub__TOP__0\n"); );
    Vforward_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    const int c = vlSymsp->__Vm_baseCode;
    VL_TRACE_PUSH_PREFIX(tracep, "forward_tb", VerilatedTracePrefixType::SCOPE_MODULE, 0, 0);
    VL_TRACE_DECL_BUS(tracep,c+0,0,"errors",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+1,0,"checks",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, 31,0);
    VL_TRACE_DECL_BIT(tracep,c+2,0,"w_we",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+3,0,"m_we",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+8,0,"fwd1_m",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+9,0,"fwd1_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+10,0,"fwd2_m",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+11,0,"fwd2_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+4,0,"w_rd",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 4,0);
    VL_TRACE_DECL_BUS(tracep,c+5,0,"m_rd",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 4,0);
    VL_TRACE_DECL_BUS(tracep,c+6,0,"rs1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 4,0);
    VL_TRACE_DECL_BUS(tracep,c+7,0,"rs2",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 4,0);
    VL_TRACE_PUSH_PREFIX(tracep, "dut", VerilatedTracePrefixType::SCOPE_MODULE, 0, 0);
    VL_TRACE_DECL_BIT(tracep,c+3,0,"m_we",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+5,0,"m_rd",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 4,0);
    VL_TRACE_DECL_BIT(tracep,c+2,0,"w_we",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+4,0,"w_rd",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 4,0);
    VL_TRACE_DECL_BUS(tracep,c+6,0,"rs1",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 4,0);
    VL_TRACE_DECL_BUS(tracep,c+7,0,"rs2",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 4,0);
    VL_TRACE_DECL_BIT(tracep,c+8,0,"fwd1_m",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+9,0,"fwd1_w",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+10,0,"fwd2_m",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+11,0,"fwd2_w",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+8,0,"m1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+10,0,"m2",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+12,0,"w1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+13,0,"w2",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_POP_PREFIX(tracep);
    VL_TRACE_POP_PREFIX(tracep);
}

VL_ATTR_COLD void Vforward_tb___024root__trace_init_top(Vforward_tb___024root* vlSelf, VerilatedVcd* tracep) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vforward_tb___024root__trace_init_top\n"); );
    Vforward_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Vforward_tb___024root__trace_init_sub__TOP__0(vlSelf, tracep);
}

VL_ATTR_COLD void Vforward_tb___024root__trace_const_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
VL_ATTR_COLD void Vforward_tb___024root__trace_full_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
void Vforward_tb___024root__trace_chg_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
void Vforward_tb___024root__trace_cleanup(void* voidSelf, VerilatedVcd* /*unused*/);

VL_ATTR_COLD void Vforward_tb___024root__trace_register(Vforward_tb___024root* vlSelf, VerilatedVcd* tracep) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vforward_tb___024root__trace_register\n"); );
    Vforward_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    tracep->addConstCb(&Vforward_tb___024root__trace_const_0, 0, vlSelf);
    tracep->addFullCb(&Vforward_tb___024root__trace_full_0, 0, vlSelf);
    tracep->addChgCb(&Vforward_tb___024root__trace_chg_0, 0, vlSelf);
    tracep->addCleanupCb(&Vforward_tb___024root__trace_cleanup, vlSelf);
}

VL_ATTR_COLD void Vforward_tb___024root__trace_const_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vforward_tb___024root__trace_const_0\n"); );
    // Body
    Vforward_tb___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vforward_tb___024root*>(voidSelf);
    Vforward_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
}

VL_ATTR_COLD void Vforward_tb___024root__trace_full_0_sub_0(Vforward_tb___024root* vlSelf, VerilatedVcd::Buffer* bufp);

VL_ATTR_COLD void Vforward_tb___024root__trace_full_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vforward_tb___024root__trace_full_0\n"); );
    // Body
    Vforward_tb___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vforward_tb___024root*>(voidSelf);
    Vforward_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    Vforward_tb___024root__trace_full_0_sub_0((&vlSymsp->vlInst.TOP), bufp);
}

VL_ATTR_COLD void Vforward_tb___024root__trace_full_0_sub_0(Vforward_tb___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vforward_tb___024root__trace_full_0_sub_0\n"); );
    Vforward_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode);
    bufp->fullIData(oldp+0,(vlSelfRef.forward_tb__DOT__errors),32);
    bufp->fullIData(oldp+1,(vlSelfRef.forward_tb__DOT__checks),32);
    bufp->fullBit(oldp+2,(vlSelfRef.forward_tb__DOT__w_we));
    bufp->fullBit(oldp+3,(vlSelfRef.forward_tb__DOT__m_we));
    bufp->fullCData(oldp+4,(vlSelfRef.forward_tb__DOT__w_rd),5);
    bufp->fullCData(oldp+5,(vlSelfRef.forward_tb__DOT__m_rd),5);
    bufp->fullCData(oldp+6,(vlSelfRef.forward_tb__DOT__rs1),5);
    bufp->fullCData(oldp+7,(vlSelfRef.forward_tb__DOT__rs2),5);
    bufp->fullBit(oldp+8,((((::IData)(vlSelfRef.forward_tb__DOT__m_rd) 
                            == (::IData)(vlSelfRef.forward_tb__DOT__rs1)) 
                           & (::IData)(vlSelfRef.__Vdfg_Regularize_18))));
    bufp->fullBit(oldp+9,(((~ (((::IData)(vlSelfRef.forward_tb__DOT__m_rd) 
                                == (::IData)(vlSelfRef.forward_tb__DOT__rs1)) 
                               & (::IData)(vlSelfRef.__Vdfg_Regularize_18))) 
                           & (((::IData)(vlSelfRef.forward_tb__DOT__w_rd) 
                               == (::IData)(vlSelfRef.forward_tb__DOT__rs1)) 
                              & (::IData)(vlSelfRef.__Vdfg_Regularize_19)))));
    bufp->fullBit(oldp+10,((((::IData)(vlSelfRef.forward_tb__DOT__m_rd) 
                             == (::IData)(vlSelfRef.forward_tb__DOT__rs2)) 
                            & (::IData)(vlSelfRef.__Vdfg_Regularize_18))));
    bufp->fullBit(oldp+11,(((~ (((::IData)(vlSelfRef.forward_tb__DOT__m_rd) 
                                 == (::IData)(vlSelfRef.forward_tb__DOT__rs2)) 
                                & (::IData)(vlSelfRef.__Vdfg_Regularize_18))) 
                            & (((::IData)(vlSelfRef.forward_tb__DOT__w_rd) 
                                == (::IData)(vlSelfRef.forward_tb__DOT__rs2)) 
                               & (::IData)(vlSelfRef.__Vdfg_Regularize_19)))));
    bufp->fullBit(oldp+12,((((::IData)(vlSelfRef.forward_tb__DOT__w_rd) 
                             == (::IData)(vlSelfRef.forward_tb__DOT__rs1)) 
                            & (::IData)(vlSelfRef.__Vdfg_Regularize_19))));
    bufp->fullBit(oldp+13,((((::IData)(vlSelfRef.forward_tb__DOT__w_rd) 
                             == (::IData)(vlSelfRef.forward_tb__DOT__rs2)) 
                            & (::IData)(vlSelfRef.__Vdfg_Regularize_19))));
}
