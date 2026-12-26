// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vprog_tb.h for the primary calling header

#include "Vprog_tb__pch.h"

void Vprog_tb___024root___ctor_var_reset(Vprog_tb___024root* vlSelf);

void Vprog_tb___024root__ctor(Vprog_tb___024root* vlSelf, Vprog_tb__Syms* symsp, const char* namep) {
    vlSelf->vlSymsp = symsp;
    vlSelf->vlNamep = strdup(namep);
    // Construct members
    VL_INPLACE_CONSTRUCT(vlSelf->__Vnontrivs.prog_tb__DOT__hexfile);
    VL_INPLACE_CONSTRUCT(vlSelf->__Vnontrivs.__VdlySched, *vlSelf->vlSymsp->_vm_contextp__);
    VL_INPLACE_CONSTRUCT(vlSelf->__Vnontrivs.__VtrigSched_h751f2de7__0);
    // Reset structure values
    Vprog_tb___024root___ctor_var_reset(vlSelf);
}

Vprog_tb___024root::Vprog_tb___024root(Vprog_tb__Syms* symsp, const char* namep) {
    Vprog_tb___024root__ctor(this, symsp, namep);
}

void Vprog_tb___024root__dtor(Vprog_tb___024root* vlSelf) {
    // Destroy members
    VL_INPLACE_DESTRUCT(vlSelf->__Vnontrivs.__VtrigSched_h751f2de7__0);
    VL_INPLACE_DESTRUCT(vlSelf->__Vnontrivs.__VdlySched);
    VL_INPLACE_DESTRUCT(vlSelf->__Vnontrivs.prog_tb__DOT__hexfile);
    VL_DO_DANGLING(std::free(const_cast<char*>(vlSelf->vlNamep)), vlSelf->vlNamep);
}

Vprog_tb___024root::~Vprog_tb___024root() {
    Vprog_tb___024root__dtor(this);
}
