// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Symbol table internal header
//
// Internal details; most calling programs do not need this header,
// unless using verilator public meta comments.

#ifndef VERILATED_VTCM_TB__SYMS_H_
#define VERILATED_VTCM_TB__SYMS_H_  // guard

#include "verilated.h"

// INCLUDE MODEL CLASS

#include "Vtcm_tb.h"

// INCLUDE MODULE CLASSES
#include "Vtcm_tb___024root.h"

// SYMS CLASS (contains all model state)
class alignas(VL_CACHE_LINE_BYTES) Vtcm_tb__Syms final : public VerilatedSyms {
  public:
    // INTERNAL STATE
    Vtcm_tb* const __Vm_modelp;
    const bool __Vm_isRoot;
    std::string __Vm_topNames[2];
    bool __Vm_activity = false;  ///< Used by trace routines to determine change occurred
    uint32_t __Vm_baseCode = 0;  ///< Used by trace routines when tracing multiple models
    VlDeleter __Vm_deleter;
    bool& __Vm_didInit;

    // MODULE INSTANCE STATE
    union {
        struct {
            Vtcm_tb___024root              TOP;
        } vlInst;
    };

    // CONSTRUCTORS
    Vtcm_tb__Syms(VerilatedContext* contextp, Vtcm_tb* modelp, const char* namep, bool isRoot);
    ~Vtcm_tb__Syms();

    // METHODS
    const char* name() const { return vlInst.TOP.vlNamep; }
};

#endif  // guard
