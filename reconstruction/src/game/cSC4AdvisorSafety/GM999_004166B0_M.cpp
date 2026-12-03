//@@block 004166B0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct IUnk { virtual int QI(unsigned, void**); virtual int AddRef(); virtual int Release(); };
struct IGrid : IUnk { virtual void Init(float, float); };
struct IGZCOM { V1 V1 V1 virtual bool Create(unsigned, unsigned, void**); };
IGZCOM* GZCOM();
struct Pct { float v; Pct(); };
struct IVars { V4 V4 V4 V1 virtual void Set(const char*, double); virtual void Set2(const char*, double, IGrid*); };
struct IPopObj { V16 virtual int Get(); };
struct ICEC { V64 V4 virtual IPopObj* Pop(); };
struct IX28 { V16 V4 V4 V4 virtual void F(unsigned); };
struct I78 { V4 V4 V4 virtual Pct Get(); };
struct I7c { V4 V1 V1 V1 virtual void Get(bool*, int*, int*); };
struct I70 { V4 V1 V1 virtual unsigned char Crime(); virtual unsigned Committed(); virtual void Get(bool*, int*, int*); };
struct Ic0 { V4 V4 V4 virtual void Set(unsigned, int); };
struct I98 { V4 V4 V1 V1 V1 virtual Pct Strike(); V16 V1 V1 virtual int Inmates(); virtual int Criminals(); V1 V1 virtual int Arrests(); };
struct Ia4 { V4 V4 V1 V1 virtual Pct School(); virtual Pct Health(); };
extern IVars* g_b207c0;
extern Ic0* g_b43dc0;
extern IX28* g_b43d64;
extern I78* g_b43d78;
extern ICEC* g_b43cec;
extern I7c* g_b43d7c;
extern I70* g_b43d70;
extern I98* g_b43d98;
extern Ia4* g_b43da4;
struct cSC4AdvisorSafety { void update_occupant_variables(); void update_variables(); };
#pragma code_seg(".text$004166B0")
void cSC4AdvisorSafety::update_variables()
{
    IVars* v = g_b207c0;
    Ic0* sim = g_b43dc0;
    IGrid* sp = 0;
    g_b43d64->F(0x28f55a9f);
    v->Set("g_fire_strike_chance", g_b43d78->Get().v * 100.0f);
    v->Set("g_population", (double)g_b43cec->Pop()->Get());
    int w = 0, h = 0;
    bool b = false;
    IGZCOM* gz = GZCOM();
    if (sp) { IGrid* t = sp; sp = 0; t->Release(); }
    gz->Create(0x6a26d049, 0x6a26d050, (void**)&sp);
    g_b43d7c->Get(&b, &w, &h);
    sp->Init((float)w, (float)h);
    v->Set2("l_flammability_h", (double)b, sp);
    float cr = (float)g_b43d70->Crime();
    v->Set("ga_crime", cr);
    sim->Set(0xaa662693, (int)cr);
    gz = GZCOM();
    if (sp) { IGrid* t = sp; sp = 0; t->Release(); }
    gz->Create(0x6a26d049, 0x6a26d050, (void**)&sp);
    g_b43d70->Get(&b, &w, &h);
    sp->Init((float)w, (float)h);
    v->Set2("l_crime_h", (double)b, sp);
    v->Set("g_inmate_count", (double)g_b43d98->Inmates());
    v->Set("g_criminal_count", (double)g_b43d98->Criminals());
    v->Set("g_crime_commited_count", (double)g_b43d70->Committed());
    v->Set("g_arrest_count", (double)g_b43d98->Arrests());
    v->Set("g_police_strike_chance", g_b43d98->Strike().v * 100.0f);
    v->Set("g_school_strike_chance", g_b43da4->School().v * 100.0f);
    v->Set("g_health_strike_chance", g_b43da4->Health().v * 100.0f);
    update_occupant_variables();
    if (sp) sp->Release();
}
#pragma code_seg()





