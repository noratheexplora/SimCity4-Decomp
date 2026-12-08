// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4BuildingDevelopmentSimulator_VT {        // vtable 00ab0ac0, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cIGZMessageTarget_BuildingDevelopment__VT {        // interface of cSC4BuildingDevelopmentSimulator, 4 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int DoMessage(int);   // +0xc
};
struct cIGZMessageTarget2_BuildingDevelopment__VT {        // interface of cSC4BuildingDevelopmentSimulator, 4 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int DoMessage(int);   // +0xc
};
struct cIGZSerializable_BuildingDevelopment__VT {        // interface of cSC4BuildingDevelopmentSimulator, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cISC4BuildingDevelopmentSimulator_VT {        // interface of cSC4BuildingDevelopmentSimulator, 59 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int LocationIsOKForNewBuilding(int, int, int);   // +0x14
    virtual int slot6(int, int, int, int);   // +0x18
    virtual int AddNewBuildingOccupant_type__pos___orientation_(int, int, int);   // +0x1c
    virtual int slot8(int);   // +0x20
    virtual int GetCostOfOccupantDemolition(int, int);   // +0x24
    virtual int GetCostOfOccupantDemolition_10(int, int);   // +0x28
    virtual int slot11(int);   // +0x2c
    virtual int slot12(int, int);   // +0x30
    virtual int slot13(int);   // +0x34
    virtual int slot14(int, int);   // +0x38
    virtual int slot15(int);   // +0x3c
    virtual int slot16(int);   // +0x40
    virtual int GetBuildingTypesByFilter(int, int);   // +0x44
    virtual int slot18(int, int);   // +0x48
    virtual int slot19(int, int);   // +0x4c
    virtual int slot20(int, int);   // +0x50
    virtual int slot21(int);   // +0x54
    virtual int slot22(int, int);   // +0x58
    virtual int AddNewFoundationOccupant(int, int, int, int, int, int, int);   // +0x5c
    virtual int InsertFoundationOccupant_cISC4FoundationOccupant__(int);   // +0x60
    virtual int slot25(int, int);   // +0x64
    virtual int LoadFoundationProperties(int, int);   // +0x68
    virtual int slot27(int);   // +0x6c
    virtual int slot28(int, int);   // +0x70
    virtual int LoadLotRetainingWallProperties(int, int);   // +0x74
    virtual int GetDeveloperType(int, int);   // +0x78
    virtual int slot31(int);   // +0x7c
    virtual int GetDeveloper_DeveloperType_(int);   // +0x80
    virtual int GetDeveloper_PurposeType_WealthType_(int, int);   // +0x84
    virtual int GetCurrentLocation();   // +0x88
    virtual int GetLandmarkMap();   // +0x8c
    virtual int GetTrafficArrived__folded_getter_mov_eax__ecx_6Ch__();   // +0x90
    virtual int slot37(int);   // +0x94
    virtual int slot38(int);   // +0x98
    virtual int slot39(int);   // +0x9c
    virtual int slot40(int);   // +0xa0
    virtual int GetCongestionMap__folded_getter__ecx_48h__();   // +0xa4
    virtual int slot42(int, int);   // +0xa8
    virtual int slot43(int);   // +0xac
    virtual int GetAdvisors();   // +0xb0
    virtual int GetMaxCapacity(int, int, int);   // +0xb4
    virtual int IsSuitableForConstruction(int, int);   // +0xb8
    virtual int PlopBuilding(int);   // +0xbc
    virtual int GetFreeConstructionResources();   // +0xc0
    virtual int GetTotalConstructionResources();   // +0xc4
    virtual int ClaimConstructionResources(int);   // +0xc8
    virtual int ReleaseConstructionResources(int);   // +0xcc
    virtual int GetDayOfLastSuccessfulBuild(int);   // +0xd0
    virtual int GetStagePopulationMultiplier();   // +0xd4
    virtual int IsPageFlippingEnabled();   // +0xd8
    virtual int slot55();   // +0xdc
    virtual int slot56();   // +0xe0
    virtual int slot57();   // +0xe4
    virtual int slot58();   // +0xe8
};
// ---- end generated types ----
//@@block 006982B0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Key3 { unsigned t, g, i; };
struct HNode { HNode *next; unsigned key; Key3 val; };
struct HVec { HNode **b; HNode **e; };
extern HVec DAT_00b485bc;
struct HIt_006982B0 {
    HNode *cur; HVec *ht;
    HIt_006982B0(HNode *n, HVec *h) : cur(n), ht(h) {}
    bool operator!=(const HIt_006982B0 &o) const { return cur != o.cur; }
};
static inline HIt_006982B0 Find_006982B0(unsigned key)
{
    HNode *n;
    for (n = DAT_00b485bc.b[key % (unsigned)(DAT_00b485bc.e - DAT_00b485bc.b)]; n && n->key != key; n = n->next) {}
    return HIt_006982B0(n, &DAT_00b485bc);
}
struct cIPH;
struct cIX { V1 V1 virtual void Release(); virtual void SetFrom(void *res); };
struct cIRes { V1 V1 virtual void Release(); };
struct cIOcc2 { virtual bool QueryInterface(unsigned iid, void **out); V4 V1 virtual cIPH *GetPH(); };
struct cIBld { V1 V1 V1 virtual cIOcc2 *GetOcc(); virtual unsigned GetKey(); V1 V1 virtual void SetVal(unsigned v); };
struct cIRM { V1 V1 V1 virtual bool GetResource(const Key3 *k, unsigned iid, void **out, int a, int b); };
char __cdecl FUN_005fd4f0(cIPH *ph, unsigned id, unsigned *out);
struct cSC4BuildingDevelopmentSimulator {
    char pad[0x24];
    cIRM *rm;
    bool LoadFoundationProperties(cIBld *bld, unsigned key);
};
#pragma code_seg(".text$006982B0")
bool cSC4BuildingDevelopmentSimulator::LoadFoundationProperties(cIBld *bld, unsigned key)
{
    bool ok = false;
    cIOcc2 *occ = bld->GetOcc();
    cIPH *ph = occ->GetPH();
    cIX *x = 0;
    occ->QueryInterface(0xac2b5f7, (void **)&x);
    if (!key) key = bld->GetKey();
    HIt_006982B0 it = Find_006982B0(key);
    if (it != HIt_006982B0(0, &DAT_00b485bc)) {
        HNode *n = it.cur;
        cIRes *res;
        if (rm->GetResource(&n->val, 0xa52160f5, (void **)&res, 0, 0)) {
            x->SetFrom(res);
            unsigned v = 0;
            if (FUN_005fd4f0(ph, 0x88fcc3e3, &v)) bld->SetVal(v);
            res->Release();
            ok = true;
        }
    }
    if (x) x->Release();
    return ok;
}
#pragma code_seg()










