// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vcorewait_tb.h for the primary calling header

#include "Vcorewait_tb__pch.h"

void Vcorewait_tb___024root___ctor_var_reset(Vcorewait_tb___024root* vlSelf);

void Vcorewait_tb___024root__ctor(Vcorewait_tb___024root* vlSelf, Vcorewait_tb__Syms* symsp, const char* namep) {
    vlSelf->vlSymsp = symsp;
    vlSelf->vlNamep = strdup(namep);
    // Construct members
    VL_INPLACE_CONSTRUCT(vlSelf->__Vnontrivs.__Vtask_corewait_tb__DOT__fail__msg_0);
    VL_INPLACE_CONSTRUCT(vlSelf->__Vnontrivs.__Vtask_corewait_tb__DOT__fail__msg_1);
    VL_INPLACE_CONSTRUCT(vlSelf->__Vnontrivs.__Vtask_corewait_tb__DOT__fail__msg_2);
    VL_INPLACE_CONSTRUCT(vlSelf->__Vnontrivs.__Vtask_corewait_tb__DOT__fail__msg_3);
    VL_INPLACE_CONSTRUCT(vlSelf->__Vnontrivs.__Vtask_corewait_tb__DOT__fail__msg_4);
    VL_INPLACE_CONSTRUCT(vlSelf->__Vnontrivs.__VdlySched, *vlSelf->vlSymsp->_vm_contextp__);
    VL_INPLACE_CONSTRUCT(vlSelf->__Vnontrivs.__VtrigSched_hd0d401c0__0);
    // Reset structure values
    Vcorewait_tb___024root___ctor_var_reset(vlSelf);
}

Vcorewait_tb___024root::Vcorewait_tb___024root(Vcorewait_tb__Syms* symsp, const char* namep) {
    Vcorewait_tb___024root__ctor(this, symsp, namep);
}

void Vcorewait_tb___024root__dtor(Vcorewait_tb___024root* vlSelf) {
    // Destroy members
    VL_INPLACE_DESTRUCT(vlSelf->__Vnontrivs.__VtrigSched_hd0d401c0__0);
    VL_INPLACE_DESTRUCT(vlSelf->__Vnontrivs.__VdlySched);
    VL_INPLACE_DESTRUCT(vlSelf->__Vnontrivs.__Vtask_corewait_tb__DOT__fail__msg_4);
    VL_INPLACE_DESTRUCT(vlSelf->__Vnontrivs.__Vtask_corewait_tb__DOT__fail__msg_3);
    VL_INPLACE_DESTRUCT(vlSelf->__Vnontrivs.__Vtask_corewait_tb__DOT__fail__msg_2);
    VL_INPLACE_DESTRUCT(vlSelf->__Vnontrivs.__Vtask_corewait_tb__DOT__fail__msg_1);
    VL_INPLACE_DESTRUCT(vlSelf->__Vnontrivs.__Vtask_corewait_tb__DOT__fail__msg_0);
    VL_DO_DANGLING(std::free(const_cast<char*>(vlSelf->vlNamep)), vlSelf->vlNamep);
}

Vcorewait_tb___024root::~Vcorewait_tb___024root() {
    Vcorewait_tb___024root__dtor(this);
}
