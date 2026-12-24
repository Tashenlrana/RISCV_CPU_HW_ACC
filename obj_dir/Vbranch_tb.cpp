// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Model implementation (design independent parts)

#include "Vbranch_tb__pch.h"

//============================================================
// Constructors

Vbranch_tb::Vbranch_tb(VerilatedContext* _vcontextp__, const char* _vcname__)
    : Vbranch_tb{_vcontextp__, _vcname__, true} {}

Vbranch_tb::Vbranch_tb(VerilatedContext* _vcontextp__, const char* _vcname__, bool _vcisRoot__)
    : VerilatedModel{*_vcontextp__}
    , vlSymsp{new Vbranch_tb__Syms(contextp(), this, _vcname__, _vcisRoot__)}
    , m_evalLoop{*this, /*convergeLimit:*/ 10000}
    , rootp{&(vlSymsp->vlInst.TOP)}
{
    // Register model with the context
    contextp()->addModel(this);
}

Vbranch_tb::Vbranch_tb(const char* _vcname__)
    : Vbranch_tb(Verilated::threadContextp(), _vcname__)
{
}

//============================================================
// Destructor

Vbranch_tb::~Vbranch_tb() {
    delete vlSymsp;
}

//============================================================
// Evaluation function

#ifdef VL_DEBUG
void Vbranch_tb___024root___eval_debug_assertions(Vbranch_tb___024root* vlSelf);
#endif  // VL_DEBUG
VL_ATTR_COLD void Vbranch_tb___024root___eval_static(Vbranch_tb___024root* vlSelf);
void Vbranch_tb___024root___eval_initial(Vbranch_tb___024root* vlSelf);
VL_ATTR_COLD bool Vbranch_tb___024root___eval_stl(Vbranch_tb___024root* vlSelf, ::CData/*0:0*/ firstIteration);
void Vbranch_tb___024root___eval_sample(Vbranch_tb___024root* vlSelf);
bool Vbranch_tb___024root___eval_ico(Vbranch_tb___024root* vlSelf, ::CData/*0:0*/ firstIteration);
bool Vbranch_tb___024root___eval_act(Vbranch_tb___024root* vlSelf);
bool Vbranch_tb___024root___eval_inact(Vbranch_tb___024root* vlSelf);
bool Vbranch_tb___024root___eval_nba(Vbranch_tb___024root* vlSelf);
bool Vbranch_tb___024root___eval_obs(Vbranch_tb___024root* vlSelf);
bool Vbranch_tb___024root___eval_react(Vbranch_tb___024root* vlSelf);
void Vbranch_tb___024root___eval_postponed(Vbranch_tb___024root* vlSelf);
VL_ATTR_COLD void Vbranch_tb___024root___eval_final(Vbranch_tb___024root* vlSelf);
VL_ATTR_COLD void Vbranch_tb___024root___eval_dump_triggers__stl(Vbranch_tb___024root* vlSelf);
VL_ATTR_COLD void Vbranch_tb___024root___eval_dump_triggers__ico(Vbranch_tb___024root* vlSelf);
VL_ATTR_COLD void Vbranch_tb___024root___eval_dump_triggers__act(Vbranch_tb___024root* vlSelf);
VL_ATTR_COLD void Vbranch_tb___024root___eval_dump_triggers__nba(Vbranch_tb___024root* vlSelf);
VL_ATTR_COLD void Vbranch_tb___024root___eval_dump_triggers__obs(Vbranch_tb___024root* vlSelf);
VL_ATTR_COLD void Vbranch_tb___024root___eval_dump_triggers__react(Vbranch_tb___024root* vlSelf);

void Vbranch_tb::eval_step() {
    VL_DEBUG_IF(VL_DBG_MSGF("+++++TOP Evaluate Vbranch_tb::eval_step\n"); );
    m_evalLoop.eval();
}

void Vbranch_tb::evalBegin() {
#ifdef VL_DEBUG
    // Debug assertions
    Vbranch_tb___024root___eval_debug_assertions(&(vlSymsp->vlInst.TOP));
#endif  // VL_DEBUG
    vlSymsp->__Vm_deleter.deleteAll();
}

void Vbranch_tb::evalEnd() {
    // Evaluate cleanup
    Verilated::endOfEval(vlSymsp->__Vm_evalMsgQp);
    vlSymsp->vlInst.TOP.__Vnontrivs.__VdlySched.cleanupForevered();
}

void Vbranch_tb::evalStatic() {
    Vbranch_tb___024root___eval_static(&(vlSymsp->vlInst.TOP));
}

void Vbranch_tb::evalInitial() {
    Vbranch_tb___024root___eval_initial(&(vlSymsp->vlInst.TOP));
}

bool Vbranch_tb::evalStl(bool firstIteration) {
    return Vbranch_tb___024root___eval_stl(&(vlSymsp->vlInst.TOP), firstIteration);
}

void Vbranch_tb::evalSample() {
    Vbranch_tb___024root___eval_sample(&(vlSymsp->vlInst.TOP));
}

bool Vbranch_tb::evalIco(bool firstIteration) {
    return Vbranch_tb___024root___eval_ico(&(vlSymsp->vlInst.TOP), firstIteration);
}

bool Vbranch_tb::evalAct() {
    return Vbranch_tb___024root___eval_act(&(vlSymsp->vlInst.TOP));
}

bool Vbranch_tb::evalInact() {
    return Vbranch_tb___024root___eval_inact(&(vlSymsp->vlInst.TOP));
}

bool Vbranch_tb::evalNba() {
    return Vbranch_tb___024root___eval_nba(&(vlSymsp->vlInst.TOP));
}

bool Vbranch_tb::evalObs() {
    return Vbranch_tb___024root___eval_obs(&(vlSymsp->vlInst.TOP));
}

bool Vbranch_tb::evalReact() {
    return Vbranch_tb___024root___eval_react(&(vlSymsp->vlInst.TOP));
}

void Vbranch_tb::evalPostponed() {
    Vbranch_tb___024root___eval_postponed(&(vlSymsp->vlInst.TOP));
}

void Vbranch_tb::evalFinal() {
    Vbranch_tb___024root___eval_final(&(vlSymsp->vlInst.TOP));
}

VL_ATTR_COLD void Vbranch_tb::dumpTriggersStl() {
    Vbranch_tb___024root___eval_dump_triggers__stl(&(vlSymsp->vlInst.TOP));
}

VL_ATTR_COLD void Vbranch_tb::dumpTriggersIco() {
    Vbranch_tb___024root___eval_dump_triggers__ico(&(vlSymsp->vlInst.TOP));
}

VL_ATTR_COLD void Vbranch_tb::dumpTriggersAct() {
    Vbranch_tb___024root___eval_dump_triggers__act(&(vlSymsp->vlInst.TOP));
}

VL_ATTR_COLD void Vbranch_tb::dumpTriggersNba() {
    Vbranch_tb___024root___eval_dump_triggers__nba(&(vlSymsp->vlInst.TOP));
}

VL_ATTR_COLD void Vbranch_tb::dumpTriggersObs() {
    Vbranch_tb___024root___eval_dump_triggers__obs(&(vlSymsp->vlInst.TOP));
}

VL_ATTR_COLD void Vbranch_tb::dumpTriggersReact() {
    Vbranch_tb___024root___eval_dump_triggers__react(&(vlSymsp->vlInst.TOP));
}

//============================================================
// Events and timing
bool Vbranch_tb::eventsPending() { return !vlSymsp->vlInst.TOP.__Vnontrivs.__VdlySched.empty() && !contextp()->gotFinish(); }

uint64_t Vbranch_tb::nextTimeSlot() { return vlSymsp->vlInst.TOP.__Vnontrivs.__VdlySched.nextTimeSlot(); }

//============================================================
// Utilities

const char* Vbranch_tb::name() const {
    return vlSymsp->name();
}

//============================================================
// Invoke final blocks

VL_ATTR_COLD void Vbranch_tb::final() {
    contextp()->executingFinal(true);
    evalFinal();
    contextp()->executingFinal(false);
}

//============================================================
// Implementations of abstract methods from VerilatedModel

const char* Vbranch_tb::hierName() const { return vlSymsp->name(); }
const char* Vbranch_tb::modelName() const { return "Vbranch_tb"; }
unsigned Vbranch_tb::threads() const { return 1; }
void Vbranch_tb::prepareClone() const { contextp()->prepareClone(); }
void Vbranch_tb::atClone() const {
    contextp()->threadPoolpOnClone();
}
