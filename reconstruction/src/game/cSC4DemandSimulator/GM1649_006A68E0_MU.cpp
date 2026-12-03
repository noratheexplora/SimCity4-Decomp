// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4DemandSimulator_00ab0e20_VT_006A68E0 {        // vtable 00ab0e20, 6 slots (OpenSC4 ABI tables)
    virtual int slot0_006A68E0(int, int);   // +0x0
    virtual int slot1_006A68E0();   // +0x4
    virtual int slot2_006A68E0();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4DemandSimulator_00ab0e48_VT_006A68E0 {        // vtable 00ab0e48, 14 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetSimulatorType_006A68E0();   // +0x14
    virtual int GetDemand_006A68E0(int, int);   // +0x18
    virtual int UpdateOccupantEffects_006A68E0(int, int, int);   // +0x1c
    virtual int CalculateJobsPerUnitOfDemand_006A68E0(int, int, int);   // +0x20
    virtual int GetJobsBySensus_006A68E0(int);   // +0x24
    virtual int GetNeutralTaxRate_006A68E0();   // +0x28
    virtual int GetLocalPopulationSummary_006A68E0(int);   // +0x2c
    virtual int slot12_006A68E0(int);   // +0x30
    virtual int slot13_006A68E0(int);   // +0x34
};
struct cISC4DemandSimulator_VT_006A68E0 {        // interface of cSC4DemandSimulator, 12 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetSimulatorType_006A68E0();   // +0x14
    virtual int GetDemand_006A68E0(int, int);   // +0x18
    virtual int UpdateOccupantEffects_006A68E0(int, int, int);   // +0x1c
    virtual int CalculateJobsPerUnitOfDemand_006A68E0(int, int, int);   // +0x20
    virtual int GetJobsBySensus_006A68E0(int);   // +0x24
    virtual int GetNeutralTaxRate_006A68E0();   // +0x28
    virtual int GetLocalPopulationSummary_006A68E0(int);   // +0x2c
};
// ---- end generated types ----
//@@block 006A68E0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct Demand_006A68E0 { V16 virtual void SetValue(float v); };
struct DMap_006A68E0 { Demand_006A68E0*& operator[](const unsigned long& k); };
struct Src_006A68E0 { V4 V4 V1 virtual int GetInt(int k); V1 V1 V1 virtual float* GetScale(); V4 V1 virtual void SetFloat(int k, float v); };
struct Sim_006A68E0 { char p0[0x50]; DMap_006A68E0 demand; void OnMessage(Src_006A68E0* s, int type, float f); };
#pragma code_seg(".text$006A68E0")
void Sim_006A68E0::OnMessage(Src_006A68E0* s, int type, float f)
{
    switch (type)
    {
    case 0x1010:
    case 0x1020:
    case 0x1030:
    {
        Src_006A68E0* c_33 = s;
        int a = c_33->GetInt(type);
        int b = s->GetInt(type + 1);
        float ratio;
        if (a > 0)
        {
            ratio = (float)b / a;
        }
        else
        {
            ratio = 0.8f;
        }
        f = ratio * *s->GetScale() * f;
        int k1 = type + 0x1101;
        int k2 = type + 0x1102;
        int k3 = type + 0x1103;
        int k4 = type + 0x1104;
        int v1 = s->GetInt(k1);
        int v2 = s->GetInt(k2);
        int v3 = s->GetInt(k3);
        int v4 = s->GetInt(k4);
        int tot = v4 + v3 + v2 + v1;
        if (tot == 0)
        {
            v1 = v1 + 1;
            tot = 1;
        }
        float f1 = v1 * f / ((float)tot);
        float f2 = v2 * f / ((float)tot);
        float f3 = v3 * f / ((float)tot);
        {
            float f4 = v4 * f / ((float)tot);
            unsigned long key = k1 + 0x10000;
            demand[key]->SetValue(f1);
            key = k2 + 0x10000;
            demand[key]->SetValue(f2);
            key = k3 + 0x10000;
            demand[key]->SetValue(f3);
            key = k4 + 0x10000;
            demand[key]->SetValue(f4);
            s->SetFloat(k1, f1);
            s->SetFloat(k2, f2);
            s->SetFloat(k3, f3);
            Src_006A68E0* c_2 = s;
            c_2->SetFloat(k4, f4);
        }
    }
    }
}
#pragma code_seg()


