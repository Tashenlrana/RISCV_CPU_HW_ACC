// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Model implementation (design independent parts)

#include "Vcore_ls_tb__pch.h"
#include "verilated_vcd_c.h"

//============================================================
// Constructors

Vcore_ls_tb::Vcore_ls_tb(VerilatedContext* _vcontextp__, const char* _vcname__)
    : Vcore_ls_tb{_vcontextp__, _vcname__, true} {}

Vcore_ls_tb::Vcore_ls_tb(VerilatedContext* _vcontextp__, const char* _vcname__, bool _vcisRoot__)
    : VerilatedModel{*_vcontextp__}
    , vlSymsp{new Vcore_ls_tb__Syms(contextp(), this, _vcname__, _vcisRoot__)}
    , m_evalLoop{*this, /*convergeLimit:*/ 10000}
    , rootp{&(vlSymsp->vlInst.TOP)}
{
    // Register model with the context
    contextp()->addModel(this);
    contextp()->traceBaseModelCbAdd(
        [this](VerilatedTraceBaseC* tfp, int levels, int options) { traceBaseModel(tfp, levels, options); });
}

Vcore_ls_tb::Vcore_ls_tb(const char* _vcname__)
    : Vcore_ls_tb(Verilated::threadContextp(), _vcname__)
{
}

//============================================================
// Destructor

Vcore_ls_tb::~Vcore_ls_tb() {
    delete vlSymsp;
}

//============================================================
// Evaluation function

#ifdef VL_DEBUG
void Vcore_ls_tb___024root___eval_debug_assertions(Vcore_ls_tb___024root* vlSelf);
#endif  // VL_DEBUG
VL_ATTR_COLD void Vcore_ls_tb___024root___eval_static(Vcore_ls_tb___024root* vlSelf);
void Vcore_ls_tb___024root___eval_initial(Vcore_ls_tb___024root* vlSelf);
VL_ATTR_COLD bool Vcore_ls_tb___024root___eval_stl(Vcore_ls_tb___024root* vlSelf, ::CData/*0:0*/ firstIteration);
void Vcore_ls_tb___024root___eval_sample(Vcore_ls_tb___024root* vlSelf);
bool Vcore_ls_tb___024root___eval_ico(Vcore_ls_tb___024root* vlSelf, ::CData/*0:0*/ firstIteration);
bool Vcore_ls_tb___024root___eval_act(Vcore_ls_tb___024root* vlSelf);
bool Vcore_ls_tb___024root___eval_inact(Vcore_ls_tb___024root* vlSelf);
bool Vcore_ls_tb___024root___eval_nba(Vcore_ls_tb___024root* vlSelf);
bool Vcore_ls_tb___024root___eval_obs(Vcore_ls_tb___024root* vlSelf);
bool Vcore_ls_tb___024root___eval_react(Vcore_ls_tb___024root* vlSelf);
void Vcore_ls_tb___024root___eval_postponed(Vcore_ls_tb___024root* vlSelf);
VL_ATTR_COLD void Vcore_ls_tb___024root___eval_final(Vcore_ls_tb___024root* vlSelf);
VL_ATTR_COLD void Vcore_ls_tb___024root___eval_dump_triggers__stl(Vcore_ls_tb___024root* vlSelf);
VL_ATTR_COLD void Vcore_ls_tb___024root___eval_dump_triggers__ico(Vcore_ls_tb___024root* vlSelf);
VL_ATTR_COLD void Vcore_ls_tb___024root___eval_dump_triggers__act(Vcore_ls_tb___024root* vlSelf);
VL_ATTR_COLD void Vcore_ls_tb___024root___eval_dump_triggers__nba(Vcore_ls_tb___024root* vlSelf);
VL_ATTR_COLD void Vcore_ls_tb___024root___eval_dump_triggers__obs(Vcore_ls_tb___024root* vlSelf);
VL_ATTR_COLD void Vcore_ls_tb___024root___eval_dump_triggers__react(Vcore_ls_tb___024root* vlSelf);

void Vcore_ls_tb::eval_step() {
    VL_DEBUG_IF(VL_DBG_MSGF("+++++TOP Evaluate Vcore_ls_tb::eval_step\n"); );
    m_evalLoop.eval();
}

void Vcore_ls_tb::evalBegin() {
#ifdef VL_DEBUG
    // Debug assertions
    Vcore_ls_tb___024root___eval_debug_assertions(&(vlSymsp->vlInst.TOP));
#endif  // VL_DEBUG
    vlSymsp->__Vm_activity = true;
    vlSymsp->__Vm_deleter.deleteAll();
}

void Vcore_ls_tb::evalEnd() {
    // Evaluate cleanup
    Verilated::endOfEval(vlSymsp->__Vm_evalMsgQp);
    vlSymsp->vlInst.TOP.__Vnontrivs.__VdlySched.cleanupForevered();
}

void Vcore_ls_tb::evalStatic() {
    Vcore_ls_tb___024root___eval_static(&(vlSymsp->vlInst.TOP));
}

void Vcore_ls_tb::evalInitial() {
    Vcore_ls_tb___024root___eval_initial(&(vlSymsp->vlInst.TOP));
}

bool Vcore_ls_tb::evalStl(bool firstIteration) {
    return Vcore_ls_tb___024root___eval_stl(&(vlSymsp->vlInst.TOP), firstIteration);
}

void Vcore_ls_tb::evalSample() {
    Vcore_ls_tb___024root___eval_sample(&(vlSymsp->vlInst.TOP));
}

bool Vcore_ls_tb::evalIco(bool firstIteration) {
    return Vcore_ls_tb___024root___eval_ico(&(vlSymsp->vlInst.TOP), firstIteration);
}

bool Vcore_ls_tb::evalAct() {
    return Vcore_ls_tb___024root___eval_act(&(vlSymsp->vlInst.TOP));
}

bool Vcore_ls_tb::evalInact() {
    return Vcore_ls_tb___024root___eval_inact(&(vlSymsp->vlInst.TOP));
}

bool Vcore_ls_tb::evalNba() {
    return Vcore_ls_tb___024root___eval_nba(&(vlSymsp->vlInst.TOP));
}

bool Vcore_ls_tb::evalObs() {
    return Vcore_ls_tb___024root___eval_obs(&(vlSymsp->vlInst.TOP));
}

bool Vcore_ls_tb::evalReact() {
    return Vcore_ls_tb___024root___eval_react(&(vlSymsp->vlInst.TOP));
}

void Vcore_ls_tb::evalPostponed() {
    Vcore_ls_tb___024root___eval_postponed(&(vlSymsp->vlInst.TOP));
}

void Vcore_ls_tb::evalFinal() {
    Vcore_ls_tb___024root___eval_final(&(vlSymsp->vlInst.TOP));
}

VL_ATTR_COLD void Vcore_ls_tb::dumpTriggersStl() {
    Vcore_ls_tb___024root___eval_dump_triggers__stl(&(vlSymsp->vlInst.TOP));
}

VL_ATTR_COLD void Vcore_ls_tb::dumpTriggersIco() {
    Vcore_ls_tb___024root___eval_dump_triggers__ico(&(vlSymsp->vlInst.TOP));
}

VL_ATTR_COLD void Vcore_ls_tb::dumpTriggersAct() {
    Vcore_ls_tb___024root___eval_dump_triggers__act(&(vlSymsp->vlInst.TOP));
}

VL_ATTR_COLD void Vcore_ls_tb::dumpTriggersNba() {
    Vcore_ls_tb___024root___eval_dump_triggers__nba(&(vlSymsp->vlInst.TOP));
}

VL_ATTR_COLD void Vcore_ls_tb::dumpTriggersObs() {
    Vcore_ls_tb___024root___eval_dump_triggers__obs(&(vlSymsp->vlInst.TOP));
}

VL_ATTR_COLD void Vcore_ls_tb::dumpTriggersReact() {
    Vcore_ls_tb___024root___eval_dump_triggers__react(&(vlSymsp->vlInst.TOP));
}

void Vcore_ls_tb::eval_end_step() {
    VL_DEBUG_IF(VL_DBG_MSGF("+eval_end_step Vcore_ls_tb::eval_end_step\n"); );
#ifdef VM_TRACE
    // Tracing
    if (VL_UNLIKELY(vlSymsp->__Vm_dumping)) vlSymsp->_traceDump();
#endif  // VM_TRACE
}

//============================================================
// Events and timing
bool Vcore_ls_tb::eventsPending() { return !vlSymsp->vlInst.TOP.__Vnontrivs.__VdlySched.empty() && !contextp()->gotFinish(); }

uint64_t Vcore_ls_tb::nextTimeSlot() { return vlSymsp->vlInst.TOP.__Vnontrivs.__VdlySched.nextTimeSlot(); }

//============================================================
// Utilities

const char* Vcore_ls_tb::name() const {
    return vlSymsp->name();
}

//============================================================
// Invoke final blocks

VL_ATTR_COLD void Vcore_ls_tb::final() {
    contextp()->executingFinal(true);
    evalFinal();
    contextp()->executingFinal(false);
}

//============================================================
// Implementations of abstract methods from VerilatedModel

const char* Vcore_ls_tb::hierName() const { return vlSymsp->name(); }
const char* Vcore_ls_tb::modelName() const { return "Vcore_ls_tb"; }
unsigned Vcore_ls_tb::threads() const { return 1; }
void Vcore_ls_tb::prepareClone() const { contextp()->prepareClone(); }
void Vcore_ls_tb::atClone() const {
    contextp()->threadPoolpOnClone();
}
std::unique_ptr<VerilatedTraceConfig> Vcore_ls_tb::traceConfig() const {
    return std::unique_ptr<VerilatedTraceConfig>{new VerilatedTraceConfig{false}};
};

//============================================================
// Trace configuration

void Vcore_ls_tb___024root__trace_decl_types(VerilatedVcd* tracep);

void Vcore_ls_tb___024root__trace_init_top(Vcore_ls_tb___024root* vlSelf, VerilatedVcd* tracep);

VL_ATTR_COLD static void trace_init(void* voidSelf, VerilatedVcd* tracep, uint32_t code) {
    // Callback from tracep->open()
    Vcore_ls_tb___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vcore_ls_tb___024root*>(voidSelf);
    Vcore_ls_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    if (!vlSymsp->_vm_contextp__->calcUnusedSigs()) {
        VL_FATAL_MT(__FILE__, __LINE__, __FILE__,
            "Turning on wave traces requires Verilated::traceEverOn(true) call before time 0.");
    }
    vlSymsp->__Vm_baseCode = code;
    tracep->pushPrefix(vlSymsp->name(), VerilatedTracePrefixType::SCOPE_MODULE);
    Vcore_ls_tb___024root__trace_decl_types(tracep);
    Vcore_ls_tb___024root__trace_init_top(vlSelf, tracep);
    tracep->popPrefix();
}

VL_ATTR_COLD void Vcore_ls_tb___024root__trace_register(Vcore_ls_tb___024root* vlSelf, VerilatedVcd* tracep);

VL_ATTR_COLD void Vcore_ls_tb::traceBaseModel(VerilatedTraceBaseC* tfp, int levels, int options) {
    (void)levels; (void)options;
    VerilatedVcdC* const stfp = dynamic_cast<VerilatedVcdC*>(tfp);
    if (VL_UNLIKELY(!stfp)) {
        vl_fatal(__FILE__, __LINE__, __FILE__,"'Vcore_ls_tb::trace()' called on non-VerilatedVcdC object;"
            " use --trace-fst with VerilatedFst object, and --trace-vcd with VerilatedVcd object");
    }
    stfp->spTrace()->addModel(this);
    stfp->spTrace()->addInitCb(&trace_init, &(vlSymsp->vlInst.TOP), name(), false, 219);
    Vcore_ls_tb___024root__trace_register(&(vlSymsp->vlInst.TOP), stfp->spTrace());
}
