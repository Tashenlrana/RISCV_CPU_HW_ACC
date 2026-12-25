// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Model implementation (design independent parts)

#include "Vsingle_cycle_tb__pch.h"

//============================================================
// Constructors

Vsingle_cycle_tb::Vsingle_cycle_tb(VerilatedContext* _vcontextp__, const char* _vcname__)
    : Vsingle_cycle_tb{_vcontextp__, _vcname__, true} {}

Vsingle_cycle_tb::Vsingle_cycle_tb(VerilatedContext* _vcontextp__, const char* _vcname__, bool _vcisRoot__)
    : VerilatedModel{*_vcontextp__}
    , vlSymsp{new Vsingle_cycle_tb__Syms(contextp(), this, _vcname__, _vcisRoot__)}
    , m_evalLoop{*this, /*convergeLimit:*/ 10000}
    , rootp{&(vlSymsp->vlInst.TOP)}
{
    // Register model with the context
    contextp()->addModel(this);
}

Vsingle_cycle_tb::Vsingle_cycle_tb(const char* _vcname__)
    : Vsingle_cycle_tb(Verilated::threadContextp(), _vcname__)
{
}

//============================================================
// Destructor

Vsingle_cycle_tb::~Vsingle_cycle_tb() {
    delete vlSymsp;
}

//============================================================
// Evaluation function

#ifdef VL_DEBUG
void Vsingle_cycle_tb___024root___eval_debug_assertions(Vsingle_cycle_tb___024root* vlSelf);
#endif  // VL_DEBUG
VL_ATTR_COLD void Vsingle_cycle_tb___024root___eval_static(Vsingle_cycle_tb___024root* vlSelf);
void Vsingle_cycle_tb___024root___eval_initial(Vsingle_cycle_tb___024root* vlSelf);
VL_ATTR_COLD bool Vsingle_cycle_tb___024root___eval_stl(Vsingle_cycle_tb___024root* vlSelf, ::CData/*0:0*/ firstIteration);
void Vsingle_cycle_tb___024root___eval_sample(Vsingle_cycle_tb___024root* vlSelf);
bool Vsingle_cycle_tb___024root___eval_ico(Vsingle_cycle_tb___024root* vlSelf, ::CData/*0:0*/ firstIteration);
bool Vsingle_cycle_tb___024root___eval_act(Vsingle_cycle_tb___024root* vlSelf);
bool Vsingle_cycle_tb___024root___eval_inact(Vsingle_cycle_tb___024root* vlSelf);
bool Vsingle_cycle_tb___024root___eval_nba(Vsingle_cycle_tb___024root* vlSelf);
bool Vsingle_cycle_tb___024root___eval_obs(Vsingle_cycle_tb___024root* vlSelf);
bool Vsingle_cycle_tb___024root___eval_react(Vsingle_cycle_tb___024root* vlSelf);
void Vsingle_cycle_tb___024root___eval_postponed(Vsingle_cycle_tb___024root* vlSelf);
VL_ATTR_COLD void Vsingle_cycle_tb___024root___eval_final(Vsingle_cycle_tb___024root* vlSelf);
VL_ATTR_COLD void Vsingle_cycle_tb___024root___eval_dump_triggers__stl(Vsingle_cycle_tb___024root* vlSelf);
VL_ATTR_COLD void Vsingle_cycle_tb___024root___eval_dump_triggers__ico(Vsingle_cycle_tb___024root* vlSelf);
VL_ATTR_COLD void Vsingle_cycle_tb___024root___eval_dump_triggers__act(Vsingle_cycle_tb___024root* vlSelf);
VL_ATTR_COLD void Vsingle_cycle_tb___024root___eval_dump_triggers__nba(Vsingle_cycle_tb___024root* vlSelf);
VL_ATTR_COLD void Vsingle_cycle_tb___024root___eval_dump_triggers__obs(Vsingle_cycle_tb___024root* vlSelf);
VL_ATTR_COLD void Vsingle_cycle_tb___024root___eval_dump_triggers__react(Vsingle_cycle_tb___024root* vlSelf);

void Vsingle_cycle_tb::eval_step() {
    VL_DEBUG_IF(VL_DBG_MSGF("+++++TOP Evaluate Vsingle_cycle_tb::eval_step\n"); );
    m_evalLoop.eval();
}

void Vsingle_cycle_tb::evalBegin() {
#ifdef VL_DEBUG
    // Debug assertions
    Vsingle_cycle_tb___024root___eval_debug_assertions(&(vlSymsp->vlInst.TOP));
#endif  // VL_DEBUG
    vlSymsp->__Vm_deleter.deleteAll();
}

void Vsingle_cycle_tb::evalEnd() {
    // Evaluate cleanup
    Verilated::endOfEval(vlSymsp->__Vm_evalMsgQp);
    vlSymsp->vlInst.TOP.__Vnontrivs.__VdlySched.cleanupForevered();
}

void Vsingle_cycle_tb::evalStatic() {
    Vsingle_cycle_tb___024root___eval_static(&(vlSymsp->vlInst.TOP));
}

void Vsingle_cycle_tb::evalInitial() {
    Vsingle_cycle_tb___024root___eval_initial(&(vlSymsp->vlInst.TOP));
}

bool Vsingle_cycle_tb::evalStl(bool firstIteration) {
    return Vsingle_cycle_tb___024root___eval_stl(&(vlSymsp->vlInst.TOP), firstIteration);
}

void Vsingle_cycle_tb::evalSample() {
    Vsingle_cycle_tb___024root___eval_sample(&(vlSymsp->vlInst.TOP));
}

bool Vsingle_cycle_tb::evalIco(bool firstIteration) {
    return Vsingle_cycle_tb___024root___eval_ico(&(vlSymsp->vlInst.TOP), firstIteration);
}

bool Vsingle_cycle_tb::evalAct() {
    return Vsingle_cycle_tb___024root___eval_act(&(vlSymsp->vlInst.TOP));
}

bool Vsingle_cycle_tb::evalInact() {
    return Vsingle_cycle_tb___024root___eval_inact(&(vlSymsp->vlInst.TOP));
}

bool Vsingle_cycle_tb::evalNba() {
    return Vsingle_cycle_tb___024root___eval_nba(&(vlSymsp->vlInst.TOP));
}

bool Vsingle_cycle_tb::evalObs() {
    return Vsingle_cycle_tb___024root___eval_obs(&(vlSymsp->vlInst.TOP));
}

bool Vsingle_cycle_tb::evalReact() {
    return Vsingle_cycle_tb___024root___eval_react(&(vlSymsp->vlInst.TOP));
}

void Vsingle_cycle_tb::evalPostponed() {
    Vsingle_cycle_tb___024root___eval_postponed(&(vlSymsp->vlInst.TOP));
}

void Vsingle_cycle_tb::evalFinal() {
    Vsingle_cycle_tb___024root___eval_final(&(vlSymsp->vlInst.TOP));
}

VL_ATTR_COLD void Vsingle_cycle_tb::dumpTriggersStl() {
    Vsingle_cycle_tb___024root___eval_dump_triggers__stl(&(vlSymsp->vlInst.TOP));
}

VL_ATTR_COLD void Vsingle_cycle_tb::dumpTriggersIco() {
    Vsingle_cycle_tb___024root___eval_dump_triggers__ico(&(vlSymsp->vlInst.TOP));
}

VL_ATTR_COLD void Vsingle_cycle_tb::dumpTriggersAct() {
    Vsingle_cycle_tb___024root___eval_dump_triggers__act(&(vlSymsp->vlInst.TOP));
}

VL_ATTR_COLD void Vsingle_cycle_tb::dumpTriggersNba() {
    Vsingle_cycle_tb___024root___eval_dump_triggers__nba(&(vlSymsp->vlInst.TOP));
}

VL_ATTR_COLD void Vsingle_cycle_tb::dumpTriggersObs() {
    Vsingle_cycle_tb___024root___eval_dump_triggers__obs(&(vlSymsp->vlInst.TOP));
}

VL_ATTR_COLD void Vsingle_cycle_tb::dumpTriggersReact() {
    Vsingle_cycle_tb___024root___eval_dump_triggers__react(&(vlSymsp->vlInst.TOP));
}

//============================================================
// Events and timing
bool Vsingle_cycle_tb::eventsPending() { return !vlSymsp->vlInst.TOP.__Vnontrivs.__VdlySched.empty() && !contextp()->gotFinish(); }

uint64_t Vsingle_cycle_tb::nextTimeSlot() { return vlSymsp->vlInst.TOP.__Vnontrivs.__VdlySched.nextTimeSlot(); }

//============================================================
// Utilities

const char* Vsingle_cycle_tb::name() const {
    return vlSymsp->name();
}

//============================================================
// Invoke final blocks

VL_ATTR_COLD void Vsingle_cycle_tb::final() {
    contextp()->executingFinal(true);
    evalFinal();
    contextp()->executingFinal(false);
}

//============================================================
// Implementations of abstract methods from VerilatedModel

const char* Vsingle_cycle_tb::hierName() const { return vlSymsp->name(); }
const char* Vsingle_cycle_tb::modelName() const { return "Vsingle_cycle_tb"; }
unsigned Vsingle_cycle_tb::threads() const { return 1; }
void Vsingle_cycle_tb::prepareClone() const { contextp()->prepareClone(); }
void Vsingle_cycle_tb::atClone() const {
    contextp()->threadPoolpOnClone();
}
