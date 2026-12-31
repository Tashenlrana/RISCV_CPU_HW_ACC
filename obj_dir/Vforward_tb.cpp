// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Model implementation (design independent parts)

#include "Vforward_tb__pch.h"
#include "verilated_vcd_c.h"

//============================================================
// Constructors

Vforward_tb::Vforward_tb(VerilatedContext* _vcontextp__, const char* _vcname__)
    : Vforward_tb{_vcontextp__, _vcname__, true} {}

Vforward_tb::Vforward_tb(VerilatedContext* _vcontextp__, const char* _vcname__, bool _vcisRoot__)
    : VerilatedModel{*_vcontextp__}
    , vlSymsp{new Vforward_tb__Syms(contextp(), this, _vcname__, _vcisRoot__)}
    , m_evalLoop{*this, /*convergeLimit:*/ 10000}
    , rootp{&(vlSymsp->vlInst.TOP)}
{
    // Register model with the context
    contextp()->addModel(this);
    contextp()->traceBaseModelCbAdd(
        [this](VerilatedTraceBaseC* tfp, int levels, int options) { traceBaseModel(tfp, levels, options); });
}

Vforward_tb::Vforward_tb(const char* _vcname__)
    : Vforward_tb(Verilated::threadContextp(), _vcname__)
{
}

//============================================================
// Destructor

Vforward_tb::~Vforward_tb() {
    delete vlSymsp;
}

//============================================================
// Evaluation function

#ifdef VL_DEBUG
void Vforward_tb___024root___eval_debug_assertions(Vforward_tb___024root* vlSelf);
#endif  // VL_DEBUG
VL_ATTR_COLD void Vforward_tb___024root___eval_static(Vforward_tb___024root* vlSelf);
void Vforward_tb___024root___eval_initial(Vforward_tb___024root* vlSelf);
VL_ATTR_COLD bool Vforward_tb___024root___eval_stl(Vforward_tb___024root* vlSelf, ::CData/*0:0*/ firstIteration);
void Vforward_tb___024root___eval_sample(Vforward_tb___024root* vlSelf);
bool Vforward_tb___024root___eval_ico(Vforward_tb___024root* vlSelf, ::CData/*0:0*/ firstIteration);
bool Vforward_tb___024root___eval_act(Vforward_tb___024root* vlSelf);
bool Vforward_tb___024root___eval_inact(Vforward_tb___024root* vlSelf);
bool Vforward_tb___024root___eval_nba(Vforward_tb___024root* vlSelf);
bool Vforward_tb___024root___eval_obs(Vforward_tb___024root* vlSelf);
bool Vforward_tb___024root___eval_react(Vforward_tb___024root* vlSelf);
void Vforward_tb___024root___eval_postponed(Vforward_tb___024root* vlSelf);
VL_ATTR_COLD void Vforward_tb___024root___eval_final(Vforward_tb___024root* vlSelf);
VL_ATTR_COLD void Vforward_tb___024root___eval_dump_triggers__stl(Vforward_tb___024root* vlSelf);
VL_ATTR_COLD void Vforward_tb___024root___eval_dump_triggers__ico(Vforward_tb___024root* vlSelf);
VL_ATTR_COLD void Vforward_tb___024root___eval_dump_triggers__act(Vforward_tb___024root* vlSelf);
VL_ATTR_COLD void Vforward_tb___024root___eval_dump_triggers__nba(Vforward_tb___024root* vlSelf);
VL_ATTR_COLD void Vforward_tb___024root___eval_dump_triggers__obs(Vforward_tb___024root* vlSelf);
VL_ATTR_COLD void Vforward_tb___024root___eval_dump_triggers__react(Vforward_tb___024root* vlSelf);

void Vforward_tb::eval_step() {
    VL_DEBUG_IF(VL_DBG_MSGF("+++++TOP Evaluate Vforward_tb::eval_step\n"); );
    m_evalLoop.eval();
}

void Vforward_tb::evalBegin() {
#ifdef VL_DEBUG
    // Debug assertions
    Vforward_tb___024root___eval_debug_assertions(&(vlSymsp->vlInst.TOP));
#endif  // VL_DEBUG
    vlSymsp->__Vm_activity = true;
    vlSymsp->__Vm_deleter.deleteAll();
}

void Vforward_tb::evalEnd() {
    // Evaluate cleanup
    Verilated::endOfEval(vlSymsp->__Vm_evalMsgQp);
    vlSymsp->vlInst.TOP.__Vnontrivs.__VdlySched.cleanupForevered();
}

void Vforward_tb::evalStatic() {
    Vforward_tb___024root___eval_static(&(vlSymsp->vlInst.TOP));
}

void Vforward_tb::evalInitial() {
    Vforward_tb___024root___eval_initial(&(vlSymsp->vlInst.TOP));
}

bool Vforward_tb::evalStl(bool firstIteration) {
    return Vforward_tb___024root___eval_stl(&(vlSymsp->vlInst.TOP), firstIteration);
}

void Vforward_tb::evalSample() {
    Vforward_tb___024root___eval_sample(&(vlSymsp->vlInst.TOP));
}

bool Vforward_tb::evalIco(bool firstIteration) {
    return Vforward_tb___024root___eval_ico(&(vlSymsp->vlInst.TOP), firstIteration);
}

bool Vforward_tb::evalAct() {
    return Vforward_tb___024root___eval_act(&(vlSymsp->vlInst.TOP));
}

bool Vforward_tb::evalInact() {
    return Vforward_tb___024root___eval_inact(&(vlSymsp->vlInst.TOP));
}

bool Vforward_tb::evalNba() {
    return Vforward_tb___024root___eval_nba(&(vlSymsp->vlInst.TOP));
}

bool Vforward_tb::evalObs() {
    return Vforward_tb___024root___eval_obs(&(vlSymsp->vlInst.TOP));
}

bool Vforward_tb::evalReact() {
    return Vforward_tb___024root___eval_react(&(vlSymsp->vlInst.TOP));
}

void Vforward_tb::evalPostponed() {
    Vforward_tb___024root___eval_postponed(&(vlSymsp->vlInst.TOP));
}

void Vforward_tb::evalFinal() {
    Vforward_tb___024root___eval_final(&(vlSymsp->vlInst.TOP));
}

VL_ATTR_COLD void Vforward_tb::dumpTriggersStl() {
    Vforward_tb___024root___eval_dump_triggers__stl(&(vlSymsp->vlInst.TOP));
}

VL_ATTR_COLD void Vforward_tb::dumpTriggersIco() {
    Vforward_tb___024root___eval_dump_triggers__ico(&(vlSymsp->vlInst.TOP));
}

VL_ATTR_COLD void Vforward_tb::dumpTriggersAct() {
    Vforward_tb___024root___eval_dump_triggers__act(&(vlSymsp->vlInst.TOP));
}

VL_ATTR_COLD void Vforward_tb::dumpTriggersNba() {
    Vforward_tb___024root___eval_dump_triggers__nba(&(vlSymsp->vlInst.TOP));
}

VL_ATTR_COLD void Vforward_tb::dumpTriggersObs() {
    Vforward_tb___024root___eval_dump_triggers__obs(&(vlSymsp->vlInst.TOP));
}

VL_ATTR_COLD void Vforward_tb::dumpTriggersReact() {
    Vforward_tb___024root___eval_dump_triggers__react(&(vlSymsp->vlInst.TOP));
}

//============================================================
// Events and timing
bool Vforward_tb::eventsPending() { return !vlSymsp->vlInst.TOP.__Vnontrivs.__VdlySched.empty() && !contextp()->gotFinish(); }

uint64_t Vforward_tb::nextTimeSlot() { return vlSymsp->vlInst.TOP.__Vnontrivs.__VdlySched.nextTimeSlot(); }

//============================================================
// Utilities

const char* Vforward_tb::name() const {
    return vlSymsp->name();
}

//============================================================
// Invoke final blocks

VL_ATTR_COLD void Vforward_tb::final() {
    contextp()->executingFinal(true);
    evalFinal();
    contextp()->executingFinal(false);
}

//============================================================
// Implementations of abstract methods from VerilatedModel

const char* Vforward_tb::hierName() const { return vlSymsp->name(); }
const char* Vforward_tb::modelName() const { return "Vforward_tb"; }
unsigned Vforward_tb::threads() const { return 1; }
void Vforward_tb::prepareClone() const { contextp()->prepareClone(); }
void Vforward_tb::atClone() const {
    contextp()->threadPoolpOnClone();
}
std::unique_ptr<VerilatedTraceConfig> Vforward_tb::traceConfig() const {
    return std::unique_ptr<VerilatedTraceConfig>{new VerilatedTraceConfig{false}};
};

//============================================================
// Trace configuration

void Vforward_tb___024root__trace_decl_types(VerilatedVcd* tracep);

void Vforward_tb___024root__trace_init_top(Vforward_tb___024root* vlSelf, VerilatedVcd* tracep);

VL_ATTR_COLD static void trace_init(void* voidSelf, VerilatedVcd* tracep, uint32_t code) {
    // Callback from tracep->open()
    Vforward_tb___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vforward_tb___024root*>(voidSelf);
    Vforward_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    if (!vlSymsp->_vm_contextp__->calcUnusedSigs()) {
        VL_FATAL_MT(__FILE__, __LINE__, __FILE__,
            "Turning on wave traces requires Verilated::traceEverOn(true) call before time 0.");
    }
    vlSymsp->__Vm_baseCode = code;
    tracep->pushPrefix(vlSymsp->name(), VerilatedTracePrefixType::SCOPE_MODULE);
    Vforward_tb___024root__trace_decl_types(tracep);
    Vforward_tb___024root__trace_init_top(vlSelf, tracep);
    tracep->popPrefix();
}

VL_ATTR_COLD void Vforward_tb___024root__trace_register(Vforward_tb___024root* vlSelf, VerilatedVcd* tracep);

VL_ATTR_COLD void Vforward_tb::traceBaseModel(VerilatedTraceBaseC* tfp, int levels, int options) {
    (void)levels; (void)options;
    VerilatedVcdC* const stfp = dynamic_cast<VerilatedVcdC*>(tfp);
    if (VL_UNLIKELY(!stfp)) {
        vl_fatal(__FILE__, __LINE__, __FILE__,"'Vforward_tb::trace()' called on non-VerilatedVcdC object;"
            " use --trace-fst with VerilatedFst object, and --trace-vcd with VerilatedVcd object");
    }
    stfp->spTrace()->addModel(this);
    stfp->spTrace()->addInitCb(&trace_init, &(vlSymsp->vlInst.TOP), name(), false, 14);
    Vforward_tb___024root__trace_register(&(vlSymsp->vlInst.TOP), stfp->spTrace());
}
