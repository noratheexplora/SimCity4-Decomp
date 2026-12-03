//@@block 00426760
struct V3 { unsigned x, y, z; V3() {} V3(const V3 &o) : x(o.x), y(o.y), z(o.z) {} };
template <int N> struct Idx {};
template <class B, int N> struct FillB : FillB<B, N - 1> { virtual void f(Idx<N>) = 0; };
template <class B> struct FillB<B, 0> : B {};
struct Z {};
template <int N> struct Fill : FillB<Z, N> {};
struct Nd0 { virtual void v0(); virtual void AddRef(); virtual void Rel(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void S13(int) = 0; };
struct Nd : FillB<Nd0, 82> { virtual V3 S96(int) = 0; };
struct F3 { float x, y, z; };
struct Mgr : Fill<15> { virtual Nd *S15(int, F3 *, int, V3 *, int, int, int) = 0; };
struct Gl : Fill<44> { virtual Mgr *S44() = 0; };
extern Gl *DAT_00b43cec;
struct MySim_426760 { V3 F(); };
#pragma code_seg(".text$00426760")
V3 MySim_426760::F()
{
	V3 r;
	r.x = 0; r.y = 0; r.z = 0;
	Mgr *m = DAT_00b43cec->S44();
	if (m) {
		F3 p;
		p.x = 0; p.y = -100.0f; p.z = 0;
		Nd *n = m->S15(0x4149, &p, 2, &r, 0, 0xff, 0);
		if (n) {
			n->AddRef();
			r = n->S96(0);
			n->S13(1);
			n->Rel();
		}
	}
	return r;
}



