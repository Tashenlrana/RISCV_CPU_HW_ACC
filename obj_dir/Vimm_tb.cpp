// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Model implementation (design independent parts)

#include "Vimm_tb__pch.h"
#include "verilated_vcd_c.h"

//============================================================
// Constructors

Vimm_tb::Vimm_tb(VerilatedContext* _vcontextp__, const char* _vcname__)
    : Vimm_tb{_vcontextp__, _vcname__, true} {}

Vimm_tb::Vimm_tb(VerilatedContext* _vcontextp__, const char* _vcname__, bool _vcisRoot__)
    : VerilatedModel{*_vcontextp__}
    , vlSymsp{new Vimm_tb__Syms(contextp(), this, _vcname__, _vcisRoot__)}
    , m_evalLoop{*this, /*convergeLimit:*/ 10000}
    , rootp{&(vlSymsp->vlInst.TOP)}
{
    // Register model with the context
    contextp()->addModel(this);
    contextp()->traceBaseModelCbAdd(
        [this](VerilatedTraceBaseC* tfp, int levels, int options) { traceBaseModel(tfp, levels, options); });
}

Vimm_tb::Vimm_tb(const char* _vcname__)
    : Vimm_tb(Verilated::threadContextp(), _vcname__)
{
}

//============================================================
// Destructor

Vimm_tb::~Vimm_tb() {
    delete vlSymsp;
}

//============================================================
// Evaluation function

#ifdef VL_DEBUG
void Vimm_tb___024root___eval_debug_assertions(Vimm_tb___024root* vlSelf);
#endif  // VL_DEBUG
VL_ATTR_COLD void Vimm_tb___024root___eval_static(Vimm_tb___024root* vlSelf);
void Vimm_tb___024root___eval_initial(Vimm_tb___024root* vlSelf);
VL_ATTR_COLD bool Vimm_tb___024root___eval_stl(Vimm_tb___024root* vlSelf, ::CData/*0:0*/ firstIteration);
void Vimm_tb___024root___eval_sample(Vimm_tb___024root* vlSelf);
bool Vimm_tb___024root___eval_ico(Vimm_tb___024root* vlSelf, ::CData/*0:0*/ firstIteration);
bool Vimm_tb___024root___eval_act(Vimm_tb___024root* vlSelf);
bool Vimm_tb___024root___eval_inact(Vimm_tb___024root* vlSelf);
bool Vimm_tb___024root___eval_nba(Vimm_tb___024root* vlSelf);
bool Vimm_tb___024root___eval_obs(Vimm_tb___024root* vlSelf);
bool Vimm_tb___024root___eval_react(Vimm_tb___024root* vlSelf);
void Vimm_tb___024root___eval_postponed(Vimm_tb___024root* vlSelf);
VL_ATTR_COLD void Vimm_tb___024root___eval_final(Vimm_tb___024root* vlSelf);
VL_ATTR_COLD void Vimm_tb___024root___eval_dump_triggers__stl(Vimm_tb___024root* vlSelf);
VL_ATTR_COLD void Vimm_tb___024root___eval_dump_triggers__ico(Vimm_tb___024root* vlSelf);
VL_ATTR_COLD void Vimm_tb___024root___eval_dump_triggers__act(Vimm_tb___024root* vlSelf);
VL_ATTR_COLD void Vimm_tb___024root___eval_dump_triggers__nba(Vimm_tb___024root* vlSelf);
VL_ATTR_COLD void Vimm_tb___024root___eval_dump_triggers__obs(Vimm_tb___024root* vlSelf);
VL_ATTR_COLD void Vimm_tb___024root___eval_dump_triggers__react(Vimm_tb___024root* vlSelf);

void Vimm_tb::eval_step() {
    VL_DEBUG_IF(VL_DBG_MSGF("+++++TOP Evaluate Vimm_tb::eval_step\n"); );
    m_evalLoop.eval();
}

void Vimm_tb::evalBegin() {
#ifdef VL_DEBUG
    // Debug assertions
    Vimm_tb___024root___eval_debug_assertions(&(vlSymsp->vlInst.TOP));
#endif  // VL_DEBUG
    vlSymsp->__Vm_activity = true;
    vlSymsp->__Vm_deleter.deleteAll();
}

void Vimm_tb::evalEnd() {
    // Evaluate cleanup
    Verilated::endOfEval(vlSymsp->__Vm_evalMsgQp);
    vlSymsp->vlInst.TOP.__Vnontrivs.__VdlySched.cleanupForevered();
}

void Vimm_tb::evalStatic() {
    Vimm_tb___024root___eval_static(&(vlSymsp->vlInst.TOP));
}

void Vimm_tb::evalInitial() {
    Vimm_tb___024root___eval_initial(&(vlSymsp->vlInst.TOP));
}

bool Vimm_tb::evalStl(bool firstIteration) {
    return Vimm_tb___024root___eval_stl(&(vlSymsp->vlInst.TOP), firstIteration);
}

void Vimm_tb::evalSample() {
    Vimm_tb___024root___eval_sample(&(vlSymsp->vlInst.TOP));
}

bool Vimm_tb::evalIco(bool firstIteration) {
    return Vimm_tb___024root___eval_ico(&(vlSymsp->vlInst.TOP), firstIteration);
}

bool Vimm_tb::evalAct() {
    return Vimm_tb___024root___eval_act(&(vlSymsp->vlInst.TOP));
}

bool Vimm_tb::evalInact() {
    return Vimm_tb___024root___eval_inact(&(vlSymsp->vlInst.TOP));
}

bool Vimm_tb::evalNba() {
    return Vimm_tb___024root___eval_nba(&(vlSymsp->vlInst.TOP));
}

bool Vimm_tb::evalObs() {
    return Vimm_tb___024root___eval_obs(&(vlSymsp->vlInst.TOP));
}

bool Vimm_tb::evalReact() {
    return Vimm_tb___024root___eval_react(&(vlSymsp->vlInst.TOP));
}

void Vimm_tb::evalPostponed() {
    Vimm_tb___024root___eval_postponed(&(vlSymsp->vlInst.TOP));
}

void Vimm_tb::evalFinal() {
    Vimm_tb___024root___eval_final(&(vlSymsp->vlInst.TOP));
}

VL_ATTR_COLD void Vimm_tb::dumpTriggersStl() {
    Vimm_tb___024root___eval_dump_triggers__stl(&(vlSymsp->vlInst.TOP));
}

VL_ATTR_COLD void Vimm_tb::dumpTriggersIco() {
    Vimm_tb___024root___eval_dump_triggers__ico(&(vlSymsp->vlInst.TOP));
}

VL_ATTR_COLD void Vimm_tb::dumpTriggersAct() {
    Vimm_tb___024root___eval_dump_triggers__act(&(vlSymsp->vlInst.TOP));
}

VL_ATTR_COLD void Vimm_tb::dumpTriggersNba() {
    Vimm_tb___024root___eval_dump_triggers__nba(&(vlSymsp->vlInst.TOP));
}

VL_ATTR_COLD void Vimm_tb::dumpTriggersObs() {
    Vimm_tb___024root___eval_dump_triggers__obs(&(vlSymsp->vlInst.TOP));
}

VL_ATTR_COLD void Vimm_tb::dumpTriggersReact() {
    Vimm_tb___024root___eval_dump_triggers__react(&(vlSymsp->vlInst.TOP));
}

void Vimm_tb::eval_end_step() {
    VL_DEBUG_IF(VL_DBG_MSGF("+eval_end_step Vimm_tb::eval_end_step\n"); );
#ifdef VM_TRACE
    // Tracing
    if (VL_UNLIKELY(vlSymsp->__Vm_dumping)) vlSymsp->_traceDump();
#endif  // VM_TRACE
}

//============================================================
// Events and timing
bool Vimm_tb::eventsPending() { return !vlSymsp->vlInst.TOP.__Vnontrivs.__VdlySched.empty() && !contextp()->gotFinish(); }

uint64_t Vimm_tb::nextTimeSlot() { return vlSymsp->vlInst.TOP.__Vnontrivs.__VdlySched.nextTimeSlot(); }

//============================================================
// Utilities

const char* Vimm_tb::name() const {
    return vlSymsp->name();
}

//============================================================
// Invoke final blocks

VL_ATTR_COLD void Vimm_tb::final() {
    contextp()->executingFinal(true);
    evalFinal();
    contextp()->executingFinal(false);
}

//============================================================
// Implementations of abstract methods from VerilatedModel

const char* Vimm_tb::hierName() const { return vlSymsp->name(); }
const char* Vimm_tb::modelName() const { return "Vimm_tb"; }
unsigned Vimm_tb::threads() const { return 1; }
void Vimm_tb::prepareClone() const { contextp()->prepareClone(); }
void Vimm_tb::atClone() const {
    contextp()->threadPoolpOnClone();
}
std::unique_ptr<VerilatedTraceConfig> Vimm_tb::traceConfig() const {
    return std::unique_ptr<VerilatedTraceConfig>{new VerilatedTraceConfig{false}};
};

//============================================================
// Trace configuration

void Vimm_tb___024root__trace_decl_types(VerilatedVcd* tracep);

void Vimm_tb___024root__trace_init_top(Vimm_tb___024root* vlSelf, VerilatedVcd* tracep);

VL_ATTR_COLD static void trace_init(void* voidSelf, VerilatedVcd* tracep, uint32_t code) {
    // Callback from tracep->open()
    Vimm_tb___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vimm_tb___024root*>(voidSelf);
    Vimm_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    if (!vlSymsp->_vm_contextp__->calcUnusedSigs()) {
        VL_FATAL_MT(__FILE__, __LINE__, __FILE__,
            "Turning on wave traces requires Verilated::traceEverOn(true) call before time 0.");
    }
    vlSymsp->__Vm_baseCode = code;
    tracep->pushPrefix(vlSymsp->name(), VerilatedTracePrefixType::SCOPE_MODULE);
    Vimm_tb___024root__trace_decl_types(tracep);
    Vimm_tb___024root__trace_init_top(vlSelf, tracep);
    tracep->popPrefix();
}

VL_ATTR_COLD void Vimm_tb___024root__trace_register(Vimm_tb___024root* vlSelf, VerilatedVcd* tracep);

VL_ATTR_COLD void Vimm_tb::traceBaseModel(VerilatedTraceBaseC* tfp, int levels, int options) {
    (void)levels; (void)options;
    VerilatedVcdC* const stfp = dynamic_cast<VerilatedVcdC*>(tfp);
    if (VL_UNLIKELY(!stfp)) {
        vl_fatal(__FILE__, __LINE__, __FILE__,"'Vimm_tb::trace()' called on non-VerilatedVcdC object;"
            " use --trace-fst with VerilatedFst object, and --trace-vcd with VerilatedVcd object");
    }
    stfp->spTrace()->addModel(this);
    stfp->spTrace()->addInitCb(&trace_init, &(vlSymsp->vlInst.TOP), name(), false, 5);
    Vimm_tb___024root__trace_register(&(vlSymsp->vlInst.TOP), stfp->spTrace());
}
