struct G25R { virtual void v0(); virtual void AddRef(); };
struct G25P { G25R *p; G25P(const G25P &o) { p = o.p; if (p) p->AddRef(); } };
struct G25M { int a, b, c; G25M(const G25M &); };
struct G25T {
    G25P p; G25M m; int f10, f14, f18, f1c, f20, f24; char f28; int f2c; char f30, f31;
    G25T(const G25T &o);
};
#pragma code_seg(".text$0056D8B0")
G25T::G25T(const G25T &o)
    : p(o.p), m(o.m)
{
    f10 = o.f10; f14 = o.f14; f18 = o.f18; f1c = o.f1c; f20 = o.f20; f24 = o.f24;
    f28 = o.f28; f2c = o.f2c; f30 = o.f30; f31 = o.f31;
}
#pragma code_seg()
