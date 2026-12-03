struct G42Y12_00713F90 { int w[3]; G42Y12_00713F90(const G42Y12_00713F90 &o); };
struct G42Z2 {
    unsigned short a, b, c, d; int e; G42Y12_00713F90 s1; G42Y12_00713F90 s2; unsigned short f, g, h, i;
    G42Z2(const G42Z2 &o);
};
#pragma code_seg(".text$00713F90")
G42Z2::G42Z2(const G42Z2 &o) : a(o.a), b(o.b), c(o.c), d(o.d), e(o.e), s1(o.s1), s2(o.s2), f(o.f), g(o.g), h(o.h), i(o.i) {}
#pragma code_seg()
