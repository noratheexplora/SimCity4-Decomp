// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4EffectsManager_00a9f198_VT_0058F2E0 {        // vtable 00a9f198, 24 slots (OpenSC4 ABI tables)
    virtual int slot0_0058F2E0(int, int);   // +0x0
    virtual int slot1_0058F2E0();   // +0x4
    virtual int slot2_0058F2E0();   // +0x8
    virtual int BeginCollection_0058F2E0();   // +0xc
    virtual int EndCollection_0058F2E0();   // +0x10
    virtual int AddEffectDescription_0058F2E0(int, int);   // +0x14
    virtual int GetEffectDescription_0058F2E0(int, int);   // +0x18
    virtual int AddParticleDescription_0058F2E0(int, int);   // +0x1c
    virtual int GetParticleDescription_0058F2E0(int, int);   // +0x20
    virtual int AddDynamicParticleDescription_0058F2E0(int, int);   // +0x24
    virtual int GetDynamicParticleDescription_0058F2E0(int, int);   // +0x28
    virtual int AddDecalDescription_0058F2E0(int, int);   // +0x2c
    virtual int GetDecalDescription_0058F2E0(int, int);   // +0x30
    virtual int AddShakeDescription_0058F2E0(int, int);   // +0x34
    virtual int GetShakeDescription_0058F2E0(int, int);   // +0x38
    virtual int AddLightDescription_0058F2E0(int, int);   // +0x3c
    virtual int GetLightDescription_0058F2E0(int, int);   // +0x40
    virtual int AddComponentDescription_0058F2E0(int, int);   // +0x44
    virtual int GetComponentDescription_0058F2E0(int, int, int);   // +0x48
    virtual int SetCameraParams_0058F2E0(int);   // +0x4c
    virtual int AddEffectBinding_0058F2E0(int, int, int);   // +0x50
    virtual int slot21_0058F2E0(int);   // +0x54
    virtual int UpdateEffectPriority_0058F2E0(int, int, int);   // +0x58
    virtual int slot23_0058F2E0(int);   // +0x5c
};
struct cSC4EffectsManager_00a9f1f8_VT_0058F2E0 {        // vtable 00a9f1f8, 6 slots (OpenSC4 ABI tables)
    virtual int slot0_0058F2E0(int, int);   // +0x0
    virtual int slot1_0058F2E0();   // +0x4
    virtual int slot2_0058F2E0();   // +0x8
    virtual int slot3_0058F2E0(int);   // +0xc
    virtual int RemoveRef();   // +0x10
    virtual int ToChar();   // +0x14
};
struct cSC4EffectsManager_00a9f250_VT_0058F2E0 {        // vtable 00a9f250, 5 slots (OpenSC4 ABI tables)
    virtual int slot0_0058F2E0(int, int);   // +0x0
    virtual int slot1_0058F2E0();   // +0x4
    virtual int slot2_0058F2E0();   // +0x8
    virtual int Update_0058F2E0(int);   // +0xc
    virtual int Pick_0058F2E0(int, int, int, int);   // +0x10
};
struct cSC4EffectsManager_00a9f264_VT_0058F2E0 {        // vtable 00a9f264, 12 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int HasVisualEffect_0058F2E0(int);   // +0x14
    virtual int CreateVisualEffect_0058F2E0(int, int, int);   // +0x18
    virtual int CreateVisualEffect_7_0058F2E0(int, int);   // +0x1c
    virtual int GetStatsString_0058F2E0(int);   // +0x20
    virtual int GetEffectMaps_0058F2E0();   // +0x24
    virtual int GetTallestBuildingAltitude_0058F2E0();   // +0x28
    virtual int slot11_0058F2E0();   // +0x2c
};
struct cISC4EffectsDraw__vftable_1__VT_0058F2E0 {        // interface of cSC4EffectsManager, 4 slots (OpenSC4 ABI tables)
    virtual int slot0_0058F2E0();   // +0x0
    virtual int slot1_0058F2E0();   // +0x4
    virtual int slot2_0058F2E0();   // +0x8
    virtual int Update_0058F2E0(int);   // +0xc
};
struct cISC4EffectsManager_VT_0058F2E0 {        // interface of cSC4EffectsManager, 11 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int HasVisualEffect_0058F2E0(int);   // +0x14
    virtual int CreateVisualEffect_0058F2E0(int, int, int);   // +0x18
    virtual int CreateVisualEffect_7_0058F2E0(int, int);   // +0x1c
    virtual int GetStatsString_0058F2E0(int);   // +0x20
    virtual int GetEffectMaps_0058F2E0();   // +0x24
    virtual int GetTallestBuildingAltitude_0058F2E0();   // +0x28
};
struct cISC4EffectsManagerDraw_VT_0058F2E0 {        // interface of cSC4EffectsManager, 4 slots (OpenSC4 ABI tables)
    virtual int slot0_0058F2E0();   // +0x0
    virtual int slot1_0058F2E0();   // +0x4
    virtual int slot2_0058F2E0();   // +0x8
    virtual int Update_SC4DrawContext___0058F2E0(int);   // +0xc
};
// ---- end generated types ----
//@@block 0058F2E0
#include <hash_map>
struct Key58_0058F2E0 { unsigned a, b; };
struct HashK58_0058F2E0 { size_t operator()(const Key58_0058F2E0 &k) const { return k.b ^ k.a; } };
struct EqK58_0058F2E0 { bool operator()(const Key58_0058F2E0 &x, const Key58_0058F2E0 &y) const { return x.a == y.a && x.b == y.b; } };
typedef std::hash_multimap<Key58_0058F2E0, int, HashK58_0058F2E0, EqK58_0058F2E0> Tab58_0058F2E0;
struct Desc58_0058F2E0 { int a; unsigned v; char pad[0x30]; };
struct Em58_0058F2E0 {
    char pad[0xac]; Desc58_0058F2E0* descs; char pad2[0xb90 - 0xb0]; unsigned lim; char pad3[0xd00 - 0xb94]; Tab58_0058F2E0 tab;
    int FindEffectDesc(Key58_0058F2E0 k);
};
#pragma code_seg(".text$0058F2E0")
int Em58_0058F2E0::FindEffectDesc(Key58_0058F2E0 k)
{
    std::pair<Tab58_0058F2E0::iterator, Tab58_0058F2E0::iterator> r = tab.equal_range(k);
    int best = 0;
    int res = -1;
    for (Tab58_0058F2E0::iterator it = r.first; it != r.second; ++it) {
        int idx = (*it).second;
        unsigned v = descs[idx].v;
        if (v <= lim && (int)v > best) { res = idx; best = v; }
    }
    return res;
}
#pragma code_seg()



