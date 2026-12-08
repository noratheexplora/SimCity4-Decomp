// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4DisasterInstanceEarthquake_00a9e130_VT {        // vtable 00a9e130, 4 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int DoMessage(int);   // +0xc
};
struct cSC4DisasterInstanceEarthquake_00a9e160_VT {        // vtable 00a9e160, 8 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int slot3(int);   // +0xc
    virtual int RemoveRef();   // +0x10
    virtual int ToChar();   // +0x14
    virtual int AsIGZPersistDBSegment();   // +0x18
    virtual int GetProjectionMatrixEntries();   // +0x1c
};
struct cSC4DisasterInstanceEarthquake_00a9e27c_VT {        // vtable 00a9e27c, 9 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int slot3(int);   // +0xc
    virtual int RemoveRef();   // +0x10
    virtual int ToChar();   // +0x14
    virtual int AsIGZPersistDBSegment();   // +0x18
    virtual int GetManager(int);   // +0x1c
    virtual int GetLocation();   // +0x20
};
struct cSC4DisasterInstanceEarthquake_00a9e750_VT {        // vtable 00a9e750, 8 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int slot3(int);   // +0xc
    virtual int RemoveRef();   // +0x10
    virtual int ToChar();   // +0x14
    virtual int AsIGZPersistDBSegment();   // +0x18
    virtual int GetProjectionMatrixEntries();   // +0x1c
};
struct cISC4DisasterInstance_VT {        // interface of cSC4DisasterInstanceEarthquake, 8 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Shutdown__thunk_to_0x0057A540_();   // +0xc
    virtual int GetManager__();   // +0x10
    virtual int GetID_____0x621CDA33();   // +0x14
    virtual int GetLocation_int32__x__int32__z___fire__returns_false__folded_body_(int, int);   // +0x18
    virtual int GetPhase_____0xC0_();   // +0x1c
};
// ---- end generated types ----
//@@block 00575DE0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct RespCurve { int d[4]; float GetOutputValue_005f4250(float x); };
extern RespCurve DAT_00b22b20;
extern RespCurve DAT_00b22b30;
struct EPt { bool valid; float x, z; EPt() : x(0), z(0) {} };
struct ERect {
    int x0, z0, x1, z1;
    ERect() : x0(0x7fffffff), z0(0x7fffffff), x1(0x80000000), z1(0x80000000) {}
    bool IsValid() const { return x0 <= x1 && z0 <= z1; }
    void Union_004665c0(ERect *a, ERect *b);
};
struct P2 { float x, z; };
struct ETerr { V16 V16 V16 V4 V4 V1 virtual void v57(char k, P2 *pt); V4 V4 V1 V1 virtual void v68(int a, int b, ERect *r, int f); V4 V1 V1 V1 V1 V1 virtual void v78(); };
__forceinline int EFloor(float x) {
    float t = x - 0.5f + 0.5f;
    int i = *(int *)&t - 0x4b400000;
    int j = i + 1;
    if (x == (float)j) i = j;
    return i;
}
struct EQ {
    char pad0[0x1c]; ETerr *f1c; char pad20[0x6c - 0x20];
    float f6c, f70; bool f74; float f78, f7c; bool f80; float f84, f88;
    float f8c, f90, f94, f98; P2 f9c; P2 fa4; char padAC[8]; float fb4, fb8; char padBC[4];
    ERect fc0; char padD0[4]; P2 fd4; P2 fdc; char padE4[8]; float fec, ff0; char padF4[4];
    ERect ff8; char pad108[4]; void *f10c; void *f110;
    bool GetNextPointsOnFaultLine_00575ac0(EPt *a, EPt *b);
    void PlaceParticleEffect_00575b70(void *fx, float *pt);
    bool DoDeformation_00575DE0(unsigned dt);
};
#pragma code_seg(".text$00575DE0")
bool EQ::DoDeformation_00575DE0(unsigned dt)
{
    EPt s1, s2;
    ERect r1, r2;
    f90 += (float)dt * 25.0f;
    int n = EFloor((f90 - f8c) * 0.125f);
    for (int k = 0; k < n; k++)
    {
        if (!GetNextPointsOnFaultLine_00575ac0(&s1, &s2))
            return true;
        float a = DAT_00b22b20.GetOutputValue_005f4250(f8c) * f94;
        fec = a;
        fb4 = a;
        float b = DAT_00b22b30.GetOutputValue_005f4250(f8c) * f98;
        ff0 = b;
        fb8 = b;
        if (fb4 < 0.001f || b < 0.002f)
            return true;
        if (s1.valid)
        {
            fa4.x = s1.x;
            fa4.z = s1.z;
            if (f74)
            {
                f9c.x = f78;
                f9c.z = f7c;
            }
            else
                f9c = fa4;
            f1c->v57(0x11, &f9c);
            r1.Union_004665c0(&r1, &fc0);
            if (f6c >= 40.0f)
            {
                if (f10c)
                    PlaceParticleEffect_00575b70(f10c, &s1.x);
                f6c = 0.0f;
            }
        }
        bool v2 = s2.valid;
        if (v2)
        {
            fdc.x = s2.x;
            fdc.z = s2.z;
            if (f80)
            {
                fd4.x = f84;
                fd4.z = f88;
            }
            else
                fd4 = fdc;
            f1c->v57(0x12, &fd4);
            r2.Union_004665c0(&r2, &ff8);
            if (f70 >= 40.0f)
            {
                if (f110)
                    PlaceParticleEffect_00575b70(f110, &s2.x);
                f70 = 0.0f;
            }
        }
        f8c += 8.0f;
        f6c += 8.0f;
        f70 += 8.0f;
        f74 = s1.valid;
        f78 = s1.x;
        f7c = s1.z;
        f80 = v2;
        f84 = s2.x;
        f88 = s2.z;
    }
    f1c->v78();
    if (r1.IsValid())
        f1c->v68(1, 1, &r1, 3);
    if (r2.IsValid())
        f1c->v68(1, 1, &r2, 3);
    return false;
}
#pragma code_seg()
// submitted: exp-f; model claude-opus-5-5
// improves: 00575DE0
