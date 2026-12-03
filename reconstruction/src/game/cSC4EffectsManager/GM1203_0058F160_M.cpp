//@@block 0058F160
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
struct G167Str_58F160 { virtual void x0();virtual void x1();virtual void x2();virtual void x3();virtual void x4(); virtual const char *S(); };
struct G167A_58F160 { virtual void y0();virtual void y1();virtual void y2(); virtual int Cnt(); virtual void z0();virtual void z1();virtual void z2();virtual void z3();virtual void z4();virtual void z5();virtual void z6();virtual void z7();virtual void z8();virtual void z9();virtual void z10();virtual void z11(); virtual G167Str_58F160 *Get(int i); };
double __cdecl G167Atof_0090FC5B(const char *s);
struct G167X_58F160 {
    char pad[0xdbc]; int mdbc; int pad2; float mdc4, mdc8, mdcc;
    void Go(bool b);
    bool F(G167A_58F160 *a);
};
#pragma code_seg(".text$0058F160")
bool G167X_58F160::F(G167A_58F160 *a)
{
    if (a->Cnt() > 1)
        mdc4 = (float)G167Atof_0090FC5B(a->Get(1)->S());
    if (a->Cnt() > 2)
        mdc8 = (float)G167Atof_0090FC5B(a->Get(2)->S());
    if (a->Cnt() > 3)
        mdcc = (float)G167Atof_0090FC5B(a->Get(3)->S());
    Go(a->Cnt() > 1 || mdbc == -1);
    return true;
}
#pragma code_seg()




