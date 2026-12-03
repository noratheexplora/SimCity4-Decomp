// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4PlumbingSimulator_00ab21fc_VT_006DCDA0 {        // vtable 00ab21fc, 6 slots (OpenSC4 ABI tables)
    virtual int slot0_006DCDA0(int, int);   // +0x0
    virtual int slot1_006DCDA0();   // +0x4
    virtual int slot2_006DCDA0();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4PlumbingSimulator_00ab2228_VT_006DCDA0 {        // vtable 00ab2228, 30 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetSupplyValue_006DCDA0();   // +0x14
    virtual int GetSupplyValueMapPtr_006DCDA0(int);   // +0x18
    virtual int GetLua_006DCDA0();   // +0x1c
    virtual int AreWateredBuildingsInCell_006DCDA0(int, int);   // +0x20
    virtual int IsBuildingWatered_006DCDA0(int);   // +0x24
    virtual int GetWaterProduction_006DCDA0(int);   // +0x28
    virtual int IsCellWatered_006DCDA0(int, int);   // +0x2c
    virtual int GetNumWaterSources_006DCDA0();   // +0x30
    virtual int GetPollutionSimulator_006DCDA0();   // +0x34
    virtual int GetRewardGuid_006DCDA0();   // +0x38
    virtual int GetLightingManager_006DCDA0();   // +0x3c
    virtual int GetDemolitionUtility_006DCDA0();   // +0x40
    virtual int GetWaterExported_006DCDA0();   // +0x44
    virtual int GetNumPipes_006DCDA0();   // +0x48
    virtual int GetNumDistressedPipes_006DCDA0();   // +0x4c
    virtual int GetFloraSimulator_006DCDA0();   // +0x50
    virtual int GetNumWateredBuildings_006DCDA0();   // +0x54
    virtual int GetNumUnwateredBuildings_006DCDA0();   // +0x58
    virtual int GetPropManager_006DCDA0();   // +0x5c
    virtual int GetWaterProducerInfo_006DCDA0(int, int, int, int, int, int);   // +0x60
    virtual int GetWaterProducerConditionPercent_006DCDA0(int, int);   // +0x64
    virtual int GetOccupantMonthlyUpkeepCost_006DCDA0(int, int);   // +0x68
    virtual int FindWaterBuildings_006DCDA0(int, int, int, int);   // +0x6c
    virtual int GetWaterProducers_006DCDA0(int);   // +0x70
    virtual int slot29_006DCDA0(int);   // +0x74
};
struct cIGZMessageTarget2_Plumbing__VT_006DCDA0 {        // interface of cSC4PlumbingSimulator, 4 slots (OpenSC4 ABI tables)
    virtual int slot0_006DCDA0(int, int);   // +0x0
    virtual int slot1_006DCDA0();   // +0x4
    virtual int slot2_006DCDA0();   // +0x8
    virtual int DoMessage(int);   // +0xc
};
struct cIGZSerializable_Plumbing__VT_006DCDA0 {        // interface of cSC4PlumbingSimulator, 6 slots (OpenSC4 ABI tables)
    virtual int slot0_006DCDA0(int, int);   // +0x0
    virtual int slot1_006DCDA0();   // +0x4
    virtual int slot2_006DCDA0();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cISC4PlumbingSimulator_VT_006DCDA0 {        // interface of cSC4PlumbingSimulator, 29 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetSupplyValue_006DCDA0();   // +0x14
    virtual int GetSupplyValueMapPtr_006DCDA0(int);   // +0x18
    virtual int GetLua_006DCDA0();   // +0x1c
    virtual int AreWateredBuildingsInCell_006DCDA0(int, int);   // +0x20
    virtual int IsBuildingWatered_006DCDA0(int);   // +0x24
    virtual int GetWaterProduction_006DCDA0(int);   // +0x28
    virtual int IsCellWatered_006DCDA0(int, int);   // +0x2c
    virtual int GetNumWaterSources_006DCDA0();   // +0x30
    virtual int GetPollutionSimulator_006DCDA0();   // +0x34
    virtual int GetRewardGuid_006DCDA0();   // +0x38
    virtual int GetLightingManager_006DCDA0();   // +0x3c
    virtual int GetDemolitionUtility_006DCDA0();   // +0x40
    virtual int GetWaterExported_006DCDA0();   // +0x44
    virtual int GetNumPipes_006DCDA0();   // +0x48
    virtual int GetNumDistressedPipes_006DCDA0();   // +0x4c
    virtual int GetFloraSimulator_006DCDA0();   // +0x50
    virtual int GetNumWateredBuildings_006DCDA0();   // +0x54
    virtual int GetNumUnwateredBuildings_006DCDA0();   // +0x58
    virtual int GetPropManager_006DCDA0();   // +0x5c
    virtual int GetWaterProducerInfo_006DCDA0(int, int, int, int, int, int);   // +0x60
    virtual int GetWaterProducerConditionPercent_006DCDA0(int, int);   // +0x64
    virtual int GetOccupantMonthlyUpkeepCost_006DCDA0(int, int);   // +0x68
    virtual int FindWaterBuildings_006DCDA0(int, int, int, int);   // +0x6c
    virtual int GetWaterProducers_006DCDA0(int);   // +0x70
};
// ---- end generated types ----
//@@block 006DCDA0
#define D4_006DCDA0(a) virtual void a##0(); virtual void a##1(); virtual void a##2(); virtual void a##3();
#define D16(a) D4_006DCDA0(a##A) D4_006DCDA0(a##B) D4_006DCDA0(a##C) D4_006DCDA0(a##D)
#define D32_006DCDA0(a) D16(a##X) D16(a##Y)
struct Sa_006DCDA0 { virtual void s0_006DCDA0(); virtual void s1(); virtual void s2(); virtual void s3_006DCDA0(); virtual void s4_006DCDA0(); virtual int Create(unsigned clsid, unsigned iid, void *out); };
struct Sb_006DCDA0 { virtual void b0_006DCDA0(); virtual void b1_006DCDA0(); virtual void b2_006DCDA0(); virtual void *Alloc(int n); virtual void Free(void *p); };
struct Hold_006DCDA0 { Sb_006DCDA0 *p; void F00411870_006DCDA0(); };
Sa_006DCDA0 *__cdecl GetSrv_008793ec_006DCDA0();
extern Sb_006DCDA0 *DAT_00b207e4_006DCDA0;
struct Node_006DCDA0 { Node_006DCDA0 *next, *prev; void *val; };
struct LList_006DCDA0 { Node_006DCDA0 *h; void F00413e60(); };
#define GETALLOC if (!DAT_00b207e4_006DCDA0) { Hold_006DCDA0 hd; hd.p = 0; Sa_006DCDA0 *sv = GetSrv_008793ec_006DCDA0(); if (sv) sv->Create(0x3ae4bea3, 0x3ae4beab, &hd); DAT_00b207e4_006DCDA0 = hd.p; hd.F00411870_006DCDA0(); }
struct Ob12_006DCDA0 { virtual void a0_006DCDA0(); virtual void a1_006DCDA0(); virtual void Release(); virtual void a3_006DCDA0(); virtual void a4_006DCDA0(); virtual void a5_006DCDA0(); virtual unsigned V6(); };
struct K12_006DCDA0 { int a, b; };
struct Qs12_006DCDA0 { D32_006DCDA0(q) D4_006DCDA0(r) D4_006DCDA0(s) virtual void t0_006DCDA0(); virtual bool V41(LList_006DCDA0 *l, K12_006DCDA0 *a, K12_006DCDA0 *b, unsigned key, int n); };
bool __cdecl FUN_005fd480_006DCDA0(unsigned id, unsigned k, int *out);
struct T12_006DCDA0 {
    char pad[0x20];
    Qs12_006DCDA0 *q;
    int F(int a1_006DCDA0, int a2);
};
#pragma code_seg(".text$006DCDA0")
int T12_006DCDA0::F(int a1_006DCDA0, int a2)
{
    K12_006DCDA0 k;
    k.a = a1_006DCDA0;
    k.b = a2;
    int total = 0;
    LList_006DCDA0 lst;
    lst.h = 0;
    GETALLOC
    Node_006DCDA0 *h0 = (Node_006DCDA0 *)DAT_00b207e4_006DCDA0->Alloc(0xc);
    h0->next = h0;
    h0->prev = h0;
    lst.h = h0;
    q->V41(&lst, &k, &k, 0x278128a0, -1);
    Ob12_006DCDA0 *o;
    Node_006DCDA0 *n = lst.h->next;
    if (n != lst.h)
    {
        do
        {
            o = (Ob12_006DCDA0 *)n->val;
            int tmp;
            unsigned a_3 = o->V6();
            if (FUN_005fd480_006DCDA0(a_3, 0xc8ed2d84, &tmp))
            {
                total += tmp;
            }
            o->Release();
            n = n->next;
        }
        while (n != lst.h);
    }
    lst.F00413e60();
    Node_006DCDA0 *hh = lst.h;
    GETALLOC
    DAT_00b207e4_006DCDA0->Free(hh);
    return total;
}
#pragma code_seg()
