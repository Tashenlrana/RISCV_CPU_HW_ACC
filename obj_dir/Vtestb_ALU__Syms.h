// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Symbol table internal header
//
// Internal details; most calling programs do not need this header,
// unless using verilator public meta comments.

#ifndef VERILATED_VTESTB_ALU__SYMS_H_
#define VERILATED_VTESTB_ALU__SYMS_H_  // guard

#include "verilated.h"

// INCLUDE MODEL CLASS

#include "Vtestb_ALU.h"

// INCLUDE MODULE CLASSES
#include "Vtestb_ALU___024root.h"

// SYMS CLASS (contains all model state)
class alignas(VL_CACHE_LINE_BYTES) Vtestb_ALU__Syms final : public VerilatedSyms {
  public:
    // INTERNAL STATE
    Vtestb_ALU* const __Vm_modelp;
    const bool __Vm_isRoot;
    std::string __Vm_topNames[2];
    bool __Vm_activity = false;  ///< Used by trace routines to determine change occurred
    uint32_t __Vm_baseCode = 0;  ///< Used by trace routines when tracing multiple models
    VlDeleter __Vm_deleter;
    bool& __Vm_didInit;

    // MODULE INSTANCE STATE
    union {
        struct {
            Vtestb_ALU___024root           TOP;
        } vlInst;
    };

    // CONSTRUCTORS
    Vtestb_ALU__Syms(VerilatedContext* contextp, Vtestb_ALU* modelp, const char* namep, bool isRoot);
    ~Vtestb_ALU__Syms();

    // METHODS
    const char* name() const { return vlInst.TOP.vlNamep; }
};

#endif  // guard
