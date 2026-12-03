// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4DemandSimulator_00ab0e20_VT {        // vtable 00ab0e20, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4DemandSimulator_00ab0e48_VT {        // vtable 00ab0e48, 14 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetSimulatorType();   // +0x14
    virtual int GetDemand(int, int);   // +0x18
    virtual int UpdateOccupantEffects(int, int, int);   // +0x1c
    virtual int CalculateJobsPerUnitOfDemand(int, int, int);   // +0x20
    virtual int GetJobsBySensus(int);   // +0x24
    virtual int GetNeutralTaxRate();   // +0x28
    virtual int GetLocalPopulationSummary(int);   // +0x2c
    virtual int slot12(int);   // +0x30
    virtual int slot13(int);   // +0x34
};
struct cISC4DemandSimulator_VT {        // interface of cSC4DemandSimulator, 12 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetSimulatorType();   // +0x14
    virtual int GetDemand(int, int);   // +0x18
    virtual int UpdateOccupantEffects(int, int, int);   // +0x1c
    virtual int CalculateJobsPerUnitOfDemand(int, int, int);   // +0x20
    virtual int GetJobsBySensus(int);   // +0x24
    virtual int GetNeutralTaxRate();   // +0x28
    virtual int GetLocalPopulationSummary(int);   // +0x2c
};
// ---- end generated types ----
//@@block 006A6AF0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct P { V4 V4 V1 virtual int Get(unsigned); V4 V4 V1 virtual void Set(unsigned, float); };
struct MO { V16 virtual void SetA(float); virtual void SetB(float); };
struct Map { MO** Get(const unsigned&); };
struct C3 { float a, r, g, b; };
struct S {
    V4 V4 virtual void GetColor(C3*, unsigned, int);
    char pad[0x4c]; Map m;
    void Func(P*, unsigned, float);
};
#pragma code_seg(".text$006A6AF0")
void S::Func(P* p, unsigned id, float scale)
{
    switch (id)
    {
        case 0x3110:
        case 0x3120:
        case 0x3130:
        case 0x3320:
        case 0x3330:
        case 0x4100:
        case 0x4200:
        case 0x4300:
        case 0x4400:
        break;
        default:
        return;
    }
    unsigned id1 = id + 1;
    int a = p->Get(id);
    int b = p->Get(id1);
    float v = (a > 0 ? (float)b / a : 0.8f) * scale;
    int k = id1 + 0x10000;
    (*m.Get(k))->SetA(v);
    p->Set(id1, v);
    C3 c;
    GetColor(&c, id1, 0);
    float cr = c.r * v;
    float cg = c.g * v;
    float cb = c.b * v;
    k = 0x12010;
    (*m.Get(k))->SetB(cr);
    p->Set(0x2010, cr);
    k = 0x12020;
    (*m.Get(k))->SetB(cg);
    p->Set(0x2020, cg);
    k = 0x12030;
    (*m.Get(k))->SetB(cb);
    p->Set(0x2030, cb);
}
#pragma code_seg()
