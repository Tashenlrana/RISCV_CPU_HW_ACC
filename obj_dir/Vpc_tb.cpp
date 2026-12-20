// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Model implementation (design independent parts)

#include "Vpc_tb__pch.h"

//============================================================
// Constructors

Vpc_tb::Vpc_tb(VerilatedContext* _vcontextp__, const char* _vcname__)
    : Vpc_tb{_vcontextp__, _vcname__, true} {}

Vpc_tb::Vpc_tb(VerilatedContext* _vcontextp__, const char* _vcname__, bool _vcisRoot__)
    : VerilatedModel{*_vcontextp__}
    , vlSymsp{new Vpc_tb__Syms(contextp(), this, _vcname__, _vcisRoot__)}
    , m_evalLoop{*this, /*convergeLimit:*/ 10000}
    , rootp{&(vlSymsp->vlInst.TOP)}
{
    // Register model with the context
    contextp()->addModel(this);
}

Vpc_tb::Vpc_tb(const char* _vcname__)
    : Vpc_tb(Verilated::threadContextp(), _vcname__)
{
}

//============================================================
// Destructor

Vpc_tb::~Vpc_tb() {
    delete vlSymsp;
}

//============================================================
// Evaluation function

#ifdef VL_DEBUG
void Vpc_tb___024root___eval_debug_assertions(Vpc_tb___024root* vlSelf);
#endif  // VL_DEBUG
VL_ATTR_COLD void Vpc_tb___024root___eval_static(Vpc_tb___024root* vlSelf);
void Vpc_tb___024root___eval_initial(Vpc_tb___024root* vlSelf);
VL_ATTR_COLD bool Vpc_tb___024root___eval_stl(Vpc_tb___024root* vlSelf, ::CData/*0:0*/ firstIteration);
void Vpc_tb___024root___eval_sample(Vpc_tb___024root* vlSelf);
bool Vpc_tb___024root___eval_ico(Vpc_tb___024root* vlSelf, ::CData/*0:0*/ firstIteration);
bool Vpc_tb___024root___eval_act(Vpc_tb___024root* vlSelf);
bool Vpc_tb___024root___eval_inact(Vpc_tb___024root* vlSelf);
bool Vpc_tb___024root___eval_nba(Vpc_tb___024root* vlSelf);
bool Vpc_tb___024root___eval_obs(Vpc_tb___024root* vlSelf);
bool Vpc_tb___024root___eval_react(Vpc_tb___024root* vlSelf);
void Vpc_tb___024root___eval_postponed(Vpc_tb___024root* vlSelf);
VL_ATTR_COLD void Vpc_tb___024root___eval_final(Vpc_tb___024root* vlSelf);
VL_ATTR_COLD void Vpc_tb___024root___eval_dump_triggers__stl(Vpc_tb___024root* vlSelf);
VL_ATTR_COLD void Vpc_tb___024root___eval_dump_triggers__ico(Vpc_tb___024root* vlSelf);
VL_ATTR_COLD void Vpc_tb___024root___eval_dump_triggers__act(Vpc_tb___024root* vlSelf);
VL_ATTR_COLD void Vpc_tb___024root___eval_dump_triggers__nba(Vpc_tb___024root* vlSelf);
VL_ATTR_COLD void Vpc_tb___024root___eval_dump_triggers__obs(Vpc_tb___024root* vlSelf);
VL_ATTR_COLD void Vpc_tb___024root___eval_dump_triggers__react(Vpc_tb___024root* vlSelf);

void Vpc_tb::eval_step() {
    VL_DEBUG_IF(VL_DBG_MSGF("+++++TOP Evaluate Vpc_tb::eval_step\n"); );
    m_evalLoop.eval();
}

void Vpc_tb::evalBegin() {
#ifdef VL_DEBUG
    // Debug assertions
    Vpc_tb___024root___eval_debug_assertions(&(vlSymsp->vlInst.TOP));
#endif  // VL_DEBUG
    vlSymsp->__Vm_deleter.deleteAll();
}

void Vpc_tb::evalEnd() {
    // Evaluate cleanup
    Verilated::endOfEval(vlSymsp->__Vm_evalMsgQp);
    vlSymsp->vlInst.TOP.__Vnontrivs.__VdlySched.cleanupForevered();
}

void Vpc_tb::evalStatic() {
    Vpc_tb___024root___eval_static(&(vlSymsp->vlInst.TOP));
}

void Vpc_tb::evalInitial() {
    Vpc_tb___024root___eval_initial(&(vlSymsp->vlInst.TOP));
}

bool Vpc_tb::evalStl(bool firstIteration) {
    return Vpc_tb___024root___eval_stl(&(vlSymsp->vlInst.TOP), firstIteration);
}

void Vpc_tb::evalSample() {
    Vpc_tb___024root___eval_sample(&(vlSymsp->vlInst.TOP));
}

bool Vpc_tb::evalIco(bool firstIteration) {
    return Vpc_tb___024root___eval_ico(&(vlSymsp->vlInst.TOP), firstIteration);
}

bool Vpc_tb::evalAct() {
    return Vpc_tb___024root___eval_act(&(vlSymsp->vlInst.TOP));
}

bool Vpc_tb::evalInact() {
    return Vpc_tb___024root___eval_inact(&(vlSymsp->vlInst.TOP));
}

bool Vpc_tb::evalNba() {
    return Vpc_tb___024root___eval_nba(&(vlSymsp->vlInst.TOP));
}

bool Vpc_tb::evalObs() {
    return Vpc_tb___024root___eval_obs(&(vlSymsp->vlInst.TOP));
}

bool Vpc_tb::evalReact() {
    return Vpc_tb___024root___eval_react(&(vlSymsp->vlInst.TOP));
}

void Vpc_tb::evalPostponed() {
    Vpc_tb___024root___eval_postponed(&(vlSymsp->vlInst.TOP));
}

void Vpc_tb::evalFinal() {
    Vpc_tb___024root___eval_final(&(vlSymsp->vlInst.TOP));
}

VL_ATTR_COLD void Vpc_tb::dumpTriggersStl() {
    Vpc_tb___024root___eval_dump_triggers__stl(&(vlSymsp->vlInst.TOP));
}

VL_ATTR_COLD void Vpc_tb::dumpTriggersIco() {
    Vpc_tb___024root___eval_dump_triggers__ico(&(vlSymsp->vlInst.TOP));
}

VL_ATTR_COLD void Vpc_tb::dumpTriggersAct() {
    Vpc_tb___024root___eval_dump_triggers__act(&(vlSymsp->vlInst.TOP));
}

VL_ATTR_COLD void Vpc_tb::dumpTriggersNba() {
    Vpc_tb___024root___eval_dump_triggers__nba(&(vlSymsp->vlInst.TOP));
}

VL_ATTR_COLD void Vpc_tb::dumpTriggersObs() {
    Vpc_tb___024root___eval_dump_triggers__obs(&(vlSymsp->vlInst.TOP));
}

VL_ATTR_COLD void Vpc_tb::dumpTriggersReact() {
    Vpc_tb___024root___eval_dump_triggers__react(&(vlSymsp->vlInst.TOP));
}

//============================================================
// Events and timing
bool Vpc_tb::eventsPending() { return !vlSymsp->vlInst.TOP.__Vnontrivs.__VdlySched.empty() && !contextp()->gotFinish(); }

uint64_t Vpc_tb::nextTimeSlot() { return vlSymsp->vlInst.TOP.__Vnontrivs.__VdlySched.nextTimeSlot(); }

//============================================================
// Utilities

const char* Vpc_tb::name() const {
    return vlSymsp->name();
}

//============================================================
// Invoke final blocks

VL_ATTR_COLD void Vpc_tb::final() {
    contextp()->executingFinal(true);
    evalFinal();
    contextp()->executingFinal(false);
}

//============================================================
// Implementations of abstract methods from VerilatedModel

const char* Vpc_tb::hierName() const { return vlSymsp->name(); }
const char* Vpc_tb::modelName() const { return "Vpc_tb"; }
unsigned Vpc_tb::threads() const { return 1; }
void Vpc_tb::prepareClone() const { contextp()->prepareClone(); }
void Vpc_tb::atClone() const {
    contextp()->threadPoolpOnClone();
}
