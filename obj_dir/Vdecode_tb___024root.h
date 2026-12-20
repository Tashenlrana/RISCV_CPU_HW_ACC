// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vdecode_tb.h for the primary calling header

#ifndef VERILATED_VDECODE_TB___024ROOT_H_
#define VERILATED_VDECODE_TB___024ROOT_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"


class Vdecode_tb__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vdecode_tb___024root final {
  public:

    // TRIVIALLY CONSTRUCTIBLE STATE
    ::CData/*3:0*/ decode_tb__DOT__dut__DOT__alu_op;
    ::CData/*1:0*/ decode_tb__DOT__dut__DOT__a_sel;
    ::CData/*0:0*/ decode_tb__DOT__dut__DOT__b_imm;
    ::CData/*0:0*/ decode_tb__DOT__dut__DOT__reg_write;
    ::CData/*1:0*/ decode_tb__DOT__dut__DOT__wb_sel;
    ::CData/*0:0*/ decode_tb__DOT__dut__DOT__mem_read;
    ::CData/*0:0*/ decode_tb__DOT__dut__DOT__mem_write;
    ::CData/*0:0*/ decode_tb__DOT__dut__DOT__is_branch;
    ::CData/*0:0*/ decode_tb__DOT__dut__DOT__is_jal;
    ::CData/*0:0*/ decode_tb__DOT__dut__DOT__is_jalr;
    ::CData/*3:0*/ decode_tb__DOT__dut__DOT__funct3_alu;
    ::CData/*0:0*/ __Vdfg_Regularize_1112;
    ::CData/*0:0*/ __Vdfg_Regularize_1113;
    ::CData/*0:0*/ __Vdfg_Regularize_1115;
    ::CData/*0:0*/ __Vdfg_Regularize_1118;
    ::CData/*0:0*/ __Vdfg_Regularize_1119;
    ::CData/*0:0*/ __Vdfg_Regularize_1120;
    ::CData/*0:0*/ __Vdfg_Regularize_1121;
    ::CData/*3:0*/ __Vdfg_Regularize_1124;
    ::CData/*0:0*/ __Vdfg_Regularize_1125;
    ::CData/*0:0*/ __Vdfg_Regularize_1126;
    ::CData/*0:0*/ __Vdfg_Regularize_1127;
    ::CData/*0:0*/ __Vdfg_Regularize_1129;
    ::IData/*31:0*/ decode_tb__DOT__errors;
    ::IData/*31:0*/ decode_tb__DOT__checks;
    ::IData/*31:0*/ decode_tb__DOT__instr;
    ::IData/*31:0*/ __Vi;
    ::VlUnpacked<::QData/*63:0*/, 1> __VstlTriggered;
    ::VlUnpacked<::QData/*63:0*/, 1> __VicoTriggered;
    ::VlUnpacked<::QData/*63:0*/, 1> __VactTriggered;
    ::VlUnpacked<::QData/*63:0*/, 1> __VactTriggeredAcc;
    ::VlUnpacked<::QData/*63:0*/, 1> __VnbaTriggered;
    ::VlUnpacked<::CData/*0:0*/, 5> __VtraceActivity;

    // NOT TRIVIALLY CONSTRUCTIBLE STATE
    union {
        struct {
            ::std::string __Vtask_decode_tb__DOT__result__what_1;
            ::std::string __Vtask_decode_tb__DOT__result__what_3;
            ::std::string __Vtask_decode_tb__DOT__result__what_5;
            ::std::string __Vtask_decode_tb__DOT__result__what_7;
            ::std::string __Vtask_decode_tb__DOT__result__what_9;
            ::std::string __Vtask_decode_tb__DOT__result__what_11;
            ::std::string __Vtask_decode_tb__DOT__result__what_13;
            ::std::string __Vtask_decode_tb__DOT__result__what_15;
            ::std::string __Vtask_decode_tb__DOT__result__what_17;
            ::std::string __Vtask_decode_tb__DOT__result__what_19;
            ::std::string __Vtask_decode_tb__DOT__result__what_21;
            ::std::string __Vtask_decode_tb__DOT__result__what_23;
            ::std::string __Vtask_decode_tb__DOT__result__what_25;
            ::std::string __Vtask_decode_tb__DOT__result__what_27;
            ::std::string __Vtask_decode_tb__DOT__result__what_29;
            ::std::string __Vtask_decode_tb__DOT__result__what_31;
            ::std::string __Vtask_decode_tb__DOT__result__what_33;
            ::std::string __Vtask_decode_tb__DOT__result__what_35;
            ::std::string __Vtask_decode_tb__DOT__result__what_37;
            ::std::string __Vtask_decode_tb__DOT__result__what_39;
            ::std::string __Vtask_decode_tb__DOT__result__what_41;
            ::std::string __Vtask_decode_tb__DOT__result__what_43;
            ::std::string __Vtask_decode_tb__DOT__result__what_45;
            ::std::string __Vtask_decode_tb__DOT__result__what_47;
            ::std::string __Vtask_decode_tb__DOT__result__what_49;
            ::std::string __Vtask_decode_tb__DOT__result__what_51;
            ::std::string __Vtask_decode_tb__DOT__result__what_53;
            ::std::string __Vtask_decode_tb__DOT__result__what_55;
            ::std::string __Vtask_decode_tb__DOT__result__what_57;
            ::std::string __Vtask_decode_tb__DOT__result__what_59;
            ::std::string __Vtask_decode_tb__DOT__result__what_61;
            ::std::string __Vtask_decode_tb__DOT__result__what_63;
            ::std::string __Vtask_decode_tb__DOT__result__what_65;
            ::std::string __Vtask_decode_tb__DOT__result__what_67;
            ::std::string __Vtask_decode_tb__DOT__result__what_69;
            ::std::string __Vtask_decode_tb__DOT__result__what_71;
            ::std::string __Vtask_decode_tb__DOT__result__what_73;
            ::std::string __Vtask_decode_tb__DOT__result__what_75;
            ::std::string __Vtask_decode_tb__DOT__result__what_77;
            ::std::string __Vtask_decode_tb__DOT__result__what_79;
            ::std::string __Vtask_decode_tb__DOT__result__what_81;
            ::std::string __Vtask_decode_tb__DOT__result__what_83;
            ::std::string __Vtask_decode_tb__DOT__result__what_85;
            ::std::string __Vtask_decode_tb__DOT__result__what_87;
            ::std::string __Vtask_decode_tb__DOT__result__what_89;
            ::std::string __Vtask_decode_tb__DOT__result__what_91;
            ::std::string __Vtask_decode_tb__DOT__result__what_93;
            ::std::string __Vtask_decode_tb__DOT__result__what_95;
            ::std::string __Vtask_decode_tb__DOT__result__what_97;
            ::std::string __Vtask_decode_tb__DOT__result__what_99;
            ::std::string __Vtask_decode_tb__DOT__result__what_101;
            ::std::string __Vtask_decode_tb__DOT__result__what_103;
            ::std::string __Vtask_decode_tb__DOT__result__what_105;
            ::std::string __Vtask_decode_tb__DOT__result__what_107;
            ::std::string __Vtask_decode_tb__DOT__result__what_109;
            ::std::string __Vtask_decode_tb__DOT__result__what_111;
            ::std::string __Vtask_decode_tb__DOT__result__what_113;
            ::std::string __Vtask_decode_tb__DOT__result__what_115;
            ::std::string __Vtask_decode_tb__DOT__result__what_117;
            ::std::string __Vtask_decode_tb__DOT__result__what_119;
            ::std::string __Vtask_decode_tb__DOT__result__what_121;
            ::std::string __Vtask_decode_tb__DOT__result__what_123;
            ::std::string __Vtask_decode_tb__DOT__result__what_125;
            ::std::string __Vtask_decode_tb__DOT__result__what_127;
            ::std::string __Vtask_decode_tb__DOT__result__what_129;
            ::std::string __Vtask_decode_tb__DOT__result__what_131;
            ::std::string __Vtask_decode_tb__DOT__result__what_133;
            ::std::string __Vtask_decode_tb__DOT__result__what_135;
            ::std::string __Vtask_decode_tb__DOT__result__what_137;
            ::std::string __Vtask_decode_tb__DOT__result__what_139;
            ::std::string __Vtask_decode_tb__DOT__result__what_141;
            ::std::string __Vtask_decode_tb__DOT__result__what_143;
            ::std::string __Vtask_decode_tb__DOT__result__what_145;
            ::std::string __Vtask_decode_tb__DOT__result__what_147;
            ::std::string __Vtask_decode_tb__DOT__result__what_149;
            ::std::string __Vtask_decode_tb__DOT__result__what_151;
            ::std::string __Vtask_decode_tb__DOT__result__what_153;
            ::std::string __Vtask_decode_tb__DOT__result__what_155;
            ::std::string __Vtask_decode_tb__DOT__result__what_157;
            ::std::string __Vtask_decode_tb__DOT__result__what_159;
            ::std::string __Vtask_decode_tb__DOT__result__what_161;
            ::std::string __Vtask_decode_tb__DOT__result__what_163;
            ::std::string __Vtask_decode_tb__DOT__result__what_165;
            ::std::string __Vtask_decode_tb__DOT__result__what_167;
            ::std::string __Vtask_decode_tb__DOT__result__what_169;
            ::std::string __Vtask_decode_tb__DOT__result__what_171;
            ::std::string __Vtask_decode_tb__DOT__result__what_173;
            ::std::string __Vtask_decode_tb__DOT__result__what_175;
            ::std::string __Vtask_decode_tb__DOT__result__what_177;
            ::std::string __Vtask_decode_tb__DOT__result__what_179;
            ::std::string __Vtask_decode_tb__DOT__result__what_181;
            ::std::string __Vtask_decode_tb__DOT__result__what_183;
            ::std::string __Vtask_decode_tb__DOT__result__what_185;
            ::std::string __Vtask_decode_tb__DOT__result__what_187;
            ::std::string __Vtask_decode_tb__DOT__result__what_189;
            ::std::string __Vtask_decode_tb__DOT__result__what_191;
            ::std::string __Vtask_decode_tb__DOT__result__what_193;
            ::std::string __Vtask_decode_tb__DOT__result__what_195;
            ::std::string __Vtask_decode_tb__DOT__result__what_197;
            ::std::string __Vtask_decode_tb__DOT__result__what_199;
            ::std::string __Vtask_decode_tb__DOT__result__what_201;
            ::std::string __Vtask_decode_tb__DOT__result__what_203;
            ::std::string __Vtask_decode_tb__DOT__result__what_205;
            ::std::string __Vtask_decode_tb__DOT__result__what_207;
            ::std::string __Vtask_decode_tb__DOT__result__what_209;
            ::std::string __Vtask_decode_tb__DOT__result__what_211;
            ::std::string __Vtask_decode_tb__DOT__result__what_213;
            ::std::string __Vtask_decode_tb__DOT__result__what_215;
            ::std::string __Vtask_decode_tb__DOT__result__what_217;
            ::std::string __Vtask_decode_tb__DOT__result__what_219;
            ::std::string __Vtask_decode_tb__DOT__result__what_221;
            ::std::string __Vtask_decode_tb__DOT__result__what_223;
            ::std::string __Vtask_decode_tb__DOT__result__what_225;
            ::std::string __Vtask_decode_tb__DOT__result__what_227;
            ::std::string __Vtask_decode_tb__DOT__result__what_229;
            ::std::string __Vtask_decode_tb__DOT__result__what_231;
            ::std::string __Vtask_decode_tb__DOT__result__what_233;
            ::std::string __Vtask_decode_tb__DOT__result__what_235;
            ::std::string __Vtask_decode_tb__DOT__result__what_237;
            ::std::string __Vtask_decode_tb__DOT__result__what_239;
            ::std::string __Vtask_decode_tb__DOT__result__what_241;
            ::std::string __Vtask_decode_tb__DOT__result__what_243;
            ::std::string __Vtask_decode_tb__DOT__result__what_245;
            ::std::string __Vtask_decode_tb__DOT__result__what_247;
            ::std::string __Vtask_decode_tb__DOT__result__what_249;
            ::std::string __Vtask_decode_tb__DOT__result__what_251;
            ::std::string __Vtask_decode_tb__DOT__result__what_253;
            ::std::string __Vtask_decode_tb__DOT__result__what_255;
            ::std::string __Vtask_decode_tb__DOT__result__what_257;
            ::std::string __Vtask_decode_tb__DOT__result__what_259;
            ::std::string __Vtask_decode_tb__DOT__result__what_261;
            ::std::string __Vtask_decode_tb__DOT__result__what_263;
            ::std::string __Vtask_decode_tb__DOT__result__what_265;
            ::std::string __Vtask_decode_tb__DOT__result__what_267;
            ::std::string __Vtask_decode_tb__DOT__result__what_269;
            ::std::string __Vtask_decode_tb__DOT__result__what_271;
            ::std::string __Vtask_decode_tb__DOT__result__what_273;
            ::std::string __Vtask_decode_tb__DOT__result__what_275;
            ::std::string __Vtask_decode_tb__DOT__result__what_277;
            ::std::string __Vtask_decode_tb__DOT__result__what_279;
            ::std::string __Vtask_decode_tb__DOT__result__what_281;
            ::std::string __Vtask_decode_tb__DOT__result__what_283;
            ::VlDelayScheduler __VdlySched;
        } __Vnontrivs;
    };

    // INTERNAL VARIABLES
    Vdecode_tb__Syms* vlSymsp;
    const char* vlNamep;

    // CONSTRUCTORS
    Vdecode_tb___024root(Vdecode_tb__Syms* symsp, const char* namep);
    ~Vdecode_tb___024root();
    VL_UNCOPYABLE(Vdecode_tb___024root);
    VL_UNMOVABLE(Vdecode_tb___024root);

    // INTERNAL METHODS
};


#endif  // guard
