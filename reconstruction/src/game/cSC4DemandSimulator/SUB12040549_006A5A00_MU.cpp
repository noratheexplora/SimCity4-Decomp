#include <map>
//@@block 006A5A00
#define VS10_6A5A00_006A5A00(p) virtual void p##0(); virtual void p##1(); virtual void p##2(); virtual void p##3(); virtual void p##4(); virtual void p##5(); virtual void p##6(); virtual void p##7(); virtual void p##8(); virtual void p##9();
struct Occupant_6A5A00_006A5A00 {
    VS10_6A5A00_006A5A00(a) VS10_6A5A00_006A5A00(b) VS10_6A5A00_006A5A00(c)
    virtual void d0_006A5A00(); virtual void d1_006A5A00(); virtual void d2_006A5A00(); virtual void d3_006A5A00(); virtual void d4_006A5A00(); virtual void d5_006A5A00(); virtual void d6_006A5A00(); virtual void d7_006A5A00();
    virtual bool IsValid();
    virtual void e0_006A5A00(); virtual void e1_006A5A00();
    virtual int GetOccupantType();
    virtual void f0_006A5A00(); virtual void f1(); virtual void f2(); virtual void f3_006A5A00();
    virtual int GetBuildingType(int a);
    virtual void g0_006A5A00(); virtual void g1_006A5A00(); virtual void g2_006A5A00();
    virtual unsigned short GetCapacity(int i, int a);
};
struct LotMgr_6A5A00_006A5A00 { virtual void a0_006A5A00(); virtual void a1_006A5A00(); virtual void a2(); virtual void a3_006A5A00(); virtual void a4_006A5A00(); virtual void a5_006A5A00(); virtual Occupant_6A5A00_006A5A00 *GetLot(int x, int z, int f); };
struct Map_6A5A00_006A5A00 { virtual void a0_006A5A00(); virtual void a1_006A5A00(); virtual void a2(); virtual void a3_006A5A00(); virtual void a4_006A5A00(); virtual void a5_006A5A00(); virtual void a6_006A5A00(); virtual short GetValue(int x, int z); };
struct Sim_6A5A00_006A5A00 {
    VS10_6A5A00_006A5A00(a)
    virtual void b0_006A5A00(); virtual void b1_006A5A00(); virtual void b2_006A5A00();
    virtual Map_6A5A00_006A5A00 *GetMap();
};
struct DemandSim_6A5A00_006A5A00 {
    VS10_6A5A00_006A5A00(a) VS10_6A5A00_006A5A00(b) VS10_6A5A00_006A5A00(c)
    virtual int GetDemandIndex(int dev, int occ);
    virtual void d1_006A5A00();
    virtual Sim_6A5A00_006A5A00 *GetSim(int i);
    virtual void d3_006A5A00(); virtual void d4_006A5A00(); virtual void d5_006A5A00(); virtual void d6_006A5A00(); virtual void d7_006A5A00(); virtual void d8_006A5A00();
    virtual int *GetDevType(int bt);
};
struct Rate_6A5A00_006A5A00 {
    VS10_6A5A00_006A5A00(a) VS10_6A5A00_006A5A00(b) VS10_6A5A00_006A5A00(c)
    virtual float *GetRate(float *out, int x, int z);
    virtual void d1_006A5A00(); virtual void d2_006A5A00(); virtual void d3_006A5A00(); virtual void d4_006A5A00();
    virtual float GetLevel(int x, int z);
};
struct Demand_6A5A00_006A5A00 {
    char p0[0x1c];
    std::map<unsigned long, float> census;
    char p28[0x3c - 0x28];
    DemandSim_6A5A00_006A5A00 *sim;
    LotMgr_6A5A00_006A5A00 *lots;
    char p44[0x4c - 0x44];
    Rate_6A5A00_006A5A00 *rates;
    void PerformCensus(int x, int z);
};
#pragma code_seg(".text$006A5A00")
void Demand_6A5A00_006A5A00::PerformCensus(int x, int z)
{
    Occupant_6A5A00_006A5A00 *o = lots->GetLot(x, z, 1);
    if (!o || !o->IsValid())
        return;
    int bt = o->GetBuildingType(1);
    if (!bt)
        return;
    int *dev = sim->GetDevType(bt);
    switch (*dev) {
    case 1: {
        int occ = o->GetOccupantType();
        int i = sim->GetDemandIndex(*dev, occ);
        float pct = sim->GetSim(i)->GetMap()->GetValue(x, z) * 0.01f;
        if (pct < 0.0f)
            pct = 0.0f;
        else if (pct > 1.0f)
            pct = 1.0f;
        float pop = o->GetCapacity(i, 0) * pct;
        float tmp;
        float jobs = pop * *rates->GetRate(&tmp, x, z);
        int lvl = (int)((unsigned char)rates->GetLevel(x, z) * 0.019960081f + 1.0f);
        if (lvl < 1)
            lvl = 1;
        else if (lvl > 4)
            lvl = 4;
        census[((occ + 0x210) << 4) + lvl] += jobs;
        census[(occ << 4) + 0x1001] += pop;
        break;
    }
    case 2:
    case 3:
    case 5:
    case 6:
    case 7:
    case 8: {
        int occ = o->GetOccupantType();
        int i = sim->GetDemandIndex(*dev, occ);
        float pct = sim->GetSim(i)->GetMap()->GetValue(x, z) * 0.01f;
        if (pct < 0.0f)
            pct = 0.0f;
        else if (pct > 1.0f)
            pct = 1.0f;
        float pop = o->GetCapacity(i, 0) * pct;
        census[i + 1] += pop;
        break;
    }
    }
}
#pragma code_seg()
// submitted: wave25-c; model claude-opus-5-5
