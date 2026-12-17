// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Model implementation (design independent parts)

#include "Vregfile_tb__pch.h"
#include "verilated_vcd_c.h"

//============================================================
// Constructors

Vregfile_tb::Vregfile_tb(VerilatedContext* _vcontextp__, const char* _vcname__)
    : Vregfile_tb{_vcontextp__, _vcname__, true} {}

Vregfile_tb::Vregfile_tb(VerilatedContext* _vcontextp__, const char* _vcname__, bool _vcisRoot__)
    : VerilatedModel{*_vcontextp__}
    , vlSymsp{new Vregfile_tb__Syms(contextp(), this, _vcname__, _vcisRoot__)}
    , m_evalLoop{*this, /*convergeLimit:*/ 10000}
    , rootp{&(vlSymsp->vlInst.TOP)}
{
    // Register model with the context
    contextp()->addModel(this);
    contextp()->traceBaseModelCbAdd(
        [this](VerilatedTraceBaseC* tfp, int levels, int options) { traceBaseModel(tfp, levels, options); });
}

Vregfile_tb::Vregfile_tb(const char* _vcname__)
    : Vregfile_tb(Verilated::threadContextp(), _vcname__)
{
}

//============================================================
// Destructor

Vregfile_tb::~Vregfile_tb() {
    delete vlSymsp;
}

//============================================================
// Evaluation function

#ifdef VL_DEBUG
void Vregfile_tb___024root___eval_debug_assertions(Vregfile_tb___024root* vlSelf);
#endif  // VL_DEBUG
VL_ATTR_COLD void Vregfile_tb___024root___eval_static(Vregfile_tb___024root* vlSelf);
void Vregfile_tb___024root___eval_initial(Vregfile_tb___024root* vlSelf);
VL_ATTR_COLD bool Vregfile_tb___024root___eval_stl(Vregfile_tb___024root* vlSelf, ::CData/*0:0*/ firstIteration);
void Vregfile_tb___024root___eval_sample(Vregfile_tb___024root* vlSelf);
bool Vregfile_tb___024root___eval_ico(Vregfile_tb___024root* vlSelf, ::CData/*0:0*/ firstIteration);
bool Vregfile_tb___024root___eval_act(Vregfile_tb___024root* vlSelf);
bool Vregfile_tb___024root___eval_inact(Vregfile_tb___024root* vlSelf);
bool Vregfile_tb___024root___eval_nba(Vregfile_tb___024root* vlSelf);
bool Vregfile_tb___024root___eval_obs(Vregfile_tb___024root* vlSelf);
bool Vregfile_tb___024root___eval_react(Vregfile_tb___024root* vlSelf);
void Vregfile_tb___024root___eval_postponed(Vregfile_tb___024root* vlSelf);
VL_ATTR_COLD void Vregfile_tb___024root___eval_final(Vregfile_tb___024root* vlSelf);
VL_ATTR_COLD void Vregfile_tb___024root___eval_dump_triggers__stl(Vregfile_tb___024root* vlSelf);
VL_ATTR_COLD void Vregfile_tb___024root___eval_dump_triggers__ico(Vregfile_tb___024root* vlSelf);
VL_ATTR_COLD void Vregfile_tb___024root___eval_dump_triggers__act(Vregfile_tb___024root* vlSelf);
VL_ATTR_COLD void Vregfile_tb___024root___eval_dump_triggers__nba(Vregfile_tb___024root* vlSelf);
VL_ATTR_COLD void Vregfile_tb___024root___eval_dump_triggers__obs(Vregfile_tb___024root* vlSelf);
VL_ATTR_COLD void Vregfile_tb___024root___eval_dump_triggers__react(Vregfile_tb___024root* vlSelf);

void Vregfile_tb::eval_step() {
    VL_DEBUG_IF(VL_DBG_MSGF("+++++TOP Evaluate Vregfile_tb::eval_step\n"); );
    m_evalLoop.eval();
}

void Vregfile_tb::evalBegin() {
#ifdef VL_DEBUG
    // Debug assertions
    Vregfile_tb___024root___eval_debug_assertions(&(vlSymsp->vlInst.TOP));
#endif  // VL_DEBUG
    vlSymsp->__Vm_activity = true;
    vlSymsp->__Vm_deleter.deleteAll();
}

void Vregfile_tb::evalEnd() {
    // Evaluate cleanup
    Verilated::endOfEval(vlSymsp->__Vm_evalMsgQp);
    vlSymsp->vlInst.TOP.__Vnontrivs.__VdlySched.cleanupForevered();
}

void Vregfile_tb::evalStatic() {
    Vregfile_tb___024root___eval_static(&(vlSymsp->vlInst.TOP));
}

void Vregfile_tb::evalInitial() {
    Vregfile_tb___024root___eval_initial(&(vlSymsp->vlInst.TOP));
}

bool Vregfile_tb::evalStl(bool firstIteration) {
    return Vregfile_tb___024root___eval_stl(&(vlSymsp->vlInst.TOP), firstIteration);
}

void Vregfile_tb::evalSample() {
    Vregfile_tb___024root___eval_sample(&(vlSymsp->vlInst.TOP));
}

bool Vregfile_tb::evalIco(bool firstIteration) {
    return Vregfile_tb___024root___eval_ico(&(vlSymsp->vlInst.TOP), firstIteration);
}

bool Vregfile_tb::evalAct() {
    return Vregfile_tb___024root___eval_act(&(vlSymsp->vlInst.TOP));
}

bool Vregfile_tb::evalInact() {
    return Vregfile_tb___024root___eval_inact(&(vlSymsp->vlInst.TOP));
}

bool Vregfile_tb::evalNba() {
    return Vregfile_tb___024root___eval_nba(&(vlSymsp->vlInst.TOP));
}

bool Vregfile_tb::evalObs() {
    return Vregfile_tb___024root___eval_obs(&(vlSymsp->vlInst.TOP));
}

bool Vregfile_tb::evalReact() {
    return Vregfile_tb___024root___eval_react(&(vlSymsp->vlInst.TOP));
}

void Vregfile_tb::evalPostponed() {
    Vregfile_tb___024root___eval_postponed(&(vlSymsp->vlInst.TOP));
}

void Vregfile_tb::evalFinal() {
    Vregfile_tb___024root___eval_final(&(vlSymsp->vlInst.TOP));
}

VL_ATTR_COLD void Vregfile_tb::dumpTriggersStl() {
    Vregfile_tb___024root___eval_dump_triggers__stl(&(vlSymsp->vlInst.TOP));
}

VL_ATTR_COLD void Vregfile_tb::dumpTriggersIco() {
    Vregfile_tb___024root___eval_dump_triggers__ico(&(vlSymsp->vlInst.TOP));
}

VL_ATTR_COLD void Vregfile_tb::dumpTriggersAct() {
    Vregfile_tb___024root___eval_dump_triggers__act(&(vlSymsp->vlInst.TOP));
}

VL_ATTR_COLD void Vregfile_tb::dumpTriggersNba() {
    Vregfile_tb___024root___eval_dump_triggers__nba(&(vlSymsp->vlInst.TOP));
}

VL_ATTR_COLD void Vregfile_tb::dumpTriggersObs() {
    Vregfile_tb___024root___eval_dump_triggers__obs(&(vlSymsp->vlInst.TOP));
}

VL_ATTR_COLD void Vregfile_tb::dumpTriggersReact() {
    Vregfile_tb___024root___eval_dump_triggers__react(&(vlSymsp->vlInst.TOP));
}

void Vregfile_tb::eval_end_step() {
    VL_DEBUG_IF(VL_DBG_MSGF("+eval_end_step Vregfile_tb::eval_end_step\n"); );
#ifdef VM_TRACE
    // Tracing
    if (VL_UNLIKELY(vlSymsp->__Vm_dumping)) vlSymsp->_traceDump();
#endif  // VM_TRACE
}

//============================================================
// Events and timing
bool Vregfile_tb::eventsPending() { return !vlSymsp->vlInst.TOP.__Vnontrivs.__VdlySched.empty() && !contextp()->gotFinish(); }

uint64_t Vregfile_tb::nextTimeSlot() { return vlSymsp->vlInst.TOP.__Vnontrivs.__VdlySched.nextTimeSlot(); }

//============================================================
// Utilities

const char* Vregfile_tb::name() const {
    return vlSymsp->name();
}

//============================================================
// Invoke final blocks

VL_ATTR_COLD void Vregfile_tb::final() {
    contextp()->executingFinal(true);
    evalFinal();
    contextp()->executingFinal(false);
}

//============================================================
// Implementations of abstract methods from VerilatedModel

const char* Vregfile_tb::hierName() const { return vlSymsp->name(); }
const char* Vregfile_tb::modelName() const { return "Vregfile_tb"; }
unsigned Vregfile_tb::threads() const { return 1; }
void Vregfile_tb::prepareClone() const { contextp()->prepareClone(); }
void Vregfile_tb::atClone() const {
    contextp()->threadPoolpOnClone();
}
std::unique_ptr<VerilatedTraceConfig> Vregfile_tb::traceConfig() const {
    return std::unique_ptr<VerilatedTraceConfig>{new VerilatedTraceConfig{false}};
};

//============================================================
// Trace configuration

void Vregfile_tb___024root__trace_decl_types(VerilatedVcd* tracep);

void Vregfile_tb___024root__trace_init_top(Vregfile_tb___024root* vlSelf, VerilatedVcd* tracep);

VL_ATTR_COLD static void trace_init(void* voidSelf, VerilatedVcd* tracep, uint32_t code) {
    // Callback from tracep->open()
    Vregfile_tb___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vregfile_tb___024root*>(voidSelf);
    Vregfile_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    if (!vlSymsp->_vm_contextp__->calcUnusedSigs()) {
        VL_FATAL_MT(__FILE__, __LINE__, __FILE__,
            "Turning on wave traces requires Verilated::traceEverOn(true) call before time 0.");
    }
    vlSymsp->__Vm_baseCode = code;
    tracep->pushPrefix(vlSymsp->name(), VerilatedTracePrefixType::SCOPE_MODULE);
    Vregfile_tb___024root__trace_decl_types(tracep);
    Vregfile_tb___024root__trace_init_top(vlSelf, tracep);
    tracep->popPrefix();
}

VL_ATTR_COLD void Vregfile_tb___024root__trace_register(Vregfile_tb___024root* vlSelf, VerilatedVcd* tracep);

VL_ATTR_COLD void Vregfile_tb::traceBaseModel(VerilatedTraceBaseC* tfp, int levels, int options) {
    (void)levels; (void)options;
    VerilatedVcdC* const stfp = dynamic_cast<VerilatedVcdC*>(tfp);
    if (VL_UNLIKELY(!stfp)) {
        vl_fatal(__FILE__, __LINE__, __FILE__,"'Vregfile_tb::trace()' called on non-VerilatedVcdC object;"
            " use --trace-fst with VerilatedFst object, and --trace-vcd with VerilatedVcd object");
    }
    stfp->spTrace()->addModel(this);
    stfp->spTrace()->addInitCb(&trace_init, &(vlSymsp->vlInst.TOP), name(), false, 41);
    Vregfile_tb___024root__trace_register(&(vlSymsp->vlInst.TOP), stfp->spTrace());
}
