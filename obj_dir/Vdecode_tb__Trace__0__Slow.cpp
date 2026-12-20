// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals

#include "verilated_vcd_c.h"
#include "Vdecode_tb__Syms.h"


VL_ATTR_COLD void Vdecode_tb___024root__trace_init_sub__TOP__0(Vdecode_tb___024root* vlSelf, VerilatedVcd* tracep) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vdecode_tb___024root__trace_init_sub__TOP__0\n"); );
    Vdecode_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    const int c = vlSymsp->__Vm_baseCode;
    VL_TRACE_PUSH_PREFIX(tracep, "decode_tb", VerilatedTracePrefixType::SCOPE_MODULE, 0, 0);
    VL_TRACE_DECL_BUS(tracep,c+0,0,"errors",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+1,0,"checks",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+2,0,"instr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+3,0,"rs1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 4,0);
    VL_TRACE_DECL_BUS(tracep,c+4,0,"rs2",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 4,0);
    VL_TRACE_DECL_BUS(tracep,c+5,0,"rd",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 4,0);
    VL_TRACE_DECL_BUS(tracep,c+6,0,"funct3",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 2,0);
    VL_TRACE_DECL_BUS(tracep,c+8,0,"alu_op",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 3,0);
    VL_TRACE_DECL_BUS(tracep,c+9,0,"a_sel",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 1,0);
    VL_TRACE_DECL_BUS(tracep,c+10,0,"wb_sel",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 1,0);
    VL_TRACE_DECL_BIT(tracep,c+11,0,"b_imm",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+12,0,"reg_write",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+13,0,"mem_read",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+14,0,"mem_write",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+15,0,"is_branch",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+16,0,"is_jal",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+17,0,"is_jalr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_PUSH_PREFIX(tracep, "dut", VerilatedTracePrefixType::SCOPE_MODULE, 0, 0);
    VL_TRACE_DECL_BUS(tracep,c+2,0,"instr",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+3,0,"rs1",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 4,0);
    VL_TRACE_DECL_BUS(tracep,c+4,0,"rs2",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 4,0);
    VL_TRACE_DECL_BUS(tracep,c+5,0,"rd",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 4,0);
    VL_TRACE_DECL_BUS(tracep,c+6,0,"funct3",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 2,0);
    VL_TRACE_DECL_BUS(tracep,c+8,0,"alu_op",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 3,0);
    VL_TRACE_DECL_BUS(tracep,c+9,0,"a_sel",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 1,0);
    VL_TRACE_DECL_BIT(tracep,c+11,0,"b_imm",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+12,0,"reg_write",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+10,0,"wb_sel",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 1,0);
    VL_TRACE_DECL_BIT(tracep,c+13,0,"mem_read",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+14,0,"mem_write",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+15,0,"is_branch",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+16,0,"is_jal",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+17,0,"is_jalr",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+19,0,"unused_ok",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+20,0,"ALU_ADD",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 3,0);
    VL_TRACE_DECL_BUS(tracep,c+21,0,"ALU_SUB",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 3,0);
    VL_TRACE_DECL_BUS(tracep,c+22,0,"ALU_SLL",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 3,0);
    VL_TRACE_DECL_BUS(tracep,c+23,0,"ALU_SLT",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 3,0);
    VL_TRACE_DECL_BUS(tracep,c+24,0,"ALU_SLTU",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 3,0);
    VL_TRACE_DECL_BUS(tracep,c+25,0,"ALU_XOR",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 3,0);
    VL_TRACE_DECL_BUS(tracep,c+26,0,"ALU_SRL",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 3,0);
    VL_TRACE_DECL_BUS(tracep,c+27,0,"ALU_SRA",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 3,0);
    VL_TRACE_DECL_BUS(tracep,c+28,0,"ALU_OR",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 3,0);
    VL_TRACE_DECL_BUS(tracep,c+29,0,"ALU_AND",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 3,0);
    VL_TRACE_DECL_BUS(tracep,c+30,0,"OP_LUI",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 6,0);
    VL_TRACE_DECL_BUS(tracep,c+31,0,"OP_AUIPC",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 6,0);
    VL_TRACE_DECL_BUS(tracep,c+32,0,"OP_JAL",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 6,0);
    VL_TRACE_DECL_BUS(tracep,c+33,0,"OP_JALR",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 6,0);
    VL_TRACE_DECL_BUS(tracep,c+34,0,"OP_BRANCH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 6,0);
    VL_TRACE_DECL_BUS(tracep,c+35,0,"OP_LOAD",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 6,0);
    VL_TRACE_DECL_BUS(tracep,c+36,0,"OP_STORE",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 6,0);
    VL_TRACE_DECL_BUS(tracep,c+37,0,"OP_IMM",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 6,0);
    VL_TRACE_DECL_BUS(tracep,c+38,0,"OP_REG",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 6,0);
    VL_TRACE_DECL_BUS(tracep,c+7,0,"opcode",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 6,0);
    VL_TRACE_DECL_BUS(tracep,c+18,0,"funct3_alu",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 3,0);
    VL_TRACE_POP_PREFIX(tracep);
    VL_TRACE_POP_PREFIX(tracep);
}

VL_ATTR_COLD void Vdecode_tb___024root__trace_init_top(Vdecode_tb___024root* vlSelf, VerilatedVcd* tracep) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vdecode_tb___024root__trace_init_top\n"); );
    Vdecode_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Vdecode_tb___024root__trace_init_sub__TOP__0(vlSelf, tracep);
}

VL_ATTR_COLD void Vdecode_tb___024root__trace_const_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
VL_ATTR_COLD void Vdecode_tb___024root__trace_full_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
void Vdecode_tb___024root__trace_chg_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
void Vdecode_tb___024root__trace_cleanup(void* voidSelf, VerilatedVcd* /*unused*/);

VL_ATTR_COLD void Vdecode_tb___024root__trace_register(Vdecode_tb___024root* vlSelf, VerilatedVcd* tracep) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vdecode_tb___024root__trace_register\n"); );
    Vdecode_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    tracep->addConstCb(&Vdecode_tb___024root__trace_const_0, 0, vlSelf);
    tracep->addFullCb(&Vdecode_tb___024root__trace_full_0, 0, vlSelf);
    tracep->addChgCb(&Vdecode_tb___024root__trace_chg_0, 0, vlSelf);
    tracep->addCleanupCb(&Vdecode_tb___024root__trace_cleanup, vlSelf);
}

VL_ATTR_COLD void Vdecode_tb___024root__trace_const_0_sub_0(Vdecode_tb___024root* vlSelf, VerilatedVcd::Buffer* bufp);

VL_ATTR_COLD void Vdecode_tb___024root__trace_const_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vdecode_tb___024root__trace_const_0\n"); );
    // Body
    Vdecode_tb___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vdecode_tb___024root*>(voidSelf);
    Vdecode_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    Vdecode_tb___024root__trace_const_0_sub_0((&vlSymsp->vlInst.TOP), bufp);
}

VL_ATTR_COLD void Vdecode_tb___024root__trace_const_0_sub_0(Vdecode_tb___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vdecode_tb___024root__trace_const_0_sub_0\n"); );
    Vdecode_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode);
    bufp->fullBit(oldp+19,(0U));
    bufp->fullCData(oldp+20,(0U),4);
    bufp->fullCData(oldp+21,(1U),4);
    bufp->fullCData(oldp+22,(2U),4);
    bufp->fullCData(oldp+23,(3U),4);
    bufp->fullCData(oldp+24,(4U),4);
    bufp->fullCData(oldp+25,(5U),4);
    bufp->fullCData(oldp+26,(6U),4);
    bufp->fullCData(oldp+27,(7U),4);
    bufp->fullCData(oldp+28,(8U),4);
    bufp->fullCData(oldp+29,(9U),4);
    bufp->fullCData(oldp+30,(0x37U),7);
    bufp->fullCData(oldp+31,(0x17U),7);
    bufp->fullCData(oldp+32,(0x6fU),7);
    bufp->fullCData(oldp+33,(0x67U),7);
    bufp->fullCData(oldp+34,(0x63U),7);
    bufp->fullCData(oldp+35,(3U),7);
    bufp->fullCData(oldp+36,(0x23U),7);
    bufp->fullCData(oldp+37,(0x13U),7);
    bufp->fullCData(oldp+38,(0x33U),7);
}

VL_ATTR_COLD void Vdecode_tb___024root__trace_full_0_sub_0(Vdecode_tb___024root* vlSelf, VerilatedVcd::Buffer* bufp);

VL_ATTR_COLD void Vdecode_tb___024root__trace_full_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vdecode_tb___024root__trace_full_0\n"); );
    // Body
    Vdecode_tb___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vdecode_tb___024root*>(voidSelf);
    Vdecode_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    Vdecode_tb___024root__trace_full_0_sub_0((&vlSymsp->vlInst.TOP), bufp);
}

VL_ATTR_COLD void Vdecode_tb___024root__trace_full_0_sub_0(Vdecode_tb___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vdecode_tb___024root__trace_full_0_sub_0\n"); );
    Vdecode_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode);
    bufp->fullIData(oldp+0,(vlSelfRef.decode_tb__DOT__errors),32);
    bufp->fullIData(oldp+1,(vlSelfRef.decode_tb__DOT__checks),32);
    bufp->fullIData(oldp+2,(vlSelfRef.decode_tb__DOT__instr),32);
    bufp->fullCData(oldp+3,((0x0000001fU & (vlSelfRef.decode_tb__DOT__instr 
                                            >> 0x0000000fU))),5);
    bufp->fullCData(oldp+4,((0x0000001fU & (vlSelfRef.decode_tb__DOT__instr 
                                            >> 0x00000014U))),5);
    bufp->fullCData(oldp+5,((0x0000001fU & (vlSelfRef.decode_tb__DOT__instr 
                                            >> 7U))),5);
    bufp->fullCData(oldp+6,((7U & (vlSelfRef.decode_tb__DOT__instr 
                                   >> 0x0000000cU))),3);
    bufp->fullCData(oldp+7,((0x0000007fU & vlSelfRef.decode_tb__DOT__instr)),7);
    bufp->fullCData(oldp+8,(((0x00000040U & vlSelfRef.decode_tb__DOT__instr)
                              ? (1U & (- (::IData)(
                                                   ((::IData)(vlSelfRef.__Vdfg_Regularize_1112) 
                                                    & ((3U 
                                                        == 
                                                        (3U 
                                                         & vlSelfRef.decode_tb__DOT__instr)) 
                                                       & (::IData)(vlSelfRef.__Vdfg_Regularize_1118))))))
                              : ((0x00000020U & vlSelfRef.decode_tb__DOT__instr)
                                  ? (((::IData)((0x40000000U 
                                                 == 
                                                 (0x40007000U 
                                                  & vlSelfRef.decode_tb__DOT__instr)))
                                       ? 1U : (::IData)(vlSelfRef.decode_tb__DOT__dut__DOT__funct3_alu)) 
                                     & (::IData)(vlSelfRef.__Vdfg_Regularize_1124))
                                  : ((::IData)(vlSelfRef.decode_tb__DOT__dut__DOT__funct3_alu) 
                                     & (::IData)(vlSelfRef.__Vdfg_Regularize_1124))))),4);
    bufp->fullCData(oldp+9,((((0x00000020U & vlSelfRef.decode_tb__DOT__instr)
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
                             & (- (::IData)((1U & (~ 
                                                   (vlSelfRef.decode_tb__DOT__instr 
                                                    >> 6U))))))),2);
    bufp->fullCData(oldp+10,(((0x00000040U & vlSelfRef.decode_tb__DOT__instr)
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
    bufp->fullBit(oldp+11,(((0x00000040U & vlSelfRef.decode_tb__DOT__instr)
                             ? ((vlSelfRef.decode_tb__DOT__instr 
                                 >> 5U) & (::IData)(vlSelfRef.__Vdfg_Regularize_1125))
                             : ((0x00000020U & vlSelfRef.decode_tb__DOT__instr)
                                 ? ((0x00000010U & vlSelfRef.decode_tb__DOT__instr)
                                     ? (::IData)(vlSelfRef.__Vdfg_Regularize_1126)
                                     : (::IData)(vlSelfRef.__Vdfg_Regularize_1113))
                                 : (::IData)(vlSelfRef.__Vdfg_Regularize_1115)))));
    bufp->fullBit(oldp+12,(((0x00000040U & vlSelfRef.decode_tb__DOT__instr)
                             ? ((vlSelfRef.decode_tb__DOT__instr 
                                 >> 5U) & (::IData)(vlSelfRef.__Vdfg_Regularize_1119))
                             : ((0x00000020U & vlSelfRef.decode_tb__DOT__instr)
                                 ? ((vlSelfRef.decode_tb__DOT__instr 
                                     >> 4U) & (::IData)(vlSelfRef.__Vdfg_Regularize_1120))
                                 : (::IData)(vlSelfRef.__Vdfg_Regularize_1115)))));
    bufp->fullBit(oldp+13,(((~ (vlSelfRef.decode_tb__DOT__instr 
                                >> 5U)) & (::IData)(vlSelfRef.__Vdfg_Regularize_1129))));
    bufp->fullBit(oldp+14,(((vlSelfRef.decode_tb__DOT__instr 
                             >> 5U) & (::IData)(vlSelfRef.__Vdfg_Regularize_1129))));
    bufp->fullBit(oldp+15,((::IData)(((0x00000060U 
                                       == (0x00000060U 
                                           & vlSelfRef.decode_tb__DOT__instr)) 
                                      & (::IData)(vlSelfRef.__Vdfg_Regularize_1127)))));
    bufp->fullBit(oldp+16,((::IData)(((0x00000068U 
                                       == (0x00000068U 
                                           & vlSelfRef.decode_tb__DOT__instr)) 
                                      & (::IData)(vlSelfRef.__Vdfg_Regularize_1119)))));
    bufp->fullBit(oldp+17,((::IData)(((0x00000060U 
                                       == (0x00000060U 
                                           & vlSelfRef.decode_tb__DOT__instr)) 
                                      & (::IData)(vlSelfRef.__Vdfg_Regularize_1125)))));
    bufp->fullCData(oldp+18,(vlSelfRef.decode_tb__DOT__dut__DOT__funct3_alu),4);
}
