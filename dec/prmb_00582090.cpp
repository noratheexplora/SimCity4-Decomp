// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4DecalEffect_VT {        // vtable 00a9ee78, 10 slots (OpenSC4 ABI tables)
    virtual int Start(int);   // +0x0
    virtual int Stop(int);   // +0x4
    virtual int IsStarted();   // +0x8
    virtual int SetTransforms(int, int);   // +0xc
    virtual int DebugDumpEdgeTypes(int);   // +0x10
    virtual int SetFloatParams(int, int, int);   // +0x14
    virtual int SetVoidParams(int, int, int);   // +0x18
    virtual int AddRef();   // +0x1c
    virtual int Release();   // +0x20
    virtual int Update(int);   // +0x24
};
struct cSC4EffectComponent_VT {        // interface of cSC4DecalEffect, 12 slots (OpenSC4 ABI tables)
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
//@@block 00582090
#undef VP_
#undef VP
#undef #undef V4
#undef V16
#undef V64
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
#undef M
#define M(T,o) (*(T*)((char*)s + (o)))
struct FV58 { float *b, *e, *c; };
struct V58 { float x, y, z; };
struct VV58 { V58 *b, *e, *c; };
struct Em58 {
    V4 virtual int A10(int, void *, float, float);
    V1 virtual int A18(int, void *, float, float);
    virtual int A1c(int, void *, float, float);
    V4 V1 virtual void Set(int, void *);
    virtual void Get(int, void *);
    V1 V1 virtual void SetSz(int, float);
    virtual void SetCol(int, V58 *);
    virtual void SetB(int, int);
    virtual void SetF(int, int);
};
struct Tv58 { V16 V1 V1 virtual Em58 *Make(int); };
Tv58 *FUN_00602160();
struct Rc58 { Em58 *p; void Set(Em58 *); };
struct Pm58 { int a, b, c, d; float e, f, g; int h, i; int _pad_prm[6]; };
__forceinline int Fl58(float f)
{
    float m = f - 0.5f + 12582912.0f;
    int i = *(int *)&m - 0x4b400000;
    int j = i + 1;
    if (f == (float)j) i = j;
    return i;
}
__forceinline float In58(FV58 *v, float t)
{
    float *p = v->b;
    unsigned n = (v->e - p) - 1;
    if (n == 0) return p[0];
    float f = (float)n * t;
    unsigned i = Fl58(f);
    float fr = f - (float)i;
    if (fr > 0.0f) return (p[i + 1] - p[i]) * fr + p[i];
    return p[i];
}
__forceinline void IV58(VV58 *v, float t, V58 *out)
{
    V58 *p = v->b;
    int n = (v->e - p) - 1;
    if (n == 0) {
        *out = p[0];
        return;
    }
    float f = (float)(unsigned)n * t;
    unsigned i = Fl58(f);
    float fr = f - (float)i;
    if (fr > 0.0f) {
        float ax = fr * p[i + 1].x, ay = fr * p[i + 1].y, az = fr * p[i + 1].z;
        float w = 1.0f - fr;
        float bx = w * p[i].x, by = w * p[i].y, bz = w * p[i].z;
        out->x = bx + ax;
        out->y = by + ay;
        out->z = bz + az;
    } else {
        *out = p[i];
    }
}
struct Bf58 { unsigned b0:1, b1:1, b2:1, b3:1, b4:1, b5:1, b6:1; };
#define F58 M(Bf58,0xc)
template <class T> inline T *W_addr(T &r) { return &r; }
#pragma code_seg(".text$00582090")

void __fastcall FUN_00582090(char *s, int, unsigned arg)
{
    if (M(char,8))
    {
        return;
    }
    {
        float t = 0.0;
        if (arg)
        {
            if (M(char,0x15) != 2)
            {
                if (M(char,0x15) == 3)
                {
                    t = 1.0f;
                }
            }
            else
            {
                return;
            }
        }
        Tv58 *tv = FUN_00602160();
        if (!tv)
        {
            return;
        }
        Rc58 *rc = (Rc58 *)(s + 0x120);
        if (!rc->p)
        {
            arg = (int)(M(unsigned,0xc));
            unsigned char b2 = (unsigned char)(arg >> 2);
            long md = ((unsigned char)(arg >> 6) & 1) ? (b2 & 1) : ((b2 & 1) | 2);
            Tv58 * c_51 = tv;
            rc->Set(c_51->Make(md));
            if (0 == rc->p)
            {
                return;
            }
        }
        Em58 *em = rc->p;
        float a = In58((FV58 *)(s + 0x28), t) * M(float,0xec);
        float b = In58((FV58 *)(s + 0x1c), t) * M(float,0xfc) + M(float,0xf0);
        long id;
        if ((unsigned char)(M(unsigned,0xc) >> 5) & 1)
        {
            id = em->A1c(M(int,0x10), s + 0xe4, a, b);
        }
        else
        {
            if (M(int,0x11c))
            {
                id = em->A10(M(int,0x11c), s + 0xe4, a, b);
            }
            else
            {
                id = em->A18(M(int,0x10), s + 0xe4, a, b);
            }
        }
        M(int,0x70) = id;
        if (!(id != -1))
        {
            return;
        }
        Pm58 P;
        P.a = 0;
        P.b = 0;
        Pm58 P_s1;
        rc->p->Get(id, &P_s1);
        P_s1.e = In58((FV58 *)(s + 0x4c), t) * M(float,0x104);
        if ((unsigned char)(M(unsigned,0xc) >> 3) & 1)
        {
            P_s1.f = M(float,0x100) * M(float,0x64);
            P_s1.g = P_s1.f * P_s1.e;
        }
        else
        {
            P_s1.f = 1.0f;
            P_s1.g = 1.0f;
        }
        P_s1.h = M(int,0x68);
        P_s1.i = M(int,0x6c);
        rc->p->Set(M(int,0x70), &P_s1);
        if ((unsigned char)(M(unsigned,0xc) >> 1) & 1)
        {
            rc->p->SetF(M(int,0x70), 1);
        }
        {
            Em58 *e2 = rc->p;
            float v = In58((FV58 *)(s + 0x34), t);
            e2->SetSz(M(int,0x70), M(float,0x108) * M(float,0xf4) * v);
        }
        V58 c;
        M(float,0x114) = t;
        IV58((VV58 *)(s + 0x40), t, &c);
        rc->p->SetCol(M(int,0x70), &c);
        rc->p->SetB(M(int,0x70), M(unsigned char,0x14));
    }
    M(char,8) = 1;
}
#pragma code_seg()
