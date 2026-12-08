//@@block 00415480
#define PV(n) virtual void pv##n();
struct ICurve {
    virtual int QueryInterface(unsigned long, void**);
    virtual unsigned long AddRef();
    virtual unsigned long Release();
    virtual void SetRange(float, float);
};
struct ICOMDir {
    PV(0) PV(1) PV(2)
    virtual bool GetClassObject(unsigned long, unsigned long, void*);
};
struct IFund {
    PV(0) PV(1) PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8) PV(9)
    virtual float* GetFunding();
};
struct IBudget {
    PV(0) PV(1) PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8) PV(9)
    PV(10) PV(11) PV(12) PV(13) PV(14) PV(15) PV(16) PV(17) PV(18) PV(19)
    PV(20) PV(21) PV(22) PV(23) PV(24) PV(25) PV(26) PV(27)
    virtual IFund* GetDepartment(unsigned long);
};
struct IScript {
    PV(0) PV(1) PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8) PV(9) PV(10) PV(11) PV(12)
    virtual void SetVar(const char*, double);
    virtual void SetCurve(const char*, double, ICurve*);
};
struct IHealth {
    PV(0) PV(1) PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8) PV(9)
    PV(10) PV(11) PV(12) PV(13) PV(14) PV(15) PV(16) PV(17) PV(18) PV(19)
    PV(20) PV(21) PV(22) PV(23) PV(24) PV(25) PV(26) PV(27) PV(28) PV(29) PV(30) PV(31)
    virtual double GetEducation();
    virtual double GetHealth();
    virtual unsigned char GetLifeExpectancy();
    PV(35) PV(36) PV(37) PV(38) PV(39) PV(40) PV(41) PV(42)
    virtual void GetEducationTracts(unsigned*, unsigned*, unsigned*, unsigned*, float*, float*);
    virtual void GetHealthTracts(unsigned*, unsigned*, unsigned*, unsigned*, float*, float*);
};
extern IBudget* g_pBudget415;
extern IScript* g_pScript415;
extern IHealth* g_pHealth415;
extern "C" ICOMDir* RZGetFramework415();
extern "C" { void* FUN_0090cf54(unsigned); void FUN_0090cf63(void*); }
struct Tract415 { unsigned lo; unsigned hi; float value; };
struct AdvisorHQ {
    void update_occupancy();
    void update_variables();
};
__forceinline ICurve** ReleaseAndGet(ICurve*& c)
{
    if (c) { ICurve* t = c; c = 0; t->Release(); }
    return &c;
}
#define SET_CURVE(T, NAME) \
    RZGetFramework415()->GetClassObject(0x6a26d049, 0x6a26d050, ReleaseAndGet(cur)); \
    cur->SetRange((float)T.hi, (float)T.lo); \
    script->SetCurve(NAME, T.value, cur);
#pragma code_seg(".text$00415480")
void AdvisorHQ::update_variables()
{
    IBudget* budget = g_pBudget415;
    IScript* script = g_pScript415;
    IHealth* health = g_pHealth415;
    char* buf = (char*)FUN_0090cf54(8);
    *buf = 0;
    ICurve* cur = 0;
    unsigned treated;
    unsigned capacity;
    Tract415 low, high;
    script->SetVar("g_health_funding_p", *budget->GetDepartment(0x9188f42)->GetFunding() * 100.0f);
    script->SetVar("ga_life_exp", health->GetLifeExpectancy());
    script->SetVar("ga_health", health->GetHealth());
    script->SetVar("ga_education", health->GetEducation());
    health->GetHealthTracts(&low.hi, &low.lo, &high.hi, &high.lo, &low.value, &high.value);
    SET_CURVE(low, "l_tract_life_exp_l")
    SET_CURVE(low, "l_tract_hq_l")
    SET_CURVE(high, "l_tract_life_exp_h")
    SET_CURVE(high, "l_tract_hq_h")
    script->SetVar("g_num_treated_patients", treated);
    script->SetVar("g_health_capacity", capacity);
    script->SetVar("g_education_funding_p", *budget->GetDepartment(0x9188f4c)->GetFunding() * 100.0f);
    health->GetEducationTracts(&low.hi, &low.lo, &high.hi, &high.lo, &low.value, &high.value);
    SET_CURVE(low, "l_tract_eq_l")
    SET_CURVE(high, "l_tract_eq_h")
    update_occupancy();
    if (cur)
        cur->Release();
    FUN_0090cf63(buf);
}
#pragma code_seg()
// submitted: wave20-a; model claude-opus-5-5
// fixes-bug: best draft frees the 8-byte buffer right after allocating it (original deletes it at the end), and has a dead self-assignment of the budget global; rewrite is instruction-identical to the original (loose distance 0), only stack-slot offsets differ
// improves: 00415480
