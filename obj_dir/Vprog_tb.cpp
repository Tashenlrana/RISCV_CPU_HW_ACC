// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Model implementation (design independent parts)

#include "Vprog_tb__pch.h"

//============================================================
// Constructors

Vprog_tb::Vprog_tb(VerilatedContext* _vcontextp__, const char* _vcname__)
    : Vprog_tb{_vcontextp__, _vcname__, true} {}

Vprog_tb::Vprog_tb(VerilatedContext* _vcontextp__, const char* _vcname__, bool _vcisRoot__)
    : VerilatedModel{*_vcontextp__}
    , vlSymsp{new Vprog_tb__Syms(contextp(), this, _vcname__, _vcisRoot__)}
    , m_evalLoop{*this, /*convergeLimit:*/ 10000}
    , rootp{&(vlSymsp->vlInst.TOP)}
{
    // Register model with the context
    contextp()->addModel(this);
}

Vprog_tb::Vprog_tb(const char* _vcname__)
    : Vprog_tb(Verilated::threadContextp(), _vcname__)
{
}

//============================================================
// Destructor

Vprog_tb::~Vprog_tb() {
    delete vlSymsp;
}

//============================================================
// Evaluation function

#ifdef VL_DEBUG
void Vprog_tb___024root___eval_debug_assertions(Vprog_tb___024root* vlSelf);
#endif  // VL_DEBUG
VL_ATTR_COLD void Vprog_tb___024root___eval_static(Vprog_tb___024root* vlSelf);
void Vprog_tb___024root___eval_initial(Vprog_tb___024root* vlSelf);
VL_ATTR_COLD bool Vprog_tb___024root___eval_stl(Vprog_tb___024root* vlSelf, ::CData/*0:0*/ firstIteration);
void Vprog_tb___024root___eval_sample(Vprog_tb___024root* vlSelf);
bool Vprog_tb___024root___eval_ico(Vprog_tb___024root* vlSelf, ::CData/*0:0*/ firstIteration);
bool Vprog_tb___024root___eval_act(Vprog_tb___024root* vlSelf);
bool Vprog_tb___024root___eval_inact(Vprog_tb___024root* vlSelf);
bool Vprog_tb___024root___eval_nba(Vprog_tb___024root* vlSelf);
bool Vprog_tb___024root___eval_obs(Vprog_tb___024root* vlSelf);
bool Vprog_tb___024root___eval_react(Vprog_tb___024root* vlSelf);
void Vprog_tb___024root___eval_postponed(Vprog_tb___024root* vlSelf);
VL_ATTR_COLD void Vprog_tb___024root___eval_final(Vprog_tb___024root* vlSelf);
VL_ATTR_COLD void Vprog_tb___024root___eval_dump_triggers__stl(Vprog_tb___024root* vlSelf);
VL_ATTR_COLD void Vprog_tb___024root___eval_dump_triggers__ico(Vprog_tb___024root* vlSelf);
VL_ATTR_COLD void Vprog_tb___024root___eval_dump_triggers__act(Vprog_tb___024root* vlSelf);
VL_ATTR_COLD void Vprog_tb___024root___eval_dump_triggers__nba(Vprog_tb___024root* vlSelf);
VL_ATTR_COLD void Vprog_tb___024root___eval_dump_triggers__obs(Vprog_tb___024root* vlSelf);
VL_ATTR_COLD void Vprog_tb___024root___eval_dump_triggers__react(Vprog_tb___024root* vlSelf);

void Vprog_tb::eval_step() {
    VL_DEBUG_IF(VL_DBG_MSGF("+++++TOP Evaluate Vprog_tb::eval_step\n"); );
    m_evalLoop.eval();
}

void Vprog_tb::evalBegin() {
#ifdef VL_DEBUG
    // Debug assertions
    Vprog_tb___024root___eval_debug_assertions(&(vlSymsp->vlInst.TOP));
#endif  // VL_DEBUG
    vlSymsp->__Vm_deleter.deleteAll();
}

void Vprog_tb::evalEnd() {
    // Evaluate cleanup
    Verilated::endOfEval(vlSymsp->__Vm_evalMsgQp);
    vlSymsp->vlInst.TOP.__Vnontrivs.__VdlySched.cleanupForevered();
}

void Vprog_tb::evalStatic() {
    Vprog_tb___024root___eval_static(&(vlSymsp->vlInst.TOP));
}

void Vprog_tb::evalInitial() {
    Vprog_tb___024root___eval_initial(&(vlSymsp->vlInst.TOP));
}

bool Vprog_tb::evalStl(bool firstIteration) {
    return Vprog_tb___024root___eval_stl(&(vlSymsp->vlInst.TOP), firstIteration);
}

void Vprog_tb::evalSample() {
    Vprog_tb___024root___eval_sample(&(vlSymsp->vlInst.TOP));
}

bool Vprog_tb::evalIco(bool firstIteration) {
    return Vprog_tb___024root___eval_ico(&(vlSymsp->vlInst.TOP), firstIteration);
}

bool Vprog_tb::evalAct() {
    return Vprog_tb___024root___eval_act(&(vlSymsp->vlInst.TOP));
}

bool Vprog_tb::evalInact() {
    return Vprog_tb___024root___eval_inact(&(vlSymsp->vlInst.TOP));
}

bool Vprog_tb::evalNba() {
    return Vprog_tb___024root___eval_nba(&(vlSymsp->vlInst.TOP));
}

bool Vprog_tb::evalObs() {
    return Vprog_tb___024root___eval_obs(&(vlSymsp->vlInst.TOP));
}

bool Vprog_tb::evalReact() {
    return Vprog_tb___024root___eval_react(&(vlSymsp->vlInst.TOP));
}

void Vprog_tb::evalPostponed() {
    Vprog_tb___024root___eval_postponed(&(vlSymsp->vlInst.TOP));
}

void Vprog_tb::evalFinal() {
    Vprog_tb___024root___eval_final(&(vlSymsp->vlInst.TOP));
}

VL_ATTR_COLD void Vprog_tb::dumpTriggersStl() {
    Vprog_tb___024root___eval_dump_triggers__stl(&(vlSymsp->vlInst.TOP));
}

VL_ATTR_COLD void Vprog_tb::dumpTriggersIco() {
    Vprog_tb___024root___eval_dump_triggers__ico(&(vlSymsp->vlInst.TOP));
}

VL_ATTR_COLD void Vprog_tb::dumpTriggersAct() {
    Vprog_tb___024root___eval_dump_triggers__act(&(vlSymsp->vlInst.TOP));
}

VL_ATTR_COLD void Vprog_tb::dumpTriggersNba() {
    Vprog_tb___024root___eval_dump_triggers__nba(&(vlSymsp->vlInst.TOP));
}

VL_ATTR_COLD void Vprog_tb::dumpTriggersObs() {
    Vprog_tb___024root___eval_dump_triggers__obs(&(vlSymsp->vlInst.TOP));
}

VL_ATTR_COLD void Vprog_tb::dumpTriggersReact() {
    Vprog_tb___024root___eval_dump_triggers__react(&(vlSymsp->vlInst.TOP));
}

//============================================================
// Events and timing
bool Vprog_tb::eventsPending() { return !vlSymsp->vlInst.TOP.__Vnontrivs.__VdlySched.empty() && !contextp()->gotFinish(); }

uint64_t Vprog_tb::nextTimeSlot() { return vlSymsp->vlInst.TOP.__Vnontrivs.__VdlySched.nextTimeSlot(); }

//============================================================
// Utilities

const char* Vprog_tb::name() const {
    return vlSymsp->name();
}

//============================================================
// Invoke final blocks

VL_ATTR_COLD void Vprog_tb::final() {
    contextp()->executingFinal(true);
    evalFinal();
    contextp()->executingFinal(false);
}

//============================================================
// Implementations of abstract methods from VerilatedModel

const char* Vprog_tb::hierName() const { return vlSymsp->name(); }
const char* Vprog_tb::modelName() const { return "Vprog_tb"; }
unsigned Vprog_tb::threads() const { return 1; }
void Vprog_tb::prepareClone() const { contextp()->prepareClone(); }
void Vprog_tb::atClone() const {
    contextp()->threadPoolpOnClone();
}
