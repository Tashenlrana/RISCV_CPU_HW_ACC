// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals

#include "verilated_vcd_c.h"
#include "Vlsu_tb__Syms.h"


VL_ATTR_COLD void Vlsu_tb___024root__trace_init_sub__TOP__0(Vlsu_tb___024root* vlSelf, VerilatedVcd* tracep) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vlsu_tb___024root__trace_init_sub__TOP__0\n"); );
    Vlsu_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    const int c = vlSymsp->__Vm_baseCode;
    VL_TRACE_PUSH_PREFIX(tracep, "lsu_tb", VerilatedTracePrefixType::SCOPE_MODULE, 0, 0);
    VL_TRACE_DECL_BUS(tracep,c+0,0,"errors",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+1,0,"checks",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+2,0,"funct3",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 2,0);
    VL_TRACE_DECL_BUS(tracep,c+3,0,"byte_off",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 1,0);
    VL_TRACE_DECL_BIT(tracep,c+4,0,"mem_write",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+5,0,"store_data",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+6,0,"mem_rdata",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+7,0,"wdata",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+9,0,"load_data",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+8,0,"wstrb",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 3,0);
    VL_TRACE_PUSH_PREFIX(tracep, "dut", VerilatedTracePrefixType::SCOPE_MODULE, 0, 0);
    VL_TRACE_DECL_BUS(tracep,c+2,0,"funct3",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 2,0);
    VL_TRACE_DECL_BUS(tracep,c+3,0,"byte_off",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 1,0);
    VL_TRACE_DECL_BIT(tracep,c+4,0,"mem_write",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+5,0,"store_data",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+8,0,"wstrb",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 3,0);
    VL_TRACE_DECL_BUS(tracep,c+7,0,"wdata",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+6,0,"mem_rdata",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+9,0,"load_data",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+11,0,"FUN_B",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 2,0);
    VL_TRACE_DECL_BUS(tracep,c+12,0,"FUN_H",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 2,0);
    VL_TRACE_DECL_BUS(tracep,c+13,0,"FUN_W",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 2,0);
    VL_TRACE_DECL_BUS(tracep,c+14,0,"FUN_BU",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 2,0);
    VL_TRACE_DECL_BUS(tracep,c+15,0,"FUN_HU",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 2,0);
    VL_TRACE_DECL_BUS(tracep,c+10,0,"shifted",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BIT(tracep,c+16,0,"unused_ok",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_POP_PREFIX(tracep);
    VL_TRACE_POP_PREFIX(tracep);
}

VL_ATTR_COLD void Vlsu_tb___024root__trace_init_top(Vlsu_tb___024root* vlSelf, VerilatedVcd* tracep) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vlsu_tb___024root__trace_init_top\n"); );
    Vlsu_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Vlsu_tb___024root__trace_init_sub__TOP__0(vlSelf, tracep);
}

VL_ATTR_COLD void Vlsu_tb___024root__trace_const_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
VL_ATTR_COLD void Vlsu_tb___024root__trace_full_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
void Vlsu_tb___024root__trace_chg_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
void Vlsu_tb___024root__trace_cleanup(void* voidSelf, VerilatedVcd* /*unused*/);

VL_ATTR_COLD void Vlsu_tb___024root__trace_register(Vlsu_tb___024root* vlSelf, VerilatedVcd* tracep) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vlsu_tb___024root__trace_register\n"); );
    Vlsu_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    tracep->addConstCb(&Vlsu_tb___024root__trace_const_0, 0, vlSelf);
    tracep->addFullCb(&Vlsu_tb___024root__trace_full_0, 0, vlSelf);
    tracep->addChgCb(&Vlsu_tb___024root__trace_chg_0, 0, vlSelf);
    tracep->addCleanupCb(&Vlsu_tb___024root__trace_cleanup, vlSelf);
}

VL_ATTR_COLD void Vlsu_tb___024root__trace_const_0_sub_0(Vlsu_tb___024root* vlSelf, VerilatedVcd::Buffer* bufp);

VL_ATTR_COLD void Vlsu_tb___024root__trace_const_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vlsu_tb___024root__trace_const_0\n"); );
    // Body
    Vlsu_tb___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vlsu_tb___024root*>(voidSelf);
    Vlsu_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    Vlsu_tb___024root__trace_const_0_sub_0((&vlSymsp->vlInst.TOP), bufp);
}

VL_ATTR_COLD void Vlsu_tb___024root__trace_const_0_sub_0(Vlsu_tb___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vlsu_tb___024root__trace_const_0_sub_0\n"); );
    Vlsu_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode);
    bufp->fullCData(oldp+11,(0U),3);
    bufp->fullCData(oldp+12,(1U),3);
    bufp->fullCData(oldp+13,(2U),3);
    bufp->fullCData(oldp+14,(4U),3);
    bufp->fullCData(oldp+15,(5U),3);
    bufp->fullBit(oldp+16,(0U));
}

VL_ATTR_COLD void Vlsu_tb___024root__trace_full_0_sub_0(Vlsu_tb___024root* vlSelf, VerilatedVcd::Buffer* bufp);

VL_ATTR_COLD void Vlsu_tb___024root__trace_full_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vlsu_tb___024root__trace_full_0\n"); );
    // Body
    Vlsu_tb___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vlsu_tb___024root*>(voidSelf);
    Vlsu_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    Vlsu_tb___024root__trace_full_0_sub_0((&vlSymsp->vlInst.TOP), bufp);
}

VL_ATTR_COLD void Vlsu_tb___024root__trace_full_0_sub_0(Vlsu_tb___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vlsu_tb___024root__trace_full_0_sub_0\n"); );
    Vlsu_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode);
    bufp->fullIData(oldp+0,(vlSelfRef.lsu_tb__DOT__errors),32);
    bufp->fullIData(oldp+1,(vlSelfRef.lsu_tb__DOT__checks),32);
    bufp->fullCData(oldp+2,(vlSelfRef.lsu_tb__DOT__funct3),3);
    bufp->fullCData(oldp+3,(vlSelfRef.lsu_tb__DOT__byte_off),2);
    bufp->fullBit(oldp+4,(vlSelfRef.lsu_tb__DOT__mem_write));
    bufp->fullIData(oldp+5,(vlSelfRef.lsu_tb__DOT__store_data),32);
    bufp->fullIData(oldp+6,(vlSelfRef.lsu_tb__DOT__mem_rdata),32);
    bufp->fullIData(oldp+7,(((::IData)(vlSelfRef.lsu_tb__DOT__mem_write)
                              ? ((0U == (::IData)(vlSelfRef.lsu_tb__DOT__funct3))
                                  ? ((vlSelfRef.lsu_tb__DOT__store_data 
                                      << 0x00000018U) 
                                     | ((0x00ff0000U 
                                         & (vlSelfRef.lsu_tb__DOT__store_data 
                                            << 0x00000010U)) 
                                        | ((0x0000ff00U 
                                            & (vlSelfRef.lsu_tb__DOT__store_data 
                                               << 8U)) 
                                           | (0x000000ffU 
                                              & vlSelfRef.lsu_tb__DOT__store_data))))
                                  : ((1U == (::IData)(vlSelfRef.lsu_tb__DOT__funct3))
                                      ? ((vlSelfRef.lsu_tb__DOT__store_data 
                                          << 0x00000010U) 
                                         | (0x0000ffffU 
                                            & vlSelfRef.lsu_tb__DOT__store_data))
                                      : vlSelfRef.lsu_tb__DOT__store_data))
                              : vlSelfRef.lsu_tb__DOT__store_data)),32);
    bufp->fullCData(oldp+8,((0x0000000fU & (((0U == (::IData)(vlSelfRef.lsu_tb__DOT__funct3))
                                              ? ((::IData)(1U) 
                                                 << (::IData)(vlSelfRef.lsu_tb__DOT__byte_off))
                                              : ((1U 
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
                                            & (- (::IData)((::IData)(vlSelfRef.lsu_tb__DOT__mem_write)))))),4);
    bufp->fullIData(oldp+9,(((4U & (::IData)(vlSelfRef.lsu_tb__DOT__funct3))
                              ? ((- (::IData)((1U & 
                                               (~ ((::IData)(vlSelfRef.lsu_tb__DOT__funct3) 
                                                   >> 1U))))) 
                                 & ((0x0000ff00U & 
                                     (vlSelfRef.lsu_tb__DOT__dut__DOT__shifted 
                                      & ((- (::IData)(
                                                      (1U 
                                                       & (::IData)(vlSelfRef.lsu_tb__DOT__funct3)))) 
                                         << 8U))) | 
                                    (0x000000ffU & vlSelfRef.lsu_tb__DOT__dut__DOT__shifted)))
                              : ((2U & (::IData)(vlSelfRef.lsu_tb__DOT__funct3))
                                  ? (vlSelfRef.lsu_tb__DOT__mem_rdata 
                                     & (- (::IData)(
                                                    (1U 
                                                     & (~ (::IData)(vlSelfRef.lsu_tb__DOT__funct3))))))
                                  : ((((1U & (::IData)(vlSelfRef.lsu_tb__DOT__funct3))
                                        ? ((0x00ffff00U 
                                            & ((- (::IData)(
                                                            (1U 
                                                             & (vlSelfRef.lsu_tb__DOT__dut__DOT__shifted 
                                                                >> 0x0000000fU)))) 
                                               << 8U)) 
                                           | (0x000000ffU 
                                              & (vlSelfRef.lsu_tb__DOT__dut__DOT__shifted 
                                                 >> 8U)))
                                        : (- (::IData)(
                                                       (1U 
                                                        & (vlSelfRef.lsu_tb__DOT__dut__DOT__shifted 
                                                           >> 7U))))) 
                                      << 8U) | (0x000000ffU 
                                                & vlSelfRef.lsu_tb__DOT__dut__DOT__shifted))))),32);
    bufp->fullIData(oldp+10,(vlSelfRef.lsu_tb__DOT__dut__DOT__shifted),32);
}
