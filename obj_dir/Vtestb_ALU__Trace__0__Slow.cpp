// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals

#include "verilated_vcd_c.h"
#include "Vtestb_ALU__Syms.h"


VL_ATTR_COLD void Vtestb_ALU___024root__trace_init_sub__TOP__0(Vtestb_ALU___024root* vlSelf, VerilatedVcd* tracep) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtestb_ALU___024root__trace_init_sub__TOP__0\n"); );
    Vtestb_ALU__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    const int c = vlSymsp->__Vm_baseCode;
    VL_TRACE_PUSH_PREFIX(tracep, "testb_ALU", VerilatedTracePrefixType::SCOPE_MODULE, 0, 0);
    VL_TRACE_DECL_BUS(tracep,c+0,0,"errors",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+1,0,"checks",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+2,0,"op",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 3,0);
    VL_TRACE_DECL_BUS(tracep,c+3,0,"a",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+4,0,"b",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+5,0,"y",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_PUSH_PREFIX(tracep, "dut", VerilatedTracePrefixType::SCOPE_MODULE, 0, 0);
    VL_TRACE_DECL_BUS(tracep,c+2,0,"op",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 3,0);
    VL_TRACE_DECL_BUS(tracep,c+3,0,"a",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+4,0,"b",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+5,0,"y",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+6,0,"ALU_ADD",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 3,0);
    VL_TRACE_DECL_BUS(tracep,c+7,0,"ALU_SUB",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 3,0);
    VL_TRACE_DECL_BUS(tracep,c+8,0,"ALU_SLL",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 3,0);
    VL_TRACE_DECL_BUS(tracep,c+9,0,"ALU_SLT",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 3,0);
    VL_TRACE_DECL_BUS(tracep,c+10,0,"ALU_SLTU",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 3,0);
    VL_TRACE_DECL_BUS(tracep,c+11,0,"ALU_XOR",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 3,0);
    VL_TRACE_DECL_BUS(tracep,c+12,0,"ALU_SRL",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 3,0);
    VL_TRACE_DECL_BUS(tracep,c+13,0,"ALU_SRA",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 3,0);
    VL_TRACE_DECL_BUS(tracep,c+14,0,"ALU_OR",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 3,0);
    VL_TRACE_DECL_BUS(tracep,c+15,0,"ALU_AND",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 3,0);
    VL_TRACE_POP_PREFIX(tracep);
    VL_TRACE_POP_PREFIX(tracep);
}

VL_ATTR_COLD void Vtestb_ALU___024root__trace_init_top(Vtestb_ALU___024root* vlSelf, VerilatedVcd* tracep) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtestb_ALU___024root__trace_init_top\n"); );
    Vtestb_ALU__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Vtestb_ALU___024root__trace_init_sub__TOP__0(vlSelf, tracep);
}

VL_ATTR_COLD void Vtestb_ALU___024root__trace_const_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
VL_ATTR_COLD void Vtestb_ALU___024root__trace_full_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
void Vtestb_ALU___024root__trace_chg_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
void Vtestb_ALU___024root__trace_cleanup(void* voidSelf, VerilatedVcd* /*unused*/);

VL_ATTR_COLD void Vtestb_ALU___024root__trace_register(Vtestb_ALU___024root* vlSelf, VerilatedVcd* tracep) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtestb_ALU___024root__trace_register\n"); );
    Vtestb_ALU__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    tracep->addConstCb(&Vtestb_ALU___024root__trace_const_0, 0, vlSelf);
    tracep->addFullCb(&Vtestb_ALU___024root__trace_full_0, 0, vlSelf);
    tracep->addChgCb(&Vtestb_ALU___024root__trace_chg_0, 0, vlSelf);
    tracep->addCleanupCb(&Vtestb_ALU___024root__trace_cleanup, vlSelf);
}

VL_ATTR_COLD void Vtestb_ALU___024root__trace_const_0_sub_0(Vtestb_ALU___024root* vlSelf, VerilatedVcd::Buffer* bufp);

VL_ATTR_COLD void Vtestb_ALU___024root__trace_const_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtestb_ALU___024root__trace_const_0\n"); );
    // Body
    Vtestb_ALU___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtestb_ALU___024root*>(voidSelf);
    Vtestb_ALU__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    Vtestb_ALU___024root__trace_const_0_sub_0((&vlSymsp->vlInst.TOP), bufp);
}

VL_ATTR_COLD void Vtestb_ALU___024root__trace_const_0_sub_0(Vtestb_ALU___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtestb_ALU___024root__trace_const_0_sub_0\n"); );
    Vtestb_ALU__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode);
    bufp->fullCData(oldp+6,(0U),4);
    bufp->fullCData(oldp+7,(1U),4);
    bufp->fullCData(oldp+8,(2U),4);
    bufp->fullCData(oldp+9,(3U),4);
    bufp->fullCData(oldp+10,(4U),4);
    bufp->fullCData(oldp+11,(5U),4);
    bufp->fullCData(oldp+12,(6U),4);
    bufp->fullCData(oldp+13,(7U),4);
    bufp->fullCData(oldp+14,(8U),4);
    bufp->fullCData(oldp+15,(9U),4);
}

VL_ATTR_COLD void Vtestb_ALU___024root__trace_full_0_sub_0(Vtestb_ALU___024root* vlSelf, VerilatedVcd::Buffer* bufp);

VL_ATTR_COLD void Vtestb_ALU___024root__trace_full_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtestb_ALU___024root__trace_full_0\n"); );
    // Body
    Vtestb_ALU___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtestb_ALU___024root*>(voidSelf);
    Vtestb_ALU__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    Vtestb_ALU___024root__trace_full_0_sub_0((&vlSymsp->vlInst.TOP), bufp);
}

VL_ATTR_COLD void Vtestb_ALU___024root__trace_full_0_sub_0(Vtestb_ALU___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtestb_ALU___024root__trace_full_0_sub_0\n"); );
    Vtestb_ALU__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode);
    bufp->fullIData(oldp+0,(vlSelfRef.testb_ALU__DOT__errors),32);
    bufp->fullIData(oldp+1,(vlSelfRef.testb_ALU__DOT__checks),32);
    bufp->fullCData(oldp+2,(vlSelfRef.testb_ALU__DOT__op),4);
    bufp->fullIData(oldp+3,(vlSelfRef.testb_ALU__DOT__a),32);
    bufp->fullIData(oldp+4,(vlSelfRef.testb_ALU__DOT__b),32);
    bufp->fullIData(oldp+5,(((8U & (::IData)(vlSelfRef.testb_ALU__DOT__op))
                              ? ((- (::IData)((1U & 
                                               (~ ((::IData)(vlSelfRef.testb_ALU__DOT__op) 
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
                                             >> (0x0000001fU 
                                                 & vlSelfRef.testb_ALU__DOT__b)))
                                      : ((1U & (::IData)(vlSelfRef.testb_ALU__DOT__op))
                                          ? (vlSelfRef.testb_ALU__DOT__a 
                                             ^ vlSelfRef.testb_ALU__DOT__b)
                                          : (1U & (- (::IData)(
                                                               (vlSelfRef.testb_ALU__DOT__a 
                                                                < vlSelfRef.testb_ALU__DOT__b))))))
                                  : ((2U & (::IData)(vlSelfRef.testb_ALU__DOT__op))
                                      ? ((1U & (::IData)(vlSelfRef.testb_ALU__DOT__op))
                                          ? (1U & (- (::IData)(
                                                               VL_LTS_III(32, vlSelfRef.testb_ALU__DOT__a, vlSelfRef.testb_ALU__DOT__b))))
                                          : (vlSelfRef.testb_ALU__DOT__a 
                                             << (0x0000001fU 
                                                 & vlSelfRef.testb_ALU__DOT__b)))
                                      : ((1U & (::IData)(vlSelfRef.testb_ALU__DOT__op))
                                          ? (vlSelfRef.testb_ALU__DOT__a 
                                             - vlSelfRef.testb_ALU__DOT__b)
                                          : (vlSelfRef.testb_ALU__DOT__a 
                                             + vlSelfRef.testb_ALU__DOT__b)))))),32);
}
