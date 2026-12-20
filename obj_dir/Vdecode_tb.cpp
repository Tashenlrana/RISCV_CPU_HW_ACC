// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Model implementation (design independent parts)

#include "Vdecode_tb__pch.h"
#include "verilated_vcd_c.h"

//============================================================
// Constructors

Vdecode_tb::Vdecode_tb(VerilatedContext* _vcontextp__, const char* _vcname__)
    : Vdecode_tb{_vcontextp__, _vcname__, true} {}

Vdecode_tb::Vdecode_tb(VerilatedContext* _vcontextp__, const char* _vcname__, bool _vcisRoot__)
    : VerilatedModel{*_vcontextp__}
    , vlSymsp{new Vdecode_tb__Syms(contextp(), this, _vcname__, _vcisRoot__)}
    , m_evalLoop{*this, /*convergeLimit:*/ 10000}
    , rootp{&(vlSymsp->vlInst.TOP)}
{
    // Register model with the context
    contextp()->addModel(this);
    contextp()->traceBaseModelCbAdd(
        [this](VerilatedTraceBaseC* tfp, int levels, int options) { traceBaseModel(tfp, levels, options); });
}

Vdecode_tb::Vdecode_tb(const char* _vcname__)
    : Vdecode_tb(Verilated::threadContextp(), _vcname__)
{
}

//============================================================
// Destructor

Vdecode_tb::~Vdecode_tb() {
    delete vlSymsp;
}

//============================================================
// Evaluation function

#ifdef VL_DEBUG
void Vdecode_tb___024root___eval_debug_assertions(Vdecode_tb___024root* vlSelf);
#endif  // VL_DEBUG
VL_ATTR_COLD void Vdecode_tb___024root___eval_static(Vdecode_tb___024root* vlSelf);
void Vdecode_tb___024root___eval_initial(Vdecode_tb___024root* vlSelf);
VL_ATTR_COLD bool Vdecode_tb___024root___eval_stl(Vdecode_tb___024root* vlSelf, ::CData/*0:0*/ firstIteration);
void Vdecode_tb___024root___eval_sample(Vdecode_tb___024root* vlSelf);
bool Vdecode_tb___024root___eval_ico(Vdecode_tb___024root* vlSelf, ::CData/*0:0*/ firstIteration);
bool Vdecode_tb___024root___eval_act(Vdecode_tb___024root* vlSelf);
bool Vdecode_tb___024root___eval_inact(Vdecode_tb___024root* vlSelf);
bool Vdecode_tb___024root___eval_nba(Vdecode_tb___024root* vlSelf);
bool Vdecode_tb___024root___eval_obs(Vdecode_tb___024root* vlSelf);
bool Vdecode_tb___024root___eval_react(Vdecode_tb___024root* vlSelf);
void Vdecode_tb___024root___eval_postponed(Vdecode_tb___024root* vlSelf);
VL_ATTR_COLD void Vdecode_tb___024root___eval_final(Vdecode_tb___024root* vlSelf);
VL_ATTR_COLD void Vdecode_tb___024root___eval_dump_triggers__stl(Vdecode_tb___024root* vlSelf);
VL_ATTR_COLD void Vdecode_tb___024root___eval_dump_triggers__ico(Vdecode_tb___024root* vlSelf);
VL_ATTR_COLD void Vdecode_tb___024root___eval_dump_triggers__act(Vdecode_tb___024root* vlSelf);
VL_ATTR_COLD void Vdecode_tb___024root___eval_dump_triggers__nba(Vdecode_tb___024root* vlSelf);
VL_ATTR_COLD void Vdecode_tb___024root___eval_dump_triggers__obs(Vdecode_tb___024root* vlSelf);
VL_ATTR_COLD void Vdecode_tb___024root___eval_dump_triggers__react(Vdecode_tb___024root* vlSelf);

void Vdecode_tb::eval_step() {
    VL_DEBUG_IF(VL_DBG_MSGF("+++++TOP Evaluate Vdecode_tb::eval_step\n"); );
    m_evalLoop.eval();
}

void Vdecode_tb::evalBegin() {
#ifdef VL_DEBUG
    // Debug assertions
    Vdecode_tb___024root___eval_debug_assertions(&(vlSymsp->vlInst.TOP));
#endif  // VL_DEBUG
    vlSymsp->__Vm_activity = true;
    vlSymsp->__Vm_deleter.deleteAll();
}

void Vdecode_tb::evalEnd() {
    // Evaluate cleanup
    Verilated::endOfEval(vlSymsp->__Vm_evalMsgQp);
    vlSymsp->vlInst.TOP.__Vnontrivs.__VdlySched.cleanupForevered();
}

void Vdecode_tb::evalStatic() {
    Vdecode_tb___024root___eval_static(&(vlSymsp->vlInst.TOP));
}

void Vdecode_tb::evalInitial() {
    Vdecode_tb___024root___eval_initial(&(vlSymsp->vlInst.TOP));
}

bool Vdecode_tb::evalStl(bool firstIteration) {
    return Vdecode_tb___024root___eval_stl(&(vlSymsp->vlInst.TOP), firstIteration);
}

void Vdecode_tb::evalSample() {
    Vdecode_tb___024root___eval_sample(&(vlSymsp->vlInst.TOP));
}

bool Vdecode_tb::evalIco(bool firstIteration) {
    return Vdecode_tb___024root___eval_ico(&(vlSymsp->vlInst.TOP), firstIteration);
}

bool Vdecode_tb::evalAct() {
    return Vdecode_tb___024root___eval_act(&(vlSymsp->vlInst.TOP));
}

bool Vdecode_tb::evalInact() {
    return Vdecode_tb___024root___eval_inact(&(vlSymsp->vlInst.TOP));
}

bool Vdecode_tb::evalNba() {
    return Vdecode_tb___024root___eval_nba(&(vlSymsp->vlInst.TOP));
}

bool Vdecode_tb::evalObs() {
    return Vdecode_tb___024root___eval_obs(&(vlSymsp->vlInst.TOP));
}

bool Vdecode_tb::evalReact() {
    return Vdecode_tb___024root___eval_react(&(vlSymsp->vlInst.TOP));
}

void Vdecode_tb::evalPostponed() {
    Vdecode_tb___024root___eval_postponed(&(vlSymsp->vlInst.TOP));
}

void Vdecode_tb::evalFinal() {
    Vdecode_tb___024root___eval_final(&(vlSymsp->vlInst.TOP));
}

VL_ATTR_COLD void Vdecode_tb::dumpTriggersStl() {
    Vdecode_tb___024root___eval_dump_triggers__stl(&(vlSymsp->vlInst.TOP));
}

VL_ATTR_COLD void Vdecode_tb::dumpTriggersIco() {
    Vdecode_tb___024root___eval_dump_triggers__ico(&(vlSymsp->vlInst.TOP));
}

VL_ATTR_COLD void Vdecode_tb::dumpTriggersAct() {
    Vdecode_tb___024root___eval_dump_triggers__act(&(vlSymsp->vlInst.TOP));
}

VL_ATTR_COLD void Vdecode_tb::dumpTriggersNba() {
    Vdecode_tb___024root___eval_dump_triggers__nba(&(vlSymsp->vlInst.TOP));
}

VL_ATTR_COLD void Vdecode_tb::dumpTriggersObs() {
    Vdecode_tb___024root___eval_dump_triggers__obs(&(vlSymsp->vlInst.TOP));
}

VL_ATTR_COLD void Vdecode_tb::dumpTriggersReact() {
    Vdecode_tb___024root___eval_dump_triggers__react(&(vlSymsp->vlInst.TOP));
}

void Vdecode_tb::eval_end_step() {
    VL_DEBUG_IF(VL_DBG_MSGF("+eval_end_step Vdecode_tb::eval_end_step\n"); );
#ifdef VM_TRACE
    // Tracing
    if (VL_UNLIKELY(vlSymsp->__Vm_dumping)) vlSymsp->_traceDump();
#endif  // VM_TRACE
}

//============================================================
// Events and timing
bool Vdecode_tb::eventsPending() { return !vlSymsp->vlInst.TOP.__Vnontrivs.__VdlySched.empty() && !contextp()->gotFinish(); }

uint64_t Vdecode_tb::nextTimeSlot() { return vlSymsp->vlInst.TOP.__Vnontrivs.__VdlySched.nextTimeSlot(); }

//============================================================
// Utilities

const char* Vdecode_tb::name() const {
    return vlSymsp->name();
}

//============================================================
// Invoke final blocks

VL_ATTR_COLD void Vdecode_tb::final() {
    contextp()->executingFinal(true);
    evalFinal();
    contextp()->executingFinal(false);
}

//============================================================
// Implementations of abstract methods from VerilatedModel

const char* Vdecode_tb::hierName() const { return vlSymsp->name(); }
const char* Vdecode_tb::modelName() const { return "Vdecode_tb"; }
unsigned Vdecode_tb::threads() const { return 1; }
void Vdecode_tb::prepareClone() const { contextp()->prepareClone(); }
void Vdecode_tb::atClone() const {
    contextp()->threadPoolpOnClone();
}
std::unique_ptr<VerilatedTraceConfig> Vdecode_tb::traceConfig() const {
    return std::unique_ptr<VerilatedTraceConfig>{new VerilatedTraceConfig{false}};
};

//============================================================
// Trace configuration

void Vdecode_tb___024root__trace_decl_types(VerilatedVcd* tracep);

void Vdecode_tb___024root__trace_init_top(Vdecode_tb___024root* vlSelf, VerilatedVcd* tracep);

VL_ATTR_COLD static void trace_init(void* voidSelf, VerilatedVcd* tracep, uint32_t code) {
    // Callback from tracep->open()
    Vdecode_tb___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vdecode_tb___024root*>(voidSelf);
    Vdecode_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    if (!vlSymsp->_vm_contextp__->calcUnusedSigs()) {
        VL_FATAL_MT(__FILE__, __LINE__, __FILE__,
            "Turning on wave traces requires Verilated::traceEverOn(true) call before time 0.");
    }
    vlSymsp->__Vm_baseCode = code;
    tracep->pushPrefix(vlSymsp->name(), VerilatedTracePrefixType::SCOPE_MODULE);
    Vdecode_tb___024root__trace_decl_types(tracep);
    Vdecode_tb___024root__trace_init_top(vlSelf, tracep);
    tracep->popPrefix();
}

VL_ATTR_COLD void Vdecode_tb___024root__trace_register(Vdecode_tb___024root* vlSelf, VerilatedVcd* tracep);

VL_ATTR_COLD void Vdecode_tb::traceBaseModel(VerilatedTraceBaseC* tfp, int levels, int options) {
    (void)levels; (void)options;
    VerilatedVcdC* const stfp = dynamic_cast<VerilatedVcdC*>(tfp);
    if (VL_UNLIKELY(!stfp)) {
        vl_fatal(__FILE__, __LINE__, __FILE__,"'Vdecode_tb::trace()' called on non-VerilatedVcdC object;"
            " use --trace-fst with VerilatedFst object, and --trace-vcd with VerilatedVcd object");
    }
    stfp->spTrace()->addModel(this);
    stfp->spTrace()->addInitCb(&trace_init, &(vlSymsp->vlInst.TOP), name(), false, 39);
    Vdecode_tb___024root__trace_register(&(vlSymsp->vlInst.TOP), stfp->spTrace());
}
