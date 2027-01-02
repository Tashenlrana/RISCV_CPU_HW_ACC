// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vcorewait_tb.h for the primary calling header

#ifndef VERILATED_VCOREWAIT_TB___024ROOT_H_
#define VERILATED_VCOREWAIT_TB___024ROOT_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"


class Vcorewait_tb__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vcorewait_tb___024root final {
  public:

    // TRIVIALLY CONSTRUCTIBLE STATE
    // Anonymous structures to workaround compiler member-count bugs
    struct {
        ::CData/*0:0*/ corewait_tb__DOT__clk;
        ::CData/*0:0*/ corewait_tb__DOT__rst_n;
        ::CData/*0:0*/ corewait_tb__DOT__ifetch_ok;
        ::CData/*0:0*/ corewait_tb__DOT__u_core__DOT__dmem_re;
        ::CData/*0:0*/ corewait_tb__DOT__u_core__DOT__dmem_ready;
        ::CData/*0:0*/ corewait_tb__DOT__u_core__DOT__retire;
        ::CData/*0:0*/ corewait_tb__DOT__u_core__DOT__fd_valid;
        ::CData/*4:0*/ corewait_tb__DOT__u_core__DOT__dx_rs1;
        ::CData/*4:0*/ corewait_tb__DOT__u_core__DOT__dx_rs2;
        ::CData/*4:0*/ corewait_tb__DOT__u_core__DOT__dx_rd;
        ::CData/*2:0*/ corewait_tb__DOT__u_core__DOT__dx_funct3;
        ::CData/*3:0*/ corewait_tb__DOT__u_core__DOT__dx_alu_op;
        ::CData/*1:0*/ corewait_tb__DOT__u_core__DOT__dx_a_sel;
        ::CData/*1:0*/ corewait_tb__DOT__u_core__DOT__dx_wb_sel;
        ::CData/*0:0*/ corewait_tb__DOT__u_core__DOT__dx_b_imm;
        ::CData/*0:0*/ corewait_tb__DOT__u_core__DOT__dx_reg_write;
        ::CData/*0:0*/ corewait_tb__DOT__u_core__DOT__dx_mem_read;
        ::CData/*0:0*/ corewait_tb__DOT__u_core__DOT__dx_mem_write;
        ::CData/*0:0*/ corewait_tb__DOT__u_core__DOT__dx_is_branch;
        ::CData/*0:0*/ corewait_tb__DOT__u_core__DOT__dx_is_jal;
        ::CData/*0:0*/ corewait_tb__DOT__u_core__DOT__dx_is_jalr;
        ::CData/*0:0*/ corewait_tb__DOT__u_core__DOT__dx_valid;
        ::CData/*4:0*/ corewait_tb__DOT__u_core__DOT__exmem_rd;
        ::CData/*2:0*/ corewait_tb__DOT__u_core__DOT__exmem_funct3;
        ::CData/*1:0*/ corewait_tb__DOT__u_core__DOT__exmem_wb_sel;
        ::CData/*0:0*/ corewait_tb__DOT__u_core__DOT__exmem_reg_write;
        ::CData/*0:0*/ corewait_tb__DOT__u_core__DOT__exmem_mem_read;
        ::CData/*0:0*/ corewait_tb__DOT__u_core__DOT__exmem_mem_write;
        ::CData/*0:0*/ corewait_tb__DOT__u_core__DOT__exmem_valid;
        ::CData/*4:0*/ corewait_tb__DOT__u_core__DOT__memwb_rd;
        ::CData/*0:0*/ corewait_tb__DOT__u_core__DOT__memwb_valid;
        ::CData/*0:0*/ corewait_tb__DOT__u_core__DOT__memwb_reg_write;
        ::CData/*0:0*/ corewait_tb__DOT__u_core__DOT__stall;
        ::CData/*0:0*/ corewait_tb__DOT__u_core__DOT__redirect;
        ::CData/*0:0*/ corewait_tb__DOT__u_core__DOT__u_lsu__DOT__mem_write;
        ::CData/*3:0*/ corewait_tb__DOT__u_core__DOT__u_lsu__DOT__wstrb;
        ::CData/*0:0*/ corewait_tb__DOT__u_core__DOT__u_fwd__DOT__fwd1_m;
        ::CData/*0:0*/ corewait_tb__DOT__u_core__DOT__u_fwd__DOT__fwd2_m;
        ::CData/*0:0*/ corewait_tb__DOT__u_core__DOT__u_rf__DOT__we;
        ::CData/*3:0*/ corewait_tb__DOT__u_core__DOT__u_decode__DOT__funct3_alu;
        ::CData/*0:0*/ __Vdfg_Regularize_1283;
        ::CData/*0:0*/ __Vdfg_Regularize_1284;
        ::CData/*0:0*/ __Vdfg_Regularize_1285;
        ::CData/*0:0*/ __Vdfg_Regularize_1286;
        ::CData/*0:0*/ __Vdfg_Regularize_1288;
        ::CData/*0:0*/ __Vdfg_Regularize_1291;
        ::CData/*0:0*/ __Vdfg_Regularize_1294;
        ::CData/*0:0*/ __Vdfg_Regularize_1295;
        ::CData/*0:0*/ __Vdfg_Regularize_1296;
        ::CData/*0:0*/ __Vdfg_Regularize_1298;
        ::CData/*3:0*/ __Vdfg_Regularize_1300;
        ::CData/*0:0*/ __Vdfg_Regularize_1301;
        ::CData/*0:0*/ __Vdfg_Regularize_1302;
        ::CData/*0:0*/ __Vdfg_Regularize_1303;
        ::CData/*0:0*/ __Vdfg_Regularize_1307;
        ::CData/*0:0*/ __Vdfg_Regularize_1308;
        ::CData/*0:0*/ __Vdly_Set__corewait_tb__DOT__rst_n_41;
        ::CData/*7:0*/ __Vdly_Val__corewait_tb__DOT__mem_42;
        ::CData/*0:0*/ __Vdly_Set__corewait_tb__DOT__mem_44;
        ::CData/*7:0*/ __Vdly_Val__corewait_tb__DOT__mem_45;
        ::CData/*0:0*/ __Vdly_Set__corewait_tb__DOT__mem_47;
        ::CData/*7:0*/ __Vdly_Val__corewait_tb__DOT__mem_48;
        ::CData/*0:0*/ __Vdly_Set__corewait_tb__DOT__mem_50;
        ::CData/*7:0*/ __Vdly_Val__corewait_tb__DOT__mem_51;
    };
    struct {
        ::CData/*0:0*/ __Vdly_Set__corewait_tb__DOT__mem_53;
        ::CData/*4:0*/ __Vdly_Dim0__corewait_tb__DOT__u_core__DOT__u_rf__DOT__regs_55;
        ::CData/*0:0*/ __Vdly_Set__corewait_tb__DOT__u_core__DOT__u_rf__DOT__regs_56;
        ::CData/*0:0*/ __Vtrigprevexpr___TOP__corewait_tb__DOT__clk__0;
        ::CData/*0:0*/ __Vtrigprevexpr___TOP__corewait_tb__DOT__rst_n__0;
        ::SData/*13:0*/ __Vdly_Dim0__corewait_tb__DOT__mem_43;
        ::SData/*13:0*/ __Vdly_Dim0__corewait_tb__DOT__mem_46;
        ::SData/*13:0*/ __Vdly_Dim0__corewait_tb__DOT__mem_49;
        ::SData/*13:0*/ __Vdly_Dim0__corewait_tb__DOT__mem_52;
        ::IData/*31:0*/ corewait_tb__DOT__seed;
        ::IData/*31:0*/ corewait_tb__DOT__dwait;
        ::IData/*31:0*/ corewait_tb__DOT__dcnt;
        ::IData/*31:0*/ corewait_tb__DOT__waits;
        ::IData/*31:0*/ corewait_tb__DOT__cycles;
        ::IData/*31:0*/ corewait_tb__DOT__retired;
        ::IData/*31:0*/ corewait_tb__DOT__failed;
        ::IData/*31:0*/ corewait_tb__DOT__cn;
        ::IData/*31:0*/ corewait_tb__DOT__u_core__DOT__fd_instr;
        ::IData/*31:0*/ corewait_tb__DOT__u_core__DOT__fd_pc;
        ::IData/*31:0*/ corewait_tb__DOT__u_core__DOT__dx_pc;
        ::IData/*31:0*/ corewait_tb__DOT__u_core__DOT__dx_rs1_val;
        ::IData/*31:0*/ corewait_tb__DOT__u_core__DOT__dx_rs2_val;
        ::IData/*31:0*/ corewait_tb__DOT__u_core__DOT__dx_imm;
        ::IData/*31:0*/ corewait_tb__DOT__u_core__DOT__exmem_alu_y;
        ::IData/*31:0*/ corewait_tb__DOT__u_core__DOT__exmem_store_data;
        ::IData/*31:0*/ corewait_tb__DOT__u_core__DOT__exmem_pc4;
        ::IData/*31:0*/ corewait_tb__DOT__u_core__DOT__memwb_wdata;
        ::IData/*31:0*/ corewait_tb__DOT__u_core__DOT__mem_fwd_val;
        ::IData/*31:0*/ corewait_tb__DOT__u_core__DOT__u_lsu__DOT__wdata;
        ::IData/*31:0*/ corewait_tb__DOT__u_core__DOT__u_lsu__DOT__mem_rdata;
        ::IData/*31:0*/ corewait_tb__DOT__u_core__DOT__u_lsu__DOT__shifted;
        ::IData/*31:0*/ corewait_tb__DOT__u_core__DOT__u_branch__DOT__a;
        ::IData/*31:0*/ corewait_tb__DOT__u_core__DOT__u_branch__DOT__b;
        ::IData/*31:0*/ corewait_tb__DOT__u_core__DOT__u_alu__DOT__a;
        ::IData/*31:0*/ corewait_tb__DOT__u_core__DOT__u_alu__DOT__b;
        ::IData/*31:0*/ corewait_tb__DOT__u_core__DOT__u_alu__DOT__y;
        ::IData/*31:0*/ corewait_tb__DOT__u_core__DOT__u_imm__DOT__imm;
        ::IData/*31:0*/ corewait_tb__DOT__u_core__DOT__u_pc__DOT__target;
        ::IData/*31:0*/ corewait_tb__DOT__u_core__DOT__u_pc__DOT__pc;
        ::IData/*31:0*/ __Vdly_Val__corewait_tb__DOT__u_core__DOT__u_rf__DOT__regs_54;
        ::IData/*31:0*/ __Vi;
        ::VlUnpacked<::IData/*31:0*/, 16384> corewait_tb__DOT__mem;
        ::VlUnpacked<::IData/*31:0*/, 31> corewait_tb__DOT__u_core__DOT__u_rf__DOT__regs;
        ::VlUnpacked<::QData/*63:0*/, 1> __VstlTriggered;
        ::VlUnpacked<::QData/*63:0*/, 1> __VicoTriggered;
        ::VlUnpacked<::QData/*63:0*/, 1> __VactTriggered;
        ::VlUnpacked<::QData/*63:0*/, 1> __VactTriggeredAcc;
        ::VlUnpacked<::QData/*63:0*/, 1> __VnbaTriggered;
        ::VlUnpacked<::CData/*0:0*/, 4> __VtraceActivity;
    };

    // NOT TRIVIALLY CONSTRUCTIBLE STATE
    union {
        struct {
            ::std::string __Vtask_corewait_tb__DOT__fail__msg_0;
            ::std::string __Vtask_corewait_tb__DOT__fail__msg_1;
            ::std::string __Vtask_corewait_tb__DOT__fail__msg_2;
            ::std::string __Vtask_corewait_tb__DOT__fail__msg_3;
            ::std::string __Vtask_corewait_tb__DOT__fail__msg_4;
            ::VlDelayScheduler __VdlySched;
            ::VlTriggerScheduler __VtrigSched_hd0d401c0__0;
        } __Vnontrivs;
    };

    // INTERNAL VARIABLES
    Vcorewait_tb__Syms* vlSymsp;
    const char* vlNamep;

    // CONSTRUCTORS
    Vcorewait_tb___024root(Vcorewait_tb__Syms* symsp, const char* namep);
    ~Vcorewait_tb___024root();
    VL_UNCOPYABLE(Vcorewait_tb___024root);
    VL_UNMOVABLE(Vcorewait_tb___024root);

    // INTERNAL METHODS
};


#endif  // guard
