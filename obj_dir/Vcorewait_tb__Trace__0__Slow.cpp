// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals

#include "verilated_vcd_c.h"
#include "Vcorewait_tb__Syms.h"


VL_ATTR_COLD void Vcorewait_tb___024root__trace_init_dtype____0(Vcorewait_tb___024root* vlSelf, VerilatedVcd* tracep, const char* name, uint32_t fidx, uint32_t c, VerilatedTraceSigDirection direction);

VL_ATTR_COLD void Vcorewait_tb___024root__trace_init_sub__TOP__0(Vcorewait_tb___024root* vlSelf, VerilatedVcd* tracep) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcorewait_tb___024root__trace_init_sub__TOP__0\n"); );
    Vcorewait_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    const int c = vlSymsp->__Vm_baseCode;
    VL_TRACE_PUSH_PREFIX(tracep, "corewait_tb", VerilatedTracePrefixType::SCOPE_MODULE, 0, 0);
    VL_TRACE_DECL_BIT(tracep,c+93,0,"clk",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+94,0,"rst_n",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+9,0,"imem_addr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+95,0,"imem_rdata",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+10,0,"dmem_addr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+11,0,"dmem_wdata",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+96,0,"dmem_rdata",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+12,0,"dmem_wstrb",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 3,0);
    VL_TRACE_DECL_BIT(tracep,c+13,0,"dmem_we",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+14,0,"dmem_re",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+15,0,"retire",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+0,0,"imem_ready",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+16,0,"dmem_ready",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+135,0,"MAXWAIT",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+1,0,"seed",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+2,0,"dwait",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+3,0,"dcnt",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+4,0,"waits",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+5,0,"cycles",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+6,0,"retired",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+7,0,"failed",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+8,0,"cn",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, 31,0);
    VL_TRACE_DECL_BIT(tracep,c+0,0,"ifetch_ok",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_PUSH_PREFIX(tracep, "u_core", VerilatedTracePrefixType::SCOPE_MODULE, 0, 0);
    VL_TRACE_DECL_BIT(tracep,c+93,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+94,0,"rst_n",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+9,0,"imem_addr",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+95,0,"imem_rdata",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BIT(tracep,c+0,0,"imem_ready",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+10,0,"dmem_addr",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+11,0,"dmem_wdata",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+12,0,"dmem_wstrb",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 3,0);
    VL_TRACE_DECL_BIT(tracep,c+13,0,"dmem_we",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+14,0,"dmem_re",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+96,0,"dmem_rdata",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BIT(tracep,c+16,0,"dmem_ready",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+15,0,"retire",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+136,0,"NOP",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+17,0,"fd_instr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+18,0,"fd_pc",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BIT(tracep,c+19,0,"fd_valid",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+20,0,"hold",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+21,0,"dx_pc",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+22,0,"dx_rs1_val",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+23,0,"dx_rs2_val",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+24,0,"dx_imm",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+25,0,"dx_rs1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 4,0);
    VL_TRACE_DECL_BUS(tracep,c+26,0,"dx_rs2",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 4,0);
    VL_TRACE_DECL_BUS(tracep,c+27,0,"dx_rd",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 4,0);
    VL_TRACE_DECL_BUS(tracep,c+28,0,"dx_funct3",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 2,0);
    VL_TRACE_DECL_BUS(tracep,c+29,0,"dx_alu_op",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 3,0);
    VL_TRACE_DECL_BUS(tracep,c+30,0,"dx_a_sel",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 1,0);
    VL_TRACE_DECL_BUS(tracep,c+31,0,"dx_wb_sel",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 1,0);
    VL_TRACE_DECL_BIT(tracep,c+32,0,"dx_b_imm",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+33,0,"dx_reg_write",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+34,0,"dx_mem_read",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+35,0,"dx_mem_write",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+36,0,"dx_is_branch",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+37,0,"dx_is_jal",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+38,0,"dx_is_jalr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+39,0,"dx_valid",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+10,0,"exmem_alu_y",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+40,0,"exmem_store_data",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+41,0,"exmem_pc4",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+42,0,"exmem_rd",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 4,0);
    VL_TRACE_DECL_BUS(tracep,c+43,0,"exmem_funct3",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 2,0);
    VL_TRACE_DECL_BUS(tracep,c+44,0,"exmem_wb_sel",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 1,0);
    VL_TRACE_DECL_BIT(tracep,c+45,0,"exmem_reg_write",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+46,0,"exmem_mem_read",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+47,0,"exmem_mem_write",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+48,0,"exmem_valid",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+49,0,"memwb_wdata",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+50,0,"memwb_rd",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 4,0);
    VL_TRACE_DECL_BIT(tracep,c+51,0,"memwb_valid",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+52,0,"memwb_reg_write",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+53,0,"stall",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+54,0,"redirect",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+55,0,"target",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BIT(tracep,c+56,0,"rf_we",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+57,0,"mem_we",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+58,0,"rs1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 4,0);
    VL_TRACE_DECL_BUS(tracep,c+59,0,"rs2",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 4,0);
    VL_TRACE_DECL_BUS(tracep,c+60,0,"rd",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 4,0);
    VL_TRACE_DECL_BUS(tracep,c+61,0,"funct3",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 2,0);
    VL_TRACE_DECL_BUS(tracep,c+62,0,"alu_op",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 3,0);
    VL_TRACE_DECL_BUS(tracep,c+63,0,"a_sel",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 1,0);
    VL_TRACE_DECL_BUS(tracep,c+64,0,"wb_sel",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 1,0);
    VL_TRACE_DECL_BIT(tracep,c+65,0,"b_imm",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+66,0,"reg_write",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+67,0,"mem_read",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+68,0,"mem_write",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+69,0,"is_branch",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+70,0,"is_jal",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+71,0,"is_jalr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+72,0,"imm",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+97,0,"rd1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+98,0,"rd2",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+99,0,"id_rs1_val",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+100,0,"id_rs2_val",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BIT(tracep,c+73,0,"uses_rs1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+74,0,"uses_rs2",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+75,0,"fwd1_m",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+76,0,"fwd1_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+77,0,"fwd2_m",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+78,0,"fwd2_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+79,0,"mem_fwd_val",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+80,0,"ex_rs1_val",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+81,0,"ex_rs2_val",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+82,0,"alu_a",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+83,0,"alu_b",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+84,0,"alu_y",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BIT(tracep,c+85,0,"take",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+101,0,"load_data",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+102,0,"mem_result",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_PUSH_PREFIX(tracep, "u_alu", VerilatedTracePrefixType::SCOPE_MODULE, 0, 0);
    VL_TRACE_DECL_BUS(tracep,c+29,0,"op",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 3,0);
    VL_TRACE_DECL_BUS(tracep,c+82,0,"a",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+83,0,"b",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+84,0,"y",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+137,0,"ALU_ADD",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 3,0);
    VL_TRACE_DECL_BUS(tracep,c+138,0,"ALU_SUB",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 3,0);
    VL_TRACE_DECL_BUS(tracep,c+139,0,"ALU_SLL",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 3,0);
    VL_TRACE_DECL_BUS(tracep,c+140,0,"ALU_SLT",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 3,0);
    VL_TRACE_DECL_BUS(tracep,c+141,0,"ALU_SLTU",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 3,0);
    VL_TRACE_DECL_BUS(tracep,c+142,0,"ALU_XOR",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 3,0);
    VL_TRACE_DECL_BUS(tracep,c+143,0,"ALU_SRL",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 3,0);
    VL_TRACE_DECL_BUS(tracep,c+144,0,"ALU_SRA",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 3,0);
    VL_TRACE_DECL_BUS(tracep,c+145,0,"ALU_OR",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 3,0);
    VL_TRACE_DECL_BUS(tracep,c+146,0,"ALU_AND",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 3,0);
    VL_TRACE_POP_PREFIX(tracep);
    VL_TRACE_PUSH_PREFIX(tracep, "u_branch", VerilatedTracePrefixType::SCOPE_MODULE, 0, 0);
    VL_TRACE_DECL_BUS(tracep,c+28,0,"funct3",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 2,0);
    VL_TRACE_DECL_BUS(tracep,c+80,0,"a",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+81,0,"b",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BIT(tracep,c+85,0,"take",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+147,0,"BEQ",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 2,0);
    VL_TRACE_DECL_BUS(tracep,c+148,0,"BNE",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 2,0);
    VL_TRACE_DECL_BUS(tracep,c+149,0,"BLT",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 2,0);
    VL_TRACE_DECL_BUS(tracep,c+150,0,"BGE",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 2,0);
    VL_TRACE_DECL_BUS(tracep,c+151,0,"BLTU",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 2,0);
    VL_TRACE_DECL_BUS(tracep,c+152,0,"BGEU",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 2,0);
    VL_TRACE_POP_PREFIX(tracep);
    VL_TRACE_PUSH_PREFIX(tracep, "u_decode", VerilatedTracePrefixType::SCOPE_MODULE, 0, 0);
    VL_TRACE_DECL_BUS(tracep,c+17,0,"instr",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+58,0,"rs1",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 4,0);
    VL_TRACE_DECL_BUS(tracep,c+59,0,"rs2",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 4,0);
    VL_TRACE_DECL_BUS(tracep,c+60,0,"rd",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 4,0);
    VL_TRACE_DECL_BUS(tracep,c+61,0,"funct3",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 2,0);
    VL_TRACE_DECL_BUS(tracep,c+62,0,"alu_op",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 3,0);
    VL_TRACE_DECL_BUS(tracep,c+63,0,"a_sel",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 1,0);
    VL_TRACE_DECL_BIT(tracep,c+65,0,"b_imm",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+66,0,"reg_write",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+64,0,"wb_sel",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 1,0);
    VL_TRACE_DECL_BIT(tracep,c+67,0,"mem_read",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+68,0,"mem_write",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+69,0,"is_branch",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+70,0,"is_jal",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+71,0,"is_jalr",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+153,0,"unused_ok",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+137,0,"ALU_ADD",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 3,0);
    VL_TRACE_DECL_BUS(tracep,c+138,0,"ALU_SUB",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 3,0);
    VL_TRACE_DECL_BUS(tracep,c+139,0,"ALU_SLL",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 3,0);
    VL_TRACE_DECL_BUS(tracep,c+140,0,"ALU_SLT",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 3,0);
    VL_TRACE_DECL_BUS(tracep,c+141,0,"ALU_SLTU",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 3,0);
    VL_TRACE_DECL_BUS(tracep,c+142,0,"ALU_XOR",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 3,0);
    VL_TRACE_DECL_BUS(tracep,c+143,0,"ALU_SRL",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 3,0);
    VL_TRACE_DECL_BUS(tracep,c+144,0,"ALU_SRA",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 3,0);
    VL_TRACE_DECL_BUS(tracep,c+145,0,"ALU_OR",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 3,0);
    VL_TRACE_DECL_BUS(tracep,c+146,0,"ALU_AND",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 3,0);
    VL_TRACE_DECL_BUS(tracep,c+154,0,"OP_LUI",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 6,0);
    VL_TRACE_DECL_BUS(tracep,c+155,0,"OP_AUIPC",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 6,0);
    VL_TRACE_DECL_BUS(tracep,c+156,0,"OP_JAL",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 6,0);
    VL_TRACE_DECL_BUS(tracep,c+157,0,"OP_JALR",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 6,0);
    VL_TRACE_DECL_BUS(tracep,c+158,0,"OP_BRANCH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 6,0);
    VL_TRACE_DECL_BUS(tracep,c+159,0,"OP_LOAD",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 6,0);
    VL_TRACE_DECL_BUS(tracep,c+160,0,"OP_STORE",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 6,0);
    VL_TRACE_DECL_BUS(tracep,c+161,0,"OP_IMM",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 6,0);
    VL_TRACE_DECL_BUS(tracep,c+162,0,"OP_REG",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 6,0);
    VL_TRACE_DECL_BUS(tracep,c+86,0,"opcode",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 6,0);
    VL_TRACE_DECL_BUS(tracep,c+87,0,"funct3_alu",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 3,0);
    VL_TRACE_POP_PREFIX(tracep);
    VL_TRACE_PUSH_PREFIX(tracep, "u_fwd", VerilatedTracePrefixType::SCOPE_MODULE, 0, 0);
    VL_TRACE_DECL_BIT(tracep,c+57,0,"m_we",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+42,0,"m_rd",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 4,0);
    VL_TRACE_DECL_BIT(tracep,c+56,0,"w_we",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+50,0,"w_rd",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 4,0);
    VL_TRACE_DECL_BUS(tracep,c+25,0,"rs1",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 4,0);
    VL_TRACE_DECL_BUS(tracep,c+26,0,"rs2",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 4,0);
    VL_TRACE_DECL_BIT(tracep,c+75,0,"fwd1_m",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+76,0,"fwd1_w",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+77,0,"fwd2_m",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+78,0,"fwd2_w",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+75,0,"m1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+77,0,"m2",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+88,0,"w1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+89,0,"w2",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_POP_PREFIX(tracep);
    VL_TRACE_PUSH_PREFIX(tracep, "u_imm", VerilatedTracePrefixType::SCOPE_MODULE, 0, 0);
    VL_TRACE_DECL_BUS(tracep,c+17,0,"instr",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+72,0,"imm",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+86,0,"opcode",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 6,0);
    VL_TRACE_POP_PREFIX(tracep);
    VL_TRACE_PUSH_PREFIX(tracep, "u_lsu", VerilatedTracePrefixType::SCOPE_MODULE, 0, 0);
    VL_TRACE_DECL_BUS(tracep,c+43,0,"funct3",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 2,0);
    VL_TRACE_DECL_BUS(tracep,c+90,0,"byte_off",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 1,0);
    VL_TRACE_DECL_BIT(tracep,c+13,0,"mem_write",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+40,0,"store_data",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+12,0,"wstrb",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 3,0);
    VL_TRACE_DECL_BUS(tracep,c+11,0,"wdata",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+96,0,"mem_rdata",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+101,0,"load_data",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+147,0,"FUN_B",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 2,0);
    VL_TRACE_DECL_BUS(tracep,c+148,0,"FUN_H",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 2,0);
    VL_TRACE_DECL_BUS(tracep,c+163,0,"FUN_W",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 2,0);
    VL_TRACE_DECL_BUS(tracep,c+149,0,"FUN_BU",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 2,0);
    VL_TRACE_DECL_BUS(tracep,c+150,0,"FUN_HU",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 2,0);
    VL_TRACE_DECL_BUS(tracep,c+103,0,"shifted",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BIT(tracep,c+153,0,"unused_ok",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_POP_PREFIX(tracep);
    VL_TRACE_PUSH_PREFIX(tracep, "u_pc", VerilatedTracePrefixType::SCOPE_MODULE, 0, 0);
    VL_TRACE_DECL_BUS(tracep,c+164,0,"RESET_PC",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BIT(tracep,c+93,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+94,0,"rst_n",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+91,0,"redirect",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+92,0,"target",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+9,0,"pc",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_POP_PREFIX(tracep);
    VL_TRACE_PUSH_PREFIX(tracep, "u_rf", VerilatedTracePrefixType::SCOPE_MODULE, 0, 0);
    VL_TRACE_DECL_BIT(tracep,c+93,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+58,0,"ra1",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 4,0);
    VL_TRACE_DECL_BUS(tracep,c+59,0,"ra2",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 4,0);
    VL_TRACE_DECL_BUS(tracep,c+97,0,"rd1",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+98,0,"rd2",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BIT(tracep,c+56,0,"we",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+50,0,"wa",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 4,0);
    VL_TRACE_DECL_BUS(tracep,c+49,0,"wd",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);

    Vcorewait_tb___024root__trace_init_dtype____0(vlSelf, tracep, "regs", 0, c+104, VerilatedTraceSigDirection::NONE);
    VL_TRACE_POP_PREFIX(tracep);
    VL_TRACE_POP_PREFIX(tracep);
    VL_TRACE_POP_PREFIX(tracep);
}

VL_ATTR_COLD void Vcorewait_tb___024root__trace_init_dtype_sub____0(Vcorewait_tb___024root* vlSelf, VerilatedVcd* tracep, const char* name, uint32_t fidx, uint32_t c, VerilatedTraceSigDirection direction);

VL_ATTR_COLD void Vcorewait_tb___024root__trace_init_dtype____0(Vcorewait_tb___024root* vlSelf, VerilatedVcd* tracep, const char* name, uint32_t fidx, uint32_t c, VerilatedTraceSigDirection direction) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcorewait_tb___024root__trace_init_dtype____0\n"); );
    Vcorewait_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Vcorewait_tb___024root__trace_init_dtype_sub____0(vlSelf, tracep, name, fidx, c, direction);
}

VL_ATTR_COLD void Vcorewait_tb___024root__trace_init_dtype_sub____0(Vcorewait_tb___024root* vlSelf, VerilatedVcd* tracep, const char* name, uint32_t fidx, uint32_t c, VerilatedTraceSigDirection direction) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcorewait_tb___024root__trace_init_dtype_sub____0\n"); );
    Vcorewait_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    VL_TRACE_PUSH_PREFIX(tracep, name, VerilatedTracePrefixType::ARRAY_UNPACKED, 31, 1);
    for (int i = 0; i < 31; ++i) {
        VL_TRACE_DECL_BUS_ARRAY(tracep,c+0+i*1,fidx,"",-1, direction, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, (31 - i), 31,0);
    }
    VL_TRACE_POP_PREFIX(tracep);
}

VL_ATTR_COLD void Vcorewait_tb___024root__trace_init_top(Vcorewait_tb___024root* vlSelf, VerilatedVcd* tracep) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcorewait_tb___024root__trace_init_top\n"); );
    Vcorewait_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Vcorewait_tb___024root__trace_init_sub__TOP__0(vlSelf, tracep);
}

VL_ATTR_COLD void Vcorewait_tb___024root__trace_const_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
VL_ATTR_COLD void Vcorewait_tb___024root__trace_full_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
void Vcorewait_tb___024root__trace_chg_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
void Vcorewait_tb___024root__trace_cleanup(void* voidSelf, VerilatedVcd* /*unused*/);

VL_ATTR_COLD void Vcorewait_tb___024root__trace_register(Vcorewait_tb___024root* vlSelf, VerilatedVcd* tracep) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcorewait_tb___024root__trace_register\n"); );
    Vcorewait_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    tracep->addConstCb(&Vcorewait_tb___024root__trace_const_0, 0, vlSelf);
    tracep->addFullCb(&Vcorewait_tb___024root__trace_full_0, 0, vlSelf);
    tracep->addChgCb(&Vcorewait_tb___024root__trace_chg_0, 0, vlSelf);
    tracep->addCleanupCb(&Vcorewait_tb___024root__trace_cleanup, vlSelf);
}

VL_ATTR_COLD void Vcorewait_tb___024root__trace_const_0_sub_0(Vcorewait_tb___024root* vlSelf, VerilatedVcd::Buffer* bufp);

VL_ATTR_COLD void Vcorewait_tb___024root__trace_const_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcorewait_tb___024root__trace_const_0\n"); );
    // Body
    Vcorewait_tb___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vcorewait_tb___024root*>(voidSelf);
    Vcorewait_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    Vcorewait_tb___024root__trace_const_0_sub_0((&vlSymsp->vlInst.TOP), bufp);
}

VL_ATTR_COLD void Vcorewait_tb___024root__trace_const_0_sub_0(Vcorewait_tb___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcorewait_tb___024root__trace_const_0_sub_0\n"); );
    Vcorewait_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode);
    bufp->fullIData(oldp+135,(3U),32);
    bufp->fullIData(oldp+136,(0x00000013U),32);
    bufp->fullCData(oldp+137,(0U),4);
    bufp->fullCData(oldp+138,(1U),4);
    bufp->fullCData(oldp+139,(2U),4);
    bufp->fullCData(oldp+140,(3U),4);
    bufp->fullCData(oldp+141,(4U),4);
    bufp->fullCData(oldp+142,(5U),4);
    bufp->fullCData(oldp+143,(6U),4);
    bufp->fullCData(oldp+144,(7U),4);
    bufp->fullCData(oldp+145,(8U),4);
    bufp->fullCData(oldp+146,(9U),4);
    bufp->fullCData(oldp+147,(0U),3);
    bufp->fullCData(oldp+148,(1U),3);
    bufp->fullCData(oldp+149,(4U),3);
    bufp->fullCData(oldp+150,(5U),3);
    bufp->fullCData(oldp+151,(6U),3);
    bufp->fullCData(oldp+152,(7U),3);
    bufp->fullBit(oldp+153,(0U));
    bufp->fullCData(oldp+154,(0x37U),7);
    bufp->fullCData(oldp+155,(0x17U),7);
    bufp->fullCData(oldp+156,(0x6fU),7);
    bufp->fullCData(oldp+157,(0x67U),7);
    bufp->fullCData(oldp+158,(0x63U),7);
    bufp->fullCData(oldp+159,(3U),7);
    bufp->fullCData(oldp+160,(0x23U),7);
    bufp->fullCData(oldp+161,(0x13U),7);
    bufp->fullCData(oldp+162,(0x33U),7);
    bufp->fullCData(oldp+163,(2U),3);
    bufp->fullIData(oldp+164,(0U),32);
}

VL_ATTR_COLD void Vcorewait_tb___024root__trace_full_0_sub_0(Vcorewait_tb___024root* vlSelf, VerilatedVcd::Buffer* bufp);

VL_ATTR_COLD void Vcorewait_tb___024root__trace_full_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcorewait_tb___024root__trace_full_0\n"); );
    // Body
    Vcorewait_tb___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vcorewait_tb___024root*>(voidSelf);
    Vcorewait_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    Vcorewait_tb___024root__trace_full_0_sub_0((&vlSymsp->vlInst.TOP), bufp);
}

VL_ATTR_COLD void Vcorewait_tb___024root__trace_full_dtype____0(Vcorewait_tb___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const ::VlUnpacked<::IData/*31:0*/, 31>& __VdtypeVar);

VL_ATTR_COLD void Vcorewait_tb___024root__trace_full_0_sub_0(Vcorewait_tb___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcorewait_tb___024root__trace_full_0_sub_0\n"); );
    Vcorewait_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode);
    bufp->fullBit(oldp+0,(vlSelfRef.corewait_tb__DOT__ifetch_ok));
    bufp->fullIData(oldp+1,(vlSelfRef.corewait_tb__DOT__seed),32);
    bufp->fullIData(oldp+2,(vlSelfRef.corewait_tb__DOT__dwait),32);
    bufp->fullIData(oldp+3,(vlSelfRef.corewait_tb__DOT__dcnt),32);
    bufp->fullIData(oldp+4,(vlSelfRef.corewait_tb__DOT__waits),32);
    bufp->fullIData(oldp+5,(vlSelfRef.corewait_tb__DOT__cycles),32);
    bufp->fullIData(oldp+6,(vlSelfRef.corewait_tb__DOT__retired),32);
    bufp->fullIData(oldp+7,(vlSelfRef.corewait_tb__DOT__failed),32);
    bufp->fullIData(oldp+8,(vlSelfRef.corewait_tb__DOT__cn),32);
    bufp->fullIData(oldp+9,(vlSelfRef.corewait_tb__DOT__u_core__DOT__u_pc__DOT__pc),32);
    bufp->fullIData(oldp+10,(vlSelfRef.corewait_tb__DOT__u_core__DOT__exmem_alu_y),32);
    bufp->fullIData(oldp+11,(vlSelfRef.corewait_tb__DOT__u_core__DOT__u_lsu__DOT__wdata),32);
    bufp->fullCData(oldp+12,(vlSelfRef.corewait_tb__DOT__u_core__DOT__u_lsu__DOT__wstrb),4);
    bufp->fullBit(oldp+13,(vlSelfRef.corewait_tb__DOT__u_core__DOT__u_lsu__DOT__mem_write));
    bufp->fullBit(oldp+14,(vlSelfRef.corewait_tb__DOT__u_core__DOT__dmem_re));
    bufp->fullBit(oldp+15,(vlSelfRef.corewait_tb__DOT__u_core__DOT__retire));
    bufp->fullBit(oldp+16,(vlSelfRef.corewait_tb__DOT__u_core__DOT__dmem_ready));
    bufp->fullIData(oldp+17,(vlSelfRef.corewait_tb__DOT__u_core__DOT__fd_instr),32);
    bufp->fullIData(oldp+18,(vlSelfRef.corewait_tb__DOT__u_core__DOT__fd_pc),32);
    bufp->fullBit(oldp+19,(vlSelfRef.corewait_tb__DOT__u_core__DOT__fd_valid));
    bufp->fullBit(oldp+20,((1U & (~ (::IData)(vlSelfRef.__Vdfg_Regularize_1307)))));
    bufp->fullIData(oldp+21,(vlSelfRef.corewait_tb__DOT__u_core__DOT__dx_pc),32);
    bufp->fullIData(oldp+22,(vlSelfRef.corewait_tb__DOT__u_core__DOT__dx_rs1_val),32);
    bufp->fullIData(oldp+23,(vlSelfRef.corewait_tb__DOT__u_core__DOT__dx_rs2_val),32);
    bufp->fullIData(oldp+24,(vlSelfRef.corewait_tb__DOT__u_core__DOT__dx_imm),32);
    bufp->fullCData(oldp+25,(vlSelfRef.corewait_tb__DOT__u_core__DOT__dx_rs1),5);
    bufp->fullCData(oldp+26,(vlSelfRef.corewait_tb__DOT__u_core__DOT__dx_rs2),5);
    bufp->fullCData(oldp+27,(vlSelfRef.corewait_tb__DOT__u_core__DOT__dx_rd),5);
    bufp->fullCData(oldp+28,(vlSelfRef.corewait_tb__DOT__u_core__DOT__dx_funct3),3);
    bufp->fullCData(oldp+29,(vlSelfRef.corewait_tb__DOT__u_core__DOT__dx_alu_op),4);
    bufp->fullCData(oldp+30,(vlSelfRef.corewait_tb__DOT__u_core__DOT__dx_a_sel),2);
    bufp->fullCData(oldp+31,(vlSelfRef.corewait_tb__DOT__u_core__DOT__dx_wb_sel),2);
    bufp->fullBit(oldp+32,(vlSelfRef.corewait_tb__DOT__u_core__DOT__dx_b_imm));
    bufp->fullBit(oldp+33,(vlSelfRef.corewait_tb__DOT__u_core__DOT__dx_reg_write));
    bufp->fullBit(oldp+34,(vlSelfRef.corewait_tb__DOT__u_core__DOT__dx_mem_read));
    bufp->fullBit(oldp+35,(vlSelfRef.corewait_tb__DOT__u_core__DOT__dx_mem_write));
    bufp->fullBit(oldp+36,(vlSelfRef.corewait_tb__DOT__u_core__DOT__dx_is_branch));
    bufp->fullBit(oldp+37,(vlSelfRef.corewait_tb__DOT__u_core__DOT__dx_is_jal));
    bufp->fullBit(oldp+38,(vlSelfRef.corewait_tb__DOT__u_core__DOT__dx_is_jalr));
    bufp->fullBit(oldp+39,(vlSelfRef.corewait_tb__DOT__u_core__DOT__dx_valid));
    bufp->fullIData(oldp+40,(vlSelfRef.corewait_tb__DOT__u_core__DOT__exmem_store_data),32);
    bufp->fullIData(oldp+41,(vlSelfRef.corewait_tb__DOT__u_core__DOT__exmem_pc4),32);
    bufp->fullCData(oldp+42,(vlSelfRef.corewait_tb__DOT__u_core__DOT__exmem_rd),5);
    bufp->fullCData(oldp+43,(vlSelfRef.corewait_tb__DOT__u_core__DOT__exmem_funct3),3);
    bufp->fullCData(oldp+44,(vlSelfRef.corewait_tb__DOT__u_core__DOT__exmem_wb_sel),2);
    bufp->fullBit(oldp+45,(vlSelfRef.corewait_tb__DOT__u_core__DOT__exmem_reg_write));
    bufp->fullBit(oldp+46,(vlSelfRef.corewait_tb__DOT__u_core__DOT__exmem_mem_read));
    bufp->fullBit(oldp+47,(vlSelfRef.corewait_tb__DOT__u_core__DOT__exmem_mem_write));
    bufp->fullBit(oldp+48,(vlSelfRef.corewait_tb__DOT__u_core__DOT__exmem_valid));
    bufp->fullIData(oldp+49,(vlSelfRef.corewait_tb__DOT__u_core__DOT__memwb_wdata),32);
    bufp->fullCData(oldp+50,(vlSelfRef.corewait_tb__DOT__u_core__DOT__memwb_rd),5);
    bufp->fullBit(oldp+51,(vlSelfRef.corewait_tb__DOT__u_core__DOT__memwb_valid));
    bufp->fullBit(oldp+52,(vlSelfRef.corewait_tb__DOT__u_core__DOT__memwb_reg_write));
    bufp->fullBit(oldp+53,(vlSelfRef.corewait_tb__DOT__u_core__DOT__stall));
    bufp->fullBit(oldp+54,(vlSelfRef.corewait_tb__DOT__u_core__DOT__redirect));
    bufp->fullIData(oldp+55,(((::IData)(vlSelfRef.corewait_tb__DOT__u_core__DOT__dx_is_jalr)
                               ? (0xfffffffeU & vlSelfRef.corewait_tb__DOT__u_core__DOT__u_alu__DOT__y)
                               : (vlSelfRef.corewait_tb__DOT__u_core__DOT__dx_pc 
                                  + vlSelfRef.corewait_tb__DOT__u_core__DOT__dx_imm))),32);
    bufp->fullBit(oldp+56,(vlSelfRef.corewait_tb__DOT__u_core__DOT__u_rf__DOT__we));
    bufp->fullBit(oldp+57,(((::IData)(vlSelfRef.corewait_tb__DOT__u_core__DOT__exmem_valid) 
                            & (::IData)(vlSelfRef.corewait_tb__DOT__u_core__DOT__exmem_reg_write))));
    bufp->fullCData(oldp+58,((0x0000001fU & (vlSelfRef.corewait_tb__DOT__u_core__DOT__fd_instr 
                                             >> 0x0000000fU))),5);
    bufp->fullCData(oldp+59,((0x0000001fU & (vlSelfRef.corewait_tb__DOT__u_core__DOT__fd_instr 
                                             >> 0x00000014U))),5);
    bufp->fullCData(oldp+60,((0x0000001fU & (vlSelfRef.corewait_tb__DOT__u_core__DOT__fd_instr 
                                             >> 7U))),5);
    bufp->fullCData(oldp+61,((7U & (vlSelfRef.corewait_tb__DOT__u_core__DOT__fd_instr 
                                    >> 0x0000000cU))),3);
    bufp->fullCData(oldp+62,(((0x00000040U & vlSelfRef.corewait_tb__DOT__u_core__DOT__fd_instr)
                               ? (1U & (- (::IData)(
                                                    ((::IData)(vlSelfRef.__Vdfg_Regularize_1284) 
                                                     & ((3U 
                                                         == 
                                                         (3U 
                                                          & vlSelfRef.corewait_tb__DOT__u_core__DOT__fd_instr)) 
                                                        & (::IData)(vlSelfRef.__Vdfg_Regularize_1294))))))
                               : ((0x00000020U & vlSelfRef.corewait_tb__DOT__u_core__DOT__fd_instr)
                                   ? (((::IData)((0x40000000U 
                                                  == 
                                                  (0x40007000U 
                                                   & vlSelfRef.corewait_tb__DOT__u_core__DOT__fd_instr)))
                                        ? 1U : (::IData)(vlSelfRef.corewait_tb__DOT__u_core__DOT__u_decode__DOT__funct3_alu)) 
                                      & (::IData)(vlSelfRef.__Vdfg_Regularize_1300))
                                   : ((::IData)(vlSelfRef.corewait_tb__DOT__u_core__DOT__u_decode__DOT__funct3_alu) 
                                      & (::IData)(vlSelfRef.__Vdfg_Regularize_1300))))),4);
    bufp->fullCData(oldp+63,((((0x00000020U & vlSelfRef.corewait_tb__DOT__u_core__DOT__fd_instr)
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
                              & (- (::IData)((1U & 
                                              (~ (vlSelfRef.corewait_tb__DOT__u_core__DOT__fd_instr 
                                                  >> 6U))))))),2);
    bufp->fullCData(oldp+64,(((0x00000040U & vlSelfRef.corewait_tb__DOT__u_core__DOT__fd_instr)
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
    bufp->fullBit(oldp+65,(((0x00000040U & vlSelfRef.corewait_tb__DOT__u_core__DOT__fd_instr)
                             ? ((vlSelfRef.corewait_tb__DOT__u_core__DOT__fd_instr 
                                 >> 5U) & (::IData)(vlSelfRef.__Vdfg_Regularize_1301))
                             : ((0x00000020U & vlSelfRef.corewait_tb__DOT__u_core__DOT__fd_instr)
                                 ? ((0x00000010U & vlSelfRef.corewait_tb__DOT__u_core__DOT__fd_instr)
                                     ? (::IData)(vlSelfRef.__Vdfg_Regularize_1302)
                                     : (::IData)(vlSelfRef.__Vdfg_Regularize_1286))
                                 : (::IData)(vlSelfRef.__Vdfg_Regularize_1291)))));
    bufp->fullBit(oldp+66,(((0x00000040U & vlSelfRef.corewait_tb__DOT__u_core__DOT__fd_instr)
                             ? ((vlSelfRef.corewait_tb__DOT__u_core__DOT__fd_instr 
                                 >> 5U) & (::IData)(vlSelfRef.__Vdfg_Regularize_1295))
                             : ((0x00000020U & vlSelfRef.corewait_tb__DOT__u_core__DOT__fd_instr)
                                 ? ((vlSelfRef.corewait_tb__DOT__u_core__DOT__fd_instr 
                                     >> 4U) & (::IData)(vlSelfRef.__Vdfg_Regularize_1285))
                                 : (::IData)(vlSelfRef.__Vdfg_Regularize_1291)))));
    bufp->fullBit(oldp+67,(((~ (vlSelfRef.corewait_tb__DOT__u_core__DOT__fd_instr 
                                >> 5U)) & (::IData)(vlSelfRef.__Vdfg_Regularize_1308))));
    bufp->fullBit(oldp+68,(((vlSelfRef.corewait_tb__DOT__u_core__DOT__fd_instr 
                             >> 5U) & (::IData)(vlSelfRef.__Vdfg_Regularize_1308))));
    bufp->fullBit(oldp+69,((::IData)(((0x00000060U 
                                       == (0x00000060U 
                                           & vlSelfRef.corewait_tb__DOT__u_core__DOT__fd_instr)) 
                                      & (::IData)(vlSelfRef.__Vdfg_Regularize_1303)))));
    bufp->fullBit(oldp+70,((::IData)(((0x00000068U 
                                       == (0x00000068U 
                                           & vlSelfRef.corewait_tb__DOT__u_core__DOT__fd_instr)) 
                                      & (::IData)(vlSelfRef.__Vdfg_Regularize_1295)))));
    bufp->fullBit(oldp+71,((::IData)(((0x00000060U 
                                       == (0x00000060U 
                                           & vlSelfRef.corewait_tb__DOT__u_core__DOT__fd_instr)) 
                                      & (::IData)(vlSelfRef.__Vdfg_Regularize_1301)))));
    bufp->fullIData(oldp+72,(vlSelfRef.corewait_tb__DOT__u_core__DOT__u_imm__DOT__imm),32);
    bufp->fullBit(oldp+73,((1U & (~ ((0x37U == (0x0000007fU 
                                                & vlSelfRef.corewait_tb__DOT__u_core__DOT__fd_instr)) 
                                     | ((0x17U == (0x0000007fU 
                                                   & vlSelfRef.corewait_tb__DOT__u_core__DOT__fd_instr)) 
                                        | (0x6fU == 
                                           (0x0000007fU 
                                            & vlSelfRef.corewait_tb__DOT__u_core__DOT__fd_instr))))))));
    bufp->fullBit(oldp+74,(((0x33U == (0x0000007fU 
                                       & vlSelfRef.corewait_tb__DOT__u_core__DOT__fd_instr)) 
                            | ((0x23U == (0x0000007fU 
                                          & vlSelfRef.corewait_tb__DOT__u_core__DOT__fd_instr)) 
                               | (0x63U == (0x0000007fU 
                                            & vlSelfRef.corewait_tb__DOT__u_core__DOT__fd_instr))))));
    bufp->fullBit(oldp+75,(vlSelfRef.corewait_tb__DOT__u_core__DOT__u_fwd__DOT__fwd1_m));
    bufp->fullBit(oldp+76,(((~ (::IData)(vlSelfRef.corewait_tb__DOT__u_core__DOT__u_fwd__DOT__fwd1_m)) 
                            & (((::IData)(vlSelfRef.corewait_tb__DOT__u_core__DOT__memwb_rd) 
                                == (::IData)(vlSelfRef.corewait_tb__DOT__u_core__DOT__dx_rs1)) 
                               & (::IData)(vlSelfRef.__Vdfg_Regularize_1283)))));
    bufp->fullBit(oldp+77,(vlSelfRef.corewait_tb__DOT__u_core__DOT__u_fwd__DOT__fwd2_m));
    bufp->fullBit(oldp+78,(((~ (::IData)(vlSelfRef.corewait_tb__DOT__u_core__DOT__u_fwd__DOT__fwd2_m)) 
                            & (((::IData)(vlSelfRef.corewait_tb__DOT__u_core__DOT__memwb_rd) 
                                == (::IData)(vlSelfRef.corewait_tb__DOT__u_core__DOT__dx_rs2)) 
                               & (::IData)(vlSelfRef.__Vdfg_Regularize_1283)))));
    bufp->fullIData(oldp+79,(vlSelfRef.corewait_tb__DOT__u_core__DOT__mem_fwd_val),32);
    bufp->fullIData(oldp+80,(vlSelfRef.corewait_tb__DOT__u_core__DOT__u_branch__DOT__a),32);
    bufp->fullIData(oldp+81,(vlSelfRef.corewait_tb__DOT__u_core__DOT__u_branch__DOT__b),32);
    bufp->fullIData(oldp+82,(vlSelfRef.corewait_tb__DOT__u_core__DOT__u_alu__DOT__a),32);
    bufp->fullIData(oldp+83,(vlSelfRef.corewait_tb__DOT__u_core__DOT__u_alu__DOT__b),32);
    bufp->fullIData(oldp+84,(vlSelfRef.corewait_tb__DOT__u_core__DOT__u_alu__DOT__y),32);
    bufp->fullBit(oldp+85,(((4U & (::IData)(vlSelfRef.corewait_tb__DOT__u_core__DOT__dx_funct3))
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
                                                ? (vlSelfRef.corewait_tb__DOT__u_core__DOT__u_branch__DOT__a 
                                                   != vlSelfRef.corewait_tb__DOT__u_core__DOT__u_branch__DOT__b)
                                                : (vlSelfRef.corewait_tb__DOT__u_core__DOT__u_branch__DOT__a 
                                                   == vlSelfRef.corewait_tb__DOT__u_core__DOT__u_branch__DOT__b))))));
    bufp->fullCData(oldp+86,((0x0000007fU & vlSelfRef.corewait_tb__DOT__u_core__DOT__fd_instr)),7);
    bufp->fullCData(oldp+87,(vlSelfRef.corewait_tb__DOT__u_core__DOT__u_decode__DOT__funct3_alu),4);
    bufp->fullBit(oldp+88,((((::IData)(vlSelfRef.corewait_tb__DOT__u_core__DOT__memwb_rd) 
                             == (::IData)(vlSelfRef.corewait_tb__DOT__u_core__DOT__dx_rs1)) 
                            & (::IData)(vlSelfRef.__Vdfg_Regularize_1283))));
    bufp->fullBit(oldp+89,((((::IData)(vlSelfRef.corewait_tb__DOT__u_core__DOT__memwb_rd) 
                             == (::IData)(vlSelfRef.corewait_tb__DOT__u_core__DOT__dx_rs2)) 
                            & (::IData)(vlSelfRef.__Vdfg_Regularize_1283))));
    bufp->fullCData(oldp+90,((3U & vlSelfRef.corewait_tb__DOT__u_core__DOT__exmem_alu_y)),2);
    bufp->fullBit(oldp+91,(((::IData)(vlSelfRef.corewait_tb__DOT__u_core__DOT__redirect) 
                            | (::IData)(vlSelfRef.__Vdfg_Regularize_1288))));
    bufp->fullIData(oldp+92,(((::IData)(vlSelfRef.__Vdfg_Regularize_1288)
                               ? vlSelfRef.corewait_tb__DOT__u_core__DOT__u_pc__DOT__pc
                               : ((::IData)(vlSelfRef.corewait_tb__DOT__u_core__DOT__dx_is_jalr)
                                   ? (0xfffffffeU & vlSelfRef.corewait_tb__DOT__u_core__DOT__u_alu__DOT__y)
                                   : (vlSelfRef.corewait_tb__DOT__u_core__DOT__dx_pc 
                                      + vlSelfRef.corewait_tb__DOT__u_core__DOT__dx_imm)))),32);
    bufp->fullBit(oldp+93,(vlSelfRef.corewait_tb__DOT__clk));
    bufp->fullBit(oldp+94,(vlSelfRef.corewait_tb__DOT__rst_n));
    bufp->fullIData(oldp+95,(((0x00010000U > vlSelfRef.corewait_tb__DOT__u_core__DOT__u_pc__DOT__pc)
                               ? vlSelfRef.corewait_tb__DOT__mem
                              [(0x00003fffU & (vlSelfRef.corewait_tb__DOT__u_core__DOT__u_pc__DOT__pc 
                                               >> 2U))]
                               : 0U)),32);
    bufp->fullIData(oldp+96,(vlSelfRef.corewait_tb__DOT__u_core__DOT__u_lsu__DOT__mem_rdata),32);
    bufp->fullIData(oldp+97,((((0x1eU >= (0x0000001fU 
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
    bufp->fullIData(oldp+98,((((0x1eU >= (0x0000001fU 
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
    bufp->fullIData(oldp+99,(((((::IData)(vlSelfRef.corewait_tb__DOT__u_core__DOT__memwb_rd) 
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
                                  [(0x0000001fU & (
                                                   (vlSelfRef.corewait_tb__DOT__u_core__DOT__fd_instr 
                                                    >> 0x0000000fU) 
                                                   - (::IData)(1U)))]
                                   : 0U))),32);
    bufp->fullIData(oldp+100,(((((::IData)(vlSelfRef.corewait_tb__DOT__u_core__DOT__memwb_rd) 
                                 == (0x0000001fU & 
                                     (vlSelfRef.corewait_tb__DOT__u_core__DOT__fd_instr 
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
                                   [(0x0000001fU & 
                                     ((vlSelfRef.corewait_tb__DOT__u_core__DOT__fd_instr 
                                       >> 0x00000014U) 
                                      - (::IData)(1U)))]
                                    : 0U))),32);
    bufp->fullIData(oldp+101,(((4U & (::IData)(vlSelfRef.corewait_tb__DOT__u_core__DOT__exmem_funct3))
                                ? ((- (::IData)((1U 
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
                                        << 8U) | (0x000000ffU 
                                                  & vlSelfRef.corewait_tb__DOT__u_core__DOT__u_lsu__DOT__shifted))))),32);
    bufp->fullIData(oldp+102,(((1U == (::IData)(vlSelfRef.corewait_tb__DOT__u_core__DOT__exmem_wb_sel))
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
                                            << 8U) 
                                           | (0x000000ffU 
                                              & vlSelfRef.corewait_tb__DOT__u_core__DOT__u_lsu__DOT__shifted))))
                                : vlSelfRef.corewait_tb__DOT__u_core__DOT__mem_fwd_val)),32);
    bufp->fullIData(oldp+103,(vlSelfRef.corewait_tb__DOT__u_core__DOT__u_lsu__DOT__shifted),32);
    Vcorewait_tb___024root__trace_full_dtype____0(vlSelf, bufp, 104, vlSelfRef.corewait_tb__DOT__u_core__DOT__u_rf__DOT__regs);
}

VL_ATTR_COLD void Vcorewait_tb___024root__trace_full_dtype____0(Vcorewait_tb___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const ::VlUnpacked<::IData/*31:0*/, 31>& __VdtypeVar) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcorewait_tb___024root__trace_full_dtype____0\n"); );
    Vcorewait_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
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
