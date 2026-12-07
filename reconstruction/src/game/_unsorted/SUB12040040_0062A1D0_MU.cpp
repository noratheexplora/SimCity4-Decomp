//@@block 0062A1D0
struct T4_286_0062A1D0 { int a[3]; T4_286_0062A1D0(const T4_286_0062A1D0& o); };
struct T7_286_0062A1D0 { int a[3]; T7_286_0062A1D0(const T7_286_0062A1D0& o); };
struct U_286_0062A1D0 { int a[3]; U_286_0062A1D0(const U_286_0062A1D0& o); };
struct W_286_0062A1D0 { int a[3]; W_286_0062A1D0(const W_286_0062A1D0& o); };
struct Al286_0062A1D0 { Al286_0062A1D0() {} };
struct Px286_0062A1D0 { int v; Px286_0062A1D0(const Al286_0062A1D0&, int x) : v(x) {} };
struct Vb286_0062A1D0 { int s, f; Px286_0062A1D0 e; Vb286_0062A1D0(const Al286_0062A1D0& a) : s(0), f(0), e(a, 0) {} };
struct G_286_0062A1D0 { int x; Vb286_0062A1D0 v; int n; Al286_0062A1D0 get_allocator() const { return Al286_0062A1D0(); } void Cp_0062A1D0(const G_286_0062A1D0* o); G_286_0062A1D0(const G_286_0062A1D0& o) : v(o.get_allocator()), n(0) { Cp_0062A1D0(&o); } };
struct H_286_0062A1D0 { int x; Vb286_0062A1D0 v; int n; Al286_0062A1D0 get_allocator() const { return Al286_0062A1D0(); } void Cp_0062A1D0(const H_286_0062A1D0* o); H_286_0062A1D0(const H_286_0062A1D0& o) : v(o.get_allocator()), n(0) { Cp_0062A1D0(&o); } };
struct Str286_0062A1D0 { char s[0xc]; void Sub(const void* a, int b, int c, void* d); };
struct R286_0062A1D0 {
    void* vt; Str286_0062A1D0 s; int rc;
    R286_0062A1D0(const R286_0062A1D0& o) { const void* q = &o.vt; void* t; s.Sub(q ? (char*)q + 4 : 0, 0, -1, &t); vt = (void*)0xa80810; rc = 0; }
};
struct S286_0062A1D0_0062A1D0 {
    int f0; T4_286_0062A1D0 t4; int f10, f14, f18, f1c, f20, f24; T7_286_0062A1D0 t28; T7_286_0062A1D0 t34; int f40, f44; char f48; T7_286_0062A1D0 t4c;
    U_286_0062A1D0 u58; G_286_0062A1D0 g64; int f78, f7c; R286_0062A1D0 r80; int f94, f98;
    W_286_0062A1D0 w9c; int fa8, fac, fb0, fb4; W_286_0062A1D0 wb8; int fc4, fc8, fcc; H_286_0062A1D0 hd0;
    int fe4; char fe8, fe9; int fec, ff0, ff4, ff8;
    S286_0062A1D0_0062A1D0(const S286_0062A1D0_0062A1D0& o);
};
#pragma code_seg(".text$0062A1D0")
S286_0062A1D0_0062A1D0::S286_0062A1D0_0062A1D0(const S286_0062A1D0_0062A1D0& o)
    : f0(o.f0), t4(o.t4), f10(o.f10), f14(o.f14), f18(o.f18), f1c(o.f1c), f20(o.f20), f24(o.f24),
      t28(o.t28), t34(o.t34), f40(o.f40), f44(o.f44), f48(o.f48), t4c(o.t4c), u58(o.u58), g64(o.g64),
      f78(o.f78), f7c(o.f7c), r80(o.r80), f94(o.f94), f98(o.f98), w9c(o.w9c), fa8(o.fa8), fac(o.fac),
      fb0(o.fb0), fb4(o.fb4), wb8(o.wb8), fc4(o.fc4), fc8(o.fc8), fcc(o.fcc), hd0(o.hd0), fe4(o.fe4),
      fe8(o.fe8), fe9(o.fe9), fec(o.fec), ff0(o.ff0), ff4(o.ff4), ff8(o.ff8)
{
}
#pragma code_seg()
// submitted: wave22-b; model claude-opus-5-5
