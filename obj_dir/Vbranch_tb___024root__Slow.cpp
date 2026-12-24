// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vbranch_tb.h for the primary calling header

#include "Vbranch_tb__pch.h"

void Vbranch_tb___024root___ctor_var_reset(Vbranch_tb___024root* vlSelf);

void Vbranch_tb___024root__ctor(Vbranch_tb___024root* vlSelf, Vbranch_tb__Syms* symsp, const char* namep) {
    vlSelf->vlSymsp = symsp;
    vlSelf->vlNamep = strdup(namep);
    // Construct members
    VL_INPLACE_CONSTRUCT(vlSelf->__Vnontrivs.__Vtask_branch_tb__DOT__result__what_1);
    VL_INPLACE_CONSTRUCT(vlSelf->__Vnontrivs.__Vtask_branch_tb__DOT__result__what_3);
    VL_INPLACE_CONSTRUCT(vlSelf->__Vnontrivs.__Vtask_branch_tb__DOT__result__what_5);
    VL_INPLACE_CONSTRUCT(vlSelf->__Vnontrivs.__Vtask_branch_tb__DOT__result__what_7);
    VL_INPLACE_CONSTRUCT(vlSelf->__Vnontrivs.__Vtask_branch_tb__DOT__result__what_9);
    VL_INPLACE_CONSTRUCT(vlSelf->__Vnontrivs.__Vtask_branch_tb__DOT__result__what_11);
    VL_INPLACE_CONSTRUCT(vlSelf->__Vnontrivs.__Vtask_branch_tb__DOT__result__what_13);
    VL_INPLACE_CONSTRUCT(vlSelf->__Vnontrivs.__Vtask_branch_tb__DOT__result__what_15);
    VL_INPLACE_CONSTRUCT(vlSelf->__Vnontrivs.__Vtask_branch_tb__DOT__result__what_17);
    VL_INPLACE_CONSTRUCT(vlSelf->__Vnontrivs.__Vtask_branch_tb__DOT__result__what_19);
    VL_INPLACE_CONSTRUCT(vlSelf->__Vnontrivs.__Vtask_branch_tb__DOT__result__what_21);
    VL_INPLACE_CONSTRUCT(vlSelf->__Vnontrivs.__Vtask_branch_tb__DOT__result__what_23);
    VL_INPLACE_CONSTRUCT(vlSelf->__Vnontrivs.__Vtask_branch_tb__DOT__result__what_25);
    VL_INPLACE_CONSTRUCT(vlSelf->__Vnontrivs.__Vtask_branch_tb__DOT__result__what_27);
    VL_INPLACE_CONSTRUCT(vlSelf->__Vnontrivs.__Vtask_branch_tb__DOT__result__what_29);
    VL_INPLACE_CONSTRUCT(vlSelf->__Vnontrivs.__Vtask_branch_tb__DOT__result__what_31);
    VL_INPLACE_CONSTRUCT(vlSelf->__Vnontrivs.__Vtask_branch_tb__DOT__result__what_33);
    VL_INPLACE_CONSTRUCT(vlSelf->__Vnontrivs.__Vtask_branch_tb__DOT__result__what_35);
    VL_INPLACE_CONSTRUCT(vlSelf->__Vnontrivs.__Vtask_branch_tb__DOT__result__what_37);
    VL_INPLACE_CONSTRUCT(vlSelf->__Vnontrivs.__Vtask_branch_tb__DOT__result__what_39);
    VL_INPLACE_CONSTRUCT(vlSelf->__Vnontrivs.__Vtask_branch_tb__DOT__result__what_41);
    VL_INPLACE_CONSTRUCT(vlSelf->__Vnontrivs.__Vtask_branch_tb__DOT__result__what_43);
    VL_INPLACE_CONSTRUCT(vlSelf->__Vnontrivs.__Vtask_branch_tb__DOT__result__what_45);
    VL_INPLACE_CONSTRUCT(vlSelf->__Vnontrivs.__Vtask_branch_tb__DOT__result__what_47);
    VL_INPLACE_CONSTRUCT(vlSelf->__Vnontrivs.__VdlySched, *vlSelf->vlSymsp->_vm_contextp__);
    // Reset structure values
    Vbranch_tb___024root___ctor_var_reset(vlSelf);
}

Vbranch_tb___024root::Vbranch_tb___024root(Vbranch_tb__Syms* symsp, const char* namep) {
    Vbranch_tb___024root__ctor(this, symsp, namep);
}

void Vbranch_tb___024root__dtor(Vbranch_tb___024root* vlSelf) {
    // Destroy members
    VL_INPLACE_DESTRUCT(vlSelf->__Vnontrivs.__VdlySched);
    VL_INPLACE_DESTRUCT(vlSelf->__Vnontrivs.__Vtask_branch_tb__DOT__result__what_47);
    VL_INPLACE_DESTRUCT(vlSelf->__Vnontrivs.__Vtask_branch_tb__DOT__result__what_45);
    VL_INPLACE_DESTRUCT(vlSelf->__Vnontrivs.__Vtask_branch_tb__DOT__result__what_43);
    VL_INPLACE_DESTRUCT(vlSelf->__Vnontrivs.__Vtask_branch_tb__DOT__result__what_41);
    VL_INPLACE_DESTRUCT(vlSelf->__Vnontrivs.__Vtask_branch_tb__DOT__result__what_39);
    VL_INPLACE_DESTRUCT(vlSelf->__Vnontrivs.__Vtask_branch_tb__DOT__result__what_37);
    VL_INPLACE_DESTRUCT(vlSelf->__Vnontrivs.__Vtask_branch_tb__DOT__result__what_35);
    VL_INPLACE_DESTRUCT(vlSelf->__Vnontrivs.__Vtask_branch_tb__DOT__result__what_33);
    VL_INPLACE_DESTRUCT(vlSelf->__Vnontrivs.__Vtask_branch_tb__DOT__result__what_31);
    VL_INPLACE_DESTRUCT(vlSelf->__Vnontrivs.__Vtask_branch_tb__DOT__result__what_29);
    VL_INPLACE_DESTRUCT(vlSelf->__Vnontrivs.__Vtask_branch_tb__DOT__result__what_27);
    VL_INPLACE_DESTRUCT(vlSelf->__Vnontrivs.__Vtask_branch_tb__DOT__result__what_25);
    VL_INPLACE_DESTRUCT(vlSelf->__Vnontrivs.__Vtask_branch_tb__DOT__result__what_23);
    VL_INPLACE_DESTRUCT(vlSelf->__Vnontrivs.__Vtask_branch_tb__DOT__result__what_21);
    VL_INPLACE_DESTRUCT(vlSelf->__Vnontrivs.__Vtask_branch_tb__DOT__result__what_19);
    VL_INPLACE_DESTRUCT(vlSelf->__Vnontrivs.__Vtask_branch_tb__DOT__result__what_17);
    VL_INPLACE_DESTRUCT(vlSelf->__Vnontrivs.__Vtask_branch_tb__DOT__result__what_15);
    VL_INPLACE_DESTRUCT(vlSelf->__Vnontrivs.__Vtask_branch_tb__DOT__result__what_13);
    VL_INPLACE_DESTRUCT(vlSelf->__Vnontrivs.__Vtask_branch_tb__DOT__result__what_11);
    VL_INPLACE_DESTRUCT(vlSelf->__Vnontrivs.__Vtask_branch_tb__DOT__result__what_9);
    VL_INPLACE_DESTRUCT(vlSelf->__Vnontrivs.__Vtask_branch_tb__DOT__result__what_7);
    VL_INPLACE_DESTRUCT(vlSelf->__Vnontrivs.__Vtask_branch_tb__DOT__result__what_5);
    VL_INPLACE_DESTRUCT(vlSelf->__Vnontrivs.__Vtask_branch_tb__DOT__result__what_3);
    VL_INPLACE_DESTRUCT(vlSelf->__Vnontrivs.__Vtask_branch_tb__DOT__result__what_1);
    VL_DO_DANGLING(std::free(const_cast<char*>(vlSelf->vlNamep)), vlSelf->vlNamep);
}

Vbranch_tb___024root::~Vbranch_tb___024root() {
    Vbranch_tb___024root__dtor(this);
}
