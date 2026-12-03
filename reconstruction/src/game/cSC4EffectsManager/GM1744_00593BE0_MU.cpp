//@@block 00593BE0
// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4EffectsManager_00a9f198_VT_00593BE0 {        // vtable 00a9f198, 24 slots (OpenSC4 ABI tables)
    virtual int slot0_00593BE0(int, int);   // +0x0
    virtual int slot1_00593BE0();   // +0x4
    virtual int slot2_00593BE0();   // +0x8
    virtual int BeginCollection_00593BE0();   // +0xc
    virtual int EndCollection_00593BE0();   // +0x10
    virtual int AddEffectDescription_00593BE0(int, int);   // +0x14
    virtual int GetEffectDescription_00593BE0(int, int);   // +0x18
    virtual int AddParticleDescription_00593BE0(int, int);   // +0x1c
    virtual int GetParticleDescription_00593BE0(int, int);   // +0x20
    virtual int AddDynamicParticleDescription_00593BE0(int, int);   // +0x24
    virtual int GetDynamicParticleDescription_00593BE0(int, int);   // +0x28
    virtual int AddDecalDescription_00593BE0(int, int);   // +0x2c
    virtual int GetDecalDescription_00593BE0(int, int);   // +0x30
    virtual int AddShakeDescription_00593BE0(int, int);   // +0x34
    virtual int GetShakeDescription_00593BE0(int, int);   // +0x38
    virtual int AddLightDescription_00593BE0(int, int);   // +0x3c
    virtual int GetLightDescription_00593BE0(int, int);   // +0x40
    virtual int AddComponentDescription_00593BE0(int, int);   // +0x44
    virtual int GetComponentDescription_00593BE0(int, int, int);   // +0x48
    virtual int SetCameraParams_00593BE0(int);   // +0x4c
    virtual int AddEffectBinding_00593BE0(int, int, int);   // +0x50
    virtual int slot21_00593BE0(int);   // +0x54
    virtual int UpdateEffectPriority_00593BE0(int, int, int);   // +0x58
    virtual int slot23_00593BE0(int);   // +0x5c
};
struct cSC4EffectsManager_00a9f1f8_VT_00593BE0 {        // vtable 00a9f1f8, 6 slots (OpenSC4 ABI tables)
    virtual int slot0_00593BE0(int, int);   // +0x0
    virtual int slot1_00593BE0();   // +0x4
    virtual int slot2_00593BE0();   // +0x8
    virtual int slot3_00593BE0(int);   // +0xc
    virtual int RemoveRef();   // +0x10
    virtual int ToChar();   // +0x14
};
struct cSC4EffectsManager_00a9f250_VT_00593BE0 {        // vtable 00a9f250, 5 slots (OpenSC4 ABI tables)
    virtual int slot0_00593BE0(int, int);   // +0x0
    virtual int slot1_00593BE0();   // +0x4
    virtual int slot2_00593BE0();   // +0x8
    virtual int Update_00593BE0(int);   // +0xc
    virtual int Pick_00593BE0(int, int, int, int);   // +0x10
};
struct cSC4EffectsManager_00a9f264_VT_00593BE0 {        // vtable 00a9f264, 12 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int HasVisualEffect_00593BE0(int);   // +0x14
    virtual int CreateVisualEffect_00593BE0(int, int, int);   // +0x18
    virtual int CreateVisualEffect_7_00593BE0(int, int);   // +0x1c
    virtual int GetStatsString_00593BE0(int);   // +0x20
    virtual int GetEffectMaps_00593BE0();   // +0x24
    virtual int GetTallestBuildingAltitude_00593BE0();   // +0x28
    virtual int slot11_00593BE0();   // +0x2c
};
struct cISC4EffectsDraw__vftable_1__VT_00593BE0 {        // interface of cSC4EffectsManager, 4 slots (OpenSC4 ABI tables)
    virtual int slot0_00593BE0();   // +0x0
    virtual int slot1_00593BE0();   // +0x4
    virtual int slot2_00593BE0();   // +0x8
    virtual int Update_00593BE0(int);   // +0xc
};
struct cISC4EffectsManager_VT_00593BE0 {        // interface of cSC4EffectsManager, 11 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int HasVisualEffect_00593BE0(int);   // +0x14
    virtual int CreateVisualEffect_00593BE0(int, int, int);   // +0x18
    virtual int CreateVisualEffect_7_00593BE0(int, int);   // +0x1c
    virtual int GetStatsString_00593BE0(int);   // +0x20
    virtual int GetEffectMaps_00593BE0();   // +0x24
    virtual int GetTallestBuildingAltitude_00593BE0();   // +0x28
};
struct cISC4EffectsManagerDraw_VT_00593BE0 {        // interface of cSC4EffectsManager, 4 slots (OpenSC4 ABI tables)
    virtual int slot0_00593BE0();   // +0x0
    virtual int slot1_00593BE0();   // +0x4
    virtual int slot2_00593BE0();   // +0x8
    virtual int Update_SC4DrawContext___00593BE0(int);   // +0xc
};
// ---- end generated types ----
union G235U_00593BE0_00593BE0 { float f; int i; };
struct G235Svc_00593BE0_00593BE0 { char pad[0x1d4]; float v1d4; };
struct G235Svc2_00593BE0_00593BE0 { char pad[0x24]; G235Svc_00593BE0_00593BE0 *p; };
struct G235Svc3_00593BE0_00593BE0 { char pad[0x150]; float v150; };
extern G235Svc2_00593BE0_00593BE0 *DAT_00b43cc4_00593BE0;
extern G235Svc3_00593BE0_00593BE0 *DAT_00b43dd8_00593BE0;
struct Crv_593_00593BE0 {
    float *begin, *end;
    __forceinline float Eval(float t) const {
        int cnt = (end - begin) - 1;
        const float *v = begin;
        float res;
        if (cnt == 0) {
            res = *v;
        } else {
            float x = (float)(unsigned)cnt * t;
            G235U_00593BE0_00593BE0 u;
            u.f = (x - 0.5f) + 12582912.0f;
            int r = u.i - 0x4b400000;
            int r1 = r + 1;
            if (x == (float)r1) r = r1;
            float fr = x - (float)(unsigned)r;
            if (fr > 0.0f)
                res = (v[r + 1] - v[r]) * fr + v[r];
            else
                res = v[r];
        }
        return res;
    }
};
struct G235_00593BE0_00593BE0 {
    char pad[0xc80]; int c80, c84, c88, c8c; char pad1[0xcb4 - 0xc90];
    Crv_593_00593BE0 crv; char pad2[0xcd0 - 0xcbc];
    float c_d0, c_d4;
    void F_00593b90_00593BE0();
    static const int &Max(const int &x, const int &y) { return (x < y) ? y : x; }
    void F(int n);
};
#pragma code_seg(".text$00593BE0")
void G235_00593BE0_00593BE0::F(int n)
{
    c80 = n;
    int a = n - c8c + 1;
    c88 = c84;
    int one = 1;
    c84 = Max(one, a);
    float t = (float)n * 0.25f;
    c_d0 = crv.Eval(t);

    c_d4 = DAT_00b43cc4_00593BE0->p->v1d4 * DAT_00b43dd8_00593BE0->v150;
    F_00593b90_00593BE0();
}
#pragma code_seg()




