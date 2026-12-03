//@@block 005B08A0
extern float DAT_00b22d54;
struct G321P { float u, v; G321P(float a, float b) : u(a), v(b) {} };
struct G321A { float x; G321P y;
  G321A() : x(DAT_00b22d54), y(DAT_00b22d54, DAT_00b22d54) {} };
struct G321E { G321A a0, a1; unsigned z0, z1;
  G321E() { z0 = 0; z1 = 0; } };
G321E *__cdecl G321G(G321E *a, G321E *b, G321E *c, const unsigned *p, int z);
struct G321C {
	G321E *b, *e;
	void Fill(G321E *pos, unsigned n, const G321E *v);
	void F(unsigned n);
};
#pragma code_seg(".text$005B08A0")
void G321C::F(unsigned n)
{
    G321E v;
    if (!(n >= (unsigned)(e - b)))
    {
        G321E * a_15 = b + n;
        e = G321G(e, e, a_15, &n, 0);
        return;
    }
    Fill(e, n - (e - b), &v);
}
#pragma code_seg()




