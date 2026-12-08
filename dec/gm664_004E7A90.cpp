//@@block 004E7A90
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
#define M(T,o) (*(T*)((char*)this+(o)))
void* __cdecl op_new(unsigned n);
void __cdecl op_del(void* p);
void* __cdecl memmove_(void* d, const void* s, unsigned n);
struct Prop { V1 virtual void AddRef(); virtual void Release(); };
char __cdecl PStr(Prop* p, unsigned id, void* s);
char __cdecl PVec(Prop* p, unsigned id, void* v);
char __cdecl PU32(Prop* p, unsigned id, void* v);
char __cdecl PU8(Prop* p, unsigned id, void* v);
char __cdecl PF32(Prop* p, unsigned id, void* v);
struct Pt { float x, y; };
struct EaseS { void SetDelta(float a, float b); };
struct Curve { void SetData(void* v); char Read(void* k, unsigned id); };
struct PtVec {
    Pt* b; Pt* e; Pt* c;
    void Overflow(Pt* pos, const Pt* v, char* a, int n, int atEnd);
};
struct Key12 { unsigned t, g, i; };
struct ResI { V1 V1 virtual void Release(); V4 V1 virtual Prop* s7(); };
struct ResMgr { V1 V1 V1 virtual char s3(Key12*, unsigned, ResI**, int, int); };
extern ResMgr* g_b21950;
extern char* g_b43cc4;
struct RZS { void* v; char* b; char* e; char* c; int f; void Sprintf(const char* f, ...); };
extern void* vt_RZS;
struct StrV { V16 V4 V4 V1 V1 V1 virtual void Sprintf(const char* f, ...); };
struct STmp { void* a; char* b; char* e; char* c; STmp(const void* s); };
struct StdS { char* b; char* e; char* c; void assign(char* f, char* l, char* a); };
extern const char k_empty[];
struct IVec { char* b; char* e; char* c; };
__forceinline char* CopyT(char* f, char* l, char* r)
{
    int n;
    if (f == l) return r;
    n = l - f;
    memmove_(r, f, n);
    return r + n;
}
struct Layer { char ReadTuning(unsigned id); };
#pragma code_seg(".text$004E7A90")
char Layer::ReadTuning(unsigned id)
{
    EaseS* ease = &M(EaseS, 0xe8);
    StrV* name;
    unsigned char *p1e1, *p1e0;
    int *p1ec, *p1e8, *p1f0, *p34, *p38;
    float *p20, *p24, *p200;
    Curve *c1, *c2, *c3;
    PtVec v;
    Pt pt;
    char al;
    Key12 k;
    ResI* res;
    Prop* prop;
    IVec* iv;
    unsigned lo, hi;

    ease->SetDelta(100.0f, 4000.0f);
    name = &M(StrV, 0x188);
    name->Sprintf("Noname_0x%08x", id);
    p1e1 = &M(unsigned char, 0x1e1);
    *p1e1 = 0x1f;
    p1ec = &M(int, 0x1ec);
    *p1ec = 0x400;
    p1e8 = &M(int, 0x1e8);
    *p1e8 = 0x400;
    p20 = &M(float, 0x20);
    *p20 = 50.0f;
    p24 = &M(float, 0x24);
    *p24 = 50.0f;
    p1f0 = &M(int, 0x1f0);
    *p1f0 = 100;
    p34 = &M(int, 0x34);
    *p34 = 1;
    p38 = &M(int, 0x38);
    *p38 = 5;
    p200 = &M(float, 0x200);
    *p200 = 1.0f;
    p1e0 = &M(unsigned char, 0x1e0);
    *p1e0 = 0x1f;
    M(int, 0x204) = *(int*)(*(char**)(g_b43cc4 + 0x18) + 0x314);

    v.b = 0;
    v.e = 0;
    v.c = 0;
    pt.x = 0.0f;
    pt.y = 100.0f;
    v.Overflow(0, &pt, &al, 1, 1);

#define PUSHPT(X, Y) \
    pt.x = (X); pt.y = (Y); \
    if (v.e != v.c) { \
        if (v.e) { v.e->x = (X); v.e->y = (Y); } \
        v.e = v.e + 1; \
    } else { \
        v.Overflow(v.e, &pt, &al, 1, 1); \
    }

    PUSHPT(20.0f, 100.0f)
    c1 = &M(Curve, 0x1a0);
    c1->SetData(&v);
    v.e = v.b;
    PUSHPT(0.0f, 0.0f)
    PUSHPT(20.0f, 1024.0f)
    c2 = &M(Curve, 0x1b0);
    c2->SetData(&v);
    v.e = v.b;
    PUSHPT(0.0f, 1024.0f)
    PUSHPT(20.0f, 1024.0f)
    c3 = &M(Curve, 0x1c0);
    c3->SetData(&v);

    k.t = 0x6534284a;
    k.g = 0xca25875d;
    k.i = id;
    res = 0;
    if (!g_b21950->s3(&k, 0xa52160f5, &res, 0, 0)) {
        RZS s;
        char* m;
        s.b = 0;
        s.e = 0;
        s.c = 0;
        m = (char*)op_new(8);
        s.b = m;
        s.e = m;
        s.c = m + 8;
        *m = 0;
        s.v = &vt_RZS;
        s.f = 0;
        s.Sprintf("Error cSC4AudioAmbienceLayer::_ReadTuningValues : Failed to get resource (%08x)\n", id);
        s.v = &vt_RZS;
        if (s.b) op_del(s.b);
        if (res) res->Release();
        if (v.b) op_del(v.b);
        return 0;
    }
    prop = res->s7();
    if (prop) prop->AddRef();
    {
        STmp t(k_empty);
        StdS* d = &M(StdS, 0x18c);
        if ((void*)&t.b != (void*)d)
            d->assign(t.b, t.e, &al);
        if (t.b) op_del(t.b);
    }
    PStr(prop, 0x20, name);
    iv = &M(IVec, 0x1d4);
    iv->e = CopyT(iv->e, iv->e, iv->b);
    PVec(prop, 0xea3fbdd7, iv);
    iv = &M(IVec, 0x208);
    iv->e = CopyT(iv->e, iv->e, iv->b);
    PVec(prop, 0x2a3fbde1, iv);
    iv = &M(IVec, 0x224);
    iv->e = CopyT(iv->e, iv->e, iv->b);
    PVec(prop, 0x2a3fbde5, iv);
    iv = &M(IVec, 0x240);
    iv->e = CopyT(iv->e, iv->e, iv->b);
    PVec(prop, 0x0a410ba0, iv);
    M(int, 0x1d0) = 0;
    PU32(prop, 0x6a3fbdda, &M(int, 0x1d0));
    *p1e0 = 0;
    PU8(prop, 0x0a25896b, p1e0);
    *p1e1 = 0;
    PU8(prop, 0xaa3fbdde, p1e1);
    PU32(prop, 0xea3fc42a, p1ec);
    PU32(prop, 0xaa3fc48e, p1e8);
    PU32(prop, 0x6a3fc4c7, p1f0);
    PU32(prop, 0x8a552758, p34);
    PU32(prop, 0x8a70b1a2, p38);
    PF32(prop, 0x8a3fc5dd, p200);
    c1->Read(&k, 0xca4132e9);
    c2->Read(&k, 0x6a4132f3);
    c3->Read(&k, 0x6a4132f6);
    PF32(prop, 0x0a4168e1, p20);
    *p24 = *p20;
    PF32(prop, 0x0a56212a, p24);
    lo = 100;
    hi = 4000;
    PU32(prop, 0x8aa039b7, &lo);
    PU32(prop, 0x4aa03db1, &hi);
    ease->SetDelta((float)lo, (float)hi);
    if (prop) prop->Release();
    if (res) res->Release();
    if (v.b) op_del(v.b);
    return 1;
}
#pragma code_seg()

