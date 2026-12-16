// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtestb_ALU.h for the primary calling header

#include "Vtestb_ALU__pch.h"

void Vtestb_ALU___024root___ctor_var_reset(Vtestb_ALU___024root* vlSelf);

void Vtestb_ALU___024root__ctor(Vtestb_ALU___024root* vlSelf, Vtestb_ALU__Syms* symsp, const char* namep) {
    vlSelf->vlSymsp = symsp;
    vlSelf->vlNamep = strdup(namep);
    // Construct members
    VL_INPLACE_CONSTRUCT(vlSelf->__Vnontrivs.__Vtask_testb_ALU__DOT__result__what_1);
    VL_INPLACE_CONSTRUCT(vlSelf->__Vnontrivs.__Vtask_testb_ALU__DOT__result__what_3);
    VL_INPLACE_CONSTRUCT(vlSelf->__Vnontrivs.__Vtask_testb_ALU__DOT__result__what_5);
    VL_INPLACE_CONSTRUCT(vlSelf->__Vnontrivs.__Vtask_testb_ALU__DOT__result__what_7);
    VL_INPLACE_CONSTRUCT(vlSelf->__Vnontrivs.__Vtask_testb_ALU__DOT__result__what_9);
    VL_INPLACE_CONSTRUCT(vlSelf->__Vnontrivs.__Vtask_testb_ALU__DOT__result__what_11);
    VL_INPLACE_CONSTRUCT(vlSelf->__Vnontrivs.__Vtask_testb_ALU__DOT__result__what_13);
    VL_INPLACE_CONSTRUCT(vlSelf->__Vnontrivs.__Vtask_testb_ALU__DOT__result__what_15);
    VL_INPLACE_CONSTRUCT(vlSelf->__Vnontrivs.__Vtask_testb_ALU__DOT__result__what_17);
    VL_INPLACE_CONSTRUCT(vlSelf->__Vnontrivs.__Vtask_testb_ALU__DOT__result__what_19);
    VL_INPLACE_CONSTRUCT(vlSelf->__Vnontrivs.__Vtask_testb_ALU__DOT__result__what_21);
    VL_INPLACE_CONSTRUCT(vlSelf->__Vnontrivs.__Vtask_testb_ALU__DOT__result__what_23);
    VL_INPLACE_CONSTRUCT(vlSelf->__Vnontrivs.__VdlySched, *vlSelf->vlSymsp->_vm_contextp__);
    // Reset structure values
    Vtestb_ALU___024root___ctor_var_reset(vlSelf);
}

Vtestb_ALU___024root::Vtestb_ALU___024root(Vtestb_ALU__Syms* symsp, const char* namep) {
    Vtestb_ALU___024root__ctor(this, symsp, namep);
}

void Vtestb_ALU___024root__dtor(Vtestb_ALU___024root* vlSelf) {
    // Destroy members
    VL_INPLACE_DESTRUCT(vlSelf->__Vnontrivs.__VdlySched);
    VL_INPLACE_DESTRUCT(vlSelf->__Vnontrivs.__Vtask_testb_ALU__DOT__result__what_23);
    VL_INPLACE_DESTRUCT(vlSelf->__Vnontrivs.__Vtask_testb_ALU__DOT__result__what_21);
    VL_INPLACE_DESTRUCT(vlSelf->__Vnontrivs.__Vtask_testb_ALU__DOT__result__what_19);
    VL_INPLACE_DESTRUCT(vlSelf->__Vnontrivs.__Vtask_testb_ALU__DOT__result__what_17);
    VL_INPLACE_DESTRUCT(vlSelf->__Vnontrivs.__Vtask_testb_ALU__DOT__result__what_15);
    VL_INPLACE_DESTRUCT(vlSelf->__Vnontrivs.__Vtask_testb_ALU__DOT__result__what_13);
    VL_INPLACE_DESTRUCT(vlSelf->__Vnontrivs.__Vtask_testb_ALU__DOT__result__what_11);
    VL_INPLACE_DESTRUCT(vlSelf->__Vnontrivs.__Vtask_testb_ALU__DOT__result__what_9);
    VL_INPLACE_DESTRUCT(vlSelf->__Vnontrivs.__Vtask_testb_ALU__DOT__result__what_7);
    VL_INPLACE_DESTRUCT(vlSelf->__Vnontrivs.__Vtask_testb_ALU__DOT__result__what_5);
    VL_INPLACE_DESTRUCT(vlSelf->__Vnontrivs.__Vtask_testb_ALU__DOT__result__what_3);
    VL_INPLACE_DESTRUCT(vlSelf->__Vnontrivs.__Vtask_testb_ALU__DOT__result__what_1);
    VL_DO_DANGLING(std::free(const_cast<char*>(vlSelf->vlNamep)), vlSelf->vlNamep);
}

Vtestb_ALU___024root::~Vtestb_ALU___024root() {
    Vtestb_ALU___024root__dtor(this);
}
