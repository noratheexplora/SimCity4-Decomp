//@@block 00793DA0
#include <list>
struct Ref79_00793DA0 { virtual void s0_00793DA0(); virtual void AddRef(); virtual void Release(); };
struct Fld79_00793DA0 { virtual void s0_00793DA0(); virtual void s1(); virtual void s2(); virtual void s3_00793DA0(); virtual void s4_00793DA0(); virtual void s5_00793DA0(); virtual void s6_00793DA0();
    virtual void s7_00793DA0(); virtual void s8_00793DA0(); virtual void s9_00793DA0(); virtual void s10_00793DA0(); virtual void s11_00793DA0(); virtual void s12_00793DA0(); virtual void Set(int v);
    int d[4]; };
struct El79_00793DA0 {
    virtual void s0_00793DA0(); virtual void s1(); virtual void s2(); virtual void s3_00793DA0(); virtual void s4_00793DA0(); virtual void s5_00793DA0(); virtual void s6_00793DA0();
    virtual void s7_00793DA0(); virtual void s8_00793DA0(); virtual void s9_00793DA0(); virtual void s10_00793DA0(); virtual void s11_00793DA0(); virtual void s12_00793DA0(); virtual void Set(int v);
    int d[4];
    Fld79_00793DA0 a, b, c, e;
    bool f64;
    Ref79_00793DA0 *ref;
    bool f6c;
    El79_00793DA0();
    El79_00793DA0(const El79_00793DA0 &o);
    ~El79_00793DA0();
};
struct Q79_00793DA0 {
    int f0, f4;
    std::list<El79_00793DA0> items;
    int fc;
    void Add(int a, int b, int e, int c, bool f, Ref79_00793DA0 *r, int v, bool g, int last);
};
#pragma code_seg(".text$00793DA0")
void Q79_00793DA0::Add(int a, int b, int e, int c, bool f, Ref79_00793DA0 *r, int v, bool g, int last)
{
    items.push_back(El79_00793DA0());
    El79_00793DA0 &x = items.back();
    x.f64 = f;
    x.a.Set(a);
    x.b.Set(b);
    x.e.Set(c);
    x.c.Set(e);
    if (r != x.ref) {
        Ref79_00793DA0 *old = x.ref;
        if (r)
            r->AddRef();
        x.ref = r;
        if (old)
            old->Release();
    }
    x.Set(v);
    x.f6c = g;
    fc = last;
}
#pragma code_seg()



