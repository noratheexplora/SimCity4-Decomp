// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4DecalEffect_VT_00583480 {        // vtable 00a9ee78, 10 slots (OpenSC4 ABI tables)
    virtual int Start(int);   // +0x0
    virtual int Stop_00583480(int);   // +0x4
    virtual int IsStarted_00583480();   // +0x8
    virtual int SetTransforms_00583480(int, int);   // +0xc
    virtual int DebugDumpEdgeTypes_00583480(int);   // +0x10
    virtual int SetFloatParams_00583480(int, int, int);   // +0x14
    virtual int SetVoidParams_00583480(int, int, int);   // +0x18
    virtual int AddRef();   // +0x1c
    virtual int Release();   // +0x20
    virtual int Update_00583480(int);   // +0x24
};
struct cSC4EffectComponent_VT_00583480 {        // interface of cSC4DecalEffect, 12 slots (OpenSC4 ABI tables)
    virtual int Start_uint32_mode__00583480(int);   // +0x0
    virtual int Stop_uint32_mode__00583480(int);   // +0x4
    virtual int IsActive__AL__00583480();   // +0x8
    virtual int SetTransform_cS3DTransform_const__local__cS3DTransform_const__parent__00583480(int, int);   // +0xc
    virtual int Update_float_dtSeconds__00583480(int);   // +0x10
    virtual int SetParameter_uint32__float_const___uint32__00583480(int, int, int);   // +0x14
    virtual int SetParameter2_uint32__void_const___uint32__00583480(int, int, int);   // +0x18
    virtual int AddRef();   // +0x1c
    virtual int Release();   // +0x20
    virtual int Update_float_dt__SC4DrawContext___00583480(int, int);   // +0x24
    virtual int SetDescription();   // +0x28
    virtual int slot11_00583480();   // +0x2c
};
// ---- end generated types ----
//@@block 00583480
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Desc_3480_00583480 {
    unsigned flags; int p4[2]; float scale; int p10[15]; float f4c, f50, f54;
    Desc_3480_00583480& operator=(const Desc_3480_00583480& o);
    bool Bit4() const { return (flags >> 4) & 1; }
};
struct Tex_3480_00583480 { int Release(); };
struct Rnd_3480_00583480 { double RandomDoubleRangeUniform(double lo, double hi); };
extern Rnd_3480_00583480 g_rnd_3480_00583480;
struct Disp_3480_00583480 { V64 V16 V4 V4 V1 virtual float W(); virtual float H(); };
extern Disp_3480_00583480* g_disp_3480_00583480;
template <class T> __forceinline const T& Max_3480_00583480(const T& a, const T& b) { return a < b ? b : a; }
struct Eff_3480_00583480 {
    int p0[3];
    Desc_3480_00583480 d;
    int p64[32];
    struct XY_3480_00583480 { float x, y; void Zero() { x = 0.0f; y = 0.0f; } void Set(float a, float b) { y = b; x = a; } } xy;
    float ec, f0, f4, f8, fc, f100, f104, f108, f10c;
    unsigned char b110; char p111[7];
    float f118;
    struct TP_3480_00583480 {
        Tex_3480_00583480* p;
        void Reset() { Tex_3480_00583480* t = p; if (t) { p = 0; t->Release(); } }
    } tex;
    void SetDescription(const Desc_3480_00583480& nd);
};
#pragma code_seg(".text$00583480")
void Eff_3480_00583480::SetDescription(const Desc_3480_00583480& nd)
{
    d = nd;
    float kMin = 0.0001f;
    f118 = 1.0f / Max_3480_00583480(kMin, nd.scale);
    tex.Reset();
    f108 = 1.0f;
    f10c = 1.0f;
    f4 = (float)g_rnd_3480_00583480.RandomDoubleRangeUniform(1.0 - d.f4c, d.f4c + 1.0);
    f8 = (float)g_rnd_3480_00583480.RandomDoubleRangeUniform(1.0 - d.f50, d.f50 + 1.0);
    if (d.f54 > 0.0f) fc = (float)g_rnd_3480_00583480.RandomDoubleRangeUniform(-d.f54, d.f54);
    else fc = 1.0f;
    f100 = 1.0f;
    f104 = 1.0f;
    xy.Zero();
    ec = f8;
    f0 = 0.0f;
    b110 = 0;
    if (d.Bit4()) {
        b110 = 1;
        Disp_3480_00583480* p = g_disp_3480_00583480;
        xy.Set(p->W() * 0.5, p->H() * 0.5);
        ec = p->W();
    }
}
#pragma code_seg()












