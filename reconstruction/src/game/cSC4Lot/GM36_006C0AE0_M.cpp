struct G36P { int a, b, c; G36P &operator=(const G36P &o); };
struct G36X { G36P p, q; int f18; unsigned char b1c, b1d, b1e, b1f; short s20, s22; int f24, f28; G36X &operator=(const G36X &o); };
#pragma code_seg(".text$006C0AE0")
G36X &G36X::operator=(const G36X &o)
{
    p = o.p;
    q = o.q;
    f18 = o.f18;
    b1c = o.b1c; b1d = o.b1d; b1e = o.b1e; b1f = o.b1f;
    s20 = o.s20; s22 = o.s22;
    f24 = o.f24; f28 = o.f28;
    return *this;
}
#pragma code_seg()
