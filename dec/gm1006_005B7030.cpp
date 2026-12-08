//@@block 005B7030
// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4ParticlesEffect_VT {        // vtable 00aa0e58, 17 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int slot3(int);   // +0xc
    virtual int Init();   // +0x10
    virtual int Shutdown();   // +0x14
    virtual int Start();   // +0x18
    virtual int slot7();   // +0x1c
    virtual int Stop(int, int);   // +0x20
    virtual int IsInDelayedStop();   // +0x24
    virtual int FinalRelease();   // +0x28
    virtual int AddParticle(int);   // +0x2c
    virtual int RemoveParticle(int);   // +0x30
    virtual int GetName();   // +0x34
    virtual int GetContext();   // +0x38
    virtual int CreateParticle();   // +0x3c
    virtual int DestroyParticle(int);   // +0x40
};
struct cSC4EffectComponent_VT {        // interface of cSC4ParticlesEffect, 12 slots (OpenSC4 ABI tables)
    virtual int Start_uint32_mode_(int);   // +0x0
    virtual int Stop_uint32_mode_(int);   // +0x4
    virtual int IsActive__AL_();   // +0x8
    virtual int SetTransform_cS3DTransform_const__local__cS3DTransform_const__parent_(int, int);   // +0xc
    virtual int Update_float_dtSeconds_(int);   // +0x10
    virtual int SetParameter_uint32__float_const___uint32_(int, int, int);   // +0x14
    virtual int SetParameter2_uint32__void_const___uint32_(int, int, int);   // +0x18
    virtual int AddRef();   // +0x1c
    virtual int Release();   // +0x20
    virtual int Update_float_dt__SC4DrawContext__(int, int);   // +0x24
    virtual int SetDescription();   // +0x28
    virtual int slot11();   // +0x2c
};
// ---- end generated types ----
struct V3f_5B { float x, y, z; };
struct F236_005B7030 { char pad[8]; float a; int pad2; float b; };
struct Fl236 { unsigned lo : 13; unsigned b13 : 1; };
struct P236_005B7030 {
  char pad[0x24]; Fl236 *flags; char pad2[0x1e8 - 0x28]; F236_005B7030 *f; int v1ec; int v1f0; volatile int v1f4; volatile int v1f8; int pad3[(0x200 - 0x1fc) / 4]; volatile long v200; int pad4; volatile int v208; volatile int v20c; int pad5; volatile int v214;
  void Set(int mode);
};
#pragma code_seg(".text$005B7030")
void P236_005B7030::Set(int mode)
{ // KEEP-WORSE
    if (flags->b13)
    {
        float *q = (float *)((char *)f + 8);
        float a = q[0];
        V3f_5B v;
        v.z = q[2];
        int add;
        if (a > v.z)
        {
            add = a > 0.0f ? 3 : 2;
        }
        else
        {
            if (v.z > 0.0f)
            {
                add = 0;
            }
            else
            {
                add = 1;
            }
        }
        mode += add;
    }
    switch (mode)
    {
        case 0:
        v200 = 0;
        v20c = v1f4;
        v208 = 0;
        v214 = 0;
        return;
        case 3:
        v200 = 0;
        v20c = 0;
        break;
        case 2:
        v200 = 0;
        v20c = v1f4;
        v208 = v1f8;
        v214 = v1f8;
        return;
        case 1:
        v200 = v1f4;
        v20c = v1f4;
        break;
        default:
        return;
    }
    v208 = 0;
    v214 = v1f8;
}
#pragma code_seg()











