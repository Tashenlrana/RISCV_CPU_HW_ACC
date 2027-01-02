// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Model implementation (design independent parts)

#include "Vtcm_tb__pch.h"
#include "verilated_vcd_c.h"

//============================================================
// Constructors

Vtcm_tb::Vtcm_tb(VerilatedContext* _vcontextp__, const char* _vcname__)
    : Vtcm_tb{_vcontextp__, _vcname__, true} {}

Vtcm_tb::Vtcm_tb(VerilatedContext* _vcontextp__, const char* _vcname__, bool _vcisRoot__)
    : VerilatedModel{*_vcontextp__}
    , vlSymsp{new Vtcm_tb__Syms(contextp(), this, _vcname__, _vcisRoot__)}
    , m_evalLoop{*this, /*convergeLimit:*/ 10000}
    , rootp{&(vlSymsp->vlInst.TOP)}
{
    // Register model with the context
    contextp()->addModel(this);
    contextp()->traceBaseModelCbAdd(
        [this](VerilatedTraceBaseC* tfp, int levels, int options) { traceBaseModel(tfp, levels, options); });
}

Vtcm_tb::Vtcm_tb(const char* _vcname__)
    : Vtcm_tb(Verilated::threadContextp(), _vcname__)
{
}

//============================================================
// Destructor

Vtcm_tb::~Vtcm_tb() {
    delete vlSymsp;
}

//============================================================
// Evaluation function

#ifdef VL_DEBUG
void Vtcm_tb___024root___eval_debug_assertions(Vtcm_tb___024root* vlSelf);
#endif  // VL_DEBUG
VL_ATTR_COLD void Vtcm_tb___024root___eval_static(Vtcm_tb___024root* vlSelf);
void Vtcm_tb___024root___eval_initial(Vtcm_tb___024root* vlSelf);
VL_ATTR_COLD bool Vtcm_tb___024root___eval_stl(Vtcm_tb___024root* vlSelf, ::CData/*0:0*/ firstIteration);
void Vtcm_tb___024root___eval_sample(Vtcm_tb___024root* vlSelf);
bool Vtcm_tb___024root___eval_ico(Vtcm_tb___024root* vlSelf, ::CData/*0:0*/ firstIteration);
bool Vtcm_tb___024root___eval_act(Vtcm_tb___024root* vlSelf);
bool Vtcm_tb___024root___eval_inact(Vtcm_tb___024root* vlSelf);
bool Vtcm_tb___024root___eval_nba(Vtcm_tb___024root* vlSelf);
bool Vtcm_tb___024root___eval_obs(Vtcm_tb___024root* vlSelf);
bool Vtcm_tb___024root___eval_react(Vtcm_tb___024root* vlSelf);
void Vtcm_tb___024root___eval_postponed(Vtcm_tb___024root* vlSelf);
VL_ATTR_COLD void Vtcm_tb___024root___eval_final(Vtcm_tb___024root* vlSelf);
VL_ATTR_COLD void Vtcm_tb___024root___eval_dump_triggers__stl(Vtcm_tb___024root* vlSelf);
VL_ATTR_COLD void Vtcm_tb___024root___eval_dump_triggers__ico(Vtcm_tb___024root* vlSelf);
VL_ATTR_COLD void Vtcm_tb___024root___eval_dump_triggers__act(Vtcm_tb___024root* vlSelf);
VL_ATTR_COLD void Vtcm_tb___024root___eval_dump_triggers__nba(Vtcm_tb___024root* vlSelf);
VL_ATTR_COLD void Vtcm_tb___024root___eval_dump_triggers__obs(Vtcm_tb___024root* vlSelf);
VL_ATTR_COLD void Vtcm_tb___024root___eval_dump_triggers__react(Vtcm_tb___024root* vlSelf);

void Vtcm_tb::eval_step() {
    VL_DEBUG_IF(VL_DBG_MSGF("+++++TOP Evaluate Vtcm_tb::eval_step\n"); );
    m_evalLoop.eval();
}

void Vtcm_tb::evalBegin() {
#ifdef VL_DEBUG
    // Debug assertions
    Vtcm_tb___024root___eval_debug_assertions(&(vlSymsp->vlInst.TOP));
#endif  // VL_DEBUG
    vlSymsp->__Vm_activity = true;
    vlSymsp->__Vm_deleter.deleteAll();
}

void Vtcm_tb::evalEnd() {
    // Evaluate cleanup
    Verilated::endOfEval(vlSymsp->__Vm_evalMsgQp);
    vlSymsp->vlInst.TOP.__Vnontrivs.__VdlySched.cleanupForevered();
}

void Vtcm_tb::evalStatic() {
    Vtcm_tb___024root___eval_static(&(vlSymsp->vlInst.TOP));
}

void Vtcm_tb::evalInitial() {
    Vtcm_tb___024root___eval_initial(&(vlSymsp->vlInst.TOP));
}

bool Vtcm_tb::evalStl(bool firstIteration) {
    return Vtcm_tb___024root___eval_stl(&(vlSymsp->vlInst.TOP), firstIteration);
}

void Vtcm_tb::evalSample() {
    Vtcm_tb___024root___eval_sample(&(vlSymsp->vlInst.TOP));
}

bool Vtcm_tb::evalIco(bool firstIteration) {
    return Vtcm_tb___024root___eval_ico(&(vlSymsp->vlInst.TOP), firstIteration);
}

bool Vtcm_tb::evalAct() {
    return Vtcm_tb___024root___eval_act(&(vlSymsp->vlInst.TOP));
}

bool Vtcm_tb::evalInact() {
    return Vtcm_tb___024root___eval_inact(&(vlSymsp->vlInst.TOP));
}

bool Vtcm_tb::evalNba() {
    return Vtcm_tb___024root___eval_nba(&(vlSymsp->vlInst.TOP));
}

bool Vtcm_tb::evalObs() {
    return Vtcm_tb___024root___eval_obs(&(vlSymsp->vlInst.TOP));
}

bool Vtcm_tb::evalReact() {
    return Vtcm_tb___024root___eval_react(&(vlSymsp->vlInst.TOP));
}

void Vtcm_tb::evalPostponed() {
    Vtcm_tb___024root___eval_postponed(&(vlSymsp->vlInst.TOP));
}

void Vtcm_tb::evalFinal() {
    Vtcm_tb___024root___eval_final(&(vlSymsp->vlInst.TOP));
}

VL_ATTR_COLD void Vtcm_tb::dumpTriggersStl() {
    Vtcm_tb___024root___eval_dump_triggers__stl(&(vlSymsp->vlInst.TOP));
}

VL_ATTR_COLD void Vtcm_tb::dumpTriggersIco() {
    Vtcm_tb___024root___eval_dump_triggers__ico(&(vlSymsp->vlInst.TOP));
}

VL_ATTR_COLD void Vtcm_tb::dumpTriggersAct() {
    Vtcm_tb___024root___eval_dump_triggers__act(&(vlSymsp->vlInst.TOP));
}

VL_ATTR_COLD void Vtcm_tb::dumpTriggersNba() {
    Vtcm_tb___024root___eval_dump_triggers__nba(&(vlSymsp->vlInst.TOP));
}

VL_ATTR_COLD void Vtcm_tb::dumpTriggersObs() {
    Vtcm_tb___024root___eval_dump_triggers__obs(&(vlSymsp->vlInst.TOP));
}

VL_ATTR_COLD void Vtcm_tb::dumpTriggersReact() {
    Vtcm_tb___024root___eval_dump_triggers__react(&(vlSymsp->vlInst.TOP));
}

//============================================================
// Events and timing
bool Vtcm_tb::eventsPending() { return !vlSymsp->vlInst.TOP.__Vnontrivs.__VdlySched.empty() && !contextp()->gotFinish(); }

uint64_t Vtcm_tb::nextTimeSlot() { return vlSymsp->vlInst.TOP.__Vnontrivs.__VdlySched.nextTimeSlot(); }

//============================================================
// Utilities

const char* Vtcm_tb::name() const {
    return vlSymsp->name();
}

//============================================================
// Invoke final blocks

VL_ATTR_COLD void Vtcm_tb::final() {
    contextp()->executingFinal(true);
    evalFinal();
    contextp()->executingFinal(false);
}

//============================================================
// Implementations of abstract methods from VerilatedModel

const char* Vtcm_tb::hierName() const { return vlSymsp->name(); }
const char* Vtcm_tb::modelName() const { return "Vtcm_tb"; }
unsigned Vtcm_tb::threads() const { return 1; }
void Vtcm_tb::prepareClone() const { contextp()->prepareClone(); }
void Vtcm_tb::atClone() const {
    contextp()->threadPoolpOnClone();
}
std::unique_ptr<VerilatedTraceConfig> Vtcm_tb::traceConfig() const {
    return std::unique_ptr<VerilatedTraceConfig>{new VerilatedTraceConfig{false}};
};

//============================================================
// Trace configuration

void Vtcm_tb___024root__trace_decl_types(VerilatedVcd* tracep);

void Vtcm_tb___024root__trace_init_top(Vtcm_tb___024root* vlSelf, VerilatedVcd* tracep);

VL_ATTR_COLD static void trace_init(void* voidSelf, VerilatedVcd* tracep, uint32_t code) {
    // Callback from tracep->open()
    Vtcm_tb___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtcm_tb___024root*>(voidSelf);
    Vtcm_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    if (!vlSymsp->_vm_contextp__->calcUnusedSigs()) {
        VL_FATAL_MT(__FILE__, __LINE__, __FILE__,
            "Turning on wave traces requires Verilated::traceEverOn(true) call before time 0.");
    }
    vlSymsp->__Vm_baseCode = code;
    tracep->pushPrefix(vlSymsp->name(), VerilatedTracePrefixType::SCOPE_MODULE);
    Vtcm_tb___024root__trace_decl_types(tracep);
    Vtcm_tb___024root__trace_init_top(vlSelf, tracep);
    tracep->popPrefix();
}

VL_ATTR_COLD void Vtcm_tb___024root__trace_register(Vtcm_tb___024root* vlSelf, VerilatedVcd* tracep);

VL_ATTR_COLD void Vtcm_tb::traceBaseModel(VerilatedTraceBaseC* tfp, int levels, int options) {
    (void)levels; (void)options;
    VerilatedVcdC* const stfp = dynamic_cast<VerilatedVcdC*>(tfp);
    if (VL_UNLIKELY(!stfp)) {
        vl_fatal(__FILE__, __LINE__, __FILE__,"'Vtcm_tb::trace()' called on non-VerilatedVcdC object;"
            " use --trace-fst with VerilatedFst object, and --trace-vcd with VerilatedVcd object");
    }
    stfp->spTrace()->addModel(this);
    stfp->spTrace()->addInitCb(&trace_init, &(vlSymsp->vlInst.TOP), name(), false, 17);
    Vtcm_tb___024root__trace_register(&(vlSymsp->vlInst.TOP), stfp->spTrace());
}
