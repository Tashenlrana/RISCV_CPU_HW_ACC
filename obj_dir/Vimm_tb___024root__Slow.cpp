// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vimm_tb.h for the primary calling header

#include "Vimm_tb__pch.h"

void Vimm_tb___024root___ctor_var_reset(Vimm_tb___024root* vlSelf);

void Vimm_tb___024root__ctor(Vimm_tb___024root* vlSelf, Vimm_tb__Syms* symsp, const char* namep) {
    vlSelf->vlSymsp = symsp;
    vlSelf->vlNamep = strdup(namep);
    // Construct members
    VL_INPLACE_CONSTRUCT(vlSelf->__Vnontrivs.__Vtask_imm_tb__DOT__result__what_1);
    VL_INPLACE_CONSTRUCT(vlSelf->__Vnontrivs.__Vtask_imm_tb__DOT__result__what_3);
    VL_INPLACE_CONSTRUCT(vlSelf->__Vnontrivs.__Vtask_imm_tb__DOT__result__what_5);
    VL_INPLACE_CONSTRUCT(vlSelf->__Vnontrivs.__Vtask_imm_tb__DOT__result__what_7);
    VL_INPLACE_CONSTRUCT(vlSelf->__Vnontrivs.__Vtask_imm_tb__DOT__result__what_9);
    VL_INPLACE_CONSTRUCT(vlSelf->__Vnontrivs.__Vtask_imm_tb__DOT__result__what_11);
    VL_INPLACE_CONSTRUCT(vlSelf->__Vnontrivs.__Vtask_imm_tb__DOT__result__what_13);
    VL_INPLACE_CONSTRUCT(vlSelf->__Vnontrivs.__Vtask_imm_tb__DOT__result__what_15);
    VL_INPLACE_CONSTRUCT(vlSelf->__Vnontrivs.__Vtask_imm_tb__DOT__result__what_17);
    VL_INPLACE_CONSTRUCT(vlSelf->__Vnontrivs.__Vtask_imm_tb__DOT__result__what_19);
    VL_INPLACE_CONSTRUCT(vlSelf->__Vnontrivs.__Vtask_imm_tb__DOT__result__what_21);
    VL_INPLACE_CONSTRUCT(vlSelf->__Vnontrivs.__Vtask_imm_tb__DOT__result__what_23);
    VL_INPLACE_CONSTRUCT(vlSelf->__Vnontrivs.__Vtask_imm_tb__DOT__result__what_25);
    VL_INPLACE_CONSTRUCT(vlSelf->__Vnontrivs.__Vtask_imm_tb__DOT__result__what_27);
    VL_INPLACE_CONSTRUCT(vlSelf->__Vnontrivs.__VdlySched, *vlSelf->vlSymsp->_vm_contextp__);
    // Reset structure values
    Vimm_tb___024root___ctor_var_reset(vlSelf);
}

Vimm_tb___024root::Vimm_tb___024root(Vimm_tb__Syms* symsp, const char* namep) {
    Vimm_tb___024root__ctor(this, symsp, namep);
}

void Vimm_tb___024root__dtor(Vimm_tb___024root* vlSelf) {
    // Destroy members
    VL_INPLACE_DESTRUCT(vlSelf->__Vnontrivs.__VdlySched);
    VL_INPLACE_DESTRUCT(vlSelf->__Vnontrivs.__Vtask_imm_tb__DOT__result__what_27);
    VL_INPLACE_DESTRUCT(vlSelf->__Vnontrivs.__Vtask_imm_tb__DOT__result__what_25);
    VL_INPLACE_DESTRUCT(vlSelf->__Vnontrivs.__Vtask_imm_tb__DOT__result__what_23);
    VL_INPLACE_DESTRUCT(vlSelf->__Vnontrivs.__Vtask_imm_tb__DOT__result__what_21);
    VL_INPLACE_DESTRUCT(vlSelf->__Vnontrivs.__Vtask_imm_tb__DOT__result__what_19);
    VL_INPLACE_DESTRUCT(vlSelf->__Vnontrivs.__Vtask_imm_tb__DOT__result__what_17);
    VL_INPLACE_DESTRUCT(vlSelf->__Vnontrivs.__Vtask_imm_tb__DOT__result__what_15);
    VL_INPLACE_DESTRUCT(vlSelf->__Vnontrivs.__Vtask_imm_tb__DOT__result__what_13);
    VL_INPLACE_DESTRUCT(vlSelf->__Vnontrivs.__Vtask_imm_tb__DOT__result__what_11);
    VL_INPLACE_DESTRUCT(vlSelf->__Vnontrivs.__Vtask_imm_tb__DOT__result__what_9);
    VL_INPLACE_DESTRUCT(vlSelf->__Vnontrivs.__Vtask_imm_tb__DOT__result__what_7);
    VL_INPLACE_DESTRUCT(vlSelf->__Vnontrivs.__Vtask_imm_tb__DOT__result__what_5);
    VL_INPLACE_DESTRUCT(vlSelf->__Vnontrivs.__Vtask_imm_tb__DOT__result__what_3);
    VL_INPLACE_DESTRUCT(vlSelf->__Vnontrivs.__Vtask_imm_tb__DOT__result__what_1);
    VL_DO_DANGLING(std::free(const_cast<char*>(vlSelf->vlNamep)), vlSelf->vlNamep);
}

Vimm_tb___024root::~Vimm_tb___024root() {
    Vimm_tb___024root__dtor(this);
}
