// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4GeometrySourcedParticlesEffect_VT_005AB190 {        // vtable 00aa0b40, 17 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int slot1_005AB190();   // +0x4
    virtual int slot2_005AB190();   // +0x8
    virtual int slot3_005AB190(int);   // +0xc
    virtual int Init();   // +0x10
    virtual int Shutdown();   // +0x14
    virtual int Start();   // +0x18
    virtual int slot7_005AB190();   // +0x1c
    virtual int Stop_005AB190(int, int);   // +0x20
    virtual int IsInDelayedStop_005AB190();   // +0x24
    virtual int FinalRelease_005AB190();   // +0x28
    virtual int AddParticle_005AB190(int);   // +0x2c
    virtual int RemoveParticle_005AB190(int);   // +0x30
    virtual int GetName_005AB190();   // +0x34
    virtual int GetContext_005AB190();   // +0x38
    virtual int CreateParticle_005AB190();   // +0x3c
    virtual int DestroyParticle_005AB190(int);   // +0x40
};
// ---- end generated types ----
//@@block 005AB190
extern "C" void *__cdecl memset(void *, int, unsigned int);
#pragma intrinsic(memset)
struct PDesc_005AB190 {
    char p0[8]; unsigned char flags; char p9[0x14 - 9]; float life; char p18[0xd0 - 0x18];
    int geom; unsigned char drawMode; char pd5[0xf0 - 0xd5]; float radius;
    void AddRef();
    void Release();
};
struct V3_005AB190_005AB190;
extern V3_005AB190_005AB190 DAT_00b0a580_005AB190;
template<class T> __forceinline const T &MaxT_005AB190(const T &a, const T &b) { return a < b ? b : a; }
struct V3_005AB190_005AB190 { float x, y, z;
    V3_005AB190_005AB190 &operator=(const V3_005AB190_005AB190 &o) { x = o.x; y = o.y; z = o.z; return *this; } };
struct A9_005AB190_005AB190 { int a[9];
    void Clear() { a[0] = 0; a[1] = 0; a[2] = 0; a[3] = 0; a[4] = 0; a[5] = 0; a[6] = 0; a[7] = 0; a[8] = 0; } };
#pragma pack(push, 4)
struct GSPEffect_005AB190 {
    char p0[0x24]; PDesc_005AB190 *desc; char p28[0x88 - 0x28]; int i88; char p8c[0xb4 - 0x8c];
    V3_005AB190_005AB190 vb4; char pc0[0x130 - 0xc0]; double d130; char p138[0x194 - 0x138];
    A9_005AB190_005AB190 a194; char p1b8[0x1cc - 0x1b8]; float f1cc, f1d0; V3_005AB190_005AB190 v1d4;
    char p1e0[0x21a - 0x1e0]; unsigned char b21a; char p21b[0x22c - 0x21b]; unsigned char b22c;
    char p22d[0x258 - 0x22d]; unsigned char b258; char p259[3]; V3_005AB190_005AB190 v25c; float f268;
    void SetDrawMode_005AB190(int m);
    void SetGeometrySource_005AB190(int g);
    void SetDescription(PDesc_005AB190 *d);
};
#pragma pack(pop)
#pragma code_seg(".text$005AB190")
void GSPEffect_005AB190::SetDescription(PDesc_005AB190 *d)
{
    if (d->flags & 1)
    {
        PDesc_005AB190 *old = desc;
        if (d != old)
        {
            d->AddRef();
            desc = d;
            if (old)
            {
                old->Release();
            }
        }
        b21a = 0;
        SetDrawMode_005AB190(desc->drawMode);
        float lo = 1e-06f;
        const float &l = MaxT_005AB190(lo, desc->life);
        d130 = 1.0f / l;
        i88 = -1;
        f1cc = 1.0f;
        f1d0 = 1.0f;
        v1d4 = DAT_00b0a580_005AB190;
        b258 = 0;
        b22c = 0;
        a194.Clear();
        float r = desc->radius;
        f268 = r * r * 1024.0f;
        int g = d->geom;
        if (g != 0 && g != -1)
        {
            SetGeometrySource_005AB190(g);
            v25c = vb4;
        }
    }
}
#pragma code_seg()




