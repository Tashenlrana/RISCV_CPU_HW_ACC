// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals

#include "verilated_vcd_c.h"
#include "Vcorewait_tb__Syms.h"


void Vcorewait_tb___024root__trace_chg_0_sub_0(Vcorewait_tb___024root* vlSelf, VerilatedVcd::Buffer* bufp);

void Vcorewait_tb___024root__trace_chg_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcorewait_tb___024root__trace_chg_0\n"); );
    // Body
    Vcorewait_tb___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vcorewait_tb___024root*>(voidSelf);
    Vcorewait_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    if (VL_UNLIKELY(!vlSymsp->__Vm_activity)) return;
    Vcorewait_tb___024root__trace_chg_0_sub_0((&vlSymsp->vlInst.TOP), bufp);
}

void Vcorewait_tb___024root__trace_chg_dtype____0(Vcorewait_tb___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const ::VlUnpacked<::IData/*31:0*/, 31>& __VdtypeVar);

void Vcorewait_tb___024root__trace_chg_0_sub_0(Vcorewait_tb___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcorewait_tb___024root__trace_chg_0_sub_0\n"); );
    Vcorewait_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode + 0);
    if (VL_UNLIKELY(((vlSelfRef.__VtraceActivity[1U] 
                      | vlSelfRef.__VtraceActivity[2U])))) {
        bufp->chgBit(oldp+0,(vlSelfRef.corewait_tb__DOT__ifetch_ok));
        bufp->chgIData(oldp+1,(vlSelfRef.corewait_tb__DOT__seed),32);
        bufp->chgIData(oldp+2,(vlSelfRef.corewait_tb__DOT__dwait),32);
        bufp->chgIData(oldp+3,(vlSelfRef.corewait_tb__DOT__dcnt),32);
        bufp->chgIData(oldp+4,(vlSelfRef.corewait_tb__DOT__waits),32);
        bufp->chgIData(oldp+5,(vlSelfRef.corewait_tb__DOT__cycles),32);
        bufp->chgIData(oldp+6,(vlSelfRef.corewait_tb__DOT__retired),32);
        bufp->chgIData(oldp+7,(vlSelfRef.corewait_tb__DOT__failed),32);
        bufp->chgIData(oldp+8,(vlSelfRef.corewait_tb__DOT__cn),32);
    }
    if (VL_UNLIKELY((vlSelfRef.__VtraceActivity[3U]))) {
        bufp->chgIData(oldp+9,(vlSelfRef.corewait_tb__DOT__u_core__DOT__u_pc__DOT__pc),32);
        bufp->chgIData(oldp+10,(vlSelfRef.corewait_tb__DOT__u_core__DOT__exmem_alu_y),32);
        bufp->chgIData(oldp+11,(vlSelfRef.corewait_tb__DOT__u_core__DOT__u_lsu__DOT__wdata),32);
        bufp->chgCData(oldp+12,(vlSelfRef.corewait_tb__DOT__u_core__DOT__u_lsu__DOT__wstrb),4);
        bufp->chgBit(oldp+13,(vlSelfRef.corewait_tb__DOT__u_core__DOT__u_lsu__DOT__mem_write));
        bufp->chgBit(oldp+14,(vlSelfRef.corewait_tb__DOT__u_core__DOT__dmem_re));
        bufp->chgBit(oldp+15,(vlSelfRef.corewait_tb__DOT__u_core__DOT__retire));
        bufp->chgBit(oldp+16,(vlSelfRef.corewait_tb__DOT__u_core__DOT__dmem_ready));
        bufp->chgIData(oldp+17,(vlSelfRef.corewait_tb__DOT__u_core__DOT__fd_instr),32);
        bufp->chgIData(oldp+18,(vlSelfRef.corewait_tb__DOT__u_core__DOT__fd_pc),32);
        bufp->chgBit(oldp+19,(vlSelfRef.corewait_tb__DOT__u_core__DOT__fd_valid));
        bufp->chgBit(oldp+20,((1U & (~ (::IData)(vlSelfRef.__Vdfg_Regularize_1307)))));
        bufp->chgIData(oldp+21,(vlSelfRef.corewait_tb__DOT__u_core__DOT__dx_pc),32);
        bufp->chgIData(oldp+22,(vlSelfRef.corewait_tb__DOT__u_core__DOT__dx_rs1_val),32);
        bufp->chgIData(oldp+23,(vlSelfRef.corewait_tb__DOT__u_core__DOT__dx_rs2_val),32);
        bufp->chgIData(oldp+24,(vlSelfRef.corewait_tb__DOT__u_core__DOT__dx_imm),32);
        bufp->chgCData(oldp+25,(vlSelfRef.corewait_tb__DOT__u_core__DOT__dx_rs1),5);
        bufp->chgCData(oldp+26,(vlSelfRef.corewait_tb__DOT__u_core__DOT__dx_rs2),5);
        bufp->chgCData(oldp+27,(vlSelfRef.corewait_tb__DOT__u_core__DOT__dx_rd),5);
        bufp->chgCData(oldp+28,(vlSelfRef.corewait_tb__DOT__u_core__DOT__dx_funct3),3);
        bufp->chgCData(oldp+29,(vlSelfRef.corewait_tb__DOT__u_core__DOT__dx_alu_op),4);
        bufp->chgCData(oldp+30,(vlSelfRef.corewait_tb__DOT__u_core__DOT__dx_a_sel),2);
        bufp->chgCData(oldp+31,(vlSelfRef.corewait_tb__DOT__u_core__DOT__dx_wb_sel),2);
        bufp->chgBit(oldp+32,(vlSelfRef.corewait_tb__DOT__u_core__DOT__dx_b_imm));
        bufp->chgBit(oldp+33,(vlSelfRef.corewait_tb__DOT__u_core__DOT__dx_reg_write));
        bufp->chgBit(oldp+34,(vlSelfRef.corewait_tb__DOT__u_core__DOT__dx_mem_read));
        bufp->chgBit(oldp+35,(vlSelfRef.corewait_tb__DOT__u_core__DOT__dx_mem_write));
        bufp->chgBit(oldp+36,(vlSelfRef.corewait_tb__DOT__u_core__DOT__dx_is_branch));
        bufp->chgBit(oldp+37,(vlSelfRef.corewait_tb__DOT__u_core__DOT__dx_is_jal));
        bufp->chgBit(oldp+38,(vlSelfRef.corewait_tb__DOT__u_core__DOT__dx_is_jalr));
        bufp->chgBit(oldp+39,(vlSelfRef.corewait_tb__DOT__u_core__DOT__dx_valid));
        bufp->chgIData(oldp+40,(vlSelfRef.corewait_tb__DOT__u_core__DOT__exmem_store_data),32);
        bufp->chgIData(oldp+41,(vlSelfRef.corewait_tb__DOT__u_core__DOT__exmem_pc4),32);
        bufp->chgCData(oldp+42,(vlSelfRef.corewait_tb__DOT__u_core__DOT__exmem_rd),5);
        bufp->chgCData(oldp+43,(vlSelfRef.corewait_tb__DOT__u_core__DOT__exmem_funct3),3);
        bufp->chgCData(oldp+44,(vlSelfRef.corewait_tb__DOT__u_core__DOT__exmem_wb_sel),2);
        bufp->chgBit(oldp+45,(vlSelfRef.corewait_tb__DOT__u_core__DOT__exmem_reg_write));
        bufp->chgBit(oldp+46,(vlSelfRef.corewait_tb__DOT__u_core__DOT__exmem_mem_read));
        bufp->chgBit(oldp+47,(vlSelfRef.corewait_tb__DOT__u_core__DOT__exmem_mem_write));
        bufp->chgBit(oldp+48,(vlSelfRef.corewait_tb__DOT__u_core__DOT__exmem_valid));
        bufp->chgIData(oldp+49,(vlSelfRef.corewait_tb__DOT__u_core__DOT__memwb_wdata),32);
        bufp->chgCData(oldp+50,(vlSelfRef.corewait_tb__DOT__u_core__DOT__memwb_rd),5);
        bufp->chgBit(oldp+51,(vlSelfRef.corewait_tb__DOT__u_core__DOT__memwb_valid));
        bufp->chgBit(oldp+52,(vlSelfRef.corewait_tb__DOT__u_core__DOT__memwb_reg_write));
        bufp->chgBit(oldp+53,(vlSelfRef.corewait_tb__DOT__u_core__DOT__stall));
        bufp->chgBit(oldp+54,(vlSelfRef.corewait_tb__DOT__u_core__DOT__redirect));
        bufp->chgIData(oldp+55,(((::IData)(vlSelfRef.corewait_tb__DOT__u_core__DOT__dx_is_jalr)
                                  ? (0xfffffffeU & vlSelfRef.corewait_tb__DOT__u_core__DOT__u_alu__DOT__y)
                                  : (vlSelfRef.corewait_tb__DOT__u_core__DOT__dx_pc 
                                     + vlSelfRef.corewait_tb__DOT__u_core__DOT__dx_imm))),32);
        bufp->chgBit(oldp+56,(vlSelfRef.corewait_tb__DOT__u_core__DOT__u_rf__DOT__we));
        bufp->chgBit(oldp+57,(((::IData)(vlSelfRef.corewait_tb__DOT__u_core__DOT__exmem_valid) 
                               & (::IData)(vlSelfRef.corewait_tb__DOT__u_core__DOT__exmem_reg_write))));
        bufp->chgCData(oldp+58,((0x0000001fU & (vlSelfRef.corewait_tb__DOT__u_core__DOT__fd_instr 
                                                >> 0x0000000fU))),5);
        bufp->chgCData(oldp+59,((0x0000001fU & (vlSelfRef.corewait_tb__DOT__u_core__DOT__fd_instr 
                                                >> 0x00000014U))),5);
        bufp->chgCData(oldp+60,((0x0000001fU & (vlSelfRef.corewait_tb__DOT__u_core__DOT__fd_instr 
                                                >> 7U))),5);
        bufp->chgCData(oldp+61,((7U & (vlSelfRef.corewait_tb__DOT__u_core__DOT__fd_instr 
                                       >> 0x0000000cU))),3);
        bufp->chgCData(oldp+62,(((0x00000040U & vlSelfRef.corewait_tb__DOT__u_core__DOT__fd_instr)
                                  ? (1U & (- (::IData)(
                                                       ((::IData)(vlSelfRef.__Vdfg_Regularize_1284) 
                                                        & ((3U 
                                                            == 
                                                            (3U 
                                                             & vlSelfRef.corewait_tb__DOT__u_core__DOT__fd_instr)) 
                                                           & (::IData)(vlSelfRef.__Vdfg_Regularize_1294))))))
                                  : ((0x00000020U & vlSelfRef.corewait_tb__DOT__u_core__DOT__fd_instr)
                                      ? (((::IData)(
                                                    (0x40000000U 
                                                     == 
                                                     (0x40007000U 
                                                      & vlSelfRef.corewait_tb__DOT__u_core__DOT__fd_instr)))
                                           ? 1U : (::IData)(vlSelfRef.corewait_tb__DOT__u_core__DOT__u_decode__DOT__funct3_alu)) 
                                         & (::IData)(vlSelfRef.__Vdfg_Regularize_1300))
                                      : ((::IData)(vlSelfRef.corewait_tb__DOT__u_core__DOT__u_decode__DOT__funct3_alu) 
                                         & (::IData)(vlSelfRef.__Vdfg_Regularize_1300))))),4);
        bufp->chgCData(oldp+63,((((0x00000020U & vlSelfRef.corewait_tb__DOT__u_core__DOT__fd_instr)
                                   ? (2U & ((- (::IData)((::IData)(vlSelfRef.__Vdfg_Regularize_1296))) 
                                            & (- (::IData)(
                                                           (7U 
                                                            == 
                                                            (7U 
                                                             & vlSelfRef.corewait_tb__DOT__u_core__DOT__fd_instr))))))
                                   : (1U & ((- (::IData)(
                                                         ((vlSelfRef.corewait_tb__DOT__u_core__DOT__fd_instr 
                                                           >> 4U) 
                                                          & (::IData)(vlSelfRef.__Vdfg_Regularize_1298)))) 
                                            & (- (::IData)(
                                                           (3U 
                                                            == 
                                                            (3U 
                                                             & vlSelfRef.corewait_tb__DOT__u_core__DOT__fd_instr))))))) 
                                 & (- (::IData)((1U 
                                                 & (~ 
                                                    (vlSelfRef.corewait_tb__DOT__u_core__DOT__fd_instr 
                                                     >> 6U))))))),2);
        bufp->chgCData(oldp+64,(((0x00000040U & vlSelfRef.corewait_tb__DOT__u_core__DOT__fd_instr)
                                  ? (2U & ((- (::IData)((::IData)(vlSelfRef.__Vdfg_Regularize_1294))) 
                                           & (- (::IData)(
                                                          (7U 
                                                           == 
                                                           (7U 
                                                            & vlSelfRef.corewait_tb__DOT__u_core__DOT__fd_instr))))))
                                  : (1U & ((- (::IData)((::IData)(
                                                                  ((0U 
                                                                    == 
                                                                    (0x00000030U 
                                                                     & vlSelfRef.corewait_tb__DOT__u_core__DOT__fd_instr)) 
                                                                   & (::IData)(vlSelfRef.__Vdfg_Regularize_1284))))) 
                                           & (- (::IData)(
                                                          (3U 
                                                           == 
                                                           (3U 
                                                            & vlSelfRef.corewait_tb__DOT__u_core__DOT__fd_instr)))))))),2);
        bufp->chgBit(oldp+65,(((0x00000040U & vlSelfRef.corewait_tb__DOT__u_core__DOT__fd_instr)
                                ? ((vlSelfRef.corewait_tb__DOT__u_core__DOT__fd_instr 
                                    >> 5U) & (::IData)(vlSelfRef.__Vdfg_Regularize_1301))
                                : ((0x00000020U & vlSelfRef.corewait_tb__DOT__u_core__DOT__fd_instr)
                                    ? ((0x00000010U 
                                        & vlSelfRef.corewait_tb__DOT__u_core__DOT__fd_instr)
                                        ? (::IData)(vlSelfRef.__Vdfg_Regularize_1302)
                                        : (::IData)(vlSelfRef.__Vdfg_Regularize_1286))
                                    : (::IData)(vlSelfRef.__Vdfg_Regularize_1291)))));
        bufp->chgBit(oldp+66,(((0x00000040U & vlSelfRef.corewait_tb__DOT__u_core__DOT__fd_instr)
                                ? ((vlSelfRef.corewait_tb__DOT__u_core__DOT__fd_instr 
                                    >> 5U) & (::IData)(vlSelfRef.__Vdfg_Regularize_1295))
                                : ((0x00000020U & vlSelfRef.corewait_tb__DOT__u_core__DOT__fd_instr)
                                    ? ((vlSelfRef.corewait_tb__DOT__u_core__DOT__fd_instr 
                                        >> 4U) & (::IData)(vlSelfRef.__Vdfg_Regularize_1285))
                                    : (::IData)(vlSelfRef.__Vdfg_Regularize_1291)))));
        bufp->chgBit(oldp+67,(((~ (vlSelfRef.corewait_tb__DOT__u_core__DOT__fd_instr 
                                   >> 5U)) & (::IData)(vlSelfRef.__Vdfg_Regularize_1308))));
        bufp->chgBit(oldp+68,(((vlSelfRef.corewait_tb__DOT__u_core__DOT__fd_instr 
                                >> 5U) & (::IData)(vlSelfRef.__Vdfg_Regularize_1308))));
        bufp->chgBit(oldp+69,((::IData)(((0x00000060U 
                                          == (0x00000060U 
                                              & vlSelfRef.corewait_tb__DOT__u_core__DOT__fd_instr)) 
                                         & (::IData)(vlSelfRef.__Vdfg_Regularize_1303)))));
        bufp->chgBit(oldp+70,((::IData)(((0x00000068U 
                                          == (0x00000068U 
                                              & vlSelfRef.corewait_tb__DOT__u_core__DOT__fd_instr)) 
                                         & (::IData)(vlSelfRef.__Vdfg_Regularize_1295)))));
        bufp->chgBit(oldp+71,((::IData)(((0x00000060U 
                                          == (0x00000060U 
                                              & vlSelfRef.corewait_tb__DOT__u_core__DOT__fd_instr)) 
                                         & (::IData)(vlSelfRef.__Vdfg_Regularize_1301)))));
        bufp->chgIData(oldp+72,(vlSelfRef.corewait_tb__DOT__u_core__DOT__u_imm__DOT__imm),32);
        bufp->chgBit(oldp+73,((1U & (~ ((0x37U == (0x0000007fU 
                                                   & vlSelfRef.corewait_tb__DOT__u_core__DOT__fd_instr)) 
                                        | ((0x17U == 
                                            (0x0000007fU 
                                             & vlSelfRef.corewait_tb__DOT__u_core__DOT__fd_instr)) 
                                           | (0x6fU 
                                              == (0x0000007fU 
                                                  & vlSelfRef.corewait_tb__DOT__u_core__DOT__fd_instr))))))));
        bufp->chgBit(oldp+74,(((0x33U == (0x0000007fU 
                                          & vlSelfRef.corewait_tb__DOT__u_core__DOT__fd_instr)) 
                               | ((0x23U == (0x0000007fU 
                                             & vlSelfRef.corewait_tb__DOT__u_core__DOT__fd_instr)) 
                                  | (0x63U == (0x0000007fU 
                                               & vlSelfRef.corewait_tb__DOT__u_core__DOT__fd_instr))))));
        bufp->chgBit(oldp+75,(vlSelfRef.corewait_tb__DOT__u_core__DOT__u_fwd__DOT__fwd1_m));
        bufp->chgBit(oldp+76,(((~ (::IData)(vlSelfRef.corewait_tb__DOT__u_core__DOT__u_fwd__DOT__fwd1_m)) 
                               & (((::IData)(vlSelfRef.corewait_tb__DOT__u_core__DOT__memwb_rd) 
                                   == (::IData)(vlSelfRef.corewait_tb__DOT__u_core__DOT__dx_rs1)) 
                                  & (::IData)(vlSelfRef.__Vdfg_Regularize_1283)))));
        bufp->chgBit(oldp+77,(vlSelfRef.corewait_tb__DOT__u_core__DOT__u_fwd__DOT__fwd2_m));
        bufp->chgBit(oldp+78,(((~ (::IData)(vlSelfRef.corewait_tb__DOT__u_core__DOT__u_fwd__DOT__fwd2_m)) 
                               & (((::IData)(vlSelfRef.corewait_tb__DOT__u_core__DOT__memwb_rd) 
                                   == (::IData)(vlSelfRef.corewait_tb__DOT__u_core__DOT__dx_rs2)) 
                                  & (::IData)(vlSelfRef.__Vdfg_Regularize_1283)))));
        bufp->chgIData(oldp+79,(vlSelfRef.corewait_tb__DOT__u_core__DOT__mem_fwd_val),32);
        bufp->chgIData(oldp+80,(vlSelfRef.corewait_tb__DOT__u_core__DOT__u_branch__DOT__a),32);
        bufp->chgIData(oldp+81,(vlSelfRef.corewait_tb__DOT__u_core__DOT__u_branch__DOT__b),32);
        bufp->chgIData(oldp+82,(vlSelfRef.corewait_tb__DOT__u_core__DOT__u_alu__DOT__a),32);
        bufp->chgIData(oldp+83,(vlSelfRef.corewait_tb__DOT__u_core__DOT__u_alu__DOT__b),32);
        bufp->chgIData(oldp+84,(vlSelfRef.corewait_tb__DOT__u_core__DOT__u_alu__DOT__y),32);
        bufp->chgBit(oldp+85,(((4U & (::IData)(vlSelfRef.corewait_tb__DOT__u_core__DOT__dx_funct3))
                                ? ((2U & (::IData)(vlSelfRef.corewait_tb__DOT__u_core__DOT__dx_funct3))
                                    ? ((1U & (::IData)(vlSelfRef.corewait_tb__DOT__u_core__DOT__dx_funct3))
                                        ? (vlSelfRef.corewait_tb__DOT__u_core__DOT__u_branch__DOT__a 
                                           >= vlSelfRef.corewait_tb__DOT__u_core__DOT__u_branch__DOT__b)
                                        : (vlSelfRef.corewait_tb__DOT__u_core__DOT__u_branch__DOT__a 
                                           < vlSelfRef.corewait_tb__DOT__u_core__DOT__u_branch__DOT__b))
                                    : ((1U & (::IData)(vlSelfRef.corewait_tb__DOT__u_core__DOT__dx_funct3))
                                        ? VL_GTES_III(32, vlSelfRef.corewait_tb__DOT__u_core__DOT__u_branch__DOT__a, vlSelfRef.corewait_tb__DOT__u_core__DOT__u_branch__DOT__b)
                                        : VL_LTS_III(32, vlSelfRef.corewait_tb__DOT__u_core__DOT__u_branch__DOT__a, vlSelfRef.corewait_tb__DOT__u_core__DOT__u_branch__DOT__b)))
                                : ((~ ((::IData)(vlSelfRef.corewait_tb__DOT__u_core__DOT__dx_funct3) 
                                       >> 1U)) & ((1U 
                                                   & (::IData)(vlSelfRef.corewait_tb__DOT__u_core__DOT__dx_funct3))
                                                   ? 
                                                  (vlSelfRef.corewait_tb__DOT__u_core__DOT__u_branch__DOT__a 
                                                   != vlSelfRef.corewait_tb__DOT__u_core__DOT__u_branch__DOT__b)
                                                   : 
                                                  (vlSelfRef.corewait_tb__DOT__u_core__DOT__u_branch__DOT__a 
                                                   == vlSelfRef.corewait_tb__DOT__u_core__DOT__u_branch__DOT__b))))));
        bufp->chgCData(oldp+86,((0x0000007fU & vlSelfRef.corewait_tb__DOT__u_core__DOT__fd_instr)),7);
        bufp->chgCData(oldp+87,(vlSelfRef.corewait_tb__DOT__u_core__DOT__u_decode__DOT__funct3_alu),4);
        bufp->chgBit(oldp+88,((((::IData)(vlSelfRef.corewait_tb__DOT__u_core__DOT__memwb_rd) 
                                == (::IData)(vlSelfRef.corewait_tb__DOT__u_core__DOT__dx_rs1)) 
                               & (::IData)(vlSelfRef.__Vdfg_Regularize_1283))));
        bufp->chgBit(oldp+89,((((::IData)(vlSelfRef.corewait_tb__DOT__u_core__DOT__memwb_rd) 
                                == (::IData)(vlSelfRef.corewait_tb__DOT__u_core__DOT__dx_rs2)) 
                               & (::IData)(vlSelfRef.__Vdfg_Regularize_1283))));
        bufp->chgCData(oldp+90,((3U & vlSelfRef.corewait_tb__DOT__u_core__DOT__exmem_alu_y)),2);
        bufp->chgBit(oldp+91,(((::IData)(vlSelfRef.corewait_tb__DOT__u_core__DOT__redirect) 
                               | (::IData)(vlSelfRef.__Vdfg_Regularize_1288))));
        bufp->chgIData(oldp+92,(((::IData)(vlSelfRef.__Vdfg_Regularize_1288)
                                  ? vlSelfRef.corewait_tb__DOT__u_core__DOT__u_pc__DOT__pc
                                  : ((::IData)(vlSelfRef.corewait_tb__DOT__u_core__DOT__dx_is_jalr)
                                      ? (0xfffffffeU 
                                         & vlSelfRef.corewait_tb__DOT__u_core__DOT__u_alu__DOT__y)
                                      : (vlSelfRef.corewait_tb__DOT__u_core__DOT__dx_pc 
                                         + vlSelfRef.corewait_tb__DOT__u_core__DOT__dx_imm)))),32);
    }
    bufp->chgBit(oldp+93,(vlSelfRef.corewait_tb__DOT__clk));
    bufp->chgBit(oldp+94,(vlSelfRef.corewait_tb__DOT__rst_n));
    bufp->chgIData(oldp+95,(((0x00010000U > vlSelfRef.corewait_tb__DOT__u_core__DOT__u_pc__DOT__pc)
                              ? vlSelfRef.corewait_tb__DOT__mem
                             [(0x00003fffU & (vlSelfRef.corewait_tb__DOT__u_core__DOT__u_pc__DOT__pc 
                                              >> 2U))]
                              : 0U)),32);
    bufp->chgIData(oldp+96,(vlSelfRef.corewait_tb__DOT__u_core__DOT__u_lsu__DOT__mem_rdata),32);
    bufp->chgIData(oldp+97,((((0x1eU >= (0x0000001fU 
                                         & ((vlSelfRef.corewait_tb__DOT__u_core__DOT__fd_instr 
                                             >> 0x0000000fU) 
                                            - (::IData)(1U)))) 
                              & (0U != (0x0000001fU 
                                        & (vlSelfRef.corewait_tb__DOT__u_core__DOT__fd_instr 
                                           >> 0x0000000fU))))
                              ? vlSelfRef.corewait_tb__DOT__u_core__DOT__u_rf__DOT__regs
                             [(0x0000001fU & ((vlSelfRef.corewait_tb__DOT__u_core__DOT__fd_instr 
                                               >> 0x0000000fU) 
                                              - (::IData)(1U)))]
                              : 0U)),32);
    bufp->chgIData(oldp+98,((((0x1eU >= (0x0000001fU 
                                         & ((vlSelfRef.corewait_tb__DOT__u_core__DOT__fd_instr 
                                             >> 0x00000014U) 
                                            - (::IData)(1U)))) 
                              & (0U != (0x0000001fU 
                                        & (vlSelfRef.corewait_tb__DOT__u_core__DOT__fd_instr 
                                           >> 0x00000014U))))
                              ? vlSelfRef.corewait_tb__DOT__u_core__DOT__u_rf__DOT__regs
                             [(0x0000001fU & ((vlSelfRef.corewait_tb__DOT__u_core__DOT__fd_instr 
                                               >> 0x00000014U) 
                                              - (::IData)(1U)))]
                              : 0U)),32);
    bufp->chgIData(oldp+99,(((((::IData)(vlSelfRef.corewait_tb__DOT__u_core__DOT__memwb_rd) 
                               == (0x0000001fU & (vlSelfRef.corewait_tb__DOT__u_core__DOT__fd_instr 
                                                  >> 0x0000000fU))) 
                              & (::IData)(vlSelfRef.__Vdfg_Regularize_1283))
                              ? vlSelfRef.corewait_tb__DOT__u_core__DOT__memwb_wdata
                              : (((0x1eU >= (0x0000001fU 
                                             & ((vlSelfRef.corewait_tb__DOT__u_core__DOT__fd_instr 
                                                 >> 0x0000000fU) 
                                                - (::IData)(1U)))) 
                                  & (0U != (0x0000001fU 
                                            & (vlSelfRef.corewait_tb__DOT__u_core__DOT__fd_instr 
                                               >> 0x0000000fU))))
                                  ? vlSelfRef.corewait_tb__DOT__u_core__DOT__u_rf__DOT__regs
                                 [(0x0000001fU & ((vlSelfRef.corewait_tb__DOT__u_core__DOT__fd_instr 
                                                   >> 0x0000000fU) 
                                                  - (::IData)(1U)))]
                                  : 0U))),32);
    bufp->chgIData(oldp+100,(((((::IData)(vlSelfRef.corewait_tb__DOT__u_core__DOT__memwb_rd) 
                                == (0x0000001fU & (vlSelfRef.corewait_tb__DOT__u_core__DOT__fd_instr 
                                                   >> 0x00000014U))) 
                               & (::IData)(vlSelfRef.__Vdfg_Regularize_1283))
                               ? vlSelfRef.corewait_tb__DOT__u_core__DOT__memwb_wdata
                               : (((0x1eU >= (0x0000001fU 
                                              & ((vlSelfRef.corewait_tb__DOT__u_core__DOT__fd_instr 
                                                  >> 0x00000014U) 
                                                 - (::IData)(1U)))) 
                                   & (0U != (0x0000001fU 
                                             & (vlSelfRef.corewait_tb__DOT__u_core__DOT__fd_instr 
                                                >> 0x00000014U))))
                                   ? vlSelfRef.corewait_tb__DOT__u_core__DOT__u_rf__DOT__regs
                                  [(0x0000001fU & (
                                                   (vlSelfRef.corewait_tb__DOT__u_core__DOT__fd_instr 
                                                    >> 0x00000014U) 
                                                   - (::IData)(1U)))]
                                   : 0U))),32);
    bufp->chgIData(oldp+101,(((4U & (::IData)(vlSelfRef.corewait_tb__DOT__u_core__DOT__exmem_funct3))
                               ? ((- (::IData)((1U 
                                                & (~ 
                                                   ((::IData)(vlSelfRef.corewait_tb__DOT__u_core__DOT__exmem_funct3) 
                                                    >> 1U))))) 
                                  & ((0x0000ff00U & 
                                      (vlSelfRef.corewait_tb__DOT__u_core__DOT__u_lsu__DOT__shifted 
                                       & ((- (::IData)(
                                                       (1U 
                                                        & (::IData)(vlSelfRef.corewait_tb__DOT__u_core__DOT__exmem_funct3)))) 
                                          << 8U))) 
                                     | (0x000000ffU 
                                        & vlSelfRef.corewait_tb__DOT__u_core__DOT__u_lsu__DOT__shifted)))
                               : ((2U & (::IData)(vlSelfRef.corewait_tb__DOT__u_core__DOT__exmem_funct3))
                                   ? (vlSelfRef.corewait_tb__DOT__u_core__DOT__u_lsu__DOT__mem_rdata 
                                      & (- (::IData)(
                                                     (1U 
                                                      & (~ (::IData)(vlSelfRef.corewait_tb__DOT__u_core__DOT__exmem_funct3))))))
                                   : ((((1U & (::IData)(vlSelfRef.corewait_tb__DOT__u_core__DOT__exmem_funct3))
                                         ? ((0x00ffff00U 
                                             & ((- (::IData)(
                                                             (1U 
                                                              & (vlSelfRef.corewait_tb__DOT__u_core__DOT__u_lsu__DOT__shifted 
                                                                 >> 0x0000000fU)))) 
                                                << 8U)) 
                                            | (0x000000ffU 
                                               & (vlSelfRef.corewait_tb__DOT__u_core__DOT__u_lsu__DOT__shifted 
                                                  >> 8U)))
                                         : (- (::IData)(
                                                        (1U 
                                                         & (vlSelfRef.corewait_tb__DOT__u_core__DOT__u_lsu__DOT__shifted 
                                                            >> 7U))))) 
                                       << 8U) | (0x000000ffU 
                                                 & vlSelfRef.corewait_tb__DOT__u_core__DOT__u_lsu__DOT__shifted))))),32);
    bufp->chgIData(oldp+102,(((1U == (::IData)(vlSelfRef.corewait_tb__DOT__u_core__DOT__exmem_wb_sel))
                               ? ((4U & (::IData)(vlSelfRef.corewait_tb__DOT__u_core__DOT__exmem_funct3))
                                   ? ((- (::IData)(
                                                   (1U 
                                                    & (~ 
                                                       ((::IData)(vlSelfRef.corewait_tb__DOT__u_core__DOT__exmem_funct3) 
                                                        >> 1U))))) 
                                      & ((0x0000ff00U 
                                          & (vlSelfRef.corewait_tb__DOT__u_core__DOT__u_lsu__DOT__shifted 
                                             & ((- (::IData)(
                                                             (1U 
                                                              & (::IData)(vlSelfRef.corewait_tb__DOT__u_core__DOT__exmem_funct3)))) 
                                                << 8U))) 
                                         | (0x000000ffU 
                                            & vlSelfRef.corewait_tb__DOT__u_core__DOT__u_lsu__DOT__shifted)))
                                   : ((2U & (::IData)(vlSelfRef.corewait_tb__DOT__u_core__DOT__exmem_funct3))
                                       ? (vlSelfRef.corewait_tb__DOT__u_core__DOT__u_lsu__DOT__mem_rdata 
                                          & (- (::IData)(
                                                         (1U 
                                                          & (~ (::IData)(vlSelfRef.corewait_tb__DOT__u_core__DOT__exmem_funct3))))))
                                       : ((((1U & (::IData)(vlSelfRef.corewait_tb__DOT__u_core__DOT__exmem_funct3))
                                             ? ((0x00ffff00U 
                                                 & ((- (::IData)(
                                                                 (1U 
                                                                  & (vlSelfRef.corewait_tb__DOT__u_core__DOT__u_lsu__DOT__shifted 
                                                                     >> 0x0000000fU)))) 
                                                    << 8U)) 
                                                | (0x000000ffU 
                                                   & (vlSelfRef.corewait_tb__DOT__u_core__DOT__u_lsu__DOT__shifted 
                                                      >> 8U)))
                                             : (- (::IData)(
                                                            (1U 
                                                             & (vlSelfRef.corewait_tb__DOT__u_core__DOT__u_lsu__DOT__shifted 
                                                                >> 7U))))) 
                                           << 8U) | 
                                          (0x000000ffU 
                                           & vlSelfRef.corewait_tb__DOT__u_core__DOT__u_lsu__DOT__shifted))))
                               : vlSelfRef.corewait_tb__DOT__u_core__DOT__mem_fwd_val)),32);
    bufp->chgIData(oldp+103,(vlSelfRef.corewait_tb__DOT__u_core__DOT__u_lsu__DOT__shifted),32);
    Vcorewait_tb___024root__trace_chg_dtype____0(vlSelf, bufp, 104, vlSelfRef.corewait_tb__DOT__u_core__DOT__u_rf__DOT__regs);
}

void Vcorewait_tb___024root__trace_chg_dtype____0(Vcorewait_tb___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const ::VlUnpacked<::IData/*31:0*/, 31>& __VdtypeVar) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcorewait_tb___024root__trace_chg_dtype____0\n"); );
    Vcorewait_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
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

void Vcorewait_tb___024root__trace_cleanup(void* voidSelf, VerilatedVcd* /*unused*/) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcorewait_tb___024root__trace_cleanup\n"); );
    // Body
    Vcorewait_tb___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vcorewait_tb___024root*>(voidSelf);
    Vcorewait_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    vlSymsp->__Vm_activity = false;
    vlSymsp->vlInst.TOP.__VtraceActivity[0U] = 0U;
    vlSymsp->vlInst.TOP.__VtraceActivity[1U] = 0U;
    vlSymsp->vlInst.TOP.__VtraceActivity[2U] = 0U;
    vlSymsp->vlInst.TOP.__VtraceActivity[3U] = 0U;
}
