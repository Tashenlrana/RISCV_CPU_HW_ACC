// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vcore_tb.h for the primary calling header

#include "Vcore_tb__pch.h"

void Vcore_tb___024root___ctor_var_reset(Vcore_tb___024root* vlSelf);

void Vcore_tb___024root__ctor(Vcore_tb___024root* vlSelf, Vcore_tb__Syms* symsp, const char* namep) {
    vlSelf->vlSymsp = symsp;
    vlSelf->vlNamep = strdup(namep);
    // Construct members
    VL_INPLACE_CONSTRUCT(vlSelf->__Vnontrivs.__Vtask_core_tb__DOT__fail__msg_0);
    VL_INPLACE_CONSTRUCT(vlSelf->__Vnontrivs.__Vtask_core_tb__DOT__fail__msg_1);
    VL_INPLACE_CONSTRUCT(vlSelf->__Vnontrivs.__Vtask_core_tb__DOT__fail__msg_2);
    VL_INPLACE_CONSTRUCT(vlSelf->__Vnontrivs.__Vtask_core_tb__DOT__fail__msg_3);
    VL_INPLACE_CONSTRUCT(vlSelf->__Vnontrivs.__Vtask_core_tb__DOT__fail__msg_4);
    VL_INPLACE_CONSTRUCT(vlSelf->__Vnontrivs.__Vtask_core_tb__DOT__fail__msg_5);
    VL_INPLACE_CONSTRUCT(vlSelf->__Vnontrivs.__Vtask_core_tb__DOT__fail__msg_6);
    VL_INPLACE_CONSTRUCT(vlSelf->__Vnontrivs.__Vtask_core_tb__DOT__fail__msg_7);
    VL_INPLACE_CONSTRUCT(vlSelf->__Vnontrivs.__VdlySched, *vlSelf->vlSymsp->_vm_contextp__);
    VL_INPLACE_CONSTRUCT(vlSelf->__Vnontrivs.__VtrigSched_habb8b5bf__0);
    // Reset structure values
    Vcore_tb___024root___ctor_var_reset(vlSelf);
}

Vcore_tb___024root::Vcore_tb___024root(Vcore_tb__Syms* symsp, const char* namep) {
    Vcore_tb___024root__ctor(this, symsp, namep);
}

void Vcore_tb___024root__dtor(Vcore_tb___024root* vlSelf) {
    // Destroy members
    VL_INPLACE_DESTRUCT(vlSelf->__Vnontrivs.__VtrigSched_habb8b5bf__0);
    VL_INPLACE_DESTRUCT(vlSelf->__Vnontrivs.__VdlySched);
    VL_INPLACE_DESTRUCT(vlSelf->__Vnontrivs.__Vtask_core_tb__DOT__fail__msg_7);
    VL_INPLACE_DESTRUCT(vlSelf->__Vnontrivs.__Vtask_core_tb__DOT__fail__msg_6);
    VL_INPLACE_DESTRUCT(vlSelf->__Vnontrivs.__Vtask_core_tb__DOT__fail__msg_5);
    VL_INPLACE_DESTRUCT(vlSelf->__Vnontrivs.__Vtask_core_tb__DOT__fail__msg_4);
    VL_INPLACE_DESTRUCT(vlSelf->__Vnontrivs.__Vtask_core_tb__DOT__fail__msg_3);
    VL_INPLACE_DESTRUCT(vlSelf->__Vnontrivs.__Vtask_core_tb__DOT__fail__msg_2);
    VL_INPLACE_DESTRUCT(vlSelf->__Vnontrivs.__Vtask_core_tb__DOT__fail__msg_1);
    VL_INPLACE_DESTRUCT(vlSelf->__Vnontrivs.__Vtask_core_tb__DOT__fail__msg_0);
    VL_DO_DANGLING(std::free(const_cast<char*>(vlSelf->vlNamep)), vlSelf->vlNamep);
}

Vcore_tb___024root::~Vcore_tb___024root() {
    Vcore_tb___024root__dtor(this);
}
