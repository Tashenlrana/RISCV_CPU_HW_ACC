// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Symbol table internal header
//
// Internal details; most calling programs do not need this header,
// unless using verilator public meta comments.

#ifndef VERILATED_VSINGLE_CYCLE_TB__SYMS_H_
#define VERILATED_VSINGLE_CYCLE_TB__SYMS_H_  // guard

#include "verilated.h"

// INCLUDE MODEL CLASS

#include "Vsingle_cycle_tb.h"

// INCLUDE MODULE CLASSES
#include "Vsingle_cycle_tb___024root.h"

// SYMS CLASS (contains all model state)
class alignas(VL_CACHE_LINE_BYTES) Vsingle_cycle_tb__Syms final : public VerilatedSyms {
  public:
    // INTERNAL STATE
    Vsingle_cycle_tb* const __Vm_modelp;
    const bool __Vm_isRoot;
    std::string __Vm_topNames[2];
    VlDeleter __Vm_deleter;
    bool& __Vm_didInit;

    // MODULE INSTANCE STATE
    union {
        struct {
            Vsingle_cycle_tb___024root     TOP;
        } vlInst;
    };

    // CONSTRUCTORS
    Vsingle_cycle_tb__Syms(VerilatedContext* contextp, Vsingle_cycle_tb* modelp, const char* namep, bool isRoot);
    ~Vsingle_cycle_tb__Syms();

    // METHODS
    const char* name() const { return vlInst.TOP.vlNamep; }
};

#endif  // guard
