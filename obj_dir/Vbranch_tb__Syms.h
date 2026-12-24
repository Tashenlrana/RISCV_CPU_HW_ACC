// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Symbol table internal header
//
// Internal details; most calling programs do not need this header,
// unless using verilator public meta comments.

#ifndef VERILATED_VBRANCH_TB__SYMS_H_
#define VERILATED_VBRANCH_TB__SYMS_H_  // guard

#include "verilated.h"

// INCLUDE MODEL CLASS

#include "Vbranch_tb.h"

// INCLUDE MODULE CLASSES
#include "Vbranch_tb___024root.h"

// SYMS CLASS (contains all model state)
class alignas(VL_CACHE_LINE_BYTES) Vbranch_tb__Syms final : public VerilatedSyms {
  public:
    // INTERNAL STATE
    Vbranch_tb* const __Vm_modelp;
    const bool __Vm_isRoot;
    std::string __Vm_topNames[2];
    VlDeleter __Vm_deleter;
    bool& __Vm_didInit;

    // MODULE INSTANCE STATE
    union {
        struct {
            Vbranch_tb___024root           TOP;
        } vlInst;
    };

    // CONSTRUCTORS
    Vbranch_tb__Syms(VerilatedContext* contextp, Vbranch_tb* modelp, const char* namep, bool isRoot);
    ~Vbranch_tb__Syms();

    // METHODS
    const char* name() const { return vlInst.TOP.vlNamep; }
};

#endif  // guard
