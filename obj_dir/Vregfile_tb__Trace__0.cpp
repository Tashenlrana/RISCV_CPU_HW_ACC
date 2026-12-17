// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals

#include "verilated_vcd_c.h"
#include "Vregfile_tb__Syms.h"


void Vregfile_tb___024root__trace_chg_0_sub_0(Vregfile_tb___024root* vlSelf, VerilatedVcd::Buffer* bufp);

void Vregfile_tb___024root__trace_chg_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vregfile_tb___024root__trace_chg_0\n"); );
    // Body
    Vregfile_tb___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vregfile_tb___024root*>(voidSelf);
    Vregfile_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    if (VL_UNLIKELY(!vlSymsp->__Vm_activity)) return;
    Vregfile_tb___024root__trace_chg_0_sub_0((&vlSymsp->vlInst.TOP), bufp);
}

void Vregfile_tb___024root__trace_chg_dtype____0(Vregfile_tb___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const ::VlUnpacked<::IData/*31:0*/, 31>& __VdtypeVar);

void Vregfile_tb___024root__trace_chg_0_sub_0(Vregfile_tb___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vregfile_tb___024root__trace_chg_0_sub_0\n"); );
    Vregfile_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode + 0);
    if (VL_UNLIKELY(((vlSelfRef.__VtraceActivity[1U] 
                      | vlSelfRef.__VtraceActivity[2U])))) {
        bufp->chgIData(oldp+0,(vlSelfRef.regfile_tb__DOT__errors),32);
        bufp->chgIData(oldp+1,(vlSelfRef.regfile_tb__DOT__checks),32);
        bufp->chgBit(oldp+2,(vlSelfRef.regfile_tb__DOT__clk));
        bufp->chgCData(oldp+3,(vlSelfRef.regfile_tb__DOT__ra1),5);
        bufp->chgCData(oldp+4,(vlSelfRef.regfile_tb__DOT__ra2),5);
        bufp->chgCData(oldp+5,(vlSelfRef.regfile_tb__DOT__wa),5);
        bufp->chgIData(oldp+6,(vlSelfRef.regfile_tb__DOT__wd),32);
        bufp->chgBit(oldp+7,(vlSelfRef.regfile_tb__DOT__we));
    }
    bufp->chgIData(oldp+8,((((0x1eU >= (0x0000001fU 
                                        & ((::IData)(vlSelfRef.regfile_tb__DOT__ra1) 
                                           - (::IData)(1U)))) 
                             & (0U != (::IData)(vlSelfRef.regfile_tb__DOT__ra1)))
                             ? vlSelfRef.regfile_tb__DOT__dut__DOT__regs
                            [(0x0000001fU & ((::IData)(vlSelfRef.regfile_tb__DOT__ra1) 
                                             - (::IData)(1U)))]
                             : 0U)),32);
    bufp->chgIData(oldp+9,((((0x1eU >= (0x0000001fU 
                                        & ((::IData)(vlSelfRef.regfile_tb__DOT__ra2) 
                                           - (::IData)(1U)))) 
                             & (0U != (::IData)(vlSelfRef.regfile_tb__DOT__ra2)))
                             ? vlSelfRef.regfile_tb__DOT__dut__DOT__regs
                            [(0x0000001fU & ((::IData)(vlSelfRef.regfile_tb__DOT__ra2) 
                                             - (::IData)(1U)))]
                             : 0U)),32);
    Vregfile_tb___024root__trace_chg_dtype____0(vlSelf, bufp, 10, vlSelfRef.regfile_tb__DOT__dut__DOT__regs);
}

void Vregfile_tb___024root__trace_chg_dtype____0(Vregfile_tb___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const ::VlUnpacked<::IData/*31:0*/, 31>& __VdtypeVar) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vregfile_tb___024root__trace_chg_dtype____0\n"); );
    Vregfile_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode +  offset);
    bufp->chgIData(oldp+0,(__VdtypeVar[30]),32);
    bufp->chgIData(oldp+1,(__VdtypeVar[29]),32);
    bufp->chgIData(oldp+2,(__VdtypeVar[28]),32);
    bufp->chgIData(oldp+3,(__VdtypeVar[27]),32);
    bufp->chgIData(oldp+4,(__VdtypeVar[26]),32);
    bufp->chgIData(oldp+5,(__VdtypeVar[25]),32);
    bufp->chgIData(oldp+6,(__VdtypeVar[24]),32);
    bufp->chgIData(oldp+7,(__VdtypeVar[23]),32);
    bufp->chgIData(oldp+8,(__VdtypeVar[22]),32);
    bufp->chgIData(oldp+9,(__VdtypeVar[21]),32);
    bufp->chgIData(oldp+10,(__VdtypeVar[20]),32);
    bufp->chgIData(oldp+11,(__VdtypeVar[19]),32);
    bufp->chgIData(oldp+12,(__VdtypeVar[18]),32);
    bufp->chgIData(oldp+13,(__VdtypeVar[17]),32);
    bufp->chgIData(oldp+14,(__VdtypeVar[16]),32);
    bufp->chgIData(oldp+15,(__VdtypeVar[15]),32);
    bufp->chgIData(oldp+16,(__VdtypeVar[14]),32);
    bufp->chgIData(oldp+17,(__VdtypeVar[13]),32);
    bufp->chgIData(oldp+18,(__VdtypeVar[12]),32);
    bufp->chgIData(oldp+19,(__VdtypeVar[11]),32);
    bufp->chgIData(oldp+20,(__VdtypeVar[10]),32);
    bufp->chgIData(oldp+21,(__VdtypeVar[9]),32);
    bufp->chgIData(oldp+22,(__VdtypeVar[8]),32);
    bufp->chgIData(oldp+23,(__VdtypeVar[7]),32);
    bufp->chgIData(oldp+24,(__VdtypeVar[6]),32);
    bufp->chgIData(oldp+25,(__VdtypeVar[5]),32);
    bufp->chgIData(oldp+26,(__VdtypeVar[4]),32);
    bufp->chgIData(oldp+27,(__VdtypeVar[3]),32);
    bufp->chgIData(oldp+28,(__VdtypeVar[2]),32);
    bufp->chgIData(oldp+29,(__VdtypeVar[1]),32);
    bufp->chgIData(oldp+30,(__VdtypeVar[0]),32);
}

void Vregfile_tb___024root__trace_cleanup(void* voidSelf, VerilatedVcd* /*unused*/) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vregfile_tb___024root__trace_cleanup\n"); );
    // Body
    Vregfile_tb___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vregfile_tb___024root*>(voidSelf);
    Vregfile_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    vlSymsp->__Vm_activity = false;
    vlSymsp->vlInst.TOP.__VtraceActivity[0U] = 0U;
    vlSymsp->vlInst.TOP.__VtraceActivity[1U] = 0U;
    vlSymsp->vlInst.TOP.__VtraceActivity[2U] = 0U;
}
