// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals

#include "verilated_vcd_c.h"
#include "Vcore_tb__Syms.h"


VL_ATTR_COLD void Vcore_tb___024root__trace_init_dtype____5(Vcore_tb___024root* vlSelf, VerilatedVcd* tracep, const char* name, uint32_t fidx, uint32_t c, VerilatedTraceSigDirection direction);

VL_ATTR_COLD void Vcore_tb___024root__trace_init_sub__TOP__0(Vcore_tb___024root* vlSelf, VerilatedVcd* tracep) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcore_tb___024root__trace_init_sub__TOP__0\n"); );
    Vcore_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    const int c = vlSymsp->__Vm_baseCode;
    VL_TRACE_PUSH_PREFIX(tracep, "core_tb", VerilatedTracePrefixType::SCOPE_MODULE, 0, 0);
    VL_TRACE_DECL_BIT(tracep,c+102,0,"clk",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+103,0,"rst_n",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+71,0,"imem_addr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+104,0,"imem_rdata",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+72,0,"dmem_addr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+73,0,"dmem_wdata",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+55,0,"dmem_rdata",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+74,0,"dmem_wstrb",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 3,0);
    VL_TRACE_DECL_BIT(tracep,c+75,0,"dmem_we",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+105,0,"dmem_re",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+76,0,"retire",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_PUSH_PREFIX(tracep, "er_rd", VerilatedTracePrefixType::ARRAY_UNPACKED, 0, 19);
    for (int i = 0; i < 20; ++i) {
        VL_TRACE_DECL_BUS_ARRAY(tracep,c+6+i*1,0,"",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, (i + 0), 31,0);
    }
    VL_TRACE_POP_PREFIX(tracep);
    VL_TRACE_PUSH_PREFIX(tracep, "er_v", VerilatedTracePrefixType::ARRAY_UNPACKED, 0, 19);
    for (int i = 0; i < 20; ++i) {
        VL_TRACE_DECL_BUS_ARRAY(tracep,c+26+i*1,0,"",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, (i + 0), 31,0);
    }
    VL_TRACE_POP_PREFIX(tracep);
    VL_TRACE_PUSH_PREFIX(tracep, "es_a", VerilatedTracePrefixType::ARRAY_UNPACKED, 0, 2);
    for (int i = 0; i < 3; ++i) {
        VL_TRACE_DECL_BUS_ARRAY(tracep,c+46+i*1,0,"",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, (i + 0), 31,0);
    }
    VL_TRACE_POP_PREFIX(tracep);
    VL_TRACE_PUSH_PREFIX(tracep, "es_m", VerilatedTracePrefixType::ARRAY_UNPACKED, 0, 2);
    for (int i = 0; i < 3; ++i) {
        VL_TRACE_DECL_BUS_ARRAY(tracep,c+49+i*1,0,"",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, (i + 0), 3,0);
    }
    VL_TRACE_POP_PREFIX(tracep);
    VL_TRACE_PUSH_PREFIX(tracep, "es_d", VerilatedTracePrefixType::ARRAY_UNPACKED, 0, 2);
    for (int i = 0; i < 3; ++i) {
        VL_TRACE_DECL_BUS_ARRAY(tracep,c+52+i*1,0,"",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, (i + 0), 31,0);
    }
    VL_TRACE_POP_PREFIX(tracep);
    VL_TRACE_DECL_BUS(tracep,c+0,0,"ri",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+1,0,"si",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+2,0,"cycles",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+3,0,"retired",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+4,0,"failed",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+5,0,"cn",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+106,0,"m",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_PUSH_PREFIX(tracep, "u_core", VerilatedTracePrefixType::SCOPE_MODULE, 0, 0);
    VL_TRACE_DECL_BIT(tracep,c+102,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+103,0,"rst_n",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+71,0,"imem_addr",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+104,0,"imem_rdata",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BIT(tracep,c+144,0,"imem_ready",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+72,0,"dmem_addr",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+73,0,"dmem_wdata",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+74,0,"dmem_wstrb",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 3,0);
    VL_TRACE_DECL_BIT(tracep,c+75,0,"dmem_we",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+105,0,"dmem_re",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+55,0,"dmem_rdata",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BIT(tracep,c+144,0,"dmem_ready",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+76,0,"retire",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+145,0,"NOP",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+77,0,"Fx_instr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+63,0,"fx_pc",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BIT(tracep,c+78,0,"fx_valid",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+72,0,"xw_alu_y",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+64,0,"xw_pc4",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+65,0,"xw_store_data",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+79,0,"xw_rd",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 4,0);
    VL_TRACE_DECL_BUS(tracep,c+66,0,"xw_funct3",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 2,0);
    VL_TRACE_DECL_BUS(tracep,c+67,0,"xw_wb_sel",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 1,0);
    VL_TRACE_DECL_BIT(tracep,c+68,0,"xw_reg_write",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+69,0,"xw_mem_read",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+70,0,"xw_mem_write",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+76,0,"xw_valid",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+107,0,"redirect",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+108,0,"target",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+80,0,"rs1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 4,0);
    VL_TRACE_DECL_BUS(tracep,c+81,0,"rs2",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 4,0);
    VL_TRACE_DECL_BUS(tracep,c+82,0,"rd",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 4,0);
    VL_TRACE_DECL_BUS(tracep,c+83,0,"funct3",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 2,0);
    VL_TRACE_DECL_BUS(tracep,c+84,0,"alu_op",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 3,0);
    VL_TRACE_DECL_BUS(tracep,c+85,0,"a_sel",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 1,0);
    VL_TRACE_DECL_BIT(tracep,c+86,0,"b_imm",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+87,0,"reg_write",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+88,0,"wb_sel",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 1,0);
    VL_TRACE_DECL_BIT(tracep,c+89,0,"mem_read",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+90,0,"mem_write",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+91,0,"is_branch",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+92,0,"is_jal",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+93,0,"is_jalr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+94,0,"imm",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+109,0,"rd1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+110,0,"rd2",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+56,0,"alu_a",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+57,0,"alu_b",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+58,0,"alu_y",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BIT(tracep,c+111,0,"take",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+95,0,"rf_we",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+59,0,"rf_wdata",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+112,0,"load_data",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BIT(tracep,c+75,0,"w_store",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+96,0,"fwd1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+97,0,"fwd2",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+60,0,"rs1_val",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+61,0,"rs2_val",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BIT(tracep,c+146,0,"unused_ok",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_PUSH_PREFIX(tracep, "u_alu", VerilatedTracePrefixType::SCOPE_MODULE, 0, 0);
    VL_TRACE_DECL_BUS(tracep,c+84,0,"op",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 3,0);
    VL_TRACE_DECL_BUS(tracep,c+56,0,"a",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+57,0,"b",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+58,0,"y",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+147,0,"ALU_ADD",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 3,0);
    VL_TRACE_DECL_BUS(tracep,c+148,0,"ALU_SUB",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 3,0);
    VL_TRACE_DECL_BUS(tracep,c+149,0,"ALU_SLL",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 3,0);
    VL_TRACE_DECL_BUS(tracep,c+150,0,"ALU_SLT",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 3,0);
    VL_TRACE_DECL_BUS(tracep,c+151,0,"ALU_SLTU",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 3,0);
    VL_TRACE_DECL_BUS(tracep,c+152,0,"ALU_XOR",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 3,0);
    VL_TRACE_DECL_BUS(tracep,c+153,0,"ALU_SRL",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 3,0);
    VL_TRACE_DECL_BUS(tracep,c+154,0,"ALU_SRA",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 3,0);
    VL_TRACE_DECL_BUS(tracep,c+155,0,"ALU_OR",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 3,0);
    VL_TRACE_DECL_BUS(tracep,c+156,0,"ALU_AND",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 3,0);
    VL_TRACE_POP_PREFIX(tracep);
    VL_TRACE_PUSH_PREFIX(tracep, "u_branch", VerilatedTracePrefixType::SCOPE_MODULE, 0, 0);
    VL_TRACE_DECL_BUS(tracep,c+83,0,"funct3",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 2,0);
    VL_TRACE_DECL_BUS(tracep,c+60,0,"a",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+61,0,"b",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BIT(tracep,c+111,0,"take",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+157,0,"BEQ",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 2,0);
    VL_TRACE_DECL_BUS(tracep,c+158,0,"BNE",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 2,0);
    VL_TRACE_DECL_BUS(tracep,c+159,0,"BLT",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 2,0);
    VL_TRACE_DECL_BUS(tracep,c+160,0,"BGE",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 2,0);
    VL_TRACE_DECL_BUS(tracep,c+161,0,"BLTU",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 2,0);
    VL_TRACE_DECL_BUS(tracep,c+162,0,"BGEU",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 2,0);
    VL_TRACE_POP_PREFIX(tracep);
    VL_TRACE_PUSH_PREFIX(tracep, "u_decode", VerilatedTracePrefixType::SCOPE_MODULE, 0, 0);
    VL_TRACE_DECL_BUS(tracep,c+77,0,"instr",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+80,0,"rs1",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 4,0);
    VL_TRACE_DECL_BUS(tracep,c+81,0,"rs2",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 4,0);
    VL_TRACE_DECL_BUS(tracep,c+82,0,"rd",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 4,0);
    VL_TRACE_DECL_BUS(tracep,c+83,0,"funct3",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 2,0);
    VL_TRACE_DECL_BUS(tracep,c+84,0,"alu_op",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 3,0);
    VL_TRACE_DECL_BUS(tracep,c+85,0,"a_sel",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 1,0);
    VL_TRACE_DECL_BIT(tracep,c+86,0,"b_imm",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+87,0,"reg_write",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+88,0,"wb_sel",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 1,0);
    VL_TRACE_DECL_BIT(tracep,c+89,0,"mem_read",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+90,0,"mem_write",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+91,0,"is_branch",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+92,0,"is_jal",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+93,0,"is_jalr",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+146,0,"unused_ok",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+147,0,"ALU_ADD",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 3,0);
    VL_TRACE_DECL_BUS(tracep,c+148,0,"ALU_SUB",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 3,0);
    VL_TRACE_DECL_BUS(tracep,c+149,0,"ALU_SLL",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 3,0);
    VL_TRACE_DECL_BUS(tracep,c+150,0,"ALU_SLT",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 3,0);
    VL_TRACE_DECL_BUS(tracep,c+151,0,"ALU_SLTU",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 3,0);
    VL_TRACE_DECL_BUS(tracep,c+152,0,"ALU_XOR",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 3,0);
    VL_TRACE_DECL_BUS(tracep,c+153,0,"ALU_SRL",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 3,0);
    VL_TRACE_DECL_BUS(tracep,c+154,0,"ALU_SRA",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 3,0);
    VL_TRACE_DECL_BUS(tracep,c+155,0,"ALU_OR",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 3,0);
    VL_TRACE_DECL_BUS(tracep,c+156,0,"ALU_AND",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 3,0);
    VL_TRACE_DECL_BUS(tracep,c+163,0,"OP_LUI",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 6,0);
    VL_TRACE_DECL_BUS(tracep,c+164,0,"OP_AUIPC",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 6,0);
    VL_TRACE_DECL_BUS(tracep,c+165,0,"OP_JAL",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 6,0);
    VL_TRACE_DECL_BUS(tracep,c+166,0,"OP_JALR",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 6,0);
    VL_TRACE_DECL_BUS(tracep,c+167,0,"OP_BRANCH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 6,0);
    VL_TRACE_DECL_BUS(tracep,c+168,0,"OP_LOAD",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 6,0);
    VL_TRACE_DECL_BUS(tracep,c+169,0,"OP_STORE",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 6,0);
    VL_TRACE_DECL_BUS(tracep,c+170,0,"OP_IMM",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 6,0);
    VL_TRACE_DECL_BUS(tracep,c+171,0,"OP_REG",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 6,0);
    VL_TRACE_DECL_BUS(tracep,c+98,0,"opcode",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 6,0);
    VL_TRACE_DECL_BUS(tracep,c+99,0,"funct3_alu",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 3,0);
    VL_TRACE_POP_PREFIX(tracep);
    VL_TRACE_PUSH_PREFIX(tracep, "u_fwd", VerilatedTracePrefixType::SCOPE_MODULE, 0, 0);
    VL_TRACE_DECL_BIT(tracep,c+95,0,"w_we",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+79,0,"w_rd",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 4,0);
    VL_TRACE_DECL_BUS(tracep,c+80,0,"rs1",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 4,0);
    VL_TRACE_DECL_BUS(tracep,c+81,0,"rs2",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 4,0);
    VL_TRACE_DECL_BIT(tracep,c+96,0,"fwd1",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+97,0,"fwd2",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_POP_PREFIX(tracep);
    VL_TRACE_PUSH_PREFIX(tracep, "u_imm", VerilatedTracePrefixType::SCOPE_MODULE, 0, 0);
    VL_TRACE_DECL_BUS(tracep,c+77,0,"instr",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+94,0,"imm",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+98,0,"opcode",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 6,0);
    VL_TRACE_POP_PREFIX(tracep);
    VL_TRACE_PUSH_PREFIX(tracep, "u_lsu", VerilatedTracePrefixType::SCOPE_MODULE, 0, 0);
    VL_TRACE_DECL_BUS(tracep,c+66,0,"funct3",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 2,0);
    VL_TRACE_DECL_BUS(tracep,c+100,0,"byte_off",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 1,0);
    VL_TRACE_DECL_BIT(tracep,c+75,0,"mem_write",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+65,0,"store_data",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+74,0,"wstrb",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 3,0);
    VL_TRACE_DECL_BUS(tracep,c+73,0,"wdata",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+55,0,"mem_rdata",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+112,0,"load_data",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+157,0,"FUN_B",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 2,0);
    VL_TRACE_DECL_BUS(tracep,c+158,0,"FUN_H",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 2,0);
    VL_TRACE_DECL_BUS(tracep,c+172,0,"FUN_W",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 2,0);
    VL_TRACE_DECL_BUS(tracep,c+159,0,"FUN_BU",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 2,0);
    VL_TRACE_DECL_BUS(tracep,c+160,0,"FUN_HU",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 2,0);
    VL_TRACE_DECL_BUS(tracep,c+62,0,"shifted",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BIT(tracep,c+146,0,"unused_ok",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_POP_PREFIX(tracep);
    VL_TRACE_PUSH_PREFIX(tracep, "u_pc", VerilatedTracePrefixType::SCOPE_MODULE, 0, 0);
    VL_TRACE_DECL_BUS(tracep,c+173,0,"RESET_PC",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BIT(tracep,c+102,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+103,0,"rst_n",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+107,0,"redirect",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+108,0,"target",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+71,0,"pc",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+101,0,"pcplus4",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_POP_PREFIX(tracep);
    VL_TRACE_PUSH_PREFIX(tracep, "u_rf", VerilatedTracePrefixType::SCOPE_MODULE, 0, 0);
    VL_TRACE_DECL_BIT(tracep,c+102,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+80,0,"ra1",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 4,0);
    VL_TRACE_DECL_BUS(tracep,c+81,0,"ra2",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 4,0);
    VL_TRACE_DECL_BUS(tracep,c+109,0,"rd1",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+110,0,"rd2",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BIT(tracep,c+95,0,"we",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+79,0,"wa",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 4,0);
    VL_TRACE_DECL_BUS(tracep,c+59,0,"wd",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);

    Vcore_tb___024root__trace_init_dtype____5(vlSelf, tracep, "regs", 0, c+113, VerilatedTraceSigDirection::NONE);
    VL_TRACE_POP_PREFIX(tracep);
    VL_TRACE_POP_PREFIX(tracep);
    VL_TRACE_POP_PREFIX(tracep);
}

VL_ATTR_COLD void Vcore_tb___024root__trace_init_dtype_sub____5(Vcore_tb___024root* vlSelf, VerilatedVcd* tracep, const char* name, uint32_t fidx, uint32_t c, VerilatedTraceSigDirection direction);

VL_ATTR_COLD void Vcore_tb___024root__trace_init_dtype____5(Vcore_tb___024root* vlSelf, VerilatedVcd* tracep, const char* name, uint32_t fidx, uint32_t c, VerilatedTraceSigDirection direction) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcore_tb___024root__trace_init_dtype____5\n"); );
    Vcore_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Vcore_tb___024root__trace_init_dtype_sub____5(vlSelf, tracep, name, fidx, c, direction);
}

VL_ATTR_COLD void Vcore_tb___024root__trace_init_dtype_sub____5(Vcore_tb___024root* vlSelf, VerilatedVcd* tracep, const char* name, uint32_t fidx, uint32_t c, VerilatedTraceSigDirection direction) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcore_tb___024root__trace_init_dtype_sub____5\n"); );
    Vcore_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    VL_TRACE_PUSH_PREFIX(tracep, name, VerilatedTracePrefixType::ARRAY_UNPACKED, 31, 1);
    for (int i = 0; i < 31; ++i) {
        VL_TRACE_DECL_BUS_ARRAY(tracep,c+0+i*1,fidx,"",-1, direction, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, (31 - i), 31,0);
    }
    VL_TRACE_POP_PREFIX(tracep);
}

VL_ATTR_COLD void Vcore_tb___024root__trace_init_top(Vcore_tb___024root* vlSelf, VerilatedVcd* tracep) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcore_tb___024root__trace_init_top\n"); );
    Vcore_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Vcore_tb___024root__trace_init_sub__TOP__0(vlSelf, tracep);
}

VL_ATTR_COLD void Vcore_tb___024root__trace_const_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
VL_ATTR_COLD void Vcore_tb___024root__trace_full_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
void Vcore_tb___024root__trace_chg_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
void Vcore_tb___024root__trace_cleanup(void* voidSelf, VerilatedVcd* /*unused*/);

VL_ATTR_COLD void Vcore_tb___024root__trace_register(Vcore_tb___024root* vlSelf, VerilatedVcd* tracep) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcore_tb___024root__trace_register\n"); );
    Vcore_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    tracep->addConstCb(&Vcore_tb___024root__trace_const_0, 0, vlSelf);
    tracep->addFullCb(&Vcore_tb___024root__trace_full_0, 0, vlSelf);
    tracep->addChgCb(&Vcore_tb___024root__trace_chg_0, 0, vlSelf);
    tracep->addCleanupCb(&Vcore_tb___024root__trace_cleanup, vlSelf);
}

VL_ATTR_COLD void Vcore_tb___024root__trace_const_0_sub_0(Vcore_tb___024root* vlSelf, VerilatedVcd::Buffer* bufp);

VL_ATTR_COLD void Vcore_tb___024root__trace_const_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcore_tb___024root__trace_const_0\n"); );
    // Body
    Vcore_tb___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vcore_tb___024root*>(voidSelf);
    Vcore_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    Vcore_tb___024root__trace_const_0_sub_0((&vlSymsp->vlInst.TOP), bufp);
}

VL_ATTR_COLD void Vcore_tb___024root__trace_const_0_sub_0(Vcore_tb___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcore_tb___024root__trace_const_0_sub_0\n"); );
    Vcore_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode);
    bufp->fullBit(oldp+144,(1U));
    bufp->fullIData(oldp+145,(0x00000013U),32);
    bufp->fullBit(oldp+146,(0U));
    bufp->fullCData(oldp+147,(0U),4);
    bufp->fullCData(oldp+148,(1U),4);
    bufp->fullCData(oldp+149,(2U),4);
    bufp->fullCData(oldp+150,(3U),4);
    bufp->fullCData(oldp+151,(4U),4);
    bufp->fullCData(oldp+152,(5U),4);
    bufp->fullCData(oldp+153,(6U),4);
    bufp->fullCData(oldp+154,(7U),4);
    bufp->fullCData(oldp+155,(8U),4);
    bufp->fullCData(oldp+156,(9U),4);
    bufp->fullCData(oldp+157,(0U),3);
    bufp->fullCData(oldp+158,(1U),3);
    bufp->fullCData(oldp+159,(4U),3);
    bufp->fullCData(oldp+160,(5U),3);
    bufp->fullCData(oldp+161,(6U),3);
    bufp->fullCData(oldp+162,(7U),3);
    bufp->fullCData(oldp+163,(0x37U),7);
    bufp->fullCData(oldp+164,(0x17U),7);
    bufp->fullCData(oldp+165,(0x6fU),7);
    bufp->fullCData(oldp+166,(0x67U),7);
    bufp->fullCData(oldp+167,(0x63U),7);
    bufp->fullCData(oldp+168,(3U),7);
    bufp->fullCData(oldp+169,(0x23U),7);
    bufp->fullCData(oldp+170,(0x13U),7);
    bufp->fullCData(oldp+171,(0x33U),7);
    bufp->fullCData(oldp+172,(2U),3);
    bufp->fullIData(oldp+173,(0U),32);
}

VL_ATTR_COLD void Vcore_tb___024root__trace_full_0_sub_0(Vcore_tb___024root* vlSelf, VerilatedVcd::Buffer* bufp);

VL_ATTR_COLD void Vcore_tb___024root__trace_full_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcore_tb___024root__trace_full_0\n"); );
    // Body
    Vcore_tb___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vcore_tb___024root*>(voidSelf);
    Vcore_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    Vcore_tb___024root__trace_full_0_sub_0((&vlSymsp->vlInst.TOP), bufp);
}

VL_ATTR_COLD void Vcore_tb___024root__trace_full_dtype____0(Vcore_tb___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const ::VlUnpacked<::IData/*31:0*/, 31>& __VdtypeVar);

VL_ATTR_COLD void Vcore_tb___024root__trace_full_0_sub_0(Vcore_tb___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcore_tb___024root__trace_full_0_sub_0\n"); );
    Vcore_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode);
    bufp->fullIData(oldp+0,(vlSelfRef.core_tb__DOT__ri),32);
    bufp->fullIData(oldp+1,(vlSelfRef.core_tb__DOT__si),32);
    bufp->fullIData(oldp+2,(vlSelfRef.core_tb__DOT__cycles),32);
    bufp->fullIData(oldp+3,(vlSelfRef.core_tb__DOT__retired),32);
    bufp->fullIData(oldp+4,(vlSelfRef.core_tb__DOT__failed),32);
    bufp->fullIData(oldp+5,(vlSelfRef.core_tb__DOT__cn),32);
    bufp->fullIData(oldp+6,(vlSelfRef.core_tb__DOT__er_rd[0]),32);
    bufp->fullIData(oldp+7,(vlSelfRef.core_tb__DOT__er_rd[1]),32);
    bufp->fullIData(oldp+8,(vlSelfRef.core_tb__DOT__er_rd[2]),32);
    bufp->fullIData(oldp+9,(vlSelfRef.core_tb__DOT__er_rd[3]),32);
    bufp->fullIData(oldp+10,(vlSelfRef.core_tb__DOT__er_rd[4]),32);
    bufp->fullIData(oldp+11,(vlSelfRef.core_tb__DOT__er_rd[5]),32);
    bufp->fullIData(oldp+12,(vlSelfRef.core_tb__DOT__er_rd[6]),32);
    bufp->fullIData(oldp+13,(vlSelfRef.core_tb__DOT__er_rd[7]),32);
    bufp->fullIData(oldp+14,(vlSelfRef.core_tb__DOT__er_rd[8]),32);
    bufp->fullIData(oldp+15,(vlSelfRef.core_tb__DOT__er_rd[9]),32);
    bufp->fullIData(oldp+16,(vlSelfRef.core_tb__DOT__er_rd[10]),32);
    bufp->fullIData(oldp+17,(vlSelfRef.core_tb__DOT__er_rd[11]),32);
    bufp->fullIData(oldp+18,(vlSelfRef.core_tb__DOT__er_rd[12]),32);
    bufp->fullIData(oldp+19,(vlSelfRef.core_tb__DOT__er_rd[13]),32);
    bufp->fullIData(oldp+20,(vlSelfRef.core_tb__DOT__er_rd[14]),32);
    bufp->fullIData(oldp+21,(vlSelfRef.core_tb__DOT__er_rd[15]),32);
    bufp->fullIData(oldp+22,(vlSelfRef.core_tb__DOT__er_rd[16]),32);
    bufp->fullIData(oldp+23,(vlSelfRef.core_tb__DOT__er_rd[17]),32);
    bufp->fullIData(oldp+24,(vlSelfRef.core_tb__DOT__er_rd[18]),32);
    bufp->fullIData(oldp+25,(vlSelfRef.core_tb__DOT__er_rd[19]),32);
    bufp->fullIData(oldp+26,(vlSelfRef.core_tb__DOT__er_v[0]),32);
    bufp->fullIData(oldp+27,(vlSelfRef.core_tb__DOT__er_v[1]),32);
    bufp->fullIData(oldp+28,(vlSelfRef.core_tb__DOT__er_v[2]),32);
    bufp->fullIData(oldp+29,(vlSelfRef.core_tb__DOT__er_v[3]),32);
    bufp->fullIData(oldp+30,(vlSelfRef.core_tb__DOT__er_v[4]),32);
    bufp->fullIData(oldp+31,(vlSelfRef.core_tb__DOT__er_v[5]),32);
    bufp->fullIData(oldp+32,(vlSelfRef.core_tb__DOT__er_v[6]),32);
    bufp->fullIData(oldp+33,(vlSelfRef.core_tb__DOT__er_v[7]),32);
    bufp->fullIData(oldp+34,(vlSelfRef.core_tb__DOT__er_v[8]),32);
    bufp->fullIData(oldp+35,(vlSelfRef.core_tb__DOT__er_v[9]),32);
    bufp->fullIData(oldp+36,(vlSelfRef.core_tb__DOT__er_v[10]),32);
    bufp->fullIData(oldp+37,(vlSelfRef.core_tb__DOT__er_v[11]),32);
    bufp->fullIData(oldp+38,(vlSelfRef.core_tb__DOT__er_v[12]),32);
    bufp->fullIData(oldp+39,(vlSelfRef.core_tb__DOT__er_v[13]),32);
    bufp->fullIData(oldp+40,(vlSelfRef.core_tb__DOT__er_v[14]),32);
    bufp->fullIData(oldp+41,(vlSelfRef.core_tb__DOT__er_v[15]),32);
    bufp->fullIData(oldp+42,(vlSelfRef.core_tb__DOT__er_v[16]),32);
    bufp->fullIData(oldp+43,(vlSelfRef.core_tb__DOT__er_v[17]),32);
    bufp->fullIData(oldp+44,(vlSelfRef.core_tb__DOT__er_v[18]),32);
    bufp->fullIData(oldp+45,(vlSelfRef.core_tb__DOT__er_v[19]),32);
    bufp->fullIData(oldp+46,(vlSelfRef.core_tb__DOT__es_a[0]),32);
    bufp->fullIData(oldp+47,(vlSelfRef.core_tb__DOT__es_a[1]),32);
    bufp->fullIData(oldp+48,(vlSelfRef.core_tb__DOT__es_a[2]),32);
    bufp->fullCData(oldp+49,(vlSelfRef.core_tb__DOT__es_m[0]),4);
    bufp->fullCData(oldp+50,(vlSelfRef.core_tb__DOT__es_m[1]),4);
    bufp->fullCData(oldp+51,(vlSelfRef.core_tb__DOT__es_m[2]),4);
    bufp->fullIData(oldp+52,(vlSelfRef.core_tb__DOT__es_d[0]),32);
    bufp->fullIData(oldp+53,(vlSelfRef.core_tb__DOT__es_d[1]),32);
    bufp->fullIData(oldp+54,(vlSelfRef.core_tb__DOT__es_d[2]),32);
    bufp->fullIData(oldp+55,(vlSelfRef.core_tb__DOT__u_core__DOT__u_lsu__DOT__mem_rdata),32);
    bufp->fullIData(oldp+56,(vlSelfRef.core_tb__DOT__u_core__DOT__u_alu__DOT__a),32);
    bufp->fullIData(oldp+57,(vlSelfRef.core_tb__DOT__u_core__DOT__u_alu__DOT__b),32);
    bufp->fullIData(oldp+58,(vlSelfRef.core_tb__DOT__u_core__DOT__u_alu__DOT__y),32);
    bufp->fullIData(oldp+59,(vlSelfRef.core_tb__DOT__u_core__DOT__u_rf__DOT__wd),32);
    bufp->fullIData(oldp+60,(vlSelfRef.core_tb__DOT__u_core__DOT__u_branch__DOT__a),32);
    bufp->fullIData(oldp+61,(vlSelfRef.core_tb__DOT__u_core__DOT__u_branch__DOT__b),32);
    bufp->fullIData(oldp+62,(vlSelfRef.core_tb__DOT__u_core__DOT__u_lsu__DOT__shifted),32);
    bufp->fullIData(oldp+63,(vlSelfRef.core_tb__DOT__u_core__DOT__fx_pc),32);
    bufp->fullIData(oldp+64,(vlSelfRef.core_tb__DOT__u_core__DOT__xw_pc4),32);
    bufp->fullIData(oldp+65,(vlSelfRef.core_tb__DOT__u_core__DOT__xw_store_data),32);
    bufp->fullCData(oldp+66,(vlSelfRef.core_tb__DOT__u_core__DOT__xw_funct3),3);
    bufp->fullCData(oldp+67,(vlSelfRef.core_tb__DOT__u_core__DOT__xw_wb_sel),2);
    bufp->fullBit(oldp+68,(vlSelfRef.core_tb__DOT__u_core__DOT__xw_reg_write));
    bufp->fullBit(oldp+69,(vlSelfRef.core_tb__DOT__u_core__DOT__xw_mem_read));
    bufp->fullBit(oldp+70,(vlSelfRef.core_tb__DOT__u_core__DOT__xw_mem_write));
    bufp->fullIData(oldp+71,(vlSelfRef.core_tb__DOT__u_core__DOT__u_pc__DOT__pc),32);
    bufp->fullIData(oldp+72,(vlSelfRef.core_tb__DOT__u_core__DOT__xw_alu_y),32);
    bufp->fullIData(oldp+73,(vlSelfRef.core_tb__DOT__u_core__DOT__u_lsu__DOT__wdata),32);
    bufp->fullCData(oldp+74,(vlSelfRef.core_tb__DOT__u_core__DOT__u_lsu__DOT__wstrb),4);
    bufp->fullBit(oldp+75,(vlSelfRef.core_tb__DOT__u_core__DOT__u_lsu__DOT__mem_write));
    bufp->fullBit(oldp+76,(vlSelfRef.core_tb__DOT__u_core__DOT__xw_valid));
    bufp->fullIData(oldp+77,(vlSelfRef.core_tb__DOT__u_core__DOT__Fx_instr),32);
    bufp->fullBit(oldp+78,(vlSelfRef.core_tb__DOT__u_core__DOT__fx_valid));
    bufp->fullCData(oldp+79,(vlSelfRef.core_tb__DOT__u_core__DOT__xw_rd),5);
    bufp->fullCData(oldp+80,((0x0000001fU & (vlSelfRef.core_tb__DOT__u_core__DOT__Fx_instr 
                                             >> 0x0000000fU))),5);
    bufp->fullCData(oldp+81,((0x0000001fU & (vlSelfRef.core_tb__DOT__u_core__DOT__Fx_instr 
                                             >> 0x00000014U))),5);
    bufp->fullCData(oldp+82,((0x0000001fU & (vlSelfRef.core_tb__DOT__u_core__DOT__Fx_instr 
                                             >> 7U))),5);
    bufp->fullCData(oldp+83,((7U & (vlSelfRef.core_tb__DOT__u_core__DOT__Fx_instr 
                                    >> 0x0000000cU))),3);
    bufp->fullCData(oldp+84,(vlSelfRef.core_tb__DOT__u_core__DOT__u_decode__DOT__alu_op),4);
    bufp->fullCData(oldp+85,(vlSelfRef.core_tb__DOT__u_core__DOT__u_decode__DOT__a_sel),2);
    bufp->fullBit(oldp+86,(((0x00000040U & vlSelfRef.core_tb__DOT__u_core__DOT__Fx_instr)
                             ? ((vlSelfRef.core_tb__DOT__u_core__DOT__Fx_instr 
                                 >> 5U) & (::IData)(vlSelfRef.__Vdfg_Regularize_1279))
                             : ((0x00000020U & vlSelfRef.core_tb__DOT__u_core__DOT__Fx_instr)
                                 ? ((0x00000010U & vlSelfRef.core_tb__DOT__u_core__DOT__Fx_instr)
                                     ? (::IData)(vlSelfRef.__Vdfg_Regularize_1280)
                                     : (::IData)(vlSelfRef.__Vdfg_Regularize_1265))
                                 : (::IData)(vlSelfRef.__Vdfg_Regularize_1269)))));
    bufp->fullBit(oldp+87,(((0x00000040U & vlSelfRef.core_tb__DOT__u_core__DOT__Fx_instr)
                             ? ((vlSelfRef.core_tb__DOT__u_core__DOT__Fx_instr 
                                 >> 5U) & (::IData)(vlSelfRef.__Vdfg_Regularize_1273))
                             : ((0x00000020U & vlSelfRef.core_tb__DOT__u_core__DOT__Fx_instr)
                                 ? ((vlSelfRef.core_tb__DOT__u_core__DOT__Fx_instr 
                                     >> 4U) & (::IData)(vlSelfRef.__Vdfg_Regularize_1264))
                                 : (::IData)(vlSelfRef.__Vdfg_Regularize_1269)))));
    bufp->fullCData(oldp+88,(((0x00000040U & vlSelfRef.core_tb__DOT__u_core__DOT__Fx_instr)
                               ? (2U & ((- (::IData)((::IData)(vlSelfRef.__Vdfg_Regularize_1272))) 
                                        & (- (::IData)(
                                                       (7U 
                                                        == 
                                                        (7U 
                                                         & vlSelfRef.core_tb__DOT__u_core__DOT__Fx_instr))))))
                               : (1U & ((- (::IData)((::IData)(
                                                               ((0U 
                                                                 == 
                                                                 (0x00000030U 
                                                                  & vlSelfRef.core_tb__DOT__u_core__DOT__Fx_instr)) 
                                                                & (::IData)(vlSelfRef.__Vdfg_Regularize_1263))))) 
                                        & (- (::IData)(
                                                       (3U 
                                                        == 
                                                        (3U 
                                                         & vlSelfRef.core_tb__DOT__u_core__DOT__Fx_instr)))))))),2);
    bufp->fullBit(oldp+89,(((~ (vlSelfRef.core_tb__DOT__u_core__DOT__Fx_instr 
                                >> 5U)) & (::IData)(vlSelfRef.__Vdfg_Regularize_1285))));
    bufp->fullBit(oldp+90,(((vlSelfRef.core_tb__DOT__u_core__DOT__Fx_instr 
                             >> 5U) & (::IData)(vlSelfRef.__Vdfg_Regularize_1285))));
    bufp->fullBit(oldp+91,((::IData)(((0x00000060U 
                                       == (0x00000060U 
                                           & vlSelfRef.core_tb__DOT__u_core__DOT__Fx_instr)) 
                                      & (::IData)(vlSelfRef.__Vdfg_Regularize_1281)))));
    bufp->fullBit(oldp+92,((::IData)(((0x00000068U 
                                       == (0x00000068U 
                                           & vlSelfRef.core_tb__DOT__u_core__DOT__Fx_instr)) 
                                      & (::IData)(vlSelfRef.__Vdfg_Regularize_1273)))));
    bufp->fullBit(oldp+93,(vlSelfRef.core_tb__DOT__u_core__DOT__u_decode__DOT__is_jalr));
    bufp->fullIData(oldp+94,(vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__imm),32);
    bufp->fullBit(oldp+95,(vlSelfRef.core_tb__DOT__u_core__DOT__u_rf__DOT__we));
    bufp->fullBit(oldp+96,((((::IData)(vlSelfRef.core_tb__DOT__u_core__DOT__xw_rd) 
                             == (0x0000001fU & (vlSelfRef.core_tb__DOT__u_core__DOT__Fx_instr 
                                                >> 0x0000000fU))) 
                            & (::IData)(vlSelfRef.__Vdfg_Regularize_1284))));
    bufp->fullBit(oldp+97,((((::IData)(vlSelfRef.core_tb__DOT__u_core__DOT__xw_rd) 
                             == (0x0000001fU & (vlSelfRef.core_tb__DOT__u_core__DOT__Fx_instr 
                                                >> 0x00000014U))) 
                            & (::IData)(vlSelfRef.__Vdfg_Regularize_1284))));
    bufp->fullCData(oldp+98,((0x0000007fU & vlSelfRef.core_tb__DOT__u_core__DOT__Fx_instr)),7);
    bufp->fullCData(oldp+99,(vlSelfRef.core_tb__DOT__u_core__DOT__u_decode__DOT__funct3_alu),4);
    bufp->fullCData(oldp+100,((3U & vlSelfRef.core_tb__DOT__u_core__DOT__xw_alu_y)),2);
    bufp->fullIData(oldp+101,(((::IData)(4U) + vlSelfRef.core_tb__DOT__u_core__DOT__u_pc__DOT__pc)),32);
    bufp->fullBit(oldp+102,(vlSelfRef.core_tb__DOT__clk));
    bufp->fullBit(oldp+103,(vlSelfRef.core_tb__DOT__rst_n));
    bufp->fullIData(oldp+104,(((0x00010000U > vlSelfRef.core_tb__DOT__u_core__DOT__u_pc__DOT__pc)
                                ? vlSelfRef.core_tb__DOT__mem
                               [(0x00003fffU & (vlSelfRef.core_tb__DOT__u_core__DOT__u_pc__DOT__pc 
                                                >> 2U))]
                                : 0U)),32);
    bufp->fullBit(oldp+105,(((::IData)(vlSelfRef.core_tb__DOT__u_core__DOT__xw_valid) 
                             & (::IData)(vlSelfRef.core_tb__DOT__u_core__DOT__xw_mem_read))));
    bufp->fullIData(oldp+106,(vlSelfRef.core_tb__DOT__m),32);
    bufp->fullBit(oldp+107,(((::IData)(vlSelfRef.core_tb__DOT__u_core__DOT__fx_valid) 
                             & ((::IData)(((0x00000068U 
                                            == (0x00000068U 
                                                & vlSelfRef.core_tb__DOT__u_core__DOT__Fx_instr)) 
                                           & (::IData)(vlSelfRef.__Vdfg_Regularize_1273))) 
                                | ((::IData)(vlSelfRef.core_tb__DOT__u_core__DOT__u_decode__DOT__is_jalr) 
                                   | (::IData)((((0x00000060U 
                                                  == 
                                                  (0x00000060U 
                                                   & vlSelfRef.core_tb__DOT__u_core__DOT__Fx_instr)) 
                                                 & (::IData)(vlSelfRef.__Vdfg_Regularize_1281)) 
                                                & ((0x00004000U 
                                                    & vlSelfRef.core_tb__DOT__u_core__DOT__Fx_instr)
                                                    ? 
                                                   ((0x00002000U 
                                                     & vlSelfRef.core_tb__DOT__u_core__DOT__Fx_instr)
                                                     ? 
                                                    ((0x00001000U 
                                                      & vlSelfRef.core_tb__DOT__u_core__DOT__Fx_instr)
                                                      ? 
                                                     (vlSelfRef.core_tb__DOT__u_core__DOT__u_branch__DOT__a 
                                                      >= vlSelfRef.core_tb__DOT__u_core__DOT__u_branch__DOT__b)
                                                      : 
                                                     (vlSelfRef.core_tb__DOT__u_core__DOT__u_branch__DOT__a 
                                                      < vlSelfRef.core_tb__DOT__u_core__DOT__u_branch__DOT__b))
                                                     : 
                                                    ((0x00001000U 
                                                      & vlSelfRef.core_tb__DOT__u_core__DOT__Fx_instr)
                                                      ? 
                                                     VL_GTES_III(32, vlSelfRef.core_tb__DOT__u_core__DOT__u_branch__DOT__a, vlSelfRef.core_tb__DOT__u_core__DOT__u_branch__DOT__b)
                                                      : 
                                                     VL_LTS_III(32, vlSelfRef.core_tb__DOT__u_core__DOT__u_branch__DOT__a, vlSelfRef.core_tb__DOT__u_core__DOT__u_branch__DOT__b)))
                                                    : 
                                                   ((~ 
                                                     (vlSelfRef.core_tb__DOT__u_core__DOT__Fx_instr 
                                                      >> 0x0000000dU)) 
                                                    & ((0x00001000U 
                                                        & vlSelfRef.core_tb__DOT__u_core__DOT__Fx_instr)
                                                        ? 
                                                       (vlSelfRef.core_tb__DOT__u_core__DOT__u_branch__DOT__a 
                                                        != vlSelfRef.core_tb__DOT__u_core__DOT__u_branch__DOT__b)
                                                        : 
                                                       (vlSelfRef.core_tb__DOT__u_core__DOT__u_branch__DOT__a 
                                                        == vlSelfRef.core_tb__DOT__u_core__DOT__u_branch__DOT__b)))))))))));
    bufp->fullIData(oldp+108,(((::IData)(vlSelfRef.core_tb__DOT__u_core__DOT__u_decode__DOT__is_jalr)
                                ? (0xfffffffeU & vlSelfRef.core_tb__DOT__u_core__DOT__u_alu__DOT__y)
                                : (vlSelfRef.core_tb__DOT__u_core__DOT__fx_pc 
                                   + vlSelfRef.core_tb__DOT__u_core__DOT__u_imm__DOT__imm))),32);
    bufp->fullIData(oldp+109,((((0x1eU >= (0x0000001fU 
                                           & ((vlSelfRef.core_tb__DOT__u_core__DOT__Fx_instr 
                                               >> 0x0000000fU) 
                                              - (::IData)(1U)))) 
                                & (0U != (0x0000001fU 
                                          & (vlSelfRef.core_tb__DOT__u_core__DOT__Fx_instr 
                                             >> 0x0000000fU))))
                                ? vlSelfRef.core_tb__DOT__u_core__DOT__u_rf__DOT__regs
                               [(0x0000001fU & ((vlSelfRef.core_tb__DOT__u_core__DOT__Fx_instr 
                                                 >> 0x0000000fU) 
                                                - (::IData)(1U)))]
                                : 0U)),32);
    bufp->fullIData(oldp+110,((((0x1eU >= (0x0000001fU 
                                           & ((vlSelfRef.core_tb__DOT__u_core__DOT__Fx_instr 
                                               >> 0x00000014U) 
                                              - (::IData)(1U)))) 
                                & (0U != (0x0000001fU 
                                          & (vlSelfRef.core_tb__DOT__u_core__DOT__Fx_instr 
                                             >> 0x00000014U))))
                                ? vlSelfRef.core_tb__DOT__u_core__DOT__u_rf__DOT__regs
                               [(0x0000001fU & ((vlSelfRef.core_tb__DOT__u_core__DOT__Fx_instr 
                                                 >> 0x00000014U) 
                                                - (::IData)(1U)))]
                                : 0U)),32);
    bufp->fullBit(oldp+111,(((0x00004000U & vlSelfRef.core_tb__DOT__u_core__DOT__Fx_instr)
                              ? ((0x00002000U & vlSelfRef.core_tb__DOT__u_core__DOT__Fx_instr)
                                  ? ((0x00001000U & vlSelfRef.core_tb__DOT__u_core__DOT__Fx_instr)
                                      ? (vlSelfRef.core_tb__DOT__u_core__DOT__u_branch__DOT__a 
                                         >= vlSelfRef.core_tb__DOT__u_core__DOT__u_branch__DOT__b)
                                      : (vlSelfRef.core_tb__DOT__u_core__DOT__u_branch__DOT__a 
                                         < vlSelfRef.core_tb__DOT__u_core__DOT__u_branch__DOT__b))
                                  : ((0x00001000U & vlSelfRef.core_tb__DOT__u_core__DOT__Fx_instr)
                                      ? VL_GTES_III(32, vlSelfRef.core_tb__DOT__u_core__DOT__u_branch__DOT__a, vlSelfRef.core_tb__DOT__u_core__DOT__u_branch__DOT__b)
                                      : VL_LTS_III(32, vlSelfRef.core_tb__DOT__u_core__DOT__u_branch__DOT__a, vlSelfRef.core_tb__DOT__u_core__DOT__u_branch__DOT__b)))
                              : ((~ (vlSelfRef.core_tb__DOT__u_core__DOT__Fx_instr 
                                     >> 0x0000000dU)) 
                                 & ((0x00001000U & vlSelfRef.core_tb__DOT__u_core__DOT__Fx_instr)
                                     ? (vlSelfRef.core_tb__DOT__u_core__DOT__u_branch__DOT__a 
                                        != vlSelfRef.core_tb__DOT__u_core__DOT__u_branch__DOT__b)
                                     : (vlSelfRef.core_tb__DOT__u_core__DOT__u_branch__DOT__a 
                                        == vlSelfRef.core_tb__DOT__u_core__DOT__u_branch__DOT__b))))));
    bufp->fullIData(oldp+112,(((4U & (::IData)(vlSelfRef.core_tb__DOT__u_core__DOT__xw_funct3))
                                ? ((- (::IData)((1U 
                                                 & (~ 
                                                    ((::IData)(vlSelfRef.core_tb__DOT__u_core__DOT__xw_funct3) 
                                                     >> 1U))))) 
                                   & ((0x0000ff00U 
                                       & (vlSelfRef.core_tb__DOT__u_core__DOT__u_lsu__DOT__shifted 
                                          & ((- (::IData)(
                                                          (1U 
                                                           & (::IData)(vlSelfRef.core_tb__DOT__u_core__DOT__xw_funct3)))) 
                                             << 8U))) 
                                      | (0x000000ffU 
                                         & vlSelfRef.core_tb__DOT__u_core__DOT__u_lsu__DOT__shifted)))
                                : ((2U & (::IData)(vlSelfRef.core_tb__DOT__u_core__DOT__xw_funct3))
                                    ? (vlSelfRef.core_tb__DOT__u_core__DOT__u_lsu__DOT__mem_rdata 
                                       & (- (::IData)(
                                                      (1U 
                                                       & (~ (::IData)(vlSelfRef.core_tb__DOT__u_core__DOT__xw_funct3))))))
                                    : ((((1U & (::IData)(vlSelfRef.core_tb__DOT__u_core__DOT__xw_funct3))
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
                                        << 8U) | (0x000000ffU 
                                                  & vlSelfRef.core_tb__DOT__u_core__DOT__u_lsu__DOT__shifted))))),32);
    Vcore_tb___024root__trace_full_dtype____0(vlSelf, bufp, 113, vlSelfRef.core_tb__DOT__u_core__DOT__u_rf__DOT__regs);
}

VL_ATTR_COLD void Vcore_tb___024root__trace_full_dtype____0(Vcore_tb___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const ::VlUnpacked<::IData/*31:0*/, 31>& __VdtypeVar) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcore_tb___024root__trace_full_dtype____0\n"); );
    Vcore_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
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
