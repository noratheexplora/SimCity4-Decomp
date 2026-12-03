struct G42Y12 { int w[3]; G42Y12(const G42Y12 &o); };
struct G42Z {
    int x, y; G42Y12 s1; G42Y12 s2; int p, q;
    G42Z(const G42Z &o);
};
#pragma code_seg(".text$00587920")
G42Z::G42Z(const G42Z &o) : x(o.x), y(o.y), s1(o.s1), s2(o.s2), p(o.p), q(o.q) {}
#pragma code_seg()
