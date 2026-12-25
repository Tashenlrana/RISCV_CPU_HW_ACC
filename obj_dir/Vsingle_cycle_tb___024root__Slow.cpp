// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vsingle_cycle_tb.h for the primary calling header

#include "Vsingle_cycle_tb__pch.h"

void Vsingle_cycle_tb___024root___ctor_var_reset(Vsingle_cycle_tb___024root* vlSelf);

void Vsingle_cycle_tb___024root__ctor(Vsingle_cycle_tb___024root* vlSelf, Vsingle_cycle_tb__Syms* symsp, const char* namep) {
    vlSelf->vlSymsp = symsp;
    vlSelf->vlNamep = strdup(namep);
    // Construct members
    VL_INPLACE_CONSTRUCT(vlSelf->__Vnontrivs.__Vtask_single_cycle_tb__DOT__fail__msg_0);
    VL_INPLACE_CONSTRUCT(vlSelf->__Vnontrivs.__Vtask_single_cycle_tb__DOT__fail__msg_1);
    VL_INPLACE_CONSTRUCT(vlSelf->__Vnontrivs.__Vtask_single_cycle_tb__DOT__fail__msg_2);
    VL_INPLACE_CONSTRUCT(vlSelf->__Vnontrivs.__Vtask_single_cycle_tb__DOT__fail__msg_3);
    VL_INPLACE_CONSTRUCT(vlSelf->__Vnontrivs.__Vtask_single_cycle_tb__DOT__fail__msg_4);
    VL_INPLACE_CONSTRUCT(vlSelf->__Vnontrivs.__VdlySched, *vlSelf->vlSymsp->_vm_contextp__);
    VL_INPLACE_CONSTRUCT(vlSelf->__Vnontrivs.__VtrigSched_h81b2bec0__0);
    // Reset structure values
    Vsingle_cycle_tb___024root___ctor_var_reset(vlSelf);
}

Vsingle_cycle_tb___024root::Vsingle_cycle_tb___024root(Vsingle_cycle_tb__Syms* symsp, const char* namep) {
    Vsingle_cycle_tb___024root__ctor(this, symsp, namep);
}

void Vsingle_cycle_tb___024root__dtor(Vsingle_cycle_tb___024root* vlSelf) {
    // Destroy members
    VL_INPLACE_DESTRUCT(vlSelf->__Vnontrivs.__VtrigSched_h81b2bec0__0);
    VL_INPLACE_DESTRUCT(vlSelf->__Vnontrivs.__VdlySched);
    VL_INPLACE_DESTRUCT(vlSelf->__Vnontrivs.__Vtask_single_cycle_tb__DOT__fail__msg_4);
    VL_INPLACE_DESTRUCT(vlSelf->__Vnontrivs.__Vtask_single_cycle_tb__DOT__fail__msg_3);
    VL_INPLACE_DESTRUCT(vlSelf->__Vnontrivs.__Vtask_single_cycle_tb__DOT__fail__msg_2);
    VL_INPLACE_DESTRUCT(vlSelf->__Vnontrivs.__Vtask_single_cycle_tb__DOT__fail__msg_1);
    VL_INPLACE_DESTRUCT(vlSelf->__Vnontrivs.__Vtask_single_cycle_tb__DOT__fail__msg_0);
    VL_DO_DANGLING(std::free(const_cast<char*>(vlSelf->vlNamep)), vlSelf->vlNamep);
}

Vsingle_cycle_tb___024root::~Vsingle_cycle_tb___024root() {
    Vsingle_cycle_tb___024root__dtor(this);
}
