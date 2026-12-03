//@@block 005BCC80
struct U { virtual void v0_005BCC80(); virtual void AddRef(); virtual void Rel(); virtual void v3(); virtual void v4(); virtual void v5_005BCC80(); virtual void S6(int, int, int); };
struct Q_005BCC80 { virtual int S0(unsigned, U **); };
struct R_005BCC80 { virtual void v0_005BCC80(); virtual void v1_005BCC80(); virtual void v2_005BCC80(); virtual void v3(); virtual void v4(); virtual void v5_005BCC80(); virtual void v6_005BCC80(); virtual Q_005BCC80 *S7(unsigned); };
template <int N> struct Idx_005BCC80 {};
template <int N> struct Fill : Fill<N - 1> { virtual void f(Idx_005BCC80<N>) = 0; };
template <> struct Fill<0> {};
struct G_005BCC80 : Fill<72> { virtual R_005BCC80 *S72() = 0; };
extern G_005BCC80 *DAT_00b43cec_005BCC80;
struct C { char pad[0xc]; char *m; char pad2[0xc]; int a, b; };
struct SP_005BCC80_005BCC80 { U *p; SP_005BCC80_005BCC80() : p(0) {} ~SP_005BCC80_005BCC80() { if (p) p->Rel(); } };
inline U *Get_005BCC80_005BCC80(Q_005BCC80 *q)
{
	SP_005BCC80_005BCC80 u;
	q->S0(0x49b43f57, &u.p);
	U *r = u.p;
	if (r) r->AddRef();
	return r;
}
#pragma code_seg(".text$005BCC80")
void __fastcall F_005BCC80_005BCC80(C *c)
{
	R_005BCC80 *r = DAT_00b43cec_005BCC80->S72();
	if (r) {
		U *p = Get_005BCC80_005BCC80(r->S7(0x621cda33));
		if (p) {
			p->S6(c->a, c->b, *(int *)(c->m + 0x2c));
			p->Rel();
		}
	}
}



