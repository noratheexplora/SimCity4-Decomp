//@@block 007E3650
extern "C" void* FUN_009eeb70(void*, const void*, unsigned);
extern "C" int FUN_009f0543(int);
extern "C" void* PTR_PTR_00abb660[];
extern "C" void* PTR_FUN_00abb6a8[];
extern "C" void* PTR_FUN_00abb6c0[];
template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
struct Str { char* b; char* e; char* c; };
struct E20 { int a; Str s; W_prmw<int> x; char pad[0xc]; };
struct E28 { int a; Str s; W_prmw<int> x; char pad[0x14]; };
struct V20 { E20* b; E20* e; E20* c; void FUN_007e3550(unsigned); };
struct V28 { E28* b; E28* e; E28* c; void FUN_007e35d0(unsigned); };
struct Props { int d[0x14]; void FUN_007e3210(); };
struct Unk { void** vt; int rc; void FUN_0090da1e(); };
extern "C" E20* DAT_00b4e3a4;
extern "C" E20* DAT_00b4e3a8;
extern "C" E28* DAT_00b4e3b0;
extern "C" E28* DAT_00b4e3b4;
extern "C" E28* DAT_00b4e3bc;
extern "C" E28* DAT_00b4e3c0;
extern "C" E20* FUN_007de810(E20*, E20*, E20*, char*, int);
extern "C" void FUN_007de170(E20*, E20*, char*);
extern "C" E28* FUN_007de8b0(E28*, E28*, E28*, char*, int);
extern "C" void FUN_007de1b0(E28*, E28*, char*);
extern "C" void FUN_007ddf80(Str*, void*);
__forceinline const unsigned& mnu(const unsigned& a, const unsigned& b) { return b < a ? b : a; }
__forceinline void eraseFirst(Str* s, const unsigned& one) {
    char* b = s->b;
    char* e = s->e;
    unsigned len = e - b;
    char* p = b + mnu(one, len);
    if (b != p) {
        unsigned n = e - p + 1;
        if (n)
            FUN_009eeb70(b, p, n);
        s->e += b - p;
    }
}
__forceinline void lower(Str* s) {
    char* end = s->e;
    char* r = s->b;
    char* w = r;
    if (r != end) {
        do {
            *w = (char)FUN_009f0543(*r);
            ++r;
            ++w;
        } while (r != end);
    }
}
struct RP {
    void** vt;
    Unk unk;
    V20 v0;
    V28 v1;
    V28 v2;
    RP* Ctor();
};
#pragma code_seg(".text$007E3650")
RP* RP::Ctor()
{
    char al;
    vt = PTR_PTR_00abb660;
    vt = PTR_FUN_00abb6c0;
    unk.FUN_0090da1e();
    void** *ps_vt = &unk.vt;
    *ps_vt = PTR_FUN_00abb6a8;
    v0.b = 0;
    v0.e = 0;
    v0.c = 0;
    V20 c_108 = v0;
    V20* a = &v0;
    V28 c_148 = v1;
    V28* c = &v1;
    c->b = 0;
    c->e = 0;
    c->c = 0;
    V28* d = &v2;
    d->b = 0;
    d->e = 0;
    d->c = 0;
    Props p;
    p.FUN_007e3210();
    a->FUN_007e3550(DAT_00b4e3a8 - DAT_00b4e3a4);
    FUN_007de810(DAT_00b4e3a4, DAT_00b4e3a8, a->b, &al, 0);
    char* a_47 = &al;
    E20* r0 = FUN_007de810(DAT_00b4e3a8, DAT_00b4e3a8, DAT_00b4e3a4, a_47, 0);
    FUN_007de170(r0, DAT_00b4e3a8, &al);
    DAT_00b4e3a8 = r0;
    c->FUN_007e35d0(DAT_00b4e3b4 - DAT_00b4e3b0);
    char* a_100 = &al;
    FUN_007de8b0(DAT_00b4e3b0, DAT_00b4e3b4, c->b, a_100, 0);
    E28* r1 = FUN_007de8b0(DAT_00b4e3b4, DAT_00b4e3b4, DAT_00b4e3b0, &al, 0);
    FUN_007de1b0(r1, DAT_00b4e3b4, &al);
    DAT_00b4e3b4 = r1;
    d->FUN_007e35d0(DAT_00b4e3c0 - DAT_00b4e3bc);
    FUN_007de8b0(DAT_00b4e3bc, DAT_00b4e3c0, (d->b), &al, 0);
    E28* r2 = FUN_007de8b0(DAT_00b4e3c0, DAT_00b4e3c0, DAT_00b4e3bc, &al, 0);
    FUN_007de1b0(r2, DAT_00b4e3c0, &al);
    E28* c_58 = *(E28* *)&r2;
    DAT_00b4e3c0 = c_58;
    unsigned i = 0;
    if (i < (unsigned)(a->e - a->b))
    {
        unsigned one = 1;
        do
        {
            Str* s = &(*(E20* volatile*)&a->b)[i].s;
            eraseFirst(s, one);
            FUN_007ddf80(s, &a->b[i].x);
            lower(s);
            ++i;
        }
        while (i < (unsigned)(a->e - a->b));
    }
    i = 0;
    if (i < (unsigned)(c->e - c->b))
    {
        unsigned one = 1;
        do
        {
            Str* s = &(*(E28* volatile*)&c->b)[i].s;
            eraseFirst(s, one);
            FUN_007ddf80(s, &c->b[i].x);
            lower(s);
            ++i;
        }
        while (i < (unsigned)(c->e - c->b));
    }
    i = 0;
    if (i >= (unsigned)(d->e - d->b))
    {
        return this;
    }
    unsigned one = 1;
    do
    {
        {
            Str* s = &(*(E28* volatile*)&d->b)[i].s;
            eraseFirst(s, one);
            FUN_007ddf80(s, &d->b[i].x);
            lower(s);
        }
        ++i;
    }
    while (i < (unsigned)(d->e - d->b));
    return this;
}
#pragma code_seg()
