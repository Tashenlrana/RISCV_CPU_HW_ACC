// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals

#include "verilated_vcd_c.h"
#include "Vdecode_tb__Syms.h"


void Vdecode_tb___024root__trace_chg_0_sub_0(Vdecode_tb___024root* vlSelf, VerilatedVcd::Buffer* bufp);

void Vdecode_tb___024root__trace_chg_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vdecode_tb___024root__trace_chg_0\n"); );
    // Body
    Vdecode_tb___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vdecode_tb___024root*>(voidSelf);
    Vdecode_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    if (VL_UNLIKELY(!vlSymsp->__Vm_activity)) return;
    Vdecode_tb___024root__trace_chg_0_sub_0((&vlSymsp->vlInst.TOP), bufp);
}

void Vdecode_tb___024root__trace_chg_0_sub_0(Vdecode_tb___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vdecode_tb___024root__trace_chg_0_sub_0\n"); );
    Vdecode_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode + 0);
    if (VL_UNLIKELY(((vlSelfRef.__VtraceActivity[1U] 
                      | vlSelfRef.__VtraceActivity[2U])))) {
        bufp->chgIData(oldp+0,(vlSelfRef.decode_tb__DOT__errors),32);
        bufp->chgIData(oldp+1,(vlSelfRef.decode_tb__DOT__checks),32);
        bufp->chgIData(oldp+2,(vlSelfRef.decode_tb__DOT__instr),32);
        bufp->chgCData(oldp+3,((0x0000001fU & (vlSelfRef.decode_tb__DOT__instr 
                                               >> 0x0000000fU))),5);
        bufp->chgCData(oldp+4,((0x0000001fU & (vlSelfRef.decode_tb__DOT__instr 
                                               >> 0x00000014U))),5);
        bufp->chgCData(oldp+5,((0x0000001fU & (vlSelfRef.decode_tb__DOT__instr 
                                               >> 7U))),5);
        bufp->chgCData(oldp+6,((7U & (vlSelfRef.decode_tb__DOT__instr 
                                      >> 0x0000000cU))),3);
        bufp->chgCData(oldp+7,((0x0000007fU & vlSelfRef.decode_tb__DOT__instr)),7);
    }
    if (VL_UNLIKELY(((((vlSelfRef.__VtraceActivity[1U] 
                        | vlSelfRef.__VtraceActivity[2U]) 
                       | vlSelfRef.__VtraceActivity[3U]) 
                      | vlSelfRef.__VtraceActivity[4U])))) {
        bufp->chgCData(oldp+8,(((0x00000040U & vlSelfRef.decode_tb__DOT__instr)
                                 ? (1U & (- (::IData)(
                                                      ((::IData)(vlSelfRef.__Vdfg_Regularize_1112) 
                                                       & ((3U 
                                                           == 
                                                           (3U 
                                                            & vlSelfRef.decode_tb__DOT__instr)) 
                                                          & (::IData)(vlSelfRef.__Vdfg_Regularize_1118))))))
                                 : ((0x00000020U & vlSelfRef.decode_tb__DOT__instr)
                                     ? (((::IData)(
                                                   (0x40000000U 
                                                    == 
                                                    (0x40007000U 
                                                     & vlSelfRef.decode_tb__DOT__instr)))
                                          ? 1U : (::IData)(vlSelfRef.decode_tb__DOT__dut__DOT__funct3_alu)) 
                                        & (::IData)(vlSelfRef.__Vdfg_Regularize_1124))
                                     : ((::IData)(vlSelfRef.decode_tb__DOT__dut__DOT__funct3_alu) 
                                        & (::IData)(vlSelfRef.__Vdfg_Regularize_1124))))),4);
        bufp->chgCData(oldp+9,((((0x00000020U & vlSelfRef.decode_tb__DOT__instr)
                                  ? (2U & ((- (::IData)((::IData)(vlSelfRef.__Vdfg_Regularize_1121))) 
                                           & (- (::IData)(
                                                          (7U 
                                                           == 
                                                           (7U 
                                                            & vlSelfRef.decode_tb__DOT__instr))))))
                                  : (1U & ((- (::IData)((::IData)(
                                                                  (0x00000014U 
                                                                   == 
                                                                   (0x0000001cU 
                                                                    & vlSelfRef.decode_tb__DOT__instr))))) 
                                           & (- (::IData)(
                                                          (3U 
                                                           == 
                                                           (3U 
                                                            & vlSelfRef.decode_tb__DOT__instr))))))) 
                                & (- (::IData)((1U 
                                                & (~ 
                                                   (vlSelfRef.decode_tb__DOT__instr 
                                                    >> 6U))))))),2);
        bufp->chgCData(oldp+10,(((0x00000040U & vlSelfRef.decode_tb__DOT__instr)
                                  ? (2U & ((- (::IData)((::IData)(vlSelfRef.__Vdfg_Regularize_1118))) 
                                           & (- (::IData)(
                                                          (7U 
                                                           == 
                                                           (7U 
                                                            & vlSelfRef.decode_tb__DOT__instr))))))
                                  : (1U & ((- (::IData)((::IData)(
                                                                  ((0U 
                                                                    == 
                                                                    (0x00000030U 
                                                                     & vlSelfRef.decode_tb__DOT__instr)) 
                                                                   & (::IData)(vlSelfRef.__Vdfg_Regularize_1112))))) 
                                           & (- (::IData)(
                                                          (3U 
                                                           == 
                                                           (3U 
                                                            & vlSelfRef.decode_tb__DOT__instr)))))))),2);
        bufp->chgBit(oldp+11,(((0x00000040U & vlSelfRef.decode_tb__DOT__instr)
                                ? ((vlSelfRef.decode_tb__DOT__instr 
                                    >> 5U) & (::IData)(vlSelfRef.__Vdfg_Regularize_1125))
                                : ((0x00000020U & vlSelfRef.decode_tb__DOT__instr)
                                    ? ((0x00000010U 
                                        & vlSelfRef.decode_tb__DOT__instr)
                                        ? (::IData)(vlSelfRef.__Vdfg_Regularize_1126)
                                        : (::IData)(vlSelfRef.__Vdfg_Regularize_1113))
                                    : (::IData)(vlSelfRef.__Vdfg_Regularize_1115)))));
        bufp->chgBit(oldp+12,(((0x00000040U & vlSelfRef.decode_tb__DOT__instr)
                                ? ((vlSelfRef.decode_tb__DOT__instr 
                                    >> 5U) & (::IData)(vlSelfRef.__Vdfg_Regularize_1119))
                                : ((0x00000020U & vlSelfRef.decode_tb__DOT__instr)
                                    ? ((vlSelfRef.decode_tb__DOT__instr 
                                        >> 4U) & (::IData)(vlSelfRef.__Vdfg_Regularize_1120))
                                    : (::IData)(vlSelfRef.__Vdfg_Regularize_1115)))));
        bufp->chgBit(oldp+13,(((~ (vlSelfRef.decode_tb__DOT__instr 
                                   >> 5U)) & (::IData)(vlSelfRef.__Vdfg_Regularize_1129))));
        bufp->chgBit(oldp+14,(((vlSelfRef.decode_tb__DOT__instr 
                                >> 5U) & (::IData)(vlSelfRef.__Vdfg_Regularize_1129))));
        bufp->chgBit(oldp+15,((::IData)(((0x00000060U 
                                          == (0x00000060U 
                                              & vlSelfRef.decode_tb__DOT__instr)) 
                                         & (::IData)(vlSelfRef.__Vdfg_Regularize_1127)))));
        bufp->chgBit(oldp+16,((::IData)(((0x00000068U 
                                          == (0x00000068U 
                                              & vlSelfRef.decode_tb__DOT__instr)) 
                                         & (::IData)(vlSelfRef.__Vdfg_Regularize_1119)))));
        bufp->chgBit(oldp+17,((::IData)(((0x00000060U 
                                          == (0x00000060U 
                                              & vlSelfRef.decode_tb__DOT__instr)) 
                                         & (::IData)(vlSelfRef.__Vdfg_Regularize_1125)))));
    }
    bufp->chgCData(oldp+18,(vlSelfRef.decode_tb__DOT__dut__DOT__funct3_alu),4);
}

void Vdecode_tb___024root__trace_cleanup(void* voidSelf, VerilatedVcd* /*unused*/) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vdecode_tb___024root__trace_cleanup\n"); );
    // Body
    Vdecode_tb___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vdecode_tb___024root*>(voidSelf);
    Vdecode_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    vlSymsp->__Vm_activity = false;
    vlSymsp->vlInst.TOP.__VtraceActivity[0U] = 0U;
    vlSymsp->vlInst.TOP.__VtraceActivity[1U] = 0U;
    vlSymsp->vlInst.TOP.__VtraceActivity[2U] = 0U;
    vlSymsp->vlInst.TOP.__VtraceActivity[3U] = 0U;
    vlSymsp->vlInst.TOP.__VtraceActivity[4U] = 0U;
}
