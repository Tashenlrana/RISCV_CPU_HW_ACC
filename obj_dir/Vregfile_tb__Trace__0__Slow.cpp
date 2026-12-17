// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals

#include "verilated_vcd_c.h"
#include "Vregfile_tb__Syms.h"


VL_ATTR_COLD void Vregfile_tb___024root__trace_init_dtype____0(Vregfile_tb___024root* vlSelf, VerilatedVcd* tracep, const char* name, uint32_t fidx, uint32_t c, VerilatedTraceSigDirection direction);

VL_ATTR_COLD void Vregfile_tb___024root__trace_init_sub__TOP__0(Vregfile_tb___024root* vlSelf, VerilatedVcd* tracep) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vregfile_tb___024root__trace_init_sub__TOP__0\n"); );
    Vregfile_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    const int c = vlSymsp->__Vm_baseCode;
    VL_TRACE_PUSH_PREFIX(tracep, "regfile_tb", VerilatedTracePrefixType::SCOPE_MODULE, 0, 0);
    VL_TRACE_DECL_BUS(tracep,c+0,0,"errors",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+1,0,"checks",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, 31,0);
    VL_TRACE_DECL_BIT(tracep,c+2,0,"clk",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+3,0,"ra1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 4,0);
    VL_TRACE_DECL_BUS(tracep,c+4,0,"ra2",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 4,0);
    VL_TRACE_DECL_BUS(tracep,c+5,0,"wa",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 4,0);
    VL_TRACE_DECL_BUS(tracep,c+8,0,"rd1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+9,0,"rd2",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+6,0,"wd",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BIT(tracep,c+7,0,"we",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_PUSH_PREFIX(tracep, "dut", VerilatedTracePrefixType::SCOPE_MODULE, 0, 0);
    VL_TRACE_DECL_BIT(tracep,c+2,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+3,0,"ra1",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 4,0);
    VL_TRACE_DECL_BUS(tracep,c+4,0,"ra2",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 4,0);
    VL_TRACE_DECL_BUS(tracep,c+8,0,"rd1",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+9,0,"rd2",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BIT(tracep,c+7,0,"we",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+5,0,"wa",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 4,0);
    VL_TRACE_DECL_BUS(tracep,c+6,0,"wd",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);

    Vregfile_tb___024root__trace_init_dtype____0(vlSelf, tracep, "regs", 0, c+10, VerilatedTraceSigDirection::NONE);
    VL_TRACE_POP_PREFIX(tracep);
    VL_TRACE_POP_PREFIX(tracep);
}

VL_ATTR_COLD void Vregfile_tb___024root__trace_init_dtype_sub____0(Vregfile_tb___024root* vlSelf, VerilatedVcd* tracep, const char* name, uint32_t fidx, uint32_t c, VerilatedTraceSigDirection direction);

VL_ATTR_COLD void Vregfile_tb___024root__trace_init_dtype____0(Vregfile_tb___024root* vlSelf, VerilatedVcd* tracep, const char* name, uint32_t fidx, uint32_t c, VerilatedTraceSigDirection direction) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vregfile_tb___024root__trace_init_dtype____0\n"); );
    Vregfile_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Vregfile_tb___024root__trace_init_dtype_sub____0(vlSelf, tracep, name, fidx, c, direction);
}

VL_ATTR_COLD void Vregfile_tb___024root__trace_init_dtype_sub____0(Vregfile_tb___024root* vlSelf, VerilatedVcd* tracep, const char* name, uint32_t fidx, uint32_t c, VerilatedTraceSigDirection direction) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vregfile_tb___024root__trace_init_dtype_sub____0\n"); );
    Vregfile_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    VL_TRACE_PUSH_PREFIX(tracep, name, VerilatedTracePrefixType::ARRAY_UNPACKED, 31, 1);
    for (int i = 0; i < 31; ++i) {
        VL_TRACE_DECL_BUS_ARRAY(tracep,c+0+i*1,fidx,"",-1, direction, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, (31 - i), 31,0);
    }
    VL_TRACE_POP_PREFIX(tracep);
}

VL_ATTR_COLD void Vregfile_tb___024root__trace_init_top(Vregfile_tb___024root* vlSelf, VerilatedVcd* tracep) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vregfile_tb___024root__trace_init_top\n"); );
    Vregfile_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Vregfile_tb___024root__trace_init_sub__TOP__0(vlSelf, tracep);
}

VL_ATTR_COLD void Vregfile_tb___024root__trace_const_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
VL_ATTR_COLD void Vregfile_tb___024root__trace_full_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
void Vregfile_tb___024root__trace_chg_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
void Vregfile_tb___024root__trace_cleanup(void* voidSelf, VerilatedVcd* /*unused*/);

VL_ATTR_COLD void Vregfile_tb___024root__trace_register(Vregfile_tb___024root* vlSelf, VerilatedVcd* tracep) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vregfile_tb___024root__trace_register\n"); );
    Vregfile_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    tracep->addConstCb(&Vregfile_tb___024root__trace_const_0, 0, vlSelf);
    tracep->addFullCb(&Vregfile_tb___024root__trace_full_0, 0, vlSelf);
    tracep->addChgCb(&Vregfile_tb___024root__trace_chg_0, 0, vlSelf);
    tracep->addCleanupCb(&Vregfile_tb___024root__trace_cleanup, vlSelf);
}

VL_ATTR_COLD void Vregfile_tb___024root__trace_const_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vregfile_tb___024root__trace_const_0\n"); );
    // Body
    Vregfile_tb___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vregfile_tb___024root*>(voidSelf);
    Vregfile_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
}

VL_ATTR_COLD void Vregfile_tb___024root__trace_full_0_sub_0(Vregfile_tb___024root* vlSelf, VerilatedVcd::Buffer* bufp);

VL_ATTR_COLD void Vregfile_tb___024root__trace_full_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vregfile_tb___024root__trace_full_0\n"); );
    // Body
    Vregfile_tb___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vregfile_tb___024root*>(voidSelf);
    Vregfile_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    Vregfile_tb___024root__trace_full_0_sub_0((&vlSymsp->vlInst.TOP), bufp);
}

VL_ATTR_COLD void Vregfile_tb___024root__trace_full_dtype____0(Vregfile_tb___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const ::VlUnpacked<::IData/*31:0*/, 31>& __VdtypeVar);

VL_ATTR_COLD void Vregfile_tb___024root__trace_full_0_sub_0(Vregfile_tb___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vregfile_tb___024root__trace_full_0_sub_0\n"); );
    Vregfile_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode);
    bufp->fullIData(oldp+0,(vlSelfRef.regfile_tb__DOT__errors),32);
    bufp->fullIData(oldp+1,(vlSelfRef.regfile_tb__DOT__checks),32);
    bufp->fullBit(oldp+2,(vlSelfRef.regfile_tb__DOT__clk));
    bufp->fullCData(oldp+3,(vlSelfRef.regfile_tb__DOT__ra1),5);
    bufp->fullCData(oldp+4,(vlSelfRef.regfile_tb__DOT__ra2),5);
    bufp->fullCData(oldp+5,(vlSelfRef.regfile_tb__DOT__wa),5);
    bufp->fullIData(oldp+6,(vlSelfRef.regfile_tb__DOT__wd),32);
    bufp->fullBit(oldp+7,(vlSelfRef.regfile_tb__DOT__we));
    bufp->fullIData(oldp+8,((((0x1eU >= (0x0000001fU 
                                         & ((::IData)(vlSelfRef.regfile_tb__DOT__ra1) 
                                            - (::IData)(1U)))) 
                              & (0U != (::IData)(vlSelfRef.regfile_tb__DOT__ra1)))
                              ? vlSelfRef.regfile_tb__DOT__dut__DOT__regs
                             [(0x0000001fU & ((::IData)(vlSelfRef.regfile_tb__DOT__ra1) 
                                              - (::IData)(1U)))]
                              : 0U)),32);
    bufp->fullIData(oldp+9,((((0x1eU >= (0x0000001fU 
                                         & ((::IData)(vlSelfRef.regfile_tb__DOT__ra2) 
                                            - (::IData)(1U)))) 
                              & (0U != (::IData)(vlSelfRef.regfile_tb__DOT__ra2)))
                              ? vlSelfRef.regfile_tb__DOT__dut__DOT__regs
                             [(0x0000001fU & ((::IData)(vlSelfRef.regfile_tb__DOT__ra2) 
                                              - (::IData)(1U)))]
                              : 0U)),32);
    Vregfile_tb___024root__trace_full_dtype____0(vlSelf, bufp, 10, vlSelfRef.regfile_tb__DOT__dut__DOT__regs);
}

VL_ATTR_COLD void Vregfile_tb___024root__trace_full_dtype____0(Vregfile_tb___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const ::VlUnpacked<::IData/*31:0*/, 31>& __VdtypeVar) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vregfile_tb___024root__trace_full_dtype____0\n"); );
    Vregfile_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode + offset);
    bufp->fullIData(oldp+0,(__VdtypeVar[30]),32);
    bufp->fullIData(oldp+1,(__VdtypeVar[29]),32);
    bufp->fullIData(oldp+2,(__VdtypeVar[28]),32);
    bufp->fullIData(oldp+3,(__VdtypeVar[27]),32);
    bufp->fullIData(oldp+4,(__VdtypeVar[26]),32);
    bufp->fullIData(oldp+5,(__VdtypeVar[25]),32);
    bufp->fullIData(oldp+6,(__VdtypeVar[24]),32);
    bufp->fullIData(oldp+7,(__VdtypeVar[23]),32);
    bufp->fullIData(oldp+8,(__VdtypeVar[22]),32);
    bufp->fullIData(oldp+9,(__VdtypeVar[21]),32);
    bufp->fullIData(oldp+10,(__VdtypeVar[20]),32);
    bufp->fullIData(oldp+11,(__VdtypeVar[19]),32);
    bufp->fullIData(oldp+12,(__VdtypeVar[18]),32);
    bufp->fullIData(oldp+13,(__VdtypeVar[17]),32);
    bufp->fullIData(oldp+14,(__VdtypeVar[16]),32);
    bufp->fullIData(oldp+15,(__VdtypeVar[15]),32);
    bufp->fullIData(oldp+16,(__VdtypeVar[14]),32);
    bufp->fullIData(oldp+17,(__VdtypeVar[13]),32);
    bufp->fullIData(oldp+18,(__VdtypeVar[12]),32);
    bufp->fullIData(oldp+19,(__VdtypeVar[11]),32);
    bufp->fullIData(oldp+20,(__VdtypeVar[10]),32);
    bufp->fullIData(oldp+21,(__VdtypeVar[9]),32);
    bufp->fullIData(oldp+22,(__VdtypeVar[8]),32);
    bufp->fullIData(oldp+23,(__VdtypeVar[7]),32);
    bufp->fullIData(oldp+24,(__VdtypeVar[6]),32);
    bufp->fullIData(oldp+25,(__VdtypeVar[5]),32);
    bufp->fullIData(oldp+26,(__VdtypeVar[4]),32);
    bufp->fullIData(oldp+27,(__VdtypeVar[3]),32);
    bufp->fullIData(oldp+28,(__VdtypeVar[2]),32);
    bufp->fullIData(oldp+29,(__VdtypeVar[1]),32);
    bufp->fullIData(oldp+30,(__VdtypeVar[0]),32);
}
