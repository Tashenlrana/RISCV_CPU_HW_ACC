// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals

#include "verilated_vcd_c.h"
#include "Vcore_tb__Syms.h"


void Vcore_tb___024root__trace_chg_0_sub_0(Vcore_tb___024root* vlSelf, VerilatedVcd::Buffer* bufp);

void Vcore_tb___024root__trace_chg_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcore_tb___024root__trace_chg_0\n"); );
    // Body
    Vcore_tb___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vcore_tb___024root*>(voidSelf);
    Vcore_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    if (VL_UNLIKELY(!vlSymsp->__Vm_activity)) return;
    Vcore_tb___024root__trace_chg_0_sub_0((&vlSymsp->vlInst.TOP), bufp);
}

void Vcore_tb___024root__trace_chg_dtype____0(Vcore_tb___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const ::VlUnpacked<::IData/*31:0*/, 31>& __VdtypeVar);

void Vcore_tb___024root__trace_chg_0_sub_0(Vcore_tb___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcore_tb___024root__trace_chg_0_sub_0\n"); );
    Vcore_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode + 0);
    if (VL_UNLIKELY(((vlSelfRef.__VtraceActivity[1U] 
                      | vlSelfRef.__VtraceActivity[2U])))) {
        bufp->chgIData(oldp+0,(vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__instr),32);
        bufp->chgIData(oldp+1,(vlSelfRef.core_tb__DOT__u_core__DOT__u_alu__DOT__y),32);
        bufp->chgIData(oldp+2,(vlSelfRef.core_tb__DOT__u_core__DOT__u_lsu__DOT__wdata),32);
        bufp->chgIData(oldp+3,(vlSelfRef.core_tb__DOT__u_core__DOT__u_lsu__DOT__mem_rdata),32);
        bufp->chgCData(oldp+4,(vlSelfRef.core_tb__DOT__u_core__DOT__u_lsu__DOT__wstrb),4);
        bufp->chgBit(oldp+5,(vlSelfRef.core_tb__DOT__u_core__DOT__u_decode__DOT__mem_write));
        bufp->chgBit(oldp+6,(((~ (vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__instr 
                                  >> 5U)) & (::IData)(vlSelfRef.__Vdfg_Regularize_1273))));
        bufp->chgCData(oldp+7,((0x0000001fU & (vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__instr 
                                               >> 0x0000000fU))),5);
        bufp->chgCData(oldp+8,((0x0000001fU & (vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__instr 
                                               >> 0x00000014U))),5);
        bufp->chgCData(oldp+9,((0x0000001fU & (vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__instr 
                                               >> 7U))),5);
        bufp->chgCData(oldp+10,((7U & (vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__instr 
                                       >> 0x0000000cU))),3);
        bufp->chgCData(oldp+11,(vlSelfRef.core_tb__DOT__u_core__DOT__u_decode__DOT__alu_op),4);
        bufp->chgCData(oldp+12,(vlSelfRef.core_tb__DOT__u_core__DOT__u_decode__DOT__a_sel),2);
        bufp->chgCData(oldp+13,(vlSelfRef.core_tb__DOT__u_core__DOT__u_decode__DOT__wb_sel),2);
        bufp->chgBit(oldp+14,(((0x00000040U & vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__instr)
                                ? ((vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__instr 
                                    >> 5U) & (::IData)(vlSelfRef.__Vdfg_Regularize_1268))
                                : ((0x00000020U & vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__instr)
                                    ? ((0x00000010U 
                                        & vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__instr)
                                        ? (::IData)(vlSelfRef.__Vdfg_Regularize_1269)
                                        : (::IData)(vlSelfRef.__Vdfg_Regularize_1253))
                                    : (::IData)(vlSelfRef.__Vdfg_Regularize_1258)))));
        bufp->chgBit(oldp+15,(((0x00000040U & vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__instr)
                                ? ((vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__instr 
                                    >> 5U) & (::IData)(vlSelfRef.__Vdfg_Regularize_1262))
                                : ((0x00000020U & vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__instr)
                                    ? ((vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__instr 
                                        >> 4U) & (::IData)(vlSelfRef.__Vdfg_Regularize_1252))
                                    : (::IData)(vlSelfRef.__Vdfg_Regularize_1258)))));
        bufp->chgBit(oldp+16,((::IData)(((0x00000060U 
                                          == (0x00000060U 
                                              & vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__instr)) 
                                         & (::IData)(vlSelfRef.__Vdfg_Regularize_1270)))));
        bufp->chgBit(oldp+17,((::IData)(((0x00000068U 
                                          == (0x00000068U 
                                              & vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__instr)) 
                                         & (::IData)(vlSelfRef.__Vdfg_Regularize_1262)))));
        bufp->chgBit(oldp+18,(vlSelfRef.core_tb__DOT__u_core__DOT__u_decode__DOT__is_jalr));
        bufp->chgIData(oldp+19,(vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__imm),32);
        bufp->chgIData(oldp+20,(vlSelfRef.core_tb__DOT__u_core__DOT__u_rf__DOT__rd1),32);
        bufp->chgIData(oldp+21,(vlSelfRef.core_tb__DOT__u_core__DOT__u_rf__DOT__rd2),32);
        bufp->chgIData(oldp+22,(vlSelfRef.core_tb__DOT__u_core__DOT__u_alu__DOT__a),32);
        bufp->chgIData(oldp+23,(vlSelfRef.core_tb__DOT__u_core__DOT__u_alu__DOT__b),32);
        bufp->chgIData(oldp+24,(((0x00004000U & vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__instr)
                                  ? ((- (::IData)((1U 
                                                   & (~ 
                                                      (vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__instr 
                                                       >> 0x0000000dU))))) 
                                     & ((0x0000ff00U 
                                         & (vlSelfRef.core_tb__DOT__u_core__DOT__u_lsu__DOT__shifted 
                                            & ((- (::IData)(
                                                            (1U 
                                                             & (vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__instr 
                                                                >> 0x0000000cU)))) 
                                               << 8U))) 
                                        | (0x000000ffU 
                                           & vlSelfRef.core_tb__DOT__u_core__DOT__u_lsu__DOT__shifted)))
                                  : ((0x00002000U & vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__instr)
                                      ? (vlSelfRef.core_tb__DOT__u_core__DOT__u_lsu__DOT__mem_rdata 
                                         & (- (::IData)(
                                                        (1U 
                                                         & (~ 
                                                            (vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__instr 
                                                             >> 0x0000000cU))))))
                                      : ((((0x00001000U 
                                            & vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__instr)
                                            ? ((0x00ffff00U 
                                                & ((- (::IData)(
                                                                (1U 
                                                                 & (vlSelfRef.core_tb__DOT__u_core__DOT__u_lsu__DOT__shifted 
                                                                    >> 0x0000000fU)))) 
                                                   << 8U)) 
                                               | (0x000000ffU 
                                                  & (vlSelfRef.core_tb__DOT__u_core__DOT__u_lsu__DOT__shifted 
                                                     >> 8U)))
                                            : (- (::IData)(
                                                           (1U 
                                                            & (vlSelfRef.core_tb__DOT__u_core__DOT__u_lsu__DOT__shifted 
                                                               >> 7U))))) 
                                          << 8U) | 
                                         (0x000000ffU 
                                          & vlSelfRef.core_tb__DOT__u_core__DOT__u_lsu__DOT__shifted))))),32);
        bufp->chgIData(oldp+25,(((1U == (::IData)(vlSelfRef.core_tb__DOT__u_core__DOT__u_decode__DOT__wb_sel))
                                  ? ((0x00004000U & vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__instr)
                                      ? ((- (::IData)(
                                                      (1U 
                                                       & (~ 
                                                          (vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__instr 
                                                           >> 0x0000000dU))))) 
                                         & ((0x0000ff00U 
                                             & (vlSelfRef.core_tb__DOT__u_core__DOT__u_lsu__DOT__shifted 
                                                & ((- (::IData)(
                                                                (1U 
                                                                 & (vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__instr 
                                                                    >> 0x0000000cU)))) 
                                                   << 8U))) 
                                            | (0x000000ffU 
                                               & vlSelfRef.core_tb__DOT__u_core__DOT__u_lsu__DOT__shifted)))
                                      : ((0x00002000U 
                                          & vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__instr)
                                          ? (vlSelfRef.core_tb__DOT__u_core__DOT__u_lsu__DOT__mem_rdata 
                                             & (- (::IData)(
                                                            (1U 
                                                             & (~ 
                                                                (vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__instr 
                                                                 >> 0x0000000cU))))))
                                          : ((((0x00001000U 
                                                & vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__instr)
                                                ? (
                                                   (0x00ffff00U 
                                                    & ((- (::IData)(
                                                                    (1U 
                                                                     & (vlSelfRef.core_tb__DOT__u_core__DOT__u_lsu__DOT__shifted 
                                                                        >> 0x0000000fU)))) 
                                                       << 8U)) 
                                                   | (0x000000ffU 
                                                      & (vlSelfRef.core_tb__DOT__u_core__DOT__u_lsu__DOT__shifted 
                                                         >> 8U)))
                                                : (- (::IData)(
                                                               (1U 
                                                                & (vlSelfRef.core_tb__DOT__u_core__DOT__u_lsu__DOT__shifted 
                                                                   >> 7U))))) 
                                              << 8U) 
                                             | (0x000000ffU 
                                                & vlSelfRef.core_tb__DOT__u_core__DOT__u_lsu__DOT__shifted))))
                                  : ((2U == (::IData)(vlSelfRef.core_tb__DOT__u_core__DOT__u_decode__DOT__wb_sel))
                                      ? ((::IData)(4U) 
                                         + vlSelfRef.core_tb__DOT__u_core__DOT__u_pc__DOT__pc)
                                      : vlSelfRef.core_tb__DOT__u_core__DOT__u_alu__DOT__y))),32);
        bufp->chgBit(oldp+26,(((0x00004000U & vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__instr)
                                ? ((0x00002000U & vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__instr)
                                    ? ((0x00001000U 
                                        & vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__instr)
                                        ? (vlSelfRef.core_tb__DOT__u_core__DOT__u_rf__DOT__rd1 
                                           >= vlSelfRef.core_tb__DOT__u_core__DOT__u_rf__DOT__rd2)
                                        : (vlSelfRef.core_tb__DOT__u_core__DOT__u_rf__DOT__rd1 
                                           < vlSelfRef.core_tb__DOT__u_core__DOT__u_rf__DOT__rd2))
                                    : ((0x00001000U 
                                        & vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__instr)
                                        ? VL_GTES_III(32, vlSelfRef.core_tb__DOT__u_core__DOT__u_rf__DOT__rd1, vlSelfRef.core_tb__DOT__u_core__DOT__u_rf__DOT__rd2)
                                        : VL_LTS_III(32, vlSelfRef.core_tb__DOT__u_core__DOT__u_rf__DOT__rd1, vlSelfRef.core_tb__DOT__u_core__DOT__u_rf__DOT__rd2)))
                                : ((~ (vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__instr 
                                       >> 0x0000000dU)) 
                                   & ((0x00001000U 
                                       & vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__instr)
                                       ? (vlSelfRef.core_tb__DOT__u_core__DOT__u_rf__DOT__rd2 
                                          != vlSelfRef.core_tb__DOT__u_core__DOT__u_rf__DOT__rd1)
                                       : (vlSelfRef.core_tb__DOT__u_core__DOT__u_rf__DOT__rd2 
                                          == vlSelfRef.core_tb__DOT__u_core__DOT__u_rf__DOT__rd1))))));
        bufp->chgBit(oldp+27,(((::IData)(((0x00000068U 
                                           == (0x00000068U 
                                               & vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__instr)) 
                                          & (::IData)(vlSelfRef.__Vdfg_Regularize_1262))) 
                               | ((::IData)(vlSelfRef.core_tb__DOT__u_core__DOT__u_decode__DOT__is_jalr) 
                                  | (::IData)((((0x00000060U 
                                                 == 
                                                 (0x00000060U 
                                                  & vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__instr)) 
                                                & (::IData)(vlSelfRef.__Vdfg_Regularize_1270)) 
                                               & ((0x00004000U 
                                                   & vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__instr)
                                                   ? 
                                                  ((0x00002000U 
                                                    & vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__instr)
                                                    ? 
                                                   ((0x00001000U 
                                                     & vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__instr)
                                                     ? 
                                                    (vlSelfRef.core_tb__DOT__u_core__DOT__u_rf__DOT__rd1 
                                                     >= vlSelfRef.core_tb__DOT__u_core__DOT__u_rf__DOT__rd2)
                                                     : 
                                                    (vlSelfRef.core_tb__DOT__u_core__DOT__u_rf__DOT__rd1 
                                                     < vlSelfRef.core_tb__DOT__u_core__DOT__u_rf__DOT__rd2))
                                                    : 
                                                   ((0x00001000U 
                                                     & vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__instr)
                                                     ? 
                                                    VL_GTES_III(32, vlSelfRef.core_tb__DOT__u_core__DOT__u_rf__DOT__rd1, vlSelfRef.core_tb__DOT__u_core__DOT__u_rf__DOT__rd2)
                                                     : 
                                                    VL_LTS_III(32, vlSelfRef.core_tb__DOT__u_core__DOT__u_rf__DOT__rd1, vlSelfRef.core_tb__DOT__u_core__DOT__u_rf__DOT__rd2)))
                                                   : 
                                                  ((~ 
                                                    (vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__instr 
                                                     >> 0x0000000dU)) 
                                                   & ((0x00001000U 
                                                       & vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__instr)
                                                       ? 
                                                      (vlSelfRef.core_tb__DOT__u_core__DOT__u_rf__DOT__rd2 
                                                       != vlSelfRef.core_tb__DOT__u_core__DOT__u_rf__DOT__rd1)
                                                       : 
                                                      (vlSelfRef.core_tb__DOT__u_core__DOT__u_rf__DOT__rd2 
                                                       == vlSelfRef.core_tb__DOT__u_core__DOT__u_rf__DOT__rd1))))))))));
        bufp->chgIData(oldp+28,(((::IData)(vlSelfRef.core_tb__DOT__u_core__DOT__u_decode__DOT__is_jalr)
                                  ? (0xfffffffeU & vlSelfRef.core_tb__DOT__u_core__DOT__u_alu__DOT__y)
                                  : (vlSelfRef.core_tb__DOT__u_core__DOT__u_pc__DOT__pc 
                                     + vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__imm))),32);
        bufp->chgCData(oldp+29,((0x0000007fU & vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__instr)),7);
        bufp->chgCData(oldp+30,(vlSelfRef.core_tb__DOT__u_core__DOT__u_decode__DOT__funct3_alu),4);
        bufp->chgCData(oldp+31,((3U & vlSelfRef.core_tb__DOT__u_core__DOT__u_alu__DOT__y)),2);
        bufp->chgIData(oldp+32,(vlSelfRef.core_tb__DOT__u_core__DOT__u_lsu__DOT__shifted),32);
    }
    bufp->chgBit(oldp+33,(vlSelfRef.core_tb__DOT__clk));
    bufp->chgBit(oldp+34,(vlSelfRef.core_tb__DOT__rst_n));
    bufp->chgIData(oldp+35,(vlSelfRef.core_tb__DOT__u_core__DOT__u_pc__DOT__pc),32);
    bufp->chgIData(oldp+36,(vlSelfRef.core_tb__DOT__cycles),32);
    bufp->chgIData(oldp+37,(vlSelfRef.core_tb__DOT__retired),32);
    bufp->chgIData(oldp+38,(vlSelfRef.core_tb__DOT__failed),32);
    bufp->chgIData(oldp+39,(vlSelfRef.core_tb__DOT__cn),32);
    bufp->chgIData(oldp+40,(((::IData)(4U) + vlSelfRef.core_tb__DOT__u_core__DOT__u_pc__DOT__pc)),32);
    Vcore_tb___024root__trace_chg_dtype____0(vlSelf, bufp, 41, vlSelfRef.core_tb__DOT__u_core__DOT__u_rf__DOT__regs);
}

void Vcore_tb___024root__trace_chg_dtype____0(Vcore_tb___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const ::VlUnpacked<::IData/*31:0*/, 31>& __VdtypeVar) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcore_tb___024root__trace_chg_dtype____0\n"); );
    Vcore_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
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

void Vcore_tb___024root__trace_cleanup(void* voidSelf, VerilatedVcd* /*unused*/) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcore_tb___024root__trace_cleanup\n"); );
    // Body
    Vcore_tb___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vcore_tb___024root*>(voidSelf);
    Vcore_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    vlSymsp->__Vm_activity = false;
    vlSymsp->vlInst.TOP.__VtraceActivity[0U] = 0U;
    vlSymsp->vlInst.TOP.__VtraceActivity[1U] = 0U;
    vlSymsp->vlInst.TOP.__VtraceActivity[2U] = 0U;
}
