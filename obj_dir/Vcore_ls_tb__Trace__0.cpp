// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals

#include "verilated_vcd_c.h"
#include "Vcore_ls_tb__Syms.h"


void Vcore_ls_tb___024root__trace_chg_0_sub_0(Vcore_ls_tb___024root* vlSelf, VerilatedVcd::Buffer* bufp);

void Vcore_ls_tb___024root__trace_chg_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcore_ls_tb___024root__trace_chg_0\n"); );
    // Body
    Vcore_ls_tb___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vcore_ls_tb___024root*>(voidSelf);
    Vcore_ls_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    if (VL_UNLIKELY(!vlSymsp->__Vm_activity)) return;
    Vcore_ls_tb___024root__trace_chg_0_sub_0((&vlSymsp->vlInst.TOP), bufp);
}

void Vcore_ls_tb___024root__trace_chg_dtype____0(Vcore_ls_tb___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const ::VlUnpacked<::IData/*31:0*/, 31>& __VdtypeVar);

void Vcore_ls_tb___024root__trace_chg_0_sub_0(Vcore_ls_tb___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcore_ls_tb___024root__trace_chg_0_sub_0\n"); );
    Vcore_ls_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode + 0);
    if (VL_UNLIKELY(((vlSelfRef.__VtraceActivity[1U] 
                      | vlSelfRef.__VtraceActivity[4U])))) {
        bufp->chgIData(oldp+0,(vlSelfRef.core_ls_tb__DOT__ri),32);
        bufp->chgIData(oldp+1,(vlSelfRef.core_ls_tb__DOT__si),32);
        bufp->chgIData(oldp+2,(vlSelfRef.core_ls_tb__DOT__cycles),32);
        bufp->chgIData(oldp+3,(vlSelfRef.core_ls_tb__DOT__retired),32);
        bufp->chgIData(oldp+4,(vlSelfRef.core_ls_tb__DOT__stalls),32);
        bufp->chgIData(oldp+5,(vlSelfRef.core_ls_tb__DOT__failed),32);
    }
    if (VL_UNLIKELY(((vlSelfRef.__VtraceActivity[2U] 
                      | vlSelfRef.__VtraceActivity[3U])))) {
        bufp->chgCData(oldp+6,(vlSelfRef.core_ls_tb__DOT__er_rd[0]),5);
        bufp->chgCData(oldp+7,(vlSelfRef.core_ls_tb__DOT__er_rd[1]),5);
        bufp->chgCData(oldp+8,(vlSelfRef.core_ls_tb__DOT__er_rd[2]),5);
        bufp->chgCData(oldp+9,(vlSelfRef.core_ls_tb__DOT__er_rd[3]),5);
        bufp->chgCData(oldp+10,(vlSelfRef.core_ls_tb__DOT__er_rd[4]),5);
        bufp->chgCData(oldp+11,(vlSelfRef.core_ls_tb__DOT__er_rd[5]),5);
        bufp->chgCData(oldp+12,(vlSelfRef.core_ls_tb__DOT__er_rd[6]),5);
        bufp->chgCData(oldp+13,(vlSelfRef.core_ls_tb__DOT__er_rd[7]),5);
        bufp->chgCData(oldp+14,(vlSelfRef.core_ls_tb__DOT__er_rd[8]),5);
        bufp->chgCData(oldp+15,(vlSelfRef.core_ls_tb__DOT__er_rd[9]),5);
        bufp->chgCData(oldp+16,(vlSelfRef.core_ls_tb__DOT__er_rd[10]),5);
        bufp->chgCData(oldp+17,(vlSelfRef.core_ls_tb__DOT__er_rd[11]),5);
        bufp->chgCData(oldp+18,(vlSelfRef.core_ls_tb__DOT__er_rd[12]),5);
        bufp->chgCData(oldp+19,(vlSelfRef.core_ls_tb__DOT__er_rd[13]),5);
        bufp->chgCData(oldp+20,(vlSelfRef.core_ls_tb__DOT__er_rd[14]),5);
        bufp->chgCData(oldp+21,(vlSelfRef.core_ls_tb__DOT__er_rd[15]),5);
        bufp->chgCData(oldp+22,(vlSelfRef.core_ls_tb__DOT__er_rd[16]),5);
        bufp->chgCData(oldp+23,(vlSelfRef.core_ls_tb__DOT__er_rd[17]),5);
        bufp->chgCData(oldp+24,(vlSelfRef.core_ls_tb__DOT__er_rd[18]),5);
        bufp->chgCData(oldp+25,(vlSelfRef.core_ls_tb__DOT__er_rd[19]),5);
        bufp->chgCData(oldp+26,(vlSelfRef.core_ls_tb__DOT__er_rd[20]),5);
        bufp->chgCData(oldp+27,(vlSelfRef.core_ls_tb__DOT__er_rd[21]),5);
        bufp->chgCData(oldp+28,(vlSelfRef.core_ls_tb__DOT__er_rd[22]),5);
        bufp->chgCData(oldp+29,(vlSelfRef.core_ls_tb__DOT__er_rd[23]),5);
        bufp->chgCData(oldp+30,(vlSelfRef.core_ls_tb__DOT__er_rd[24]),5);
        bufp->chgCData(oldp+31,(vlSelfRef.core_ls_tb__DOT__er_rd[25]),5);
        bufp->chgCData(oldp+32,(vlSelfRef.core_ls_tb__DOT__er_rd[26]),5);
        bufp->chgCData(oldp+33,(vlSelfRef.core_ls_tb__DOT__er_rd[27]),5);
        bufp->chgIData(oldp+34,(vlSelfRef.core_ls_tb__DOT__er_v[0]),32);
        bufp->chgIData(oldp+35,(vlSelfRef.core_ls_tb__DOT__er_v[1]),32);
        bufp->chgIData(oldp+36,(vlSelfRef.core_ls_tb__DOT__er_v[2]),32);
        bufp->chgIData(oldp+37,(vlSelfRef.core_ls_tb__DOT__er_v[3]),32);
        bufp->chgIData(oldp+38,(vlSelfRef.core_ls_tb__DOT__er_v[4]),32);
        bufp->chgIData(oldp+39,(vlSelfRef.core_ls_tb__DOT__er_v[5]),32);
        bufp->chgIData(oldp+40,(vlSelfRef.core_ls_tb__DOT__er_v[6]),32);
        bufp->chgIData(oldp+41,(vlSelfRef.core_ls_tb__DOT__er_v[7]),32);
        bufp->chgIData(oldp+42,(vlSelfRef.core_ls_tb__DOT__er_v[8]),32);
        bufp->chgIData(oldp+43,(vlSelfRef.core_ls_tb__DOT__er_v[9]),32);
        bufp->chgIData(oldp+44,(vlSelfRef.core_ls_tb__DOT__er_v[10]),32);
        bufp->chgIData(oldp+45,(vlSelfRef.core_ls_tb__DOT__er_v[11]),32);
        bufp->chgIData(oldp+46,(vlSelfRef.core_ls_tb__DOT__er_v[12]),32);
        bufp->chgIData(oldp+47,(vlSelfRef.core_ls_tb__DOT__er_v[13]),32);
        bufp->chgIData(oldp+48,(vlSelfRef.core_ls_tb__DOT__er_v[14]),32);
        bufp->chgIData(oldp+49,(vlSelfRef.core_ls_tb__DOT__er_v[15]),32);
        bufp->chgIData(oldp+50,(vlSelfRef.core_ls_tb__DOT__er_v[16]),32);
        bufp->chgIData(oldp+51,(vlSelfRef.core_ls_tb__DOT__er_v[17]),32);
        bufp->chgIData(oldp+52,(vlSelfRef.core_ls_tb__DOT__er_v[18]),32);
        bufp->chgIData(oldp+53,(vlSelfRef.core_ls_tb__DOT__er_v[19]),32);
        bufp->chgIData(oldp+54,(vlSelfRef.core_ls_tb__DOT__er_v[20]),32);
        bufp->chgIData(oldp+55,(vlSelfRef.core_ls_tb__DOT__er_v[21]),32);
        bufp->chgIData(oldp+56,(vlSelfRef.core_ls_tb__DOT__er_v[22]),32);
        bufp->chgIData(oldp+57,(vlSelfRef.core_ls_tb__DOT__er_v[23]),32);
        bufp->chgIData(oldp+58,(vlSelfRef.core_ls_tb__DOT__er_v[24]),32);
        bufp->chgIData(oldp+59,(vlSelfRef.core_ls_tb__DOT__er_v[25]),32);
        bufp->chgIData(oldp+60,(vlSelfRef.core_ls_tb__DOT__er_v[26]),32);
        bufp->chgIData(oldp+61,(vlSelfRef.core_ls_tb__DOT__er_v[27]),32);
        bufp->chgIData(oldp+62,(vlSelfRef.core_ls_tb__DOT__es_a[0]),32);
        bufp->chgIData(oldp+63,(vlSelfRef.core_ls_tb__DOT__es_a[1]),32);
        bufp->chgIData(oldp+64,(vlSelfRef.core_ls_tb__DOT__es_a[2]),32);
        bufp->chgIData(oldp+65,(vlSelfRef.core_ls_tb__DOT__es_d[0]),32);
        bufp->chgIData(oldp+66,(vlSelfRef.core_ls_tb__DOT__es_d[1]),32);
        bufp->chgIData(oldp+67,(vlSelfRef.core_ls_tb__DOT__es_d[2]),32);
    }
    if (VL_UNLIKELY((vlSelfRef.__VtraceActivity[5U]))) {
        bufp->chgIData(oldp+68,(vlSelfRef.core_ls_tb__DOT__u_core__DOT__u_pc__DOT__pc),32);
        bufp->chgIData(oldp+69,(vlSelfRef.core_ls_tb__DOT__u_core__DOT__exmem_alu_y),32);
        bufp->chgIData(oldp+70,(vlSelfRef.core_ls_tb__DOT__u_core__DOT__u_lsu__DOT__wdata),32);
        bufp->chgCData(oldp+71,(vlSelfRef.core_ls_tb__DOT__u_core__DOT__u_lsu__DOT__wstrb),4);
        bufp->chgBit(oldp+72,(vlSelfRef.core_ls_tb__DOT__u_core__DOT__u_lsu__DOT__mem_write));
        bufp->chgBit(oldp+73,(((::IData)(vlSelfRef.core_ls_tb__DOT__u_core__DOT__exmem_valid) 
                               & (::IData)(vlSelfRef.core_ls_tb__DOT__u_core__DOT__exmem_mem_read))));
        bufp->chgBit(oldp+74,(vlSelfRef.core_ls_tb__DOT__u_core__DOT__memwb_valid));
        bufp->chgIData(oldp+75,(vlSelfRef.core_ls_tb__DOT__u_core__DOT__fd_instr),32);
        bufp->chgIData(oldp+76,(vlSelfRef.core_ls_tb__DOT__u_core__DOT__fd_pc),32);
        bufp->chgBit(oldp+77,(vlSelfRef.core_ls_tb__DOT__u_core__DOT__fd_valid));
        bufp->chgIData(oldp+78,(vlSelfRef.core_ls_tb__DOT__u_core__DOT__dx_pc),32);
        bufp->chgIData(oldp+79,(vlSelfRef.core_ls_tb__DOT__u_core__DOT__dx_rs1_val),32);
        bufp->chgIData(oldp+80,(vlSelfRef.core_ls_tb__DOT__u_core__DOT__dx_rs2_val),32);
        bufp->chgIData(oldp+81,(vlSelfRef.core_ls_tb__DOT__u_core__DOT__dx_imm),32);
        bufp->chgCData(oldp+82,(vlSelfRef.core_ls_tb__DOT__u_core__DOT__dx_rs1),5);
        bufp->chgCData(oldp+83,(vlSelfRef.core_ls_tb__DOT__u_core__DOT__dx_rs2),5);
        bufp->chgCData(oldp+84,(vlSelfRef.core_ls_tb__DOT__u_core__DOT__dx_rd),5);
        bufp->chgCData(oldp+85,(vlSelfRef.core_ls_tb__DOT__u_core__DOT__dx_funct3),3);
        bufp->chgCData(oldp+86,(vlSelfRef.core_ls_tb__DOT__u_core__DOT__dx_alu_op),4);
        bufp->chgCData(oldp+87,(vlSelfRef.core_ls_tb__DOT__u_core__DOT__dx_a_sel),2);
        bufp->chgCData(oldp+88,(vlSelfRef.core_ls_tb__DOT__u_core__DOT__dx_wb_sel),2);
        bufp->chgBit(oldp+89,(vlSelfRef.core_ls_tb__DOT__u_core__DOT__dx_b_imm));
        bufp->chgBit(oldp+90,(vlSelfRef.core_ls_tb__DOT__u_core__DOT__dx_reg_write));
        bufp->chgBit(oldp+91,(vlSelfRef.core_ls_tb__DOT__u_core__DOT__dx_mem_read));
        bufp->chgBit(oldp+92,(vlSelfRef.core_ls_tb__DOT__u_core__DOT__dx_mem_write));
        bufp->chgBit(oldp+93,(vlSelfRef.core_ls_tb__DOT__u_core__DOT__dx_is_branch));
        bufp->chgBit(oldp+94,(vlSelfRef.core_ls_tb__DOT__u_core__DOT__dx_is_jal));
        bufp->chgBit(oldp+95,(vlSelfRef.core_ls_tb__DOT__u_core__DOT__dx_is_jalr));
        bufp->chgBit(oldp+96,(vlSelfRef.core_ls_tb__DOT__u_core__DOT__dx_valid));
        bufp->chgIData(oldp+97,(vlSelfRef.core_ls_tb__DOT__u_core__DOT__exmem_store_data),32);
        bufp->chgIData(oldp+98,(vlSelfRef.core_ls_tb__DOT__u_core__DOT__exmem_pc4),32);
        bufp->chgCData(oldp+99,(vlSelfRef.core_ls_tb__DOT__u_core__DOT__exmem_rd),5);
        bufp->chgCData(oldp+100,(vlSelfRef.core_ls_tb__DOT__u_core__DOT__exmem_funct3),3);
        bufp->chgCData(oldp+101,(vlSelfRef.core_ls_tb__DOT__u_core__DOT__exmem_wb_sel),2);
        bufp->chgBit(oldp+102,(vlSelfRef.core_ls_tb__DOT__u_core__DOT__exmem_reg_write));
        bufp->chgBit(oldp+103,(vlSelfRef.core_ls_tb__DOT__u_core__DOT__exmem_mem_read));
        bufp->chgBit(oldp+104,(vlSelfRef.core_ls_tb__DOT__u_core__DOT__exmem_mem_write));
        bufp->chgBit(oldp+105,(vlSelfRef.core_ls_tb__DOT__u_core__DOT__exmem_valid));
        bufp->chgIData(oldp+106,(vlSelfRef.core_ls_tb__DOT__u_core__DOT__memwb_wdata),32);
        bufp->chgCData(oldp+107,(vlSelfRef.core_ls_tb__DOT__u_core__DOT__memwb_rd),5);
        bufp->chgBit(oldp+108,(vlSelfRef.core_ls_tb__DOT__u_core__DOT__memwb_reg_write));
        bufp->chgBit(oldp+109,(vlSelfRef.core_ls_tb__DOT__u_core__DOT__u_pc__DOT__stall));
        bufp->chgBit(oldp+110,(vlSelfRef.core_ls_tb__DOT__u_core__DOT__u_pc__DOT__redirect));
        bufp->chgIData(oldp+111,(((::IData)(vlSelfRef.core_ls_tb__DOT__u_core__DOT__dx_is_jalr)
                                   ? (0xfffffffeU & vlSelfRef.core_ls_tb__DOT__u_core__DOT__u_alu__DOT__y)
                                   : (vlSelfRef.core_ls_tb__DOT__u_core__DOT__dx_pc 
                                      + vlSelfRef.core_ls_tb__DOT__u_core__DOT__dx_imm))),32);
        bufp->chgBit(oldp+112,(vlSelfRef.core_ls_tb__DOT__u_core__DOT__u_rf__DOT__we));
        bufp->chgBit(oldp+113,(((::IData)(vlSelfRef.core_ls_tb__DOT__u_core__DOT__exmem_valid) 
                                & (::IData)(vlSelfRef.core_ls_tb__DOT__u_core__DOT__exmem_reg_write))));
        bufp->chgCData(oldp+114,((0x0000001fU & (vlSelfRef.core_ls_tb__DOT__u_core__DOT__fd_instr 
                                                 >> 0x0000000fU))),5);
        bufp->chgCData(oldp+115,((0x0000001fU & (vlSelfRef.core_ls_tb__DOT__u_core__DOT__fd_instr 
                                                 >> 0x00000014U))),5);
        bufp->chgCData(oldp+116,((0x0000001fU & (vlSelfRef.core_ls_tb__DOT__u_core__DOT__fd_instr 
                                                 >> 7U))),5);
        bufp->chgCData(oldp+117,((7U & (vlSelfRef.core_ls_tb__DOT__u_core__DOT__fd_instr 
                                        >> 0x0000000cU))),3);
        bufp->chgCData(oldp+118,(((0x00000040U & vlSelfRef.core_ls_tb__DOT__u_core__DOT__fd_instr)
                                   ? (1U & (- (::IData)(
                                                        ((::IData)(vlSelfRef.__Vdfg_Regularize_1280) 
                                                         & ((3U 
                                                             == 
                                                             (3U 
                                                              & vlSelfRef.core_ls_tb__DOT__u_core__DOT__fd_instr)) 
                                                            & (::IData)(vlSelfRef.__Vdfg_Regularize_1289))))))
                                   : ((0x00000020U 
                                       & vlSelfRef.core_ls_tb__DOT__u_core__DOT__fd_instr)
                                       ? (((::IData)(
                                                     (0x40000000U 
                                                      == 
                                                      (0x40007000U 
                                                       & vlSelfRef.core_ls_tb__DOT__u_core__DOT__fd_instr)))
                                            ? 1U : (::IData)(vlSelfRef.core_ls_tb__DOT__u_core__DOT__u_decode__DOT__funct3_alu)) 
                                          & (::IData)(vlSelfRef.__Vdfg_Regularize_1295))
                                       : ((::IData)(vlSelfRef.core_ls_tb__DOT__u_core__DOT__u_decode__DOT__funct3_alu) 
                                          & (::IData)(vlSelfRef.__Vdfg_Regularize_1295))))),4);
        bufp->chgCData(oldp+119,((((0x00000020U & vlSelfRef.core_ls_tb__DOT__u_core__DOT__fd_instr)
                                    ? (2U & ((- (::IData)((::IData)(vlSelfRef.__Vdfg_Regularize_1291))) 
                                             & (- (::IData)(
                                                            (7U 
                                                             == 
                                                             (7U 
                                                              & vlSelfRef.core_ls_tb__DOT__u_core__DOT__fd_instr))))))
                                    : (1U & ((- (::IData)(
                                                          ((vlSelfRef.core_ls_tb__DOT__u_core__DOT__fd_instr 
                                                            >> 4U) 
                                                           & (::IData)(vlSelfRef.__Vdfg_Regularize_1293)))) 
                                             & (- (::IData)(
                                                            (3U 
                                                             == 
                                                             (3U 
                                                              & vlSelfRef.core_ls_tb__DOT__u_core__DOT__fd_instr))))))) 
                                  & (- (::IData)((1U 
                                                  & (~ 
                                                     (vlSelfRef.core_ls_tb__DOT__u_core__DOT__fd_instr 
                                                      >> 6U))))))),2);
        bufp->chgCData(oldp+120,(((0x00000040U & vlSelfRef.core_ls_tb__DOT__u_core__DOT__fd_instr)
                                   ? (2U & ((- (::IData)((::IData)(vlSelfRef.__Vdfg_Regularize_1289))) 
                                            & (- (::IData)(
                                                           (7U 
                                                            == 
                                                            (7U 
                                                             & vlSelfRef.core_ls_tb__DOT__u_core__DOT__fd_instr))))))
                                   : (1U & ((- (::IData)((::IData)(
                                                                   ((0U 
                                                                     == 
                                                                     (0x00000030U 
                                                                      & vlSelfRef.core_ls_tb__DOT__u_core__DOT__fd_instr)) 
                                                                    & (::IData)(vlSelfRef.__Vdfg_Regularize_1280))))) 
                                            & (- (::IData)(
                                                           (3U 
                                                            == 
                                                            (3U 
                                                             & vlSelfRef.core_ls_tb__DOT__u_core__DOT__fd_instr)))))))),2);
        bufp->chgBit(oldp+121,(((0x00000040U & vlSelfRef.core_ls_tb__DOT__u_core__DOT__fd_instr)
                                 ? ((vlSelfRef.core_ls_tb__DOT__u_core__DOT__fd_instr 
                                     >> 5U) & (::IData)(vlSelfRef.__Vdfg_Regularize_1296))
                                 : ((0x00000020U & vlSelfRef.core_ls_tb__DOT__u_core__DOT__fd_instr)
                                     ? ((0x00000010U 
                                         & vlSelfRef.core_ls_tb__DOT__u_core__DOT__fd_instr)
                                         ? (::IData)(vlSelfRef.__Vdfg_Regularize_1297)
                                         : (::IData)(vlSelfRef.__Vdfg_Regularize_1282))
                                     : (::IData)(vlSelfRef.__Vdfg_Regularize_1286)))));
        bufp->chgBit(oldp+122,(((0x00000040U & vlSelfRef.core_ls_tb__DOT__u_core__DOT__fd_instr)
                                 ? ((vlSelfRef.core_ls_tb__DOT__u_core__DOT__fd_instr 
                                     >> 5U) & (::IData)(vlSelfRef.__Vdfg_Regularize_1290))
                                 : ((0x00000020U & vlSelfRef.core_ls_tb__DOT__u_core__DOT__fd_instr)
                                     ? ((vlSelfRef.core_ls_tb__DOT__u_core__DOT__fd_instr 
                                         >> 4U) & (::IData)(vlSelfRef.__Vdfg_Regularize_1281))
                                     : (::IData)(vlSelfRef.__Vdfg_Regularize_1286)))));
        bufp->chgBit(oldp+123,(((~ (vlSelfRef.core_ls_tb__DOT__u_core__DOT__fd_instr 
                                    >> 5U)) & (::IData)(vlSelfRef.__Vdfg_Regularize_1302))));
        bufp->chgBit(oldp+124,(((vlSelfRef.core_ls_tb__DOT__u_core__DOT__fd_instr 
                                 >> 5U) & (::IData)(vlSelfRef.__Vdfg_Regularize_1302))));
        bufp->chgBit(oldp+125,((::IData)(((0x00000060U 
                                           == (0x00000060U 
                                               & vlSelfRef.core_ls_tb__DOT__u_core__DOT__fd_instr)) 
                                          & (::IData)(vlSelfRef.__Vdfg_Regularize_1298)))));
        bufp->chgBit(oldp+126,((::IData)(((0x00000068U 
                                           == (0x00000068U 
                                               & vlSelfRef.core_ls_tb__DOT__u_core__DOT__fd_instr)) 
                                          & (::IData)(vlSelfRef.__Vdfg_Regularize_1290)))));
        bufp->chgBit(oldp+127,((::IData)(((0x00000060U 
                                           == (0x00000060U 
                                               & vlSelfRef.core_ls_tb__DOT__u_core__DOT__fd_instr)) 
                                          & (::IData)(vlSelfRef.__Vdfg_Regularize_1296)))));
        bufp->chgIData(oldp+128,(vlSelfRef.core_ls_tb__DOT__u_core__DOT__u_imm__DOT__imm),32);
        bufp->chgBit(oldp+129,((1U & (~ ((0x37U == 
                                          (0x0000007fU 
                                           & vlSelfRef.core_ls_tb__DOT__u_core__DOT__fd_instr)) 
                                         | ((0x17U 
                                             == (0x0000007fU 
                                                 & vlSelfRef.core_ls_tb__DOT__u_core__DOT__fd_instr)) 
                                            | (0x6fU 
                                               == (0x0000007fU 
                                                   & vlSelfRef.core_ls_tb__DOT__u_core__DOT__fd_instr))))))));
        bufp->chgBit(oldp+130,(((0x33U == (0x0000007fU 
                                           & vlSelfRef.core_ls_tb__DOT__u_core__DOT__fd_instr)) 
                                | ((0x23U == (0x0000007fU 
                                              & vlSelfRef.core_ls_tb__DOT__u_core__DOT__fd_instr)) 
                                   | (0x63U == (0x0000007fU 
                                                & vlSelfRef.core_ls_tb__DOT__u_core__DOT__fd_instr))))));
        bufp->chgBit(oldp+131,(vlSelfRef.core_ls_tb__DOT__u_core__DOT__u_fwd__DOT__fwd1_m));
        bufp->chgBit(oldp+132,(((~ (::IData)(vlSelfRef.core_ls_tb__DOT__u_core__DOT__u_fwd__DOT__fwd1_m)) 
                                & (((::IData)(vlSelfRef.core_ls_tb__DOT__u_core__DOT__memwb_rd) 
                                    == (::IData)(vlSelfRef.core_ls_tb__DOT__u_core__DOT__dx_rs1)) 
                                   & (::IData)(vlSelfRef.__Vdfg_Regularize_1279)))));
        bufp->chgBit(oldp+133,(vlSelfRef.core_ls_tb__DOT__u_core__DOT__u_fwd__DOT__fwd2_m));
        bufp->chgBit(oldp+134,(((~ (::IData)(vlSelfRef.core_ls_tb__DOT__u_core__DOT__u_fwd__DOT__fwd2_m)) 
                                & (((::IData)(vlSelfRef.core_ls_tb__DOT__u_core__DOT__memwb_rd) 
                                    == (::IData)(vlSelfRef.core_ls_tb__DOT__u_core__DOT__dx_rs2)) 
                                   & (::IData)(vlSelfRef.__Vdfg_Regularize_1279)))));
        bufp->chgIData(oldp+135,(vlSelfRef.core_ls_tb__DOT__u_core__DOT__mem_fwd_val),32);
        bufp->chgIData(oldp+136,(vlSelfRef.core_ls_tb__DOT__u_core__DOT__u_branch__DOT__a),32);
        bufp->chgIData(oldp+137,(vlSelfRef.core_ls_tb__DOT__u_core__DOT__u_branch__DOT__b),32);
        bufp->chgIData(oldp+138,(vlSelfRef.core_ls_tb__DOT__u_core__DOT__u_alu__DOT__a),32);
        bufp->chgIData(oldp+139,(vlSelfRef.core_ls_tb__DOT__u_core__DOT__u_alu__DOT__b),32);
        bufp->chgIData(oldp+140,(vlSelfRef.core_ls_tb__DOT__u_core__DOT__u_alu__DOT__y),32);
        bufp->chgBit(oldp+141,(((4U & (::IData)(vlSelfRef.core_ls_tb__DOT__u_core__DOT__dx_funct3))
                                 ? ((2U & (::IData)(vlSelfRef.core_ls_tb__DOT__u_core__DOT__dx_funct3))
                                     ? ((1U & (::IData)(vlSelfRef.core_ls_tb__DOT__u_core__DOT__dx_funct3))
                                         ? (vlSelfRef.core_ls_tb__DOT__u_core__DOT__u_branch__DOT__a 
                                            >= vlSelfRef.core_ls_tb__DOT__u_core__DOT__u_branch__DOT__b)
                                         : (vlSelfRef.core_ls_tb__DOT__u_core__DOT__u_branch__DOT__a 
                                            < vlSelfRef.core_ls_tb__DOT__u_core__DOT__u_branch__DOT__b))
                                     : ((1U & (::IData)(vlSelfRef.core_ls_tb__DOT__u_core__DOT__dx_funct3))
                                         ? VL_GTES_III(32, vlSelfRef.core_ls_tb__DOT__u_core__DOT__u_branch__DOT__a, vlSelfRef.core_ls_tb__DOT__u_core__DOT__u_branch__DOT__b)
                                         : VL_LTS_III(32, vlSelfRef.core_ls_tb__DOT__u_core__DOT__u_branch__DOT__a, vlSelfRef.core_ls_tb__DOT__u_core__DOT__u_branch__DOT__b)))
                                 : ((~ ((::IData)(vlSelfRef.core_ls_tb__DOT__u_core__DOT__dx_funct3) 
                                        >> 1U)) & (
                                                   (1U 
                                                    & (::IData)(vlSelfRef.core_ls_tb__DOT__u_core__DOT__dx_funct3))
                                                    ? 
                                                   (vlSelfRef.core_ls_tb__DOT__u_core__DOT__u_branch__DOT__a 
                                                    != vlSelfRef.core_ls_tb__DOT__u_core__DOT__u_branch__DOT__b)
                                                    : 
                                                   (vlSelfRef.core_ls_tb__DOT__u_core__DOT__u_branch__DOT__a 
                                                    == vlSelfRef.core_ls_tb__DOT__u_core__DOT__u_branch__DOT__b))))));
        bufp->chgCData(oldp+142,((0x0000007fU & vlSelfRef.core_ls_tb__DOT__u_core__DOT__fd_instr)),7);
        bufp->chgCData(oldp+143,(vlSelfRef.core_ls_tb__DOT__u_core__DOT__u_decode__DOT__funct3_alu),4);
        bufp->chgBit(oldp+144,((((::IData)(vlSelfRef.core_ls_tb__DOT__u_core__DOT__memwb_rd) 
                                 == (::IData)(vlSelfRef.core_ls_tb__DOT__u_core__DOT__dx_rs1)) 
                                & (::IData)(vlSelfRef.__Vdfg_Regularize_1279))));
        bufp->chgBit(oldp+145,((((::IData)(vlSelfRef.core_ls_tb__DOT__u_core__DOT__memwb_rd) 
                                 == (::IData)(vlSelfRef.core_ls_tb__DOT__u_core__DOT__dx_rs2)) 
                                & (::IData)(vlSelfRef.__Vdfg_Regularize_1279))));
        bufp->chgCData(oldp+146,((3U & vlSelfRef.core_ls_tb__DOT__u_core__DOT__exmem_alu_y)),2);
    }
    bufp->chgBit(oldp+147,(vlSelfRef.core_ls_tb__DOT__clk));
    bufp->chgBit(oldp+148,(vlSelfRef.core_ls_tb__DOT__rst_n));
    bufp->chgIData(oldp+149,(((0x00010000U > vlSelfRef.core_ls_tb__DOT__u_core__DOT__u_pc__DOT__pc)
                               ? vlSelfRef.core_ls_tb__DOT__mem
                              [(0x00003fffU & (vlSelfRef.core_ls_tb__DOT__u_core__DOT__u_pc__DOT__pc 
                                               >> 2U))]
                               : 0U)),32);
    bufp->chgIData(oldp+150,(vlSelfRef.core_ls_tb__DOT__u_core__DOT__u_lsu__DOT__mem_rdata),32);
    bufp->chgIData(oldp+151,((((0x1eU >= (0x0000001fU 
                                          & ((vlSelfRef.core_ls_tb__DOT__u_core__DOT__fd_instr 
                                              >> 0x0000000fU) 
                                             - (::IData)(1U)))) 
                               & (0U != (0x0000001fU 
                                         & (vlSelfRef.core_ls_tb__DOT__u_core__DOT__fd_instr 
                                            >> 0x0000000fU))))
                               ? vlSelfRef.core_ls_tb__DOT__u_core__DOT__u_rf__DOT__regs
                              [(0x0000001fU & ((vlSelfRef.core_ls_tb__DOT__u_core__DOT__fd_instr 
                                                >> 0x0000000fU) 
                                               - (::IData)(1U)))]
                               : 0U)),32);
    bufp->chgIData(oldp+152,((((0x1eU >= (0x0000001fU 
                                          & ((vlSelfRef.core_ls_tb__DOT__u_core__DOT__fd_instr 
                                              >> 0x00000014U) 
                                             - (::IData)(1U)))) 
                               & (0U != (0x0000001fU 
                                         & (vlSelfRef.core_ls_tb__DOT__u_core__DOT__fd_instr 
                                            >> 0x00000014U))))
                               ? vlSelfRef.core_ls_tb__DOT__u_core__DOT__u_rf__DOT__regs
                              [(0x0000001fU & ((vlSelfRef.core_ls_tb__DOT__u_core__DOT__fd_instr 
                                                >> 0x00000014U) 
                                               - (::IData)(1U)))]
                               : 0U)),32);
    bufp->chgIData(oldp+153,(((((::IData)(vlSelfRef.core_ls_tb__DOT__u_core__DOT__memwb_rd) 
                                == (0x0000001fU & (vlSelfRef.core_ls_tb__DOT__u_core__DOT__fd_instr 
                                                   >> 0x0000000fU))) 
                               & (::IData)(vlSelfRef.__Vdfg_Regularize_1279))
                               ? vlSelfRef.core_ls_tb__DOT__u_core__DOT__memwb_wdata
                               : (((0x1eU >= (0x0000001fU 
                                              & ((vlSelfRef.core_ls_tb__DOT__u_core__DOT__fd_instr 
                                                  >> 0x0000000fU) 
                                                 - (::IData)(1U)))) 
                                   & (0U != (0x0000001fU 
                                             & (vlSelfRef.core_ls_tb__DOT__u_core__DOT__fd_instr 
                                                >> 0x0000000fU))))
                                   ? vlSelfRef.core_ls_tb__DOT__u_core__DOT__u_rf__DOT__regs
                                  [(0x0000001fU & (
                                                   (vlSelfRef.core_ls_tb__DOT__u_core__DOT__fd_instr 
                                                    >> 0x0000000fU) 
                                                   - (::IData)(1U)))]
                                   : 0U))),32);
    bufp->chgIData(oldp+154,(((((::IData)(vlSelfRef.core_ls_tb__DOT__u_core__DOT__memwb_rd) 
                                == (0x0000001fU & (vlSelfRef.core_ls_tb__DOT__u_core__DOT__fd_instr 
                                                   >> 0x00000014U))) 
                               & (::IData)(vlSelfRef.__Vdfg_Regularize_1279))
                               ? vlSelfRef.core_ls_tb__DOT__u_core__DOT__memwb_wdata
                               : (((0x1eU >= (0x0000001fU 
                                              & ((vlSelfRef.core_ls_tb__DOT__u_core__DOT__fd_instr 
                                                  >> 0x00000014U) 
                                                 - (::IData)(1U)))) 
                                   & (0U != (0x0000001fU 
                                             & (vlSelfRef.core_ls_tb__DOT__u_core__DOT__fd_instr 
                                                >> 0x00000014U))))
                                   ? vlSelfRef.core_ls_tb__DOT__u_core__DOT__u_rf__DOT__regs
                                  [(0x0000001fU & (
                                                   (vlSelfRef.core_ls_tb__DOT__u_core__DOT__fd_instr 
                                                    >> 0x00000014U) 
                                                   - (::IData)(1U)))]
                                   : 0U))),32);
    bufp->chgIData(oldp+155,(((4U & (::IData)(vlSelfRef.core_ls_tb__DOT__u_core__DOT__exmem_funct3))
                               ? ((- (::IData)((1U 
                                                & (~ 
                                                   ((::IData)(vlSelfRef.core_ls_tb__DOT__u_core__DOT__exmem_funct3) 
                                                    >> 1U))))) 
                                  & ((0x0000ff00U & 
                                      (vlSelfRef.core_ls_tb__DOT__u_core__DOT__u_lsu__DOT__shifted 
                                       & ((- (::IData)(
                                                       (1U 
                                                        & (::IData)(vlSelfRef.core_ls_tb__DOT__u_core__DOT__exmem_funct3)))) 
                                          << 8U))) 
                                     | (0x000000ffU 
                                        & vlSelfRef.core_ls_tb__DOT__u_core__DOT__u_lsu__DOT__shifted)))
                               : ((2U & (::IData)(vlSelfRef.core_ls_tb__DOT__u_core__DOT__exmem_funct3))
                                   ? (vlSelfRef.core_ls_tb__DOT__u_core__DOT__u_lsu__DOT__mem_rdata 
                                      & (- (::IData)(
                                                     (1U 
                                                      & (~ (::IData)(vlSelfRef.core_ls_tb__DOT__u_core__DOT__exmem_funct3))))))
                                   : ((((1U & (::IData)(vlSelfRef.core_ls_tb__DOT__u_core__DOT__exmem_funct3))
                                         ? ((0x00ffff00U 
                                             & ((- (::IData)(
                                                             (1U 
                                                              & (vlSelfRef.core_ls_tb__DOT__u_core__DOT__u_lsu__DOT__shifted 
                                                                 >> 0x0000000fU)))) 
                                                << 8U)) 
                                            | (0x000000ffU 
                                               & (vlSelfRef.core_ls_tb__DOT__u_core__DOT__u_lsu__DOT__shifted 
                                                  >> 8U)))
                                         : (- (::IData)(
                                                        (1U 
                                                         & (vlSelfRef.core_ls_tb__DOT__u_core__DOT__u_lsu__DOT__shifted 
                                                            >> 7U))))) 
                                       << 8U) | (0x000000ffU 
                                                 & vlSelfRef.core_ls_tb__DOT__u_core__DOT__u_lsu__DOT__shifted))))),32);
    bufp->chgIData(oldp+156,(((1U == (::IData)(vlSelfRef.core_ls_tb__DOT__u_core__DOT__exmem_wb_sel))
                               ? ((4U & (::IData)(vlSelfRef.core_ls_tb__DOT__u_core__DOT__exmem_funct3))
                                   ? ((- (::IData)(
                                                   (1U 
                                                    & (~ 
                                                       ((::IData)(vlSelfRef.core_ls_tb__DOT__u_core__DOT__exmem_funct3) 
                                                        >> 1U))))) 
                                      & ((0x0000ff00U 
                                          & (vlSelfRef.core_ls_tb__DOT__u_core__DOT__u_lsu__DOT__shifted 
                                             & ((- (::IData)(
                                                             (1U 
                                                              & (::IData)(vlSelfRef.core_ls_tb__DOT__u_core__DOT__exmem_funct3)))) 
                                                << 8U))) 
                                         | (0x000000ffU 
                                            & vlSelfRef.core_ls_tb__DOT__u_core__DOT__u_lsu__DOT__shifted)))
                                   : ((2U & (::IData)(vlSelfRef.core_ls_tb__DOT__u_core__DOT__exmem_funct3))
                                       ? (vlSelfRef.core_ls_tb__DOT__u_core__DOT__u_lsu__DOT__mem_rdata 
                                          & (- (::IData)(
                                                         (1U 
                                                          & (~ (::IData)(vlSelfRef.core_ls_tb__DOT__u_core__DOT__exmem_funct3))))))
                                       : ((((1U & (::IData)(vlSelfRef.core_ls_tb__DOT__u_core__DOT__exmem_funct3))
                                             ? ((0x00ffff00U 
                                                 & ((- (::IData)(
                                                                 (1U 
                                                                  & (vlSelfRef.core_ls_tb__DOT__u_core__DOT__u_lsu__DOT__shifted 
                                                                     >> 0x0000000fU)))) 
                                                    << 8U)) 
                                                | (0x000000ffU 
                                                   & (vlSelfRef.core_ls_tb__DOT__u_core__DOT__u_lsu__DOT__shifted 
                                                      >> 8U)))
                                             : (- (::IData)(
                                                            (1U 
                                                             & (vlSelfRef.core_ls_tb__DOT__u_core__DOT__u_lsu__DOT__shifted 
                                                                >> 7U))))) 
                                           << 8U) | 
                                          (0x000000ffU 
                                           & vlSelfRef.core_ls_tb__DOT__u_core__DOT__u_lsu__DOT__shifted))))
                               : vlSelfRef.core_ls_tb__DOT__u_core__DOT__mem_fwd_val)),32);
    bufp->chgIData(oldp+157,(vlSelfRef.core_ls_tb__DOT__u_core__DOT__u_lsu__DOT__shifted),32);
    Vcore_ls_tb___024root__trace_chg_dtype____0(vlSelf, bufp, 158, vlSelfRef.core_ls_tb__DOT__u_core__DOT__u_rf__DOT__regs);
}

void Vcore_ls_tb___024root__trace_chg_dtype____0(Vcore_ls_tb___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const ::VlUnpacked<::IData/*31:0*/, 31>& __VdtypeVar) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcore_ls_tb___024root__trace_chg_dtype____0\n"); );
    Vcore_ls_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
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

void Vcore_ls_tb___024root__trace_cleanup(void* voidSelf, VerilatedVcd* /*unused*/) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcore_ls_tb___024root__trace_cleanup\n"); );
    // Body
    Vcore_ls_tb___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vcore_ls_tb___024root*>(voidSelf);
    Vcore_ls_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    vlSymsp->__Vm_activity = false;
    vlSymsp->vlInst.TOP.__VtraceActivity[0U] = 0U;
    vlSymsp->vlInst.TOP.__VtraceActivity[1U] = 0U;
    vlSymsp->vlInst.TOP.__VtraceActivity[2U] = 0U;
    vlSymsp->vlInst.TOP.__VtraceActivity[3U] = 0U;
    vlSymsp->vlInst.TOP.__VtraceActivity[4U] = 0U;
    vlSymsp->vlInst.TOP.__VtraceActivity[5U] = 0U;
}
