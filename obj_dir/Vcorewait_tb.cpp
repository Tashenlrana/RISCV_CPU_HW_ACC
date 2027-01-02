// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Model implementation (design independent parts)

#include "Vcorewait_tb__pch.h"
#include "verilated_vcd_c.h"

//============================================================
// Constructors

Vcorewait_tb::Vcorewait_tb(VerilatedContext* _vcontextp__, const char* _vcname__)
    : Vcorewait_tb{_vcontextp__, _vcname__, true} {}

Vcorewait_tb::Vcorewait_tb(VerilatedContext* _vcontextp__, const char* _vcname__, bool _vcisRoot__)
    : VerilatedModel{*_vcontextp__}
    , vlSymsp{new Vcorewait_tb__Syms(contextp(), this, _vcname__, _vcisRoot__)}
    , m_evalLoop{*this, /*convergeLimit:*/ 10000}
    , rootp{&(vlSymsp->vlInst.TOP)}
{
    // Register model with the context
    contextp()->addModel(this);
    contextp()->traceBaseModelCbAdd(
        [this](VerilatedTraceBaseC* tfp, int levels, int options) { traceBaseModel(tfp, levels, options); });
}

Vcorewait_tb::Vcorewait_tb(const char* _vcname__)
    : Vcorewait_tb(Verilated::threadContextp(), _vcname__)
{
}

//============================================================
// Destructor

Vcorewait_tb::~Vcorewait_tb() {
    delete vlSymsp;
}

//============================================================
// Evaluation function

#ifdef VL_DEBUG
void Vcorewait_tb___024root___eval_debug_assertions(Vcorewait_tb___024root* vlSelf);
#endif  // VL_DEBUG
VL_ATTR_COLD void Vcorewait_tb___024root___eval_static(Vcorewait_tb___024root* vlSelf);
void Vcorewait_tb___024root___eval_initial(Vcorewait_tb___024root* vlSelf);
VL_ATTR_COLD bool Vcorewait_tb___024root___eval_stl(Vcorewait_tb___024root* vlSelf, ::CData/*0:0*/ firstIteration);
void Vcorewait_tb___024root___eval_sample(Vcorewait_tb___024root* vlSelf);
bool Vcorewait_tb___024root___eval_ico(Vcorewait_tb___024root* vlSelf, ::CData/*0:0*/ firstIteration);
bool Vcorewait_tb___024root___eval_act(Vcorewait_tb___024root* vlSelf);
bool Vcorewait_tb___024root___eval_inact(Vcorewait_tb___024root* vlSelf);
bool Vcorewait_tb___024root___eval_nba(Vcorewait_tb___024root* vlSelf);
bool Vcorewait_tb___024root___eval_obs(Vcorewait_tb___024root* vlSelf);
bool Vcorewait_tb___024root___eval_react(Vcorewait_tb___024root* vlSelf);
void Vcorewait_tb___024root___eval_postponed(Vcorewait_tb___024root* vlSelf);
VL_ATTR_COLD void Vcorewait_tb___024root___eval_final(Vcorewait_tb___024root* vlSelf);
VL_ATTR_COLD void Vcorewait_tb___024root___eval_dump_triggers__stl(Vcorewait_tb___024root* vlSelf);
VL_ATTR_COLD void Vcorewait_tb___024root___eval_dump_triggers__ico(Vcorewait_tb___024root* vlSelf);
VL_ATTR_COLD void Vcorewait_tb___024root___eval_dump_triggers__act(Vcorewait_tb___024root* vlSelf);
VL_ATTR_COLD void Vcorewait_tb___024root___eval_dump_triggers__nba(Vcorewait_tb___024root* vlSelf);
VL_ATTR_COLD void Vcorewait_tb___024root___eval_dump_triggers__obs(Vcorewait_tb___024root* vlSelf);
VL_ATTR_COLD void Vcorewait_tb___024root___eval_dump_triggers__react(Vcorewait_tb___024root* vlSelf);

void Vcorewait_tb::eval_step() {
    VL_DEBUG_IF(VL_DBG_MSGF("+++++TOP Evaluate Vcorewait_tb::eval_step\n"); );
    m_evalLoop.eval();
}

void Vcorewait_tb::evalBegin() {
#ifdef VL_DEBUG
    // Debug assertions
    Vcorewait_tb___024root___eval_debug_assertions(&(vlSymsp->vlInst.TOP));
#endif  // VL_DEBUG
    vlSymsp->__Vm_activity = true;
    vlSymsp->__Vm_deleter.deleteAll();
}

void Vcorewait_tb::evalEnd() {
    // Evaluate cleanup
    Verilated::endOfEval(vlSymsp->__Vm_evalMsgQp);
    vlSymsp->vlInst.TOP.__Vnontrivs.__VdlySched.cleanupForevered();
}

void Vcorewait_tb::evalStatic() {
    Vcorewait_tb___024root___eval_static(&(vlSymsp->vlInst.TOP));
}

void Vcorewait_tb::evalInitial() {
    Vcorewait_tb___024root___eval_initial(&(vlSymsp->vlInst.TOP));
}

bool Vcorewait_tb::evalStl(bool firstIteration) {
    return Vcorewait_tb___024root___eval_stl(&(vlSymsp->vlInst.TOP), firstIteration);
}

void Vcorewait_tb::evalSample() {
    Vcorewait_tb___024root___eval_sample(&(vlSymsp->vlInst.TOP));
}

bool Vcorewait_tb::evalIco(bool firstIteration) {
    return Vcorewait_tb___024root___eval_ico(&(vlSymsp->vlInst.TOP), firstIteration);
}

bool Vcorewait_tb::evalAct() {
    return Vcorewait_tb___024root___eval_act(&(vlSymsp->vlInst.TOP));
}

bool Vcorewait_tb::evalInact() {
    return Vcorewait_tb___024root___eval_inact(&(vlSymsp->vlInst.TOP));
}

bool Vcorewait_tb::evalNba() {
    return Vcorewait_tb___024root___eval_nba(&(vlSymsp->vlInst.TOP));
}

bool Vcorewait_tb::evalObs() {
    return Vcorewait_tb___024root___eval_obs(&(vlSymsp->vlInst.TOP));
}

bool Vcorewait_tb::evalReact() {
    return Vcorewait_tb___024root___eval_react(&(vlSymsp->vlInst.TOP));
}

void Vcorewait_tb::evalPostponed() {
    Vcorewait_tb___024root___eval_postponed(&(vlSymsp->vlInst.TOP));
}

void Vcorewait_tb::evalFinal() {
    Vcorewait_tb___024root___eval_final(&(vlSymsp->vlInst.TOP));
}

VL_ATTR_COLD void Vcorewait_tb::dumpTriggersStl() {
    Vcorewait_tb___024root___eval_dump_triggers__stl(&(vlSymsp->vlInst.TOP));
}

VL_ATTR_COLD void Vcorewait_tb::dumpTriggersIco() {
    Vcorewait_tb___024root___eval_dump_triggers__ico(&(vlSymsp->vlInst.TOP));
}

VL_ATTR_COLD void Vcorewait_tb::dumpTriggersAct() {
    Vcorewait_tb___024root___eval_dump_triggers__act(&(vlSymsp->vlInst.TOP));
}

VL_ATTR_COLD void Vcorewait_tb::dumpTriggersNba() {
    Vcorewait_tb___024root___eval_dump_triggers__nba(&(vlSymsp->vlInst.TOP));
}

VL_ATTR_COLD void Vcorewait_tb::dumpTriggersObs() {
    Vcorewait_tb___024root___eval_dump_triggers__obs(&(vlSymsp->vlInst.TOP));
}

VL_ATTR_COLD void Vcorewait_tb::dumpTriggersReact() {
    Vcorewait_tb___024root___eval_dump_triggers__react(&(vlSymsp->vlInst.TOP));
}

//============================================================
// Events and timing
bool Vcorewait_tb::eventsPending() { return !vlSymsp->vlInst.TOP.__Vnontrivs.__VdlySched.empty() && !contextp()->gotFinish(); }

uint64_t Vcorewait_tb::nextTimeSlot() { return vlSymsp->vlInst.TOP.__Vnontrivs.__VdlySched.nextTimeSlot(); }

//============================================================
// Utilities

const char* Vcorewait_tb::name() const {
    return vlSymsp->name();
}

//============================================================
// Invoke final blocks

VL_ATTR_COLD void Vcorewait_tb::final() {
    contextp()->executingFinal(true);
    evalFinal();
    contextp()->executingFinal(false);
}

//============================================================
// Implementations of abstract methods from VerilatedModel

const char* Vcorewait_tb::hierName() const { return vlSymsp->name(); }
const char* Vcorewait_tb::modelName() const { return "Vcorewait_tb"; }
unsigned Vcorewait_tb::threads() const { return 1; }
void Vcorewait_tb::prepareClone() const { contextp()->prepareClone(); }
void Vcorewait_tb::atClone() const {
    contextp()->threadPoolpOnClone();
}
std::unique_ptr<VerilatedTraceConfig> Vcorewait_tb::traceConfig() const {
    return std::unique_ptr<VerilatedTraceConfig>{new VerilatedTraceConfig{false}};
};

//============================================================
// Trace configuration

void Vcorewait_tb___024root__trace_decl_types(VerilatedVcd* tracep);

void Vcorewait_tb___024root__trace_init_top(Vcorewait_tb___024root* vlSelf, VerilatedVcd* tracep);

VL_ATTR_COLD static void trace_init(void* voidSelf, VerilatedVcd* tracep, uint32_t code) {
    // Callback from tracep->open()
    Vcorewait_tb___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vcorewait_tb___024root*>(voidSelf);
    Vcorewait_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    if (!vlSymsp->_vm_contextp__->calcUnusedSigs()) {
        VL_FATAL_MT(__FILE__, __LINE__, __FILE__,
            "Turning on wave traces requires Verilated::traceEverOn(true) call before time 0.");
    }
    vlSymsp->__Vm_baseCode = code;
    tracep->pushPrefix(vlSymsp->name(), VerilatedTracePrefixType::SCOPE_MODULE);
    Vcorewait_tb___024root__trace_decl_types(tracep);
    Vcorewait_tb___024root__trace_init_top(vlSelf, tracep);
    tracep->popPrefix();
}

VL_ATTR_COLD void Vcorewait_tb___024root__trace_register(Vcorewait_tb___024root* vlSelf, VerilatedVcd* tracep);

VL_ATTR_COLD void Vcorewait_tb::traceBaseModel(VerilatedTraceBaseC* tfp, int levels, int options) {
    (void)levels; (void)options;
    VerilatedVcdC* const stfp = dynamic_cast<VerilatedVcdC*>(tfp);
    if (VL_UNLIKELY(!stfp)) {
        vl_fatal(__FILE__, __LINE__, __FILE__,"'Vcorewait_tb::trace()' called on non-VerilatedVcdC object;"
            " use --trace-fst with VerilatedFst object, and --trace-vcd with VerilatedVcd object");
    }
    stfp->spTrace()->addModel(this);
    stfp->spTrace()->addInitCb(&trace_init, &(vlSymsp->vlInst.TOP), name(), false, 165);
    Vcorewait_tb___024root__trace_register(&(vlSymsp->vlInst.TOP), stfp->spTrace());
}
