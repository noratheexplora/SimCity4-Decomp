struct G139M_004D1230 { int p0, p1, p2; void F4cdf00(const G139M_004D1230 &s); };
struct G139W_004D1230 { int x, y, z; };
struct G139P_004D1230 {
    int a, b; short c; char d; G139M_004D1230 m; char e; int f; G139W_004D1230 w; int pad; int g, h, i, j;
    G139P_004D1230(const G139P_004D1230 &s);
};
#pragma code_seg(".text$004D1230")
G139P_004D1230::G139P_004D1230(const G139P_004D1230 &s)
{
    a = s.a; b = s.b; c = s.c; d = s.d;
    m.F4cdf00(s.m);
    e = s.e; f = s.f;
    w = s.w;
    g = s.g; h = s.h; i = s.i; j = s.j;
}
#pragma code_seg()
