// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Model implementation (design independent parts)

#include "Vlsu_tb__pch.h"
#include "verilated_vcd_c.h"

//============================================================
// Constructors

Vlsu_tb::Vlsu_tb(VerilatedContext* _vcontextp__, const char* _vcname__)
    : Vlsu_tb{_vcontextp__, _vcname__, true} {}

Vlsu_tb::Vlsu_tb(VerilatedContext* _vcontextp__, const char* _vcname__, bool _vcisRoot__)
    : VerilatedModel{*_vcontextp__}
    , vlSymsp{new Vlsu_tb__Syms(contextp(), this, _vcname__, _vcisRoot__)}
    , m_evalLoop{*this, /*convergeLimit:*/ 10000}
    , rootp{&(vlSymsp->vlInst.TOP)}
{
    // Register model with the context
    contextp()->addModel(this);
    contextp()->traceBaseModelCbAdd(
        [this](VerilatedTraceBaseC* tfp, int levels, int options) { traceBaseModel(tfp, levels, options); });
}

Vlsu_tb::Vlsu_tb(const char* _vcname__)
    : Vlsu_tb(Verilated::threadContextp(), _vcname__)
{
}

//============================================================
// Destructor

Vlsu_tb::~Vlsu_tb() {
    delete vlSymsp;
}

//============================================================
// Evaluation function

#ifdef VL_DEBUG
void Vlsu_tb___024root___eval_debug_assertions(Vlsu_tb___024root* vlSelf);
#endif  // VL_DEBUG
VL_ATTR_COLD void Vlsu_tb___024root___eval_static(Vlsu_tb___024root* vlSelf);
void Vlsu_tb___024root___eval_initial(Vlsu_tb___024root* vlSelf);
VL_ATTR_COLD bool Vlsu_tb___024root___eval_stl(Vlsu_tb___024root* vlSelf, ::CData/*0:0*/ firstIteration);
void Vlsu_tb___024root___eval_sample(Vlsu_tb___024root* vlSelf);
bool Vlsu_tb___024root___eval_ico(Vlsu_tb___024root* vlSelf, ::CData/*0:0*/ firstIteration);
bool Vlsu_tb___024root___eval_act(Vlsu_tb___024root* vlSelf);
bool Vlsu_tb___024root___eval_inact(Vlsu_tb___024root* vlSelf);
bool Vlsu_tb___024root___eval_nba(Vlsu_tb___024root* vlSelf);
bool Vlsu_tb___024root___eval_obs(Vlsu_tb___024root* vlSelf);
bool Vlsu_tb___024root___eval_react(Vlsu_tb___024root* vlSelf);
void Vlsu_tb___024root___eval_postponed(Vlsu_tb___024root* vlSelf);
VL_ATTR_COLD void Vlsu_tb___024root___eval_final(Vlsu_tb___024root* vlSelf);
VL_ATTR_COLD void Vlsu_tb___024root___eval_dump_triggers__stl(Vlsu_tb___024root* vlSelf);
VL_ATTR_COLD void Vlsu_tb___024root___eval_dump_triggers__ico(Vlsu_tb___024root* vlSelf);
VL_ATTR_COLD void Vlsu_tb___024root___eval_dump_triggers__act(Vlsu_tb___024root* vlSelf);
VL_ATTR_COLD void Vlsu_tb___024root___eval_dump_triggers__nba(Vlsu_tb___024root* vlSelf);
VL_ATTR_COLD void Vlsu_tb___024root___eval_dump_triggers__obs(Vlsu_tb___024root* vlSelf);
VL_ATTR_COLD void Vlsu_tb___024root___eval_dump_triggers__react(Vlsu_tb___024root* vlSelf);

void Vlsu_tb::eval_step() {
    VL_DEBUG_IF(VL_DBG_MSGF("+++++TOP Evaluate Vlsu_tb::eval_step\n"); );
    m_evalLoop.eval();
}

void Vlsu_tb::evalBegin() {
#ifdef VL_DEBUG
    // Debug assertions
    Vlsu_tb___024root___eval_debug_assertions(&(vlSymsp->vlInst.TOP));
#endif  // VL_DEBUG
    vlSymsp->__Vm_activity = true;
    vlSymsp->__Vm_deleter.deleteAll();
}

void Vlsu_tb::evalEnd() {
    // Evaluate cleanup
    Verilated::endOfEval(vlSymsp->__Vm_evalMsgQp);
    vlSymsp->vlInst.TOP.__Vnontrivs.__VdlySched.cleanupForevered();
}

void Vlsu_tb::evalStatic() {
    Vlsu_tb___024root___eval_static(&(vlSymsp->vlInst.TOP));
}

void Vlsu_tb::evalInitial() {
    Vlsu_tb___024root___eval_initial(&(vlSymsp->vlInst.TOP));
}

bool Vlsu_tb::evalStl(bool firstIteration) {
    return Vlsu_tb___024root___eval_stl(&(vlSymsp->vlInst.TOP), firstIteration);
}

void Vlsu_tb::evalSample() {
    Vlsu_tb___024root___eval_sample(&(vlSymsp->vlInst.TOP));
}

bool Vlsu_tb::evalIco(bool firstIteration) {
    return Vlsu_tb___024root___eval_ico(&(vlSymsp->vlInst.TOP), firstIteration);
}

bool Vlsu_tb::evalAct() {
    return Vlsu_tb___024root___eval_act(&(vlSymsp->vlInst.TOP));
}

bool Vlsu_tb::evalInact() {
    return Vlsu_tb___024root___eval_inact(&(vlSymsp->vlInst.TOP));
}

bool Vlsu_tb::evalNba() {
    return Vlsu_tb___024root___eval_nba(&(vlSymsp->vlInst.TOP));
}

bool Vlsu_tb::evalObs() {
    return Vlsu_tb___024root___eval_obs(&(vlSymsp->vlInst.TOP));
}

bool Vlsu_tb::evalReact() {
    return Vlsu_tb___024root___eval_react(&(vlSymsp->vlInst.TOP));
}

void Vlsu_tb::evalPostponed() {
    Vlsu_tb___024root___eval_postponed(&(vlSymsp->vlInst.TOP));
}

void Vlsu_tb::evalFinal() {
    Vlsu_tb___024root___eval_final(&(vlSymsp->vlInst.TOP));
}

VL_ATTR_COLD void Vlsu_tb::dumpTriggersStl() {
    Vlsu_tb___024root___eval_dump_triggers__stl(&(vlSymsp->vlInst.TOP));
}

VL_ATTR_COLD void Vlsu_tb::dumpTriggersIco() {
    Vlsu_tb___024root___eval_dump_triggers__ico(&(vlSymsp->vlInst.TOP));
}

VL_ATTR_COLD void Vlsu_tb::dumpTriggersAct() {
    Vlsu_tb___024root___eval_dump_triggers__act(&(vlSymsp->vlInst.TOP));
}

VL_ATTR_COLD void Vlsu_tb::dumpTriggersNba() {
    Vlsu_tb___024root___eval_dump_triggers__nba(&(vlSymsp->vlInst.TOP));
}

VL_ATTR_COLD void Vlsu_tb::dumpTriggersObs() {
    Vlsu_tb___024root___eval_dump_triggers__obs(&(vlSymsp->vlInst.TOP));
}

VL_ATTR_COLD void Vlsu_tb::dumpTriggersReact() {
    Vlsu_tb___024root___eval_dump_triggers__react(&(vlSymsp->vlInst.TOP));
}

//============================================================
// Events and timing
bool Vlsu_tb::eventsPending() { return !vlSymsp->vlInst.TOP.__Vnontrivs.__VdlySched.empty() && !contextp()->gotFinish(); }

uint64_t Vlsu_tb::nextTimeSlot() { return vlSymsp->vlInst.TOP.__Vnontrivs.__VdlySched.nextTimeSlot(); }

//============================================================
// Utilities

const char* Vlsu_tb::name() const {
    return vlSymsp->name();
}

//============================================================
// Invoke final blocks

VL_ATTR_COLD void Vlsu_tb::final() {
    contextp()->executingFinal(true);
    evalFinal();
    contextp()->executingFinal(false);
}

//============================================================
// Implementations of abstract methods from VerilatedModel

const char* Vlsu_tb::hierName() const { return vlSymsp->name(); }
const char* Vlsu_tb::modelName() const { return "Vlsu_tb"; }
unsigned Vlsu_tb::threads() const { return 1; }
void Vlsu_tb::prepareClone() const { contextp()->prepareClone(); }
void Vlsu_tb::atClone() const {
    contextp()->threadPoolpOnClone();
}
std::unique_ptr<VerilatedTraceConfig> Vlsu_tb::traceConfig() const {
    return std::unique_ptr<VerilatedTraceConfig>{new VerilatedTraceConfig{false}};
};

//============================================================
// Trace configuration

void Vlsu_tb___024root__trace_decl_types(VerilatedVcd* tracep);

void Vlsu_tb___024root__trace_init_top(Vlsu_tb___024root* vlSelf, VerilatedVcd* tracep);

VL_ATTR_COLD static void trace_init(void* voidSelf, VerilatedVcd* tracep, uint32_t code) {
    // Callback from tracep->open()
    Vlsu_tb___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vlsu_tb___024root*>(voidSelf);
    Vlsu_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    if (!vlSymsp->_vm_contextp__->calcUnusedSigs()) {
        VL_FATAL_MT(__FILE__, __LINE__, __FILE__,
            "Turning on wave traces requires Verilated::traceEverOn(true) call before time 0.");
    }
    vlSymsp->__Vm_baseCode = code;
    tracep->pushPrefix(vlSymsp->name(), VerilatedTracePrefixType::SCOPE_MODULE);
    Vlsu_tb___024root__trace_decl_types(tracep);
    Vlsu_tb___024root__trace_init_top(vlSelf, tracep);
    tracep->popPrefix();
}

VL_ATTR_COLD void Vlsu_tb___024root__trace_register(Vlsu_tb___024root* vlSelf, VerilatedVcd* tracep);

VL_ATTR_COLD void Vlsu_tb::traceBaseModel(VerilatedTraceBaseC* tfp, int levels, int options) {
    (void)levels; (void)options;
    VerilatedVcdC* const stfp = dynamic_cast<VerilatedVcdC*>(tfp);
    if (VL_UNLIKELY(!stfp)) {
        vl_fatal(__FILE__, __LINE__, __FILE__,"'Vlsu_tb::trace()' called on non-VerilatedVcdC object;"
            " use --trace-fst with VerilatedFst object, and --trace-vcd with VerilatedVcd object");
    }
    stfp->spTrace()->addModel(this);
    stfp->spTrace()->addInitCb(&trace_init, &(vlSymsp->vlInst.TOP), name(), false, 17);
    Vlsu_tb___024root__trace_register(&(vlSymsp->vlInst.TOP), stfp->spTrace());
}
