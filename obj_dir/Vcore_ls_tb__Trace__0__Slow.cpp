// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals

#include "verilated_vcd_c.h"
#include "Vcore_ls_tb__Syms.h"


VL_ATTR_COLD void Vcore_ls_tb___024root__trace_init_dtype____4(Vcore_ls_tb___024root* vlSelf, VerilatedVcd* tracep, const char* name, uint32_t fidx, uint32_t c, VerilatedTraceSigDirection direction);

VL_ATTR_COLD void Vcore_ls_tb___024root__trace_init_sub__TOP__0(Vcore_ls_tb___024root* vlSelf, VerilatedVcd* tracep) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcore_ls_tb___024root__trace_init_sub__TOP__0\n"); );
    Vcore_ls_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    const int c = vlSymsp->__Vm_baseCode;
    VL_TRACE_PUSH_PREFIX(tracep, "core_ls_tb", VerilatedTracePrefixType::SCOPE_MODULE, 0, 0);
    VL_TRACE_DECL_BIT(tracep,c+147,0,"clk",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+148,0,"rst_n",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+68,0,"imem_addr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+149,0,"imem_rdata",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+69,0,"dmem_addr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+70,0,"dmem_wdata",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+150,0,"dmem_rdata",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+71,0,"dmem_wstrb",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 3,0);
    VL_TRACE_DECL_BIT(tracep,c+72,0,"dmem_we",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+73,0,"dmem_re",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+74,0,"retire",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_PUSH_PREFIX(tracep, "er_rd", VerilatedTracePrefixType::ARRAY_UNPACKED, 0, 27);
    for (int i = 0; i < 28; ++i) {
        VL_TRACE_DECL_BUS_ARRAY(tracep,c+6+i*1,0,"",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, (i + 0), 4,0);
    }
    VL_TRACE_POP_PREFIX(tracep);
    VL_TRACE_PUSH_PREFIX(tracep, "er_v", VerilatedTracePrefixType::ARRAY_UNPACKED, 0, 27);
    for (int i = 0; i < 28; ++i) {
        VL_TRACE_DECL_BUS_ARRAY(tracep,c+34+i*1,0,"",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, (i + 0), 31,0);
    }
    VL_TRACE_POP_PREFIX(tracep);
    VL_TRACE_PUSH_PREFIX(tracep, "es_a", VerilatedTracePrefixType::ARRAY_UNPACKED, 0, 2);
    for (int i = 0; i < 3; ++i) {
        VL_TRACE_DECL_BUS_ARRAY(tracep,c+62+i*1,0,"",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, (i + 0), 31,0);
    }
    VL_TRACE_POP_PREFIX(tracep);
    VL_TRACE_PUSH_PREFIX(tracep, "es_d", VerilatedTracePrefixType::ARRAY_UNPACKED, 0, 2);
    for (int i = 0; i < 3; ++i) {
        VL_TRACE_DECL_BUS_ARRAY(tracep,c+65+i*1,0,"",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, (i + 0), 31,0);
    }
    VL_TRACE_POP_PREFIX(tracep);
    VL_TRACE_DECL_BUS(tracep,c+0,0,"ri",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+1,0,"si",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+2,0,"cycles",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+3,0,"retired",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+4,0,"stalls",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+5,0,"failed",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, 31,0);
    VL_TRACE_PUSH_PREFIX(tracep, "u_core", VerilatedTracePrefixType::SCOPE_MODULE, 0, 0);
    VL_TRACE_DECL_BIT(tracep,c+147,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+148,0,"rst_n",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+68,0,"imem_addr",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+149,0,"imem_rdata",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BIT(tracep,c+189,0,"imem_ready",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+69,0,"dmem_addr",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+70,0,"dmem_wdata",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+71,0,"dmem_wstrb",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 3,0);
    VL_TRACE_DECL_BIT(tracep,c+72,0,"dmem_we",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+73,0,"dmem_re",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+150,0,"dmem_rdata",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BIT(tracep,c+189,0,"dmem_ready",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+74,0,"retire",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+190,0,"NOP",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+75,0,"fd_instr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+76,0,"fd_pc",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BIT(tracep,c+77,0,"fd_valid",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+78,0,"dx_pc",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+79,0,"dx_rs1_val",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+80,0,"dx_rs2_val",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+81,0,"dx_imm",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+82,0,"dx_rs1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 4,0);
    VL_TRACE_DECL_BUS(tracep,c+83,0,"dx_rs2",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 4,0);
    VL_TRACE_DECL_BUS(tracep,c+84,0,"dx_rd",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 4,0);
    VL_TRACE_DECL_BUS(tracep,c+85,0,"dx_funct3",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 2,0);
    VL_TRACE_DECL_BUS(tracep,c+86,0,"dx_alu_op",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 3,0);
    VL_TRACE_DECL_BUS(tracep,c+87,0,"dx_a_sel",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 1,0);
    VL_TRACE_DECL_BUS(tracep,c+88,0,"dx_wb_sel",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 1,0);
    VL_TRACE_DECL_BIT(tracep,c+89,0,"dx_b_imm",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+90,0,"dx_reg_write",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+91,0,"dx_mem_read",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+92,0,"dx_mem_write",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+93,0,"dx_is_branch",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+94,0,"dx_is_jal",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+95,0,"dx_is_jalr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+96,0,"dx_valid",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+69,0,"exmem_alu_y",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+97,0,"exmem_store_data",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+98,0,"exmem_pc4",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+99,0,"exmem_rd",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 4,0);
    VL_TRACE_DECL_BUS(tracep,c+100,0,"exmem_funct3",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 2,0);
    VL_TRACE_DECL_BUS(tracep,c+101,0,"exmem_wb_sel",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 1,0);
    VL_TRACE_DECL_BIT(tracep,c+102,0,"exmem_reg_write",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+103,0,"exmem_mem_read",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+104,0,"exmem_mem_write",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+105,0,"exmem_valid",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+106,0,"memwb_wdata",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+107,0,"memwb_rd",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 4,0);
    VL_TRACE_DECL_BIT(tracep,c+74,0,"memwb_valid",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+108,0,"memwb_reg_write",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+109,0,"stall",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+110,0,"redirect",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+111,0,"target",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BIT(tracep,c+112,0,"rf_we",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+113,0,"mem_we",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+114,0,"rs1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 4,0);
    VL_TRACE_DECL_BUS(tracep,c+115,0,"rs2",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 4,0);
    VL_TRACE_DECL_BUS(tracep,c+116,0,"rd",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 4,0);
    VL_TRACE_DECL_BUS(tracep,c+117,0,"funct3",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 2,0);
    VL_TRACE_DECL_BUS(tracep,c+118,0,"alu_op",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 3,0);
    VL_TRACE_DECL_BUS(tracep,c+119,0,"a_sel",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 1,0);
    VL_TRACE_DECL_BUS(tracep,c+120,0,"wb_sel",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 1,0);
    VL_TRACE_DECL_BIT(tracep,c+121,0,"b_imm",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+122,0,"reg_write",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+123,0,"mem_read",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+124,0,"mem_write",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+125,0,"is_branch",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+126,0,"is_jal",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+127,0,"is_jalr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+128,0,"imm",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+151,0,"rd1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+152,0,"rd2",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+153,0,"id_rs1_val",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+154,0,"id_rs2_val",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BIT(tracep,c+129,0,"uses_rs1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+130,0,"uses_rs2",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+131,0,"fwd1_m",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+132,0,"fwd1_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+133,0,"fwd2_m",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+134,0,"fwd2_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+135,0,"mem_fwd_val",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+136,0,"ex_rs1_val",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+137,0,"ex_rs2_val",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+138,0,"alu_a",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+139,0,"alu_b",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+140,0,"alu_y",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BIT(tracep,c+141,0,"take",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+155,0,"load_data",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+156,0,"mem_result",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BIT(tracep,c+191,0,"unused_ok",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_PUSH_PREFIX(tracep, "u_alu", VerilatedTracePrefixType::SCOPE_MODULE, 0, 0);
    VL_TRACE_DECL_BUS(tracep,c+86,0,"op",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 3,0);
    VL_TRACE_DECL_BUS(tracep,c+138,0,"a",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+139,0,"b",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+140,0,"y",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+192,0,"ALU_ADD",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 3,0);
    VL_TRACE_DECL_BUS(tracep,c+193,0,"ALU_SUB",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 3,0);
    VL_TRACE_DECL_BUS(tracep,c+194,0,"ALU_SLL",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 3,0);
    VL_TRACE_DECL_BUS(tracep,c+195,0,"ALU_SLT",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 3,0);
    VL_TRACE_DECL_BUS(tracep,c+196,0,"ALU_SLTU",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 3,0);
    VL_TRACE_DECL_BUS(tracep,c+197,0,"ALU_XOR",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 3,0);
    VL_TRACE_DECL_BUS(tracep,c+198,0,"ALU_SRL",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 3,0);
    VL_TRACE_DECL_BUS(tracep,c+199,0,"ALU_SRA",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 3,0);
    VL_TRACE_DECL_BUS(tracep,c+200,0,"ALU_OR",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 3,0);
    VL_TRACE_DECL_BUS(tracep,c+201,0,"ALU_AND",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 3,0);
    VL_TRACE_POP_PREFIX(tracep);
    VL_TRACE_PUSH_PREFIX(tracep, "u_branch", VerilatedTracePrefixType::SCOPE_MODULE, 0, 0);
    VL_TRACE_DECL_BUS(tracep,c+85,0,"funct3",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 2,0);
    VL_TRACE_DECL_BUS(tracep,c+136,0,"a",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+137,0,"b",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BIT(tracep,c+141,0,"take",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+202,0,"BEQ",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 2,0);
    VL_TRACE_DECL_BUS(tracep,c+203,0,"BNE",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 2,0);
    VL_TRACE_DECL_BUS(tracep,c+204,0,"BLT",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 2,0);
    VL_TRACE_DECL_BUS(tracep,c+205,0,"BGE",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 2,0);
    VL_TRACE_DECL_BUS(tracep,c+206,0,"BLTU",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 2,0);
    VL_TRACE_DECL_BUS(tracep,c+207,0,"BGEU",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 2,0);
    VL_TRACE_POP_PREFIX(tracep);
    VL_TRACE_PUSH_PREFIX(tracep, "u_decode", VerilatedTracePrefixType::SCOPE_MODULE, 0, 0);
    VL_TRACE_DECL_BUS(tracep,c+75,0,"instr",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+114,0,"rs1",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 4,0);
    VL_TRACE_DECL_BUS(tracep,c+115,0,"rs2",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 4,0);
    VL_TRACE_DECL_BUS(tracep,c+116,0,"rd",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 4,0);
    VL_TRACE_DECL_BUS(tracep,c+117,0,"funct3",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 2,0);
    VL_TRACE_DECL_BUS(tracep,c+118,0,"alu_op",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 3,0);
    VL_TRACE_DECL_BUS(tracep,c+119,0,"a_sel",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 1,0);
    VL_TRACE_DECL_BIT(tracep,c+121,0,"b_imm",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+122,0,"reg_write",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+120,0,"wb_sel",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 1,0);
    VL_TRACE_DECL_BIT(tracep,c+123,0,"mem_read",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+124,0,"mem_write",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+125,0,"is_branch",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+126,0,"is_jal",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+127,0,"is_jalr",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+191,0,"unused_ok",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+192,0,"ALU_ADD",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 3,0);
    VL_TRACE_DECL_BUS(tracep,c+193,0,"ALU_SUB",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 3,0);
    VL_TRACE_DECL_BUS(tracep,c+194,0,"ALU_SLL",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 3,0);
    VL_TRACE_DECL_BUS(tracep,c+195,0,"ALU_SLT",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 3,0);
    VL_TRACE_DECL_BUS(tracep,c+196,0,"ALU_SLTU",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 3,0);
    VL_TRACE_DECL_BUS(tracep,c+197,0,"ALU_XOR",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 3,0);
    VL_TRACE_DECL_BUS(tracep,c+198,0,"ALU_SRL",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 3,0);
    VL_TRACE_DECL_BUS(tracep,c+199,0,"ALU_SRA",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 3,0);
    VL_TRACE_DECL_BUS(tracep,c+200,0,"ALU_OR",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 3,0);
    VL_TRACE_DECL_BUS(tracep,c+201,0,"ALU_AND",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 3,0);
    VL_TRACE_DECL_BUS(tracep,c+208,0,"OP_LUI",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 6,0);
    VL_TRACE_DECL_BUS(tracep,c+209,0,"OP_AUIPC",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 6,0);
    VL_TRACE_DECL_BUS(tracep,c+210,0,"OP_JAL",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 6,0);
    VL_TRACE_DECL_BUS(tracep,c+211,0,"OP_JALR",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 6,0);
    VL_TRACE_DECL_BUS(tracep,c+212,0,"OP_BRANCH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 6,0);
    VL_TRACE_DECL_BUS(tracep,c+213,0,"OP_LOAD",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 6,0);
    VL_TRACE_DECL_BUS(tracep,c+214,0,"OP_STORE",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 6,0);
    VL_TRACE_DECL_BUS(tracep,c+215,0,"OP_IMM",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 6,0);
    VL_TRACE_DECL_BUS(tracep,c+216,0,"OP_REG",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 6,0);
    VL_TRACE_DECL_BUS(tracep,c+142,0,"opcode",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 6,0);
    VL_TRACE_DECL_BUS(tracep,c+143,0,"funct3_alu",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 3,0);
    VL_TRACE_POP_PREFIX(tracep);
    VL_TRACE_PUSH_PREFIX(tracep, "u_fwd", VerilatedTracePrefixType::SCOPE_MODULE, 0, 0);
    VL_TRACE_DECL_BIT(tracep,c+113,0,"m_we",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+99,0,"m_rd",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 4,0);
    VL_TRACE_DECL_BIT(tracep,c+112,0,"w_we",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+107,0,"w_rd",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 4,0);
    VL_TRACE_DECL_BUS(tracep,c+82,0,"rs1",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 4,0);
    VL_TRACE_DECL_BUS(tracep,c+83,0,"rs2",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 4,0);
    VL_TRACE_DECL_BIT(tracep,c+131,0,"fwd1_m",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+132,0,"fwd1_w",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+133,0,"fwd2_m",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+134,0,"fwd2_w",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+131,0,"m1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+133,0,"m2",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+144,0,"w1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+145,0,"w2",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_POP_PREFIX(tracep);
    VL_TRACE_PUSH_PREFIX(tracep, "u_imm", VerilatedTracePrefixType::SCOPE_MODULE, 0, 0);
    VL_TRACE_DECL_BUS(tracep,c+75,0,"instr",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+128,0,"imm",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+142,0,"opcode",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 6,0);
    VL_TRACE_POP_PREFIX(tracep);
    VL_TRACE_PUSH_PREFIX(tracep, "u_lsu", VerilatedTracePrefixType::SCOPE_MODULE, 0, 0);
    VL_TRACE_DECL_BUS(tracep,c+100,0,"funct3",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 2,0);
    VL_TRACE_DECL_BUS(tracep,c+146,0,"byte_off",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 1,0);
    VL_TRACE_DECL_BIT(tracep,c+72,0,"mem_write",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+97,0,"store_data",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+71,0,"wstrb",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 3,0);
    VL_TRACE_DECL_BUS(tracep,c+70,0,"wdata",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+150,0,"mem_rdata",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+155,0,"load_data",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+202,0,"FUN_B",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 2,0);
    VL_TRACE_DECL_BUS(tracep,c+203,0,"FUN_H",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 2,0);
    VL_TRACE_DECL_BUS(tracep,c+217,0,"FUN_W",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 2,0);
    VL_TRACE_DECL_BUS(tracep,c+204,0,"FUN_BU",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 2,0);
    VL_TRACE_DECL_BUS(tracep,c+205,0,"FUN_HU",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 2,0);
    VL_TRACE_DECL_BUS(tracep,c+157,0,"shifted",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BIT(tracep,c+191,0,"unused_ok",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_POP_PREFIX(tracep);
    VL_TRACE_PUSH_PREFIX(tracep, "u_pc", VerilatedTracePrefixType::SCOPE_MODULE, 0, 0);
    VL_TRACE_DECL_BUS(tracep,c+218,0,"RESET_PC",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BIT(tracep,c+147,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+148,0,"rst_n",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+110,0,"redirect",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+111,0,"target",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+68,0,"pc",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BIT(tracep,c+109,0,"stall",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_POP_PREFIX(tracep);
    VL_TRACE_PUSH_PREFIX(tracep, "u_rf", VerilatedTracePrefixType::SCOPE_MODULE, 0, 0);
    VL_TRACE_DECL_BIT(tracep,c+147,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+114,0,"ra1",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 4,0);
    VL_TRACE_DECL_BUS(tracep,c+115,0,"ra2",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 4,0);
    VL_TRACE_DECL_BUS(tracep,c+151,0,"rd1",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+152,0,"rd2",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BIT(tracep,c+112,0,"we",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+107,0,"wa",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 4,0);
    VL_TRACE_DECL_BUS(tracep,c+106,0,"wd",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);

    Vcore_ls_tb___024root__trace_init_dtype____4(vlSelf, tracep, "regs", 0, c+158, VerilatedTraceSigDirection::NONE);
    VL_TRACE_POP_PREFIX(tracep);
    VL_TRACE_POP_PREFIX(tracep);
    VL_TRACE_POP_PREFIX(tracep);
}

VL_ATTR_COLD void Vcore_ls_tb___024root__trace_init_dtype_sub____4(Vcore_ls_tb___024root* vlSelf, VerilatedVcd* tracep, const char* name, uint32_t fidx, uint32_t c, VerilatedTraceSigDirection direction);

VL_ATTR_COLD void Vcore_ls_tb___024root__trace_init_dtype____4(Vcore_ls_tb___024root* vlSelf, VerilatedVcd* tracep, const char* name, uint32_t fidx, uint32_t c, VerilatedTraceSigDirection direction) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcore_ls_tb___024root__trace_init_dtype____4\n"); );
    Vcore_ls_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Vcore_ls_tb___024root__trace_init_dtype_sub____4(vlSelf, tracep, name, fidx, c, direction);
}

VL_ATTR_COLD void Vcore_ls_tb___024root__trace_init_dtype_sub____4(Vcore_ls_tb___024root* vlSelf, VerilatedVcd* tracep, const char* name, uint32_t fidx, uint32_t c, VerilatedTraceSigDirection direction) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcore_ls_tb___024root__trace_init_dtype_sub____4\n"); );
    Vcore_ls_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    VL_TRACE_PUSH_PREFIX(tracep, name, VerilatedTracePrefixType::ARRAY_UNPACKED, 31, 1);
    for (int i = 0; i < 31; ++i) {
        VL_TRACE_DECL_BUS_ARRAY(tracep,c+0+i*1,fidx,"",-1, direction, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, (31 - i), 31,0);
    }
    VL_TRACE_POP_PREFIX(tracep);
}

VL_ATTR_COLD void Vcore_ls_tb___024root__trace_init_top(Vcore_ls_tb___024root* vlSelf, VerilatedVcd* tracep) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcore_ls_tb___024root__trace_init_top\n"); );
    Vcore_ls_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Vcore_ls_tb___024root__trace_init_sub__TOP__0(vlSelf, tracep);
}

VL_ATTR_COLD void Vcore_ls_tb___024root__trace_const_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
VL_ATTR_COLD void Vcore_ls_tb___024root__trace_full_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
void Vcore_ls_tb___024root__trace_chg_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
void Vcore_ls_tb___024root__trace_cleanup(void* voidSelf, VerilatedVcd* /*unused*/);

VL_ATTR_COLD void Vcore_ls_tb___024root__trace_register(Vcore_ls_tb___024root* vlSelf, VerilatedVcd* tracep) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcore_ls_tb___024root__trace_register\n"); );
    Vcore_ls_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    tracep->addConstCb(&Vcore_ls_tb___024root__trace_const_0, 0, vlSelf);
    tracep->addFullCb(&Vcore_ls_tb___024root__trace_full_0, 0, vlSelf);
    tracep->addChgCb(&Vcore_ls_tb___024root__trace_chg_0, 0, vlSelf);
    tracep->addCleanupCb(&Vcore_ls_tb___024root__trace_cleanup, vlSelf);
}

VL_ATTR_COLD void Vcore_ls_tb___024root__trace_const_0_sub_0(Vcore_ls_tb___024root* vlSelf, VerilatedVcd::Buffer* bufp);

VL_ATTR_COLD void Vcore_ls_tb___024root__trace_const_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcore_ls_tb___024root__trace_const_0\n"); );
    // Body
    Vcore_ls_tb___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vcore_ls_tb___024root*>(voidSelf);
    Vcore_ls_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    Vcore_ls_tb___024root__trace_const_0_sub_0((&vlSymsp->vlInst.TOP), bufp);
}

VL_ATTR_COLD void Vcore_ls_tb___024root__trace_const_0_sub_0(Vcore_ls_tb___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcore_ls_tb___024root__trace_const_0_sub_0\n"); );
    Vcore_ls_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode);
    bufp->fullBit(oldp+189,(1U));
    bufp->fullIData(oldp+190,(0x00000013U),32);
    bufp->fullBit(oldp+191,(0U));
    bufp->fullCData(oldp+192,(0U),4);
    bufp->fullCData(oldp+193,(1U),4);
    bufp->fullCData(oldp+194,(2U),4);
    bufp->fullCData(oldp+195,(3U),4);
    bufp->fullCData(oldp+196,(4U),4);
    bufp->fullCData(oldp+197,(5U),4);
    bufp->fullCData(oldp+198,(6U),4);
    bufp->fullCData(oldp+199,(7U),4);
    bufp->fullCData(oldp+200,(8U),4);
    bufp->fullCData(oldp+201,(9U),4);
    bufp->fullCData(oldp+202,(0U),3);
    bufp->fullCData(oldp+203,(1U),3);
    bufp->fullCData(oldp+204,(4U),3);
    bufp->fullCData(oldp+205,(5U),3);
    bufp->fullCData(oldp+206,(6U),3);
    bufp->fullCData(oldp+207,(7U),3);
    bufp->fullCData(oldp+208,(0x37U),7);
    bufp->fullCData(oldp+209,(0x17U),7);
    bufp->fullCData(oldp+210,(0x6fU),7);
    bufp->fullCData(oldp+211,(0x67U),7);
    bufp->fullCData(oldp+212,(0x63U),7);
    bufp->fullCData(oldp+213,(3U),7);
    bufp->fullCData(oldp+214,(0x23U),7);
    bufp->fullCData(oldp+215,(0x13U),7);
    bufp->fullCData(oldp+216,(0x33U),7);
    bufp->fullCData(oldp+217,(2U),3);
    bufp->fullIData(oldp+218,(0U),32);
}

VL_ATTR_COLD void Vcore_ls_tb___024root__trace_full_0_sub_0(Vcore_ls_tb___024root* vlSelf, VerilatedVcd::Buffer* bufp);

VL_ATTR_COLD void Vcore_ls_tb___024root__trace_full_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcore_ls_tb___024root__trace_full_0\n"); );
    // Body
    Vcore_ls_tb___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vcore_ls_tb___024root*>(voidSelf);
    Vcore_ls_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    Vcore_ls_tb___024root__trace_full_0_sub_0((&vlSymsp->vlInst.TOP), bufp);
}

VL_ATTR_COLD void Vcore_ls_tb___024root__trace_full_dtype____0(Vcore_ls_tb___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const ::VlUnpacked<::IData/*31:0*/, 31>& __VdtypeVar);

VL_ATTR_COLD void Vcore_ls_tb___024root__trace_full_0_sub_0(Vcore_ls_tb___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcore_ls_tb___024root__trace_full_0_sub_0\n"); );
    Vcore_ls_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode);
    bufp->fullIData(oldp+0,(vlSelfRef.core_ls_tb__DOT__ri),32);
    bufp->fullIData(oldp+1,(vlSelfRef.core_ls_tb__DOT__si),32);
    bufp->fullIData(oldp+2,(vlSelfRef.core_ls_tb__DOT__cycles),32);
    bufp->fullIData(oldp+3,(vlSelfRef.core_ls_tb__DOT__retired),32);
    bufp->fullIData(oldp+4,(vlSelfRef.core_ls_tb__DOT__stalls),32);
    bufp->fullIData(oldp+5,(vlSelfRef.core_ls_tb__DOT__failed),32);
    bufp->fullCData(oldp+6,(vlSelfRef.core_ls_tb__DOT__er_rd[0]),5);
    bufp->fullCData(oldp+7,(vlSelfRef.core_ls_tb__DOT__er_rd[1]),5);
    bufp->fullCData(oldp+8,(vlSelfRef.core_ls_tb__DOT__er_rd[2]),5);
    bufp->fullCData(oldp+9,(vlSelfRef.core_ls_tb__DOT__er_rd[3]),5);
    bufp->fullCData(oldp+10,(vlSelfRef.core_ls_tb__DOT__er_rd[4]),5);
    bufp->fullCData(oldp+11,(vlSelfRef.core_ls_tb__DOT__er_rd[5]),5);
    bufp->fullCData(oldp+12,(vlSelfRef.core_ls_tb__DOT__er_rd[6]),5);
    bufp->fullCData(oldp+13,(vlSelfRef.core_ls_tb__DOT__er_rd[7]),5);
    bufp->fullCData(oldp+14,(vlSelfRef.core_ls_tb__DOT__er_rd[8]),5);
    bufp->fullCData(oldp+15,(vlSelfRef.core_ls_tb__DOT__er_rd[9]),5);
    bufp->fullCData(oldp+16,(vlSelfRef.core_ls_tb__DOT__er_rd[10]),5);
    bufp->fullCData(oldp+17,(vlSelfRef.core_ls_tb__DOT__er_rd[11]),5);
    bufp->fullCData(oldp+18,(vlSelfRef.core_ls_tb__DOT__er_rd[12]),5);
    bufp->fullCData(oldp+19,(vlSelfRef.core_ls_tb__DOT__er_rd[13]),5);
    bufp->fullCData(oldp+20,(vlSelfRef.core_ls_tb__DOT__er_rd[14]),5);
    bufp->fullCData(oldp+21,(vlSelfRef.core_ls_tb__DOT__er_rd[15]),5);
    bufp->fullCData(oldp+22,(vlSelfRef.core_ls_tb__DOT__er_rd[16]),5);
    bufp->fullCData(oldp+23,(vlSelfRef.core_ls_tb__DOT__er_rd[17]),5);
    bufp->fullCData(oldp+24,(vlSelfRef.core_ls_tb__DOT__er_rd[18]),5);
    bufp->fullCData(oldp+25,(vlSelfRef.core_ls_tb__DOT__er_rd[19]),5);
    bufp->fullCData(oldp+26,(vlSelfRef.core_ls_tb__DOT__er_rd[20]),5);
    bufp->fullCData(oldp+27,(vlSelfRef.core_ls_tb__DOT__er_rd[21]),5);
    bufp->fullCData(oldp+28,(vlSelfRef.core_ls_tb__DOT__er_rd[22]),5);
    bufp->fullCData(oldp+29,(vlSelfRef.core_ls_tb__DOT__er_rd[23]),5);
    bufp->fullCData(oldp+30,(vlSelfRef.core_ls_tb__DOT__er_rd[24]),5);
    bufp->fullCData(oldp+31,(vlSelfRef.core_ls_tb__DOT__er_rd[25]),5);
    bufp->fullCData(oldp+32,(vlSelfRef.core_ls_tb__DOT__er_rd[26]),5);
    bufp->fullCData(oldp+33,(vlSelfRef.core_ls_tb__DOT__er_rd[27]),5);
    bufp->fullIData(oldp+34,(vlSelfRef.core_ls_tb__DOT__er_v[0]),32);
    bufp->fullIData(oldp+35,(vlSelfRef.core_ls_tb__DOT__er_v[1]),32);
    bufp->fullIData(oldp+36,(vlSelfRef.core_ls_tb__DOT__er_v[2]),32);
    bufp->fullIData(oldp+37,(vlSelfRef.core_ls_tb__DOT__er_v[3]),32);
    bufp->fullIData(oldp+38,(vlSelfRef.core_ls_tb__DOT__er_v[4]),32);
    bufp->fullIData(oldp+39,(vlSelfRef.core_ls_tb__DOT__er_v[5]),32);
    bufp->fullIData(oldp+40,(vlSelfRef.core_ls_tb__DOT__er_v[6]),32);
    bufp->fullIData(oldp+41,(vlSelfRef.core_ls_tb__DOT__er_v[7]),32);
    bufp->fullIData(oldp+42,(vlSelfRef.core_ls_tb__DOT__er_v[8]),32);
    bufp->fullIData(oldp+43,(vlSelfRef.core_ls_tb__DOT__er_v[9]),32);
    bufp->fullIData(oldp+44,(vlSelfRef.core_ls_tb__DOT__er_v[10]),32);
    bufp->fullIData(oldp+45,(vlSelfRef.core_ls_tb__DOT__er_v[11]),32);
    bufp->fullIData(oldp+46,(vlSelfRef.core_ls_tb__DOT__er_v[12]),32);
    bufp->fullIData(oldp+47,(vlSelfRef.core_ls_tb__DOT__er_v[13]),32);
    bufp->fullIData(oldp+48,(vlSelfRef.core_ls_tb__DOT__er_v[14]),32);
    bufp->fullIData(oldp+49,(vlSelfRef.core_ls_tb__DOT__er_v[15]),32);
    bufp->fullIData(oldp+50,(vlSelfRef.core_ls_tb__DOT__er_v[16]),32);
    bufp->fullIData(oldp+51,(vlSelfRef.core_ls_tb__DOT__er_v[17]),32);
    bufp->fullIData(oldp+52,(vlSelfRef.core_ls_tb__DOT__er_v[18]),32);
    bufp->fullIData(oldp+53,(vlSelfRef.core_ls_tb__DOT__er_v[19]),32);
    bufp->fullIData(oldp+54,(vlSelfRef.core_ls_tb__DOT__er_v[20]),32);
    bufp->fullIData(oldp+55,(vlSelfRef.core_ls_tb__DOT__er_v[21]),32);
    bufp->fullIData(oldp+56,(vlSelfRef.core_ls_tb__DOT__er_v[22]),32);
    bufp->fullIData(oldp+57,(vlSelfRef.core_ls_tb__DOT__er_v[23]),32);
    bufp->fullIData(oldp+58,(vlSelfRef.core_ls_tb__DOT__er_v[24]),32);
    bufp->fullIData(oldp+59,(vlSelfRef.core_ls_tb__DOT__er_v[25]),32);
    bufp->fullIData(oldp+60,(vlSelfRef.core_ls_tb__DOT__er_v[26]),32);
    bufp->fullIData(oldp+61,(vlSelfRef.core_ls_tb__DOT__er_v[27]),32);
    bufp->fullIData(oldp+62,(vlSelfRef.core_ls_tb__DOT__es_a[0]),32);
    bufp->fullIData(oldp+63,(vlSelfRef.core_ls_tb__DOT__es_a[1]),32);
    bufp->fullIData(oldp+64,(vlSelfRef.core_ls_tb__DOT__es_a[2]),32);
    bufp->fullIData(oldp+65,(vlSelfRef.core_ls_tb__DOT__es_d[0]),32);
    bufp->fullIData(oldp+66,(vlSelfRef.core_ls_tb__DOT__es_d[1]),32);
    bufp->fullIData(oldp+67,(vlSelfRef.core_ls_tb__DOT__es_d[2]),32);
    bufp->fullIData(oldp+68,(vlSelfRef.core_ls_tb__DOT__u_core__DOT__u_pc__DOT__pc),32);
    bufp->fullIData(oldp+69,(vlSelfRef.core_ls_tb__DOT__u_core__DOT__exmem_alu_y),32);
    bufp->fullIData(oldp+70,(vlSelfRef.core_ls_tb__DOT__u_core__DOT__u_lsu__DOT__wdata),32);
    bufp->fullCData(oldp+71,(vlSelfRef.core_ls_tb__DOT__u_core__DOT__u_lsu__DOT__wstrb),4);
    bufp->fullBit(oldp+72,(vlSelfRef.core_ls_tb__DOT__u_core__DOT__u_lsu__DOT__mem_write));
    bufp->fullBit(oldp+73,(((::IData)(vlSelfRef.core_ls_tb__DOT__u_core__DOT__exmem_valid) 
                            & (::IData)(vlSelfRef.core_ls_tb__DOT__u_core__DOT__exmem_mem_read))));
    bufp->fullBit(oldp+74,(vlSelfRef.core_ls_tb__DOT__u_core__DOT__memwb_valid));
    bufp->fullIData(oldp+75,(vlSelfRef.core_ls_tb__DOT__u_core__DOT__fd_instr),32);
    bufp->fullIData(oldp+76,(vlSelfRef.core_ls_tb__DOT__u_core__DOT__fd_pc),32);
    bufp->fullBit(oldp+77,(vlSelfRef.core_ls_tb__DOT__u_core__DOT__fd_valid));
    bufp->fullIData(oldp+78,(vlSelfRef.core_ls_tb__DOT__u_core__DOT__dx_pc),32);
    bufp->fullIData(oldp+79,(vlSelfRef.core_ls_tb__DOT__u_core__DOT__dx_rs1_val),32);
    bufp->fullIData(oldp+80,(vlSelfRef.core_ls_tb__DOT__u_core__DOT__dx_rs2_val),32);
    bufp->fullIData(oldp+81,(vlSelfRef.core_ls_tb__DOT__u_core__DOT__dx_imm),32);
    bufp->fullCData(oldp+82,(vlSelfRef.core_ls_tb__DOT__u_core__DOT__dx_rs1),5);
    bufp->fullCData(oldp+83,(vlSelfRef.core_ls_tb__DOT__u_core__DOT__dx_rs2),5);
    bufp->fullCData(oldp+84,(vlSelfRef.core_ls_tb__DOT__u_core__DOT__dx_rd),5);
    bufp->fullCData(oldp+85,(vlSelfRef.core_ls_tb__DOT__u_core__DOT__dx_funct3),3);
    bufp->fullCData(oldp+86,(vlSelfRef.core_ls_tb__DOT__u_core__DOT__dx_alu_op),4);
    bufp->fullCData(oldp+87,(vlSelfRef.core_ls_tb__DOT__u_core__DOT__dx_a_sel),2);
    bufp->fullCData(oldp+88,(vlSelfRef.core_ls_tb__DOT__u_core__DOT__dx_wb_sel),2);
    bufp->fullBit(oldp+89,(vlSelfRef.core_ls_tb__DOT__u_core__DOT__dx_b_imm));
    bufp->fullBit(oldp+90,(vlSelfRef.core_ls_tb__DOT__u_core__DOT__dx_reg_write));
    bufp->fullBit(oldp+91,(vlSelfRef.core_ls_tb__DOT__u_core__DOT__dx_mem_read));
    bufp->fullBit(oldp+92,(vlSelfRef.core_ls_tb__DOT__u_core__DOT__dx_mem_write));
    bufp->fullBit(oldp+93,(vlSelfRef.core_ls_tb__DOT__u_core__DOT__dx_is_branch));
    bufp->fullBit(oldp+94,(vlSelfRef.core_ls_tb__DOT__u_core__DOT__dx_is_jal));
    bufp->fullBit(oldp+95,(vlSelfRef.core_ls_tb__DOT__u_core__DOT__dx_is_jalr));
    bufp->fullBit(oldp+96,(vlSelfRef.core_ls_tb__DOT__u_core__DOT__dx_valid));
    bufp->fullIData(oldp+97,(vlSelfRef.core_ls_tb__DOT__u_core__DOT__exmem_store_data),32);
    bufp->fullIData(oldp+98,(vlSelfRef.core_ls_tb__DOT__u_core__DOT__exmem_pc4),32);
    bufp->fullCData(oldp+99,(vlSelfRef.core_ls_tb__DOT__u_core__DOT__exmem_rd),5);
    bufp->fullCData(oldp+100,(vlSelfRef.core_ls_tb__DOT__u_core__DOT__exmem_funct3),3);
    bufp->fullCData(oldp+101,(vlSelfRef.core_ls_tb__DOT__u_core__DOT__exmem_wb_sel),2);
    bufp->fullBit(oldp+102,(vlSelfRef.core_ls_tb__DOT__u_core__DOT__exmem_reg_write));
    bufp->fullBit(oldp+103,(vlSelfRef.core_ls_tb__DOT__u_core__DOT__exmem_mem_read));
    bufp->fullBit(oldp+104,(vlSelfRef.core_ls_tb__DOT__u_core__DOT__exmem_mem_write));
    bufp->fullBit(oldp+105,(vlSelfRef.core_ls_tb__DOT__u_core__DOT__exmem_valid));
    bufp->fullIData(oldp+106,(vlSelfRef.core_ls_tb__DOT__u_core__DOT__memwb_wdata),32);
    bufp->fullCData(oldp+107,(vlSelfRef.core_ls_tb__DOT__u_core__DOT__memwb_rd),5);
    bufp->fullBit(oldp+108,(vlSelfRef.core_ls_tb__DOT__u_core__DOT__memwb_reg_write));
    bufp->fullBit(oldp+109,(vlSelfRef.core_ls_tb__DOT__u_core__DOT__u_pc__DOT__stall));
    bufp->fullBit(oldp+110,(vlSelfRef.core_ls_tb__DOT__u_core__DOT__u_pc__DOT__redirect));
    bufp->fullIData(oldp+111,(((::IData)(vlSelfRef.core_ls_tb__DOT__u_core__DOT__dx_is_jalr)
                                ? (0xfffffffeU & vlSelfRef.core_ls_tb__DOT__u_core__DOT__u_alu__DOT__y)
                                : (vlSelfRef.core_ls_tb__DOT__u_core__DOT__dx_pc 
                                   + vlSelfRef.core_ls_tb__DOT__u_core__DOT__dx_imm))),32);
    bufp->fullBit(oldp+112,(vlSelfRef.core_ls_tb__DOT__u_core__DOT__u_rf__DOT__we));
    bufp->fullBit(oldp+113,(((::IData)(vlSelfRef.core_ls_tb__DOT__u_core__DOT__exmem_valid) 
                             & (::IData)(vlSelfRef.core_ls_tb__DOT__u_core__DOT__exmem_reg_write))));
    bufp->fullCData(oldp+114,((0x0000001fU & (vlSelfRef.core_ls_tb__DOT__u_core__DOT__fd_instr 
                                              >> 0x0000000fU))),5);
    bufp->fullCData(oldp+115,((0x0000001fU & (vlSelfRef.core_ls_tb__DOT__u_core__DOT__fd_instr 
                                              >> 0x00000014U))),5);
    bufp->fullCData(oldp+116,((0x0000001fU & (vlSelfRef.core_ls_tb__DOT__u_core__DOT__fd_instr 
                                              >> 7U))),5);
    bufp->fullCData(oldp+117,((7U & (vlSelfRef.core_ls_tb__DOT__u_core__DOT__fd_instr 
                                     >> 0x0000000cU))),3);
    bufp->fullCData(oldp+118,(((0x00000040U & vlSelfRef.core_ls_tb__DOT__u_core__DOT__fd_instr)
                                ? (1U & (- (::IData)(
                                                     ((::IData)(vlSelfRef.__Vdfg_Regularize_1280) 
                                                      & ((3U 
                                                          == 
                                                          (3U 
                                                           & vlSelfRef.core_ls_tb__DOT__u_core__DOT__fd_instr)) 
                                                         & (::IData)(vlSelfRef.__Vdfg_Regularize_1289))))))
                                : ((0x00000020U & vlSelfRef.core_ls_tb__DOT__u_core__DOT__fd_instr)
                                    ? (((::IData)((0x40000000U 
                                                   == 
                                                   (0x40007000U 
                                                    & vlSelfRef.core_ls_tb__DOT__u_core__DOT__fd_instr)))
                                         ? 1U : (::IData)(vlSelfRef.core_ls_tb__DOT__u_core__DOT__u_decode__DOT__funct3_alu)) 
                                       & (::IData)(vlSelfRef.__Vdfg_Regularize_1295))
                                    : ((::IData)(vlSelfRef.core_ls_tb__DOT__u_core__DOT__u_decode__DOT__funct3_alu) 
                                       & (::IData)(vlSelfRef.__Vdfg_Regularize_1295))))),4);
    bufp->fullCData(oldp+119,((((0x00000020U & vlSelfRef.core_ls_tb__DOT__u_core__DOT__fd_instr)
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
                               & (- (::IData)((1U & 
                                               (~ (vlSelfRef.core_ls_tb__DOT__u_core__DOT__fd_instr 
                                                   >> 6U))))))),2);
    bufp->fullCData(oldp+120,(((0x00000040U & vlSelfRef.core_ls_tb__DOT__u_core__DOT__fd_instr)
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
    bufp->fullBit(oldp+121,(((0x00000040U & vlSelfRef.core_ls_tb__DOT__u_core__DOT__fd_instr)
                              ? ((vlSelfRef.core_ls_tb__DOT__u_core__DOT__fd_instr 
                                  >> 5U) & (::IData)(vlSelfRef.__Vdfg_Regularize_1296))
                              : ((0x00000020U & vlSelfRef.core_ls_tb__DOT__u_core__DOT__fd_instr)
                                  ? ((0x00000010U & vlSelfRef.core_ls_tb__DOT__u_core__DOT__fd_instr)
                                      ? (::IData)(vlSelfRef.__Vdfg_Regularize_1297)
                                      : (::IData)(vlSelfRef.__Vdfg_Regularize_1282))
                                  : (::IData)(vlSelfRef.__Vdfg_Regularize_1286)))));
    bufp->fullBit(oldp+122,(((0x00000040U & vlSelfRef.core_ls_tb__DOT__u_core__DOT__fd_instr)
                              ? ((vlSelfRef.core_ls_tb__DOT__u_core__DOT__fd_instr 
                                  >> 5U) & (::IData)(vlSelfRef.__Vdfg_Regularize_1290))
                              : ((0x00000020U & vlSelfRef.core_ls_tb__DOT__u_core__DOT__fd_instr)
                                  ? ((vlSelfRef.core_ls_tb__DOT__u_core__DOT__fd_instr 
                                      >> 4U) & (::IData)(vlSelfRef.__Vdfg_Regularize_1281))
                                  : (::IData)(vlSelfRef.__Vdfg_Regularize_1286)))));
    bufp->fullBit(oldp+123,(((~ (vlSelfRef.core_ls_tb__DOT__u_core__DOT__fd_instr 
                                 >> 5U)) & (::IData)(vlSelfRef.__Vdfg_Regularize_1302))));
    bufp->fullBit(oldp+124,(((vlSelfRef.core_ls_tb__DOT__u_core__DOT__fd_instr 
                              >> 5U) & (::IData)(vlSelfRef.__Vdfg_Regularize_1302))));
    bufp->fullBit(oldp+125,((::IData)(((0x00000060U 
                                        == (0x00000060U 
                                            & vlSelfRef.core_ls_tb__DOT__u_core__DOT__fd_instr)) 
                                       & (::IData)(vlSelfRef.__Vdfg_Regularize_1298)))));
    bufp->fullBit(oldp+126,((::IData)(((0x00000068U 
                                        == (0x00000068U 
                                            & vlSelfRef.core_ls_tb__DOT__u_core__DOT__fd_instr)) 
                                       & (::IData)(vlSelfRef.__Vdfg_Regularize_1290)))));
    bufp->fullBit(oldp+127,((::IData)(((0x00000060U 
                                        == (0x00000060U 
                                            & vlSelfRef.core_ls_tb__DOT__u_core__DOT__fd_instr)) 
                                       & (::IData)(vlSelfRef.__Vdfg_Regularize_1296)))));
    bufp->fullIData(oldp+128,(vlSelfRef.core_ls_tb__DOT__u_core__DOT__u_imm__DOT__imm),32);
    bufp->fullBit(oldp+129,((1U & (~ ((0x37U == (0x0000007fU 
                                                 & vlSelfRef.core_ls_tb__DOT__u_core__DOT__fd_instr)) 
                                      | ((0x17U == 
                                          (0x0000007fU 
                                           & vlSelfRef.core_ls_tb__DOT__u_core__DOT__fd_instr)) 
                                         | (0x6fU == 
                                            (0x0000007fU 
                                             & vlSelfRef.core_ls_tb__DOT__u_core__DOT__fd_instr))))))));
    bufp->fullBit(oldp+130,(((0x33U == (0x0000007fU 
                                        & vlSelfRef.core_ls_tb__DOT__u_core__DOT__fd_instr)) 
                             | ((0x23U == (0x0000007fU 
                                           & vlSelfRef.core_ls_tb__DOT__u_core__DOT__fd_instr)) 
                                | (0x63U == (0x0000007fU 
                                             & vlSelfRef.core_ls_tb__DOT__u_core__DOT__fd_instr))))));
    bufp->fullBit(oldp+131,(vlSelfRef.core_ls_tb__DOT__u_core__DOT__u_fwd__DOT__fwd1_m));
    bufp->fullBit(oldp+132,(((~ (::IData)(vlSelfRef.core_ls_tb__DOT__u_core__DOT__u_fwd__DOT__fwd1_m)) 
                             & (((::IData)(vlSelfRef.core_ls_tb__DOT__u_core__DOT__memwb_rd) 
                                 == (::IData)(vlSelfRef.core_ls_tb__DOT__u_core__DOT__dx_rs1)) 
                                & (::IData)(vlSelfRef.__Vdfg_Regularize_1279)))));
    bufp->fullBit(oldp+133,(vlSelfRef.core_ls_tb__DOT__u_core__DOT__u_fwd__DOT__fwd2_m));
    bufp->fullBit(oldp+134,(((~ (::IData)(vlSelfRef.core_ls_tb__DOT__u_core__DOT__u_fwd__DOT__fwd2_m)) 
                             & (((::IData)(vlSelfRef.core_ls_tb__DOT__u_core__DOT__memwb_rd) 
                                 == (::IData)(vlSelfRef.core_ls_tb__DOT__u_core__DOT__dx_rs2)) 
                                & (::IData)(vlSelfRef.__Vdfg_Regularize_1279)))));
    bufp->fullIData(oldp+135,(vlSelfRef.core_ls_tb__DOT__u_core__DOT__mem_fwd_val),32);
    bufp->fullIData(oldp+136,(vlSelfRef.core_ls_tb__DOT__u_core__DOT__u_branch__DOT__a),32);
    bufp->fullIData(oldp+137,(vlSelfRef.core_ls_tb__DOT__u_core__DOT__u_branch__DOT__b),32);
    bufp->fullIData(oldp+138,(vlSelfRef.core_ls_tb__DOT__u_core__DOT__u_alu__DOT__a),32);
    bufp->fullIData(oldp+139,(vlSelfRef.core_ls_tb__DOT__u_core__DOT__u_alu__DOT__b),32);
    bufp->fullIData(oldp+140,(vlSelfRef.core_ls_tb__DOT__u_core__DOT__u_alu__DOT__y),32);
    bufp->fullBit(oldp+141,(((4U & (::IData)(vlSelfRef.core_ls_tb__DOT__u_core__DOT__dx_funct3))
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
                                     >> 1U)) & ((1U 
                                                 & (::IData)(vlSelfRef.core_ls_tb__DOT__u_core__DOT__dx_funct3))
                                                 ? 
                                                (vlSelfRef.core_ls_tb__DOT__u_core__DOT__u_branch__DOT__a 
                                                 != vlSelfRef.core_ls_tb__DOT__u_core__DOT__u_branch__DOT__b)
                                                 : 
                                                (vlSelfRef.core_ls_tb__DOT__u_core__DOT__u_branch__DOT__a 
                                                 == vlSelfRef.core_ls_tb__DOT__u_core__DOT__u_branch__DOT__b))))));
    bufp->fullCData(oldp+142,((0x0000007fU & vlSelfRef.core_ls_tb__DOT__u_core__DOT__fd_instr)),7);
    bufp->fullCData(oldp+143,(vlSelfRef.core_ls_tb__DOT__u_core__DOT__u_decode__DOT__funct3_alu),4);
    bufp->fullBit(oldp+144,((((::IData)(vlSelfRef.core_ls_tb__DOT__u_core__DOT__memwb_rd) 
                              == (::IData)(vlSelfRef.core_ls_tb__DOT__u_core__DOT__dx_rs1)) 
                             & (::IData)(vlSelfRef.__Vdfg_Regularize_1279))));
    bufp->fullBit(oldp+145,((((::IData)(vlSelfRef.core_ls_tb__DOT__u_core__DOT__memwb_rd) 
                              == (::IData)(vlSelfRef.core_ls_tb__DOT__u_core__DOT__dx_rs2)) 
                             & (::IData)(vlSelfRef.__Vdfg_Regularize_1279))));
    bufp->fullCData(oldp+146,((3U & vlSelfRef.core_ls_tb__DOT__u_core__DOT__exmem_alu_y)),2);
    bufp->fullBit(oldp+147,(vlSelfRef.core_ls_tb__DOT__clk));
    bufp->fullBit(oldp+148,(vlSelfRef.core_ls_tb__DOT__rst_n));
    bufp->fullIData(oldp+149,(((0x00010000U > vlSelfRef.core_ls_tb__DOT__u_core__DOT__u_pc__DOT__pc)
                                ? vlSelfRef.core_ls_tb__DOT__mem
                               [(0x00003fffU & (vlSelfRef.core_ls_tb__DOT__u_core__DOT__u_pc__DOT__pc 
                                                >> 2U))]
                                : 0U)),32);
    bufp->fullIData(oldp+150,(vlSelfRef.core_ls_tb__DOT__u_core__DOT__u_lsu__DOT__mem_rdata),32);
    bufp->fullIData(oldp+151,((((0x1eU >= (0x0000001fU 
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
    bufp->fullIData(oldp+152,((((0x1eU >= (0x0000001fU 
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
    bufp->fullIData(oldp+153,(((((::IData)(vlSelfRef.core_ls_tb__DOT__u_core__DOT__memwb_rd) 
                                 == (0x0000001fU & 
                                     (vlSelfRef.core_ls_tb__DOT__u_core__DOT__fd_instr 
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
                                   [(0x0000001fU & 
                                     ((vlSelfRef.core_ls_tb__DOT__u_core__DOT__fd_instr 
                                       >> 0x0000000fU) 
                                      - (::IData)(1U)))]
                                    : 0U))),32);
    bufp->fullIData(oldp+154,(((((::IData)(vlSelfRef.core_ls_tb__DOT__u_core__DOT__memwb_rd) 
                                 == (0x0000001fU & 
                                     (vlSelfRef.core_ls_tb__DOT__u_core__DOT__fd_instr 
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
                                   [(0x0000001fU & 
                                     ((vlSelfRef.core_ls_tb__DOT__u_core__DOT__fd_instr 
                                       >> 0x00000014U) 
                                      - (::IData)(1U)))]
                                    : 0U))),32);
    bufp->fullIData(oldp+155,(((4U & (::IData)(vlSelfRef.core_ls_tb__DOT__u_core__DOT__exmem_funct3))
                                ? ((- (::IData)((1U 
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
                                        << 8U) | (0x000000ffU 
                                                  & vlSelfRef.core_ls_tb__DOT__u_core__DOT__u_lsu__DOT__shifted))))),32);
    bufp->fullIData(oldp+156,(((1U == (::IData)(vlSelfRef.core_ls_tb__DOT__u_core__DOT__exmem_wb_sel))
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
                                            << 8U) 
                                           | (0x000000ffU 
                                              & vlSelfRef.core_ls_tb__DOT__u_core__DOT__u_lsu__DOT__shifted))))
                                : vlSelfRef.core_ls_tb__DOT__u_core__DOT__mem_fwd_val)),32);
    bufp->fullIData(oldp+157,(vlSelfRef.core_ls_tb__DOT__u_core__DOT__u_lsu__DOT__shifted),32);
    Vcore_ls_tb___024root__trace_full_dtype____0(vlSelf, bufp, 158, vlSelfRef.core_ls_tb__DOT__u_core__DOT__u_rf__DOT__regs);
}

VL_ATTR_COLD void Vcore_ls_tb___024root__trace_full_dtype____0(Vcore_ls_tb___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const ::VlUnpacked<::IData/*31:0*/, 31>& __VdtypeVar) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcore_ls_tb___024root__trace_full_dtype____0\n"); );
    Vcore_ls_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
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
