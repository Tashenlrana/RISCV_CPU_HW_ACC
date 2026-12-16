// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Model implementation (design independent parts)

#include "Vtestb_ALU__pch.h"
#include "verilated_vcd_c.h"

//============================================================
// Constructors

Vtestb_ALU::Vtestb_ALU(VerilatedContext* _vcontextp__, const char* _vcname__)
    : Vtestb_ALU{_vcontextp__, _vcname__, true} {}

Vtestb_ALU::Vtestb_ALU(VerilatedContext* _vcontextp__, const char* _vcname__, bool _vcisRoot__)
    : VerilatedModel{*_vcontextp__}
    , vlSymsp{new Vtestb_ALU__Syms(contextp(), this, _vcname__, _vcisRoot__)}
    , m_evalLoop{*this, /*convergeLimit:*/ 10000}
    , rootp{&(vlSymsp->vlInst.TOP)}
{
    // Register model with the context
    contextp()->addModel(this);
    contextp()->traceBaseModelCbAdd(
        [this](VerilatedTraceBaseC* tfp, int levels, int options) { traceBaseModel(tfp, levels, options); });
}

Vtestb_ALU::Vtestb_ALU(const char* _vcname__)
    : Vtestb_ALU(Verilated::threadContextp(), _vcname__)
{
}

//============================================================
// Destructor

Vtestb_ALU::~Vtestb_ALU() {
    delete vlSymsp;
}

//============================================================
// Evaluation function

#ifdef VL_DEBUG
void Vtestb_ALU___024root___eval_debug_assertions(Vtestb_ALU___024root* vlSelf);
#endif  // VL_DEBUG
VL_ATTR_COLD void Vtestb_ALU___024root___eval_static(Vtestb_ALU___024root* vlSelf);
void Vtestb_ALU___024root___eval_initial(Vtestb_ALU___024root* vlSelf);
VL_ATTR_COLD bool Vtestb_ALU___024root___eval_stl(Vtestb_ALU___024root* vlSelf, ::CData/*0:0*/ firstIteration);
void Vtestb_ALU___024root___eval_sample(Vtestb_ALU___024root* vlSelf);
bool Vtestb_ALU___024root___eval_ico(Vtestb_ALU___024root* vlSelf, ::CData/*0:0*/ firstIteration);
bool Vtestb_ALU___024root___eval_act(Vtestb_ALU___024root* vlSelf);
bool Vtestb_ALU___024root___eval_inact(Vtestb_ALU___024root* vlSelf);
bool Vtestb_ALU___024root___eval_nba(Vtestb_ALU___024root* vlSelf);
bool Vtestb_ALU___024root___eval_obs(Vtestb_ALU___024root* vlSelf);
bool Vtestb_ALU___024root___eval_react(Vtestb_ALU___024root* vlSelf);
void Vtestb_ALU___024root___eval_postponed(Vtestb_ALU___024root* vlSelf);
VL_ATTR_COLD void Vtestb_ALU___024root___eval_final(Vtestb_ALU___024root* vlSelf);
VL_ATTR_COLD void Vtestb_ALU___024root___eval_dump_triggers__stl(Vtestb_ALU___024root* vlSelf);
VL_ATTR_COLD void Vtestb_ALU___024root___eval_dump_triggers__ico(Vtestb_ALU___024root* vlSelf);
VL_ATTR_COLD void Vtestb_ALU___024root___eval_dump_triggers__act(Vtestb_ALU___024root* vlSelf);
VL_ATTR_COLD void Vtestb_ALU___024root___eval_dump_triggers__nba(Vtestb_ALU___024root* vlSelf);
VL_ATTR_COLD void Vtestb_ALU___024root___eval_dump_triggers__obs(Vtestb_ALU___024root* vlSelf);
VL_ATTR_COLD void Vtestb_ALU___024root___eval_dump_triggers__react(Vtestb_ALU___024root* vlSelf);

void Vtestb_ALU::eval_step() {
    VL_DEBUG_IF(VL_DBG_MSGF("+++++TOP Evaluate Vtestb_ALU::eval_step\n"); );
    m_evalLoop.eval();
}

void Vtestb_ALU::evalBegin() {
#ifdef VL_DEBUG
    // Debug assertions
    Vtestb_ALU___024root___eval_debug_assertions(&(vlSymsp->vlInst.TOP));
#endif  // VL_DEBUG
    vlSymsp->__Vm_activity = true;
    vlSymsp->__Vm_deleter.deleteAll();
}

void Vtestb_ALU::evalEnd() {
    // Evaluate cleanup
    Verilated::endOfEval(vlSymsp->__Vm_evalMsgQp);
    vlSymsp->vlInst.TOP.__Vnontrivs.__VdlySched.cleanupForevered();
}

void Vtestb_ALU::evalStatic() {
    Vtestb_ALU___024root___eval_static(&(vlSymsp->vlInst.TOP));
}

void Vtestb_ALU::evalInitial() {
    Vtestb_ALU___024root___eval_initial(&(vlSymsp->vlInst.TOP));
}

bool Vtestb_ALU::evalStl(bool firstIteration) {
    return Vtestb_ALU___024root___eval_stl(&(vlSymsp->vlInst.TOP), firstIteration);
}

void Vtestb_ALU::evalSample() {
    Vtestb_ALU___024root___eval_sample(&(vlSymsp->vlInst.TOP));
}

bool Vtestb_ALU::evalIco(bool firstIteration) {
    return Vtestb_ALU___024root___eval_ico(&(vlSymsp->vlInst.TOP), firstIteration);
}

bool Vtestb_ALU::evalAct() {
    return Vtestb_ALU___024root___eval_act(&(vlSymsp->vlInst.TOP));
}

bool Vtestb_ALU::evalInact() {
    return Vtestb_ALU___024root___eval_inact(&(vlSymsp->vlInst.TOP));
}

bool Vtestb_ALU::evalNba() {
    return Vtestb_ALU___024root___eval_nba(&(vlSymsp->vlInst.TOP));
}

bool Vtestb_ALU::evalObs() {
    return Vtestb_ALU___024root___eval_obs(&(vlSymsp->vlInst.TOP));
}

bool Vtestb_ALU::evalReact() {
    return Vtestb_ALU___024root___eval_react(&(vlSymsp->vlInst.TOP));
}

void Vtestb_ALU::evalPostponed() {
    Vtestb_ALU___024root___eval_postponed(&(vlSymsp->vlInst.TOP));
}

void Vtestb_ALU::evalFinal() {
    Vtestb_ALU___024root___eval_final(&(vlSymsp->vlInst.TOP));
}

VL_ATTR_COLD void Vtestb_ALU::dumpTriggersStl() {
    Vtestb_ALU___024root___eval_dump_triggers__stl(&(vlSymsp->vlInst.TOP));
}

VL_ATTR_COLD void Vtestb_ALU::dumpTriggersIco() {
    Vtestb_ALU___024root___eval_dump_triggers__ico(&(vlSymsp->vlInst.TOP));
}

VL_ATTR_COLD void Vtestb_ALU::dumpTriggersAct() {
    Vtestb_ALU___024root___eval_dump_triggers__act(&(vlSymsp->vlInst.TOP));
}

VL_ATTR_COLD void Vtestb_ALU::dumpTriggersNba() {
    Vtestb_ALU___024root___eval_dump_triggers__nba(&(vlSymsp->vlInst.TOP));
}

VL_ATTR_COLD void Vtestb_ALU::dumpTriggersObs() {
    Vtestb_ALU___024root___eval_dump_triggers__obs(&(vlSymsp->vlInst.TOP));
}

VL_ATTR_COLD void Vtestb_ALU::dumpTriggersReact() {
    Vtestb_ALU___024root___eval_dump_triggers__react(&(vlSymsp->vlInst.TOP));
}

//============================================================
// Events and timing
bool Vtestb_ALU::eventsPending() { return !vlSymsp->vlInst.TOP.__Vnontrivs.__VdlySched.empty() && !contextp()->gotFinish(); }

uint64_t Vtestb_ALU::nextTimeSlot() { return vlSymsp->vlInst.TOP.__Vnontrivs.__VdlySched.nextTimeSlot(); }

//============================================================
// Utilities

const char* Vtestb_ALU::name() const {
    return vlSymsp->name();
}

//============================================================
// Invoke final blocks

VL_ATTR_COLD void Vtestb_ALU::final() {
    contextp()->executingFinal(true);
    evalFinal();
    contextp()->executingFinal(false);
}

//============================================================
// Implementations of abstract methods from VerilatedModel

const char* Vtestb_ALU::hierName() const { return vlSymsp->name(); }
const char* Vtestb_ALU::modelName() const { return "Vtestb_ALU"; }
unsigned Vtestb_ALU::threads() const { return 1; }
void Vtestb_ALU::prepareClone() const { contextp()->prepareClone(); }
void Vtestb_ALU::atClone() const {
    contextp()->threadPoolpOnClone();
}
std::unique_ptr<VerilatedTraceConfig> Vtestb_ALU::traceConfig() const {
    return std::unique_ptr<VerilatedTraceConfig>{new VerilatedTraceConfig{false}};
};

//============================================================
// Trace configuration

void Vtestb_ALU___024root__trace_decl_types(VerilatedVcd* tracep);

void Vtestb_ALU___024root__trace_init_top(Vtestb_ALU___024root* vlSelf, VerilatedVcd* tracep);

VL_ATTR_COLD static void trace_init(void* voidSelf, VerilatedVcd* tracep, uint32_t code) {
    // Callback from tracep->open()
    Vtestb_ALU___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtestb_ALU___024root*>(voidSelf);
    Vtestb_ALU__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    if (!vlSymsp->_vm_contextp__->calcUnusedSigs()) {
        VL_FATAL_MT(__FILE__, __LINE__, __FILE__,
            "Turning on wave traces requires Verilated::traceEverOn(true) call before time 0.");
    }
    vlSymsp->__Vm_baseCode = code;
    tracep->pushPrefix(vlSymsp->name(), VerilatedTracePrefixType::SCOPE_MODULE);
    Vtestb_ALU___024root__trace_decl_types(tracep);
    Vtestb_ALU___024root__trace_init_top(vlSelf, tracep);
    tracep->popPrefix();
}

VL_ATTR_COLD void Vtestb_ALU___024root__trace_register(Vtestb_ALU___024root* vlSelf, VerilatedVcd* tracep);

VL_ATTR_COLD void Vtestb_ALU::traceBaseModel(VerilatedTraceBaseC* tfp, int levels, int options) {
    (void)levels; (void)options;
    VerilatedVcdC* const stfp = dynamic_cast<VerilatedVcdC*>(tfp);
    if (VL_UNLIKELY(!stfp)) {
        vl_fatal(__FILE__, __LINE__, __FILE__,"'Vtestb_ALU::trace()' called on non-VerilatedVcdC object;"
            " use --trace-fst with VerilatedFst object, and --trace-vcd with VerilatedVcd object");
    }
    stfp->spTrace()->addModel(this);
    stfp->spTrace()->addInitCb(&trace_init, &(vlSymsp->vlInst.TOP), name(), false, 16);
    Vtestb_ALU___024root__trace_register(&(vlSymsp->vlInst.TOP), stfp->spTrace());
}
