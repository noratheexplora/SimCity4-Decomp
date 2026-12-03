// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4DecalEffect_VT_00582920 {        // vtable 00a9ee78, 10 slots (OpenSC4 ABI tables)
    virtual int Start(int);   // +0x0
    virtual int Stop_00582920(int);   // +0x4
    virtual int IsStarted_00582920();   // +0x8
    virtual int SetTransforms_00582920(int, int);   // +0xc
    virtual int DebugDumpEdgeTypes_00582920(int);   // +0x10
    virtual int SetFloatParams_00582920(int, int, int);   // +0x14
    virtual int SetVoidParams_00582920(int, int, int);   // +0x18
    virtual int AddRef();   // +0x1c
    virtual int Release();   // +0x20
    virtual int Update_00582920(int);   // +0x24
};
struct cSC4EffectComponent_VT_00582920 {        // interface of cSC4DecalEffect, 12 slots (OpenSC4 ABI tables)
    virtual int Start_uint32_mode__00582920(int);   // +0x0
    virtual int Stop_uint32_mode__00582920(int);   // +0x4
    virtual int IsActive__AL__00582920();   // +0x8
    virtual int SetTransform_cS3DTransform_const__local__cS3DTransform_const__parent__00582920(int, int);   // +0xc
    virtual int Update_float_dtSeconds__00582920(int);   // +0x10
    virtual int SetParameter_uint32__float_const___uint32__00582920(int, int, int);   // +0x14
    virtual int SetParameter2_uint32__void_const___uint32__00582920(int, int, int);   // +0x18
    virtual int AddRef();   // +0x1c
    virtual int Release();   // +0x20
    virtual int Update_float_dt__SC4DrawContext___00582920(int, int);   // +0x24
    virtual int SetDescription_00582920();   // +0x28
    virtual int slot11_00582920();   // +0x2c
};
// ---- end generated types ----
//@@block 00582920
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
#define M(T,o) (*(T*)((char*)this+(o)))

struct V3_2920_00582920 {
    float x, y, z;
    __forceinline V3_2920_00582920() {}
    __forceinline V3_2920_00582920(float a, float b, float c) : x(a), y(b), z(c) {}
    __forceinline V3_2920_00582920 operator+(const V3_2920_00582920& o) const { return V3_2920_00582920(x + o.x, y + o.y, z + o.z); }
    __forceinline V3_2920_00582920 operator*(float s) const { return V3_2920_00582920(x * s, y * s, z * s); }
};
struct FV_2920_00582920 { float* b; float* e; float* c; };
struct V3V_2920_00582920 {
    V3_2920_00582920* b; V3_2920_00582920* e; V3_2920_00582920* c;
    __forceinline unsigned size() const { return e - b; }
};
struct Params_2920_00582920 { float a, b, c, d, e, f, g; int h, i; };

__forceinline int RoundDown_2920_00582920(float f)
{
    float t = (f - 0.5f) + 12582912.0f;
    int i = *(int*)&t - 0x4b400000;
    int j = i + 1;
    if (f == (float)j)
        i = j;
    return i;
}

__forceinline float Sample_2920_00582920(const FV_2920_00582920& v, float t)
{
    unsigned n = (unsigned)(v.e - v.b) - 1;
    if (n == 0)
        return v.b[0];
    float f = (float)n * t;
    int i = RoundDown_2920_00582920(f);
    float frac = f - (float)(unsigned)i;
    if (frac > 0.0f)
        return (v.b[i + 1] - v.b[i]) * frac + v.b[i];
    return v.b[i];
}

__forceinline V3_2920_00582920 SampleV3_2920_00582920(const V3V_2920_00582920& v, float t)
{
    unsigned n = (unsigned)(v.e - v.b) - 1;
    if (n == 0)
        return v.b[0];
    float f = (float)n * t;
    int i = RoundDown_2920_00582920(f);
    float frac = f - (float)(unsigned)i;
    if (frac > 0.0f)
        { V3_2920_00582920 hi = v.b[i + 1] * frac; return v.b[i] * (1.0f - frac) + hi; }
    return v.b[i];
}

struct Snd_2920_00582920 {
    V4 V4 V4 V1
    virtual void vf13(int, Params_2920_00582920*);
    V1 V1 V1
    virtual void vf17(int, float);
    virtual void vf18(int, V3_2920_00582920*);
};

struct Effect_2920_00582920 {
    V1
    virtual void vf1_00582920(int);
    void Tick(float dt);
};

#pragma code_seg(".text$00582920")
void Effect_2920_00582920::Tick(float dt)
{
    int h = M(int,0x70);
    if (h != -1)
    {
        float t = (M(float,0x114) += dt) * M(float,0x118);
        char mode = M(char,0x15);
        if (mode == 1)
        {
            t = t - (float)RoundDown_2920_00582920(t);
        }
        else
        {
            if (t > 1.0)
            {
                if (mode == 2)
                {
                    vf1_00582920(0);
                    return;
                }
                t = 1.0f;
            }
        }
        unsigned fl = M(unsigned,0xc);
        if ((unsigned char)(fl >> 6) & 1)
        {
            Snd_2920_00582920* s = M(Snd_2920_00582920*,0x120);
            s->vf17(h, M(float,0x108) * M(float,0xf4) * Sample_2920_00582920(M(FV_2920_00582920,0x34), t));
            return;
        }
        {
            Params_2920_00582920 p;
            p.a = M(float,0xe4);
            p.b = M(float,0xe8);
            p.c = M(float,0x10c) * M(float,0xec) * Sample_2920_00582920(M(FV_2920_00582920,0x28), t);
            p.d = Sample_2920_00582920(M(FV_2920_00582920,0x1c), t) * M(float,0xfc) + M(float,0xf0);
            p.e = Sample_2920_00582920(M(FV_2920_00582920,0x4c), t) * M(float,0x104);
            if ((unsigned char)(fl >> 3) & 1)
            {
                p.f = M(float,0x100) * M(float,0x64);
                p.g = p.f * p.e;
            }
            else
            {
                p.f = 1.0f;
                p.g = 1.0f;
            }
            p.h = M(int,0x68);
            p.i = M(int,0x6c);
            M(Snd_2920_00582920*,0x120)->vf13(h, &p);
        }
        {
            Snd_2920_00582920* s = M(Snd_2920_00582920*,0x120);
            s->vf17(M(int,0x70), M(float,0x108) * M(float,0xf4) * Sample_2920_00582920(M(FV_2920_00582920,0x34), t));
        }
        V3V_2920_00582920& vv = M(V3V_2920_00582920,0x40);
        if ((unsigned)((M(int,0x44) - M(int,0x40)) / 12) > 1)
        {
            Snd_2920_00582920* s = M(Snd_2920_00582920*,0x120);
            V3_2920_00582920 pt = SampleV3_2920_00582920(vv, t);
            s->vf18(M(int,0x70), &pt);
        }
    }
    else
    {
        return;
    }
}
#pragma code_seg()










