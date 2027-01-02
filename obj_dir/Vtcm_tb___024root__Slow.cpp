// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtcm_tb.h for the primary calling header

#include "Vtcm_tb__pch.h"

void Vtcm_tb___024root___ctor_var_reset(Vtcm_tb___024root* vlSelf);

void Vtcm_tb___024root__ctor(Vtcm_tb___024root* vlSelf, Vtcm_tb__Syms* symsp, const char* namep) {
    vlSelf->vlSymsp = symsp;
    vlSelf->vlNamep = strdup(namep);
    // Construct members
    VL_INPLACE_CONSTRUCT(vlSelf->__Vnontrivs.__Vtask_tcm_tb__DOT__report__what_3);
    VL_INPLACE_CONSTRUCT(vlSelf->__Vnontrivs.__Vtask_tcm_tb__DOT__report__what_7);
    VL_INPLACE_CONSTRUCT(vlSelf->__Vnontrivs.__Vtask_tcm_tb__DOT__report__what_11);
    VL_INPLACE_CONSTRUCT(vlSelf->__Vnontrivs.__Vtask_tcm_tb__DOT__report__what_15);
    VL_INPLACE_CONSTRUCT(vlSelf->__Vnontrivs.__Vtask_tcm_tb__DOT__report__what_19);
    VL_INPLACE_CONSTRUCT(vlSelf->__Vnontrivs.__Vtask_tcm_tb__DOT__report__what_23);
    VL_INPLACE_CONSTRUCT(vlSelf->__Vnontrivs.__Vtask_tcm_tb__DOT__report__what_27);
    VL_INPLACE_CONSTRUCT(vlSelf->__Vnontrivs.__Vtask_tcm_tb__DOT__check_word__why_41);
    VL_INPLACE_CONSTRUCT(vlSelf->__Vnontrivs.__Vtask_tcm_tb__DOT__report__what_43);
    VL_INPLACE_CONSTRUCT(vlSelf->__Vnontrivs.__Vtask_tcm_tb__DOT__report__what_45);
    VL_INPLACE_CONSTRUCT(vlSelf->__Vnontrivs.__Vtask_tcm_tb__DOT__check_word__why_47);
    VL_INPLACE_CONSTRUCT(vlSelf->__Vnontrivs.__Vtask_tcm_tb__DOT__report__what_49);
    VL_INPLACE_CONSTRUCT(vlSelf->__Vnontrivs.__Vtask_tcm_tb__DOT__report__what_51);
    VL_INPLACE_CONSTRUCT(vlSelf->__Vnontrivs.__Vtask_tcm_tb__DOT__check_word__why_53);
    VL_INPLACE_CONSTRUCT(vlSelf->__Vnontrivs.__Vtask_tcm_tb__DOT__report__what_55);
    VL_INPLACE_CONSTRUCT(vlSelf->__Vnontrivs.__Vtask_tcm_tb__DOT__report__what_57);
    VL_INPLACE_CONSTRUCT(vlSelf->__Vnontrivs.__Vtask_tcm_tb__DOT__check_word__why_67);
    VL_INPLACE_CONSTRUCT(vlSelf->__Vnontrivs.__Vtask_tcm_tb__DOT__report__what_69);
    VL_INPLACE_CONSTRUCT(vlSelf->__Vnontrivs.__Vtask_tcm_tb__DOT__report__what_71);
    VL_INPLACE_CONSTRUCT(vlSelf->__Vnontrivs.__Vtask_tcm_tb__DOT__check_word__why_77);
    VL_INPLACE_CONSTRUCT(vlSelf->__Vnontrivs.__Vtask_tcm_tb__DOT__report__what_79);
    VL_INPLACE_CONSTRUCT(vlSelf->__Vnontrivs.__Vtask_tcm_tb__DOT__report__what_81);
    VL_INPLACE_CONSTRUCT(vlSelf->__Vnontrivs.__Vtask_tcm_tb__DOT__check_word__why_87);
    VL_INPLACE_CONSTRUCT(vlSelf->__Vnontrivs.__Vtask_tcm_tb__DOT__report__what_89);
    VL_INPLACE_CONSTRUCT(vlSelf->__Vnontrivs.__Vtask_tcm_tb__DOT__report__what_91);
    VL_INPLACE_CONSTRUCT(vlSelf->__Vnontrivs.__Vtask_tcm_tb__DOT__check_word__why_97);
    VL_INPLACE_CONSTRUCT(vlSelf->__Vnontrivs.__Vtask_tcm_tb__DOT__report__what_99);
    VL_INPLACE_CONSTRUCT(vlSelf->__Vnontrivs.__Vtask_tcm_tb__DOT__report__what_101);
    VL_INPLACE_CONSTRUCT(vlSelf->__Vnontrivs.__Vtask_tcm_tb__DOT__check_word__why_107);
    VL_INPLACE_CONSTRUCT(vlSelf->__Vnontrivs.__Vtask_tcm_tb__DOT__report__what_109);
    VL_INPLACE_CONSTRUCT(vlSelf->__Vnontrivs.__Vtask_tcm_tb__DOT__report__what_111);
    VL_INPLACE_CONSTRUCT(vlSelf->__Vnontrivs.__Vtask_tcm_tb__DOT__report__what_113);
    VL_INPLACE_CONSTRUCT(vlSelf->__Vnontrivs.__VdlySched, *vlSelf->vlSymsp->_vm_contextp__);
    VL_INPLACE_CONSTRUCT(vlSelf->__Vnontrivs.__VtrigSched_h8b81a80a__0);
    // Reset structure values
    Vtcm_tb___024root___ctor_var_reset(vlSelf);
}

Vtcm_tb___024root::Vtcm_tb___024root(Vtcm_tb__Syms* symsp, const char* namep) {
    Vtcm_tb___024root__ctor(this, symsp, namep);
}

void Vtcm_tb___024root__dtor(Vtcm_tb___024root* vlSelf) {
    // Destroy members
    VL_INPLACE_DESTRUCT(vlSelf->__Vnontrivs.__VtrigSched_h8b81a80a__0);
    VL_INPLACE_DESTRUCT(vlSelf->__Vnontrivs.__VdlySched);
    VL_INPLACE_DESTRUCT(vlSelf->__Vnontrivs.__Vtask_tcm_tb__DOT__report__what_113);
    VL_INPLACE_DESTRUCT(vlSelf->__Vnontrivs.__Vtask_tcm_tb__DOT__report__what_111);
    VL_INPLACE_DESTRUCT(vlSelf->__Vnontrivs.__Vtask_tcm_tb__DOT__report__what_109);
    VL_INPLACE_DESTRUCT(vlSelf->__Vnontrivs.__Vtask_tcm_tb__DOT__check_word__why_107);
    VL_INPLACE_DESTRUCT(vlSelf->__Vnontrivs.__Vtask_tcm_tb__DOT__report__what_101);
    VL_INPLACE_DESTRUCT(vlSelf->__Vnontrivs.__Vtask_tcm_tb__DOT__report__what_99);
    VL_INPLACE_DESTRUCT(vlSelf->__Vnontrivs.__Vtask_tcm_tb__DOT__check_word__why_97);
    VL_INPLACE_DESTRUCT(vlSelf->__Vnontrivs.__Vtask_tcm_tb__DOT__report__what_91);
    VL_INPLACE_DESTRUCT(vlSelf->__Vnontrivs.__Vtask_tcm_tb__DOT__report__what_89);
    VL_INPLACE_DESTRUCT(vlSelf->__Vnontrivs.__Vtask_tcm_tb__DOT__check_word__why_87);
    VL_INPLACE_DESTRUCT(vlSelf->__Vnontrivs.__Vtask_tcm_tb__DOT__report__what_81);
    VL_INPLACE_DESTRUCT(vlSelf->__Vnontrivs.__Vtask_tcm_tb__DOT__report__what_79);
    VL_INPLACE_DESTRUCT(vlSelf->__Vnontrivs.__Vtask_tcm_tb__DOT__check_word__why_77);
    VL_INPLACE_DESTRUCT(vlSelf->__Vnontrivs.__Vtask_tcm_tb__DOT__report__what_71);
    VL_INPLACE_DESTRUCT(vlSelf->__Vnontrivs.__Vtask_tcm_tb__DOT__report__what_69);
    VL_INPLACE_DESTRUCT(vlSelf->__Vnontrivs.__Vtask_tcm_tb__DOT__check_word__why_67);
    VL_INPLACE_DESTRUCT(vlSelf->__Vnontrivs.__Vtask_tcm_tb__DOT__report__what_57);
    VL_INPLACE_DESTRUCT(vlSelf->__Vnontrivs.__Vtask_tcm_tb__DOT__report__what_55);
    VL_INPLACE_DESTRUCT(vlSelf->__Vnontrivs.__Vtask_tcm_tb__DOT__check_word__why_53);
    VL_INPLACE_DESTRUCT(vlSelf->__Vnontrivs.__Vtask_tcm_tb__DOT__report__what_51);
    VL_INPLACE_DESTRUCT(vlSelf->__Vnontrivs.__Vtask_tcm_tb__DOT__report__what_49);
    VL_INPLACE_DESTRUCT(vlSelf->__Vnontrivs.__Vtask_tcm_tb__DOT__check_word__why_47);
    VL_INPLACE_DESTRUCT(vlSelf->__Vnontrivs.__Vtask_tcm_tb__DOT__report__what_45);
    VL_INPLACE_DESTRUCT(vlSelf->__Vnontrivs.__Vtask_tcm_tb__DOT__report__what_43);
    VL_INPLACE_DESTRUCT(vlSelf->__Vnontrivs.__Vtask_tcm_tb__DOT__check_word__why_41);
    VL_INPLACE_DESTRUCT(vlSelf->__Vnontrivs.__Vtask_tcm_tb__DOT__report__what_27);
    VL_INPLACE_DESTRUCT(vlSelf->__Vnontrivs.__Vtask_tcm_tb__DOT__report__what_23);
    VL_INPLACE_DESTRUCT(vlSelf->__Vnontrivs.__Vtask_tcm_tb__DOT__report__what_19);
    VL_INPLACE_DESTRUCT(vlSelf->__Vnontrivs.__Vtask_tcm_tb__DOT__report__what_15);
    VL_INPLACE_DESTRUCT(vlSelf->__Vnontrivs.__Vtask_tcm_tb__DOT__report__what_11);
    VL_INPLACE_DESTRUCT(vlSelf->__Vnontrivs.__Vtask_tcm_tb__DOT__report__what_7);
    VL_INPLACE_DESTRUCT(vlSelf->__Vnontrivs.__Vtask_tcm_tb__DOT__report__what_3);
    VL_DO_DANGLING(std::free(const_cast<char*>(vlSelf->vlNamep)), vlSelf->vlNamep);
}

Vtcm_tb___024root::~Vtcm_tb___024root() {
    Vtcm_tb___024root__dtor(this);
}
