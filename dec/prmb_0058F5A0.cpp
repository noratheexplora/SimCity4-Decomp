// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4EffectsManager_00a9f198_VT {        // vtable 00a9f198, 24 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int BeginCollection();   // +0xc
    virtual int EndCollection();   // +0x10
    virtual int AddEffectDescription(int, int);   // +0x14
    virtual int GetEffectDescription(int, int);   // +0x18
    virtual int AddParticleDescription(int, int);   // +0x1c
    virtual int GetParticleDescription(int, int);   // +0x20
    virtual int AddDynamicParticleDescription(int, int);   // +0x24
    virtual int GetDynamicParticleDescription(int, int);   // +0x28
    virtual int AddDecalDescription(int, int);   // +0x2c
    virtual int GetDecalDescription(int, int);   // +0x30
    virtual int AddShakeDescription(int, int);   // +0x34
    virtual int GetShakeDescription(int, int);   // +0x38
    virtual int AddLightDescription(int, int);   // +0x3c
    virtual int GetLightDescription(int, int);   // +0x40
    virtual int AddComponentDescription(int, int);   // +0x44
    virtual int GetComponentDescription(int, int, int);   // +0x48
    virtual int SetCameraParams(int);   // +0x4c
    virtual int AddEffectBinding(int, int, int);   // +0x50
    virtual int slot21(int);   // +0x54
    virtual int UpdateEffectPriority(int, int, int);   // +0x58
    virtual int slot23(int);   // +0x5c
};
struct cSC4EffectsManager_00a9f1f8_VT {        // vtable 00a9f1f8, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int slot3(int);   // +0xc
    virtual int RemoveRef();   // +0x10
    virtual int ToChar();   // +0x14
};
struct cSC4EffectsManager_00a9f250_VT {        // vtable 00a9f250, 5 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Update(int);   // +0xc
    virtual int Pick(int, int, int, int);   // +0x10
};
struct cSC4EffectsManager_00a9f264_VT {        // vtable 00a9f264, 12 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int HasVisualEffect(int);   // +0x14
    virtual int CreateVisualEffect(int, int, int);   // +0x18
    virtual int CreateVisualEffect_7(int, int);   // +0x1c
    virtual int GetStatsString(int);   // +0x20
    virtual int GetEffectMaps();   // +0x24
    virtual int GetTallestBuildingAltitude();   // +0x28
    virtual int slot11();   // +0x2c
};
struct cISC4EffectsDraw__vftable_1__VT {        // interface of cSC4EffectsManager, 4 slots (OpenSC4 ABI tables)
    virtual int slot0();   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Update(int);   // +0xc
};
struct cISC4EffectsManager_VT {        // interface of cSC4EffectsManager, 11 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int HasVisualEffect(int);   // +0x14
    virtual int CreateVisualEffect(int, int, int);   // +0x18
    virtual int CreateVisualEffect_7(int, int);   // +0x1c
    virtual int GetStatsString(int);   // +0x20
    virtual int GetEffectMaps();   // +0x24
    virtual int GetTallestBuildingAltitude();   // +0x28
};
struct cISC4EffectsManagerDraw_VT {        // interface of cSC4EffectsManager, 4 slots (OpenSC4 ABI tables)
    virtual int slot0();   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Update_SC4DrawContext__(int);   // +0xc
};
// ---- end generated types ----
//@@block 0058F5A0
struct HNode2 { HNode2 *next; char *kb; char *ke; char *kc; int idx; };
struct HTab2 { int h; HNode2 **bb; HNode2 **be; __forceinline unsigned size() const { return be - bb; } __forceinline HNode2 *at(unsigned i) const { return bb[i]; } };
struct HIt2 { HNode2 *n; HTab2 *t; };
struct Range { HIt2 a; HIt2 b; int _pad_prm[8]; };
struct HMap { void EqualRange(Range *r, int key); };
struct Desc { int a; unsigned pri; char pad[0x2e]; };
struct cSC4EffectsManager {
    char pad[0x98]; HMap map; char pad2[0xac - 0x99]; Desc *descs; char pad3[0xb90 - 0xb0]; unsigned limit;
    int FindEffectDesc(int key);
};
#pragma code_seg(".text$0058F5A0")
int cSC4EffectsManager::FindEffectDesc(int key)
{
    Range r;
    Range * a_295 = &r;
    map.EqualRange(a_295, key);
    HIt2 c_19 = r.a;
    HNode2 *n = c_19.n;
    HTab2 *t = c_19.t;
    int res = -1;
    int best = 0;
    if (n != r.b.n)
    {
        Desc *d = descs;
        unsigned lim = limit;
        do
        {
            int idx = n->idx;
            key = (int)(d[idx].pri);
            if (key <= lim && (int)key > best)
            {
                res = idx;
                best = key;
            }
            HNode2 *nx = n->next;
            if (!nx)
            {
                char *s = n->kb;
                unsigned h = 0;
                char * c_5 = n->ke;
                for (unsigned i = 0; i < (c_5 - s); i++)
                {
                    h = h * 5 + s[i];
                }
                HTab2 * c_518 = *(HTab2 * volatile*)&t;
                HTab2 * c_294 = *(HTab2 * volatile*)&t;
                h = h % c_294->size();
                unsigned nb = c_294->size();
                while (!nx && ++h < nb)
                {
                    nx = c_294->at(h);
                }
            }
            n = nx;
        }
        while (n != r.b.n);
    }
    return res;
}
#pragma code_seg()
