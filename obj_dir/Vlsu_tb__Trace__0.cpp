// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals

#include "verilated_vcd_c.h"
#include "Vlsu_tb__Syms.h"


void Vlsu_tb___024root__trace_chg_0_sub_0(Vlsu_tb___024root* vlSelf, VerilatedVcd::Buffer* bufp);

void Vlsu_tb___024root__trace_chg_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vlsu_tb___024root__trace_chg_0\n"); );
    // Body
    Vlsu_tb___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vlsu_tb___024root*>(voidSelf);
    Vlsu_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    if (VL_UNLIKELY(!vlSymsp->__Vm_activity)) return;
    Vlsu_tb___024root__trace_chg_0_sub_0((&vlSymsp->vlInst.TOP), bufp);
}

void Vlsu_tb___024root__trace_chg_0_sub_0(Vlsu_tb___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vlsu_tb___024root__trace_chg_0_sub_0\n"); );
    Vlsu_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode + 0);
    if (VL_UNLIKELY(((vlSelfRef.__VtraceActivity[1U] 
                      | vlSelfRef.__VtraceActivity[2U])))) {
        bufp->chgIData(oldp+0,(vlSelfRef.lsu_tb__DOT__errors),32);
        bufp->chgIData(oldp+1,(vlSelfRef.lsu_tb__DOT__checks),32);
        bufp->chgCData(oldp+2,(vlSelfRef.lsu_tb__DOT__funct3),3);
        bufp->chgCData(oldp+3,(vlSelfRef.lsu_tb__DOT__byte_off),2);
        bufp->chgBit(oldp+4,(vlSelfRef.lsu_tb__DOT__mem_write));
        bufp->chgIData(oldp+5,(vlSelfRef.lsu_tb__DOT__store_data),32);
        bufp->chgIData(oldp+6,(vlSelfRef.lsu_tb__DOT__mem_rdata),32);
        bufp->chgIData(oldp+7,(((::IData)(vlSelfRef.lsu_tb__DOT__mem_write)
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
        bufp->chgCData(oldp+8,((0x0000000fU & (((0U 
                                                 == (::IData)(vlSelfRef.lsu_tb__DOT__funct3))
                                                 ? 
                                                ((::IData)(1U) 
                                                 << (::IData)(vlSelfRef.lsu_tb__DOT__byte_off))
                                                 : 
                                                ((1U 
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
    }
    bufp->chgIData(oldp+9,(((4U & (::IData)(vlSelfRef.lsu_tb__DOT__funct3))
                             ? ((- (::IData)((1U & 
                                              (~ ((::IData)(vlSelfRef.lsu_tb__DOT__funct3) 
                                                  >> 1U))))) 
                                & ((0x0000ff00U & (vlSelfRef.lsu_tb__DOT__dut__DOT__shifted 
                                                   & ((- (::IData)(
                                                                   (1U 
                                                                    & (::IData)(vlSelfRef.lsu_tb__DOT__funct3)))) 
                                                      << 8U))) 
                                   | (0x000000ffU & vlSelfRef.lsu_tb__DOT__dut__DOT__shifted)))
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
    bufp->chgIData(oldp+10,(vlSelfRef.lsu_tb__DOT__dut__DOT__shifted),32);
}

void Vlsu_tb___024root__trace_cleanup(void* voidSelf, VerilatedVcd* /*unused*/) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vlsu_tb___024root__trace_cleanup\n"); );
    // Body
    Vlsu_tb___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vlsu_tb___024root*>(voidSelf);
    Vlsu_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    vlSymsp->__Vm_activity = false;
    vlSymsp->vlInst.TOP.__VtraceActivity[0U] = 0U;
    vlSymsp->vlInst.TOP.__VtraceActivity[1U] = 0U;
    vlSymsp->vlInst.TOP.__VtraceActivity[2U] = 0U;
}
