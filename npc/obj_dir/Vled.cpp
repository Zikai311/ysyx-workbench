// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Model implementation (design independent parts)

#include "Vled__pch.h"
#include "verilated_fst_c.h"

//============================================================
// Constructors

Vled::Vled(VerilatedContext* _vcontextp__, const char* _vcname__)
    : Vled{_vcontextp__, _vcname__, true} {}

Vled::Vled(VerilatedContext* _vcontextp__, const char* _vcname__, bool _vcisRoot__)
    : VerilatedModel{*_vcontextp__}
    , vlSymsp{new Vled__Syms(contextp(), this, _vcname__, _vcisRoot__)}
    , m_evalLoop{*this, /*convergeLimit:*/ 10000}
    , rst{vlSymsp->vlInst.TOP.__VprimaryPorts.rst}
    , clk{vlSymsp->vlInst.TOP.__VprimaryPorts.clk}
    , l{vlSymsp->vlInst.TOP.__VprimaryPorts.l}
    , rootp{&(vlSymsp->vlInst.TOP)}
{
    // Register model with the context
    contextp()->addModel(this);
    contextp()->traceBaseModelCbAdd(
        [this](VerilatedTraceBaseC* tfp, int levels, int options) { traceBaseModel(tfp, levels, options); });
}

Vled::Vled(const char* _vcname__)
    : Vled(Verilated::threadContextp(), _vcname__)
{
}

//============================================================
// Destructor

Vled::~Vled() {
    delete vlSymsp;
}

//============================================================
// Evaluation function

#ifdef VL_DEBUG
void Vled___024root___eval_debug_assertions(Vled___024root* vlSelf);
#endif  // VL_DEBUG
VL_ATTR_COLD void Vled___024root___eval_static(Vled___024root* vlSelf);
VL_ATTR_COLD void Vled___024root___eval_initial(Vled___024root* vlSelf);
VL_ATTR_COLD bool Vled___024root___eval_stl(Vled___024root* vlSelf, ::CData/*0:0*/ firstIteration);
void Vled___024root___eval_sample(Vled___024root* vlSelf);
bool Vled___024root___eval_ico(Vled___024root* vlSelf, ::CData/*0:0*/ firstIteration);
bool Vled___024root___eval_act(Vled___024root* vlSelf);
bool Vled___024root___eval_inact(Vled___024root* vlSelf);
bool Vled___024root___eval_nba(Vled___024root* vlSelf);
bool Vled___024root___eval_obs(Vled___024root* vlSelf);
bool Vled___024root___eval_react(Vled___024root* vlSelf);
void Vled___024root___eval_postponed(Vled___024root* vlSelf);
VL_ATTR_COLD void Vled___024root___eval_final(Vled___024root* vlSelf);
VL_ATTR_COLD void Vled___024root___eval_dump_triggers__stl(Vled___024root* vlSelf);
VL_ATTR_COLD void Vled___024root___eval_dump_triggers__ico(Vled___024root* vlSelf);
VL_ATTR_COLD void Vled___024root___eval_dump_triggers__act(Vled___024root* vlSelf);
VL_ATTR_COLD void Vled___024root___eval_dump_triggers__nba(Vled___024root* vlSelf);
VL_ATTR_COLD void Vled___024root___eval_dump_triggers__obs(Vled___024root* vlSelf);
VL_ATTR_COLD void Vled___024root___eval_dump_triggers__react(Vled___024root* vlSelf);

void Vled::eval_step() {
    VL_DEBUG_IF(VL_DBG_MSGF("+++++TOP Evaluate Vled::eval_step\n"); );
    m_evalLoop.eval();
}

void Vled::evalBegin() {
#ifdef VL_DEBUG
    // Debug assertions
    Vled___024root___eval_debug_assertions(&(vlSymsp->vlInst.TOP));
#endif  // VL_DEBUG
    vlSymsp->__Vm_activity = true;
    vlSymsp->__Vm_deleter.deleteAll();
}

void Vled::evalEnd() {
    // Evaluate cleanup
    Verilated::endOfEval(vlSymsp->__Vm_evalMsgQp);
}

void Vled::evalStatic() {
    Vled___024root___eval_static(&(vlSymsp->vlInst.TOP));
}

void Vled::evalInitial() {
    Vled___024root___eval_initial(&(vlSymsp->vlInst.TOP));
}

bool Vled::evalStl(bool firstIteration) {
    return Vled___024root___eval_stl(&(vlSymsp->vlInst.TOP), firstIteration);
}

void Vled::evalSample() {
    Vled___024root___eval_sample(&(vlSymsp->vlInst.TOP));
}

bool Vled::evalIco(bool firstIteration) {
    return Vled___024root___eval_ico(&(vlSymsp->vlInst.TOP), firstIteration);
}

bool Vled::evalAct() {
    return Vled___024root___eval_act(&(vlSymsp->vlInst.TOP));
}

bool Vled::evalInact() {
    return Vled___024root___eval_inact(&(vlSymsp->vlInst.TOP));
}

bool Vled::evalNba() {
    return Vled___024root___eval_nba(&(vlSymsp->vlInst.TOP));
}

bool Vled::evalObs() {
    return Vled___024root___eval_obs(&(vlSymsp->vlInst.TOP));
}

bool Vled::evalReact() {
    return Vled___024root___eval_react(&(vlSymsp->vlInst.TOP));
}

void Vled::evalPostponed() {
    Vled___024root___eval_postponed(&(vlSymsp->vlInst.TOP));
}

void Vled::evalFinal() {
    Vled___024root___eval_final(&(vlSymsp->vlInst.TOP));
}

VL_ATTR_COLD void Vled::dumpTriggersStl() {
    Vled___024root___eval_dump_triggers__stl(&(vlSymsp->vlInst.TOP));
}

VL_ATTR_COLD void Vled::dumpTriggersIco() {
    Vled___024root___eval_dump_triggers__ico(&(vlSymsp->vlInst.TOP));
}

VL_ATTR_COLD void Vled::dumpTriggersAct() {
    Vled___024root___eval_dump_triggers__act(&(vlSymsp->vlInst.TOP));
}

VL_ATTR_COLD void Vled::dumpTriggersNba() {
    Vled___024root___eval_dump_triggers__nba(&(vlSymsp->vlInst.TOP));
}

VL_ATTR_COLD void Vled::dumpTriggersObs() {
    Vled___024root___eval_dump_triggers__obs(&(vlSymsp->vlInst.TOP));
}

VL_ATTR_COLD void Vled::dumpTriggersReact() {
    Vled___024root___eval_dump_triggers__react(&(vlSymsp->vlInst.TOP));
}

//============================================================
// Events and timing
bool Vled::eventsPending() { return false; }

uint64_t Vled::nextTimeSlot() {
    VL_FATAL_MT(__FILE__, __LINE__, "", "No delays in the design");
    return 0;
}

//============================================================
// Utilities

const char* Vled::name() const {
    return vlSymsp->name();
}

//============================================================
// Invoke final blocks

VL_ATTR_COLD void Vled::final() {
    contextp()->executingFinal(true);
    evalFinal();
    contextp()->executingFinal(false);
}

//============================================================
// Implementations of abstract methods from VerilatedModel

const char* Vled::hierName() const { return vlSymsp->name(); }
const char* Vled::modelName() const { return "Vled"; }
unsigned Vled::threads() const { return 1; }
void Vled::prepareClone() const { contextp()->prepareClone(); }
void Vled::atClone() const {
    contextp()->threadPoolpOnClone();
}
std::unique_ptr<VerilatedTraceConfig> Vled::traceConfig() const {
    return std::unique_ptr<VerilatedTraceConfig>{new VerilatedTraceConfig{false}};
};

//============================================================
// Trace configuration

void Vled___024root__trace_decl_types(VerilatedFst* tracep);

void Vled___024root__trace_init_top(Vled___024root* vlSelf, VerilatedFst* tracep);

VL_ATTR_COLD static void trace_init(void* voidSelf, VerilatedFst* tracep, uint32_t code) {
    // Callback from tracep->open()
    Vled___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vled___024root*>(voidSelf);
    Vled__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    if (!vlSymsp->_vm_contextp__->calcUnusedSigs()) {
        VL_FATAL_MT(__FILE__, __LINE__, __FILE__,
            "Turning on wave traces requires Verilated::traceEverOn(true) call before time 0.");
    }
    vlSymsp->__Vm_baseCode = code;
    tracep->pushPrefix(vlSymsp->name(), VerilatedTracePrefixType::SCOPE_MODULE);
    Vled___024root__trace_decl_types(tracep);
    Vled___024root__trace_init_top(vlSelf, tracep);
    tracep->popPrefix();
}

VL_ATTR_COLD void Vled___024root__trace_register(Vled___024root* vlSelf, VerilatedFst* tracep);

VL_ATTR_COLD void Vled::traceBaseModel(VerilatedTraceBaseC* tfp, int levels, int options) {
    (void)levels; (void)options;
    VerilatedFstC* const stfp = dynamic_cast<VerilatedFstC*>(tfp);
    if (VL_UNLIKELY(!stfp)) {
        vl_fatal(__FILE__, __LINE__, __FILE__,"'Vled::trace()' called on non-VerilatedFstC object;"
            " use --trace-fst with VerilatedFst object, and --trace-vcd with VerilatedVcd object");
    }
    stfp->spTrace()->addModel(this);
    stfp->spTrace()->addInitCb(&trace_init, &(vlSymsp->vlInst.TOP), name(), false, 3);
    Vled___024root__trace_register(&(vlSymsp->vlInst.TOP), stfp->spTrace());
}
