struct U_004393A0 { virtual void v0(); virtual void v1(); virtual void Rel(); };
struct V_004393A0 : U_004393A0 { virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); };
struct X_004393A0 { U_004393A0 *p; unsigned F(); };
struct Y_004393A0 { virtual char S0(unsigned, unsigned); };
template <int N> struct Idx_004393A0 {};
template <int N> struct Fill_004393A0 : Fill_004393A0<N - 1> { virtual void f(Idx_004393A0<N>) = 0; };
template <> struct Fill_004393A0<0> {};
struct Q_004393A0 { virtual void v0(); virtual void v1(); virtual void Rel(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual unsigned Type() = 0; virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual char S16() = 0; virtual void v17(); virtual void v18(); virtual void v19(); virtual Y_004393A0 *S20() = 0; };
struct O_004393A0 { virtual char QI(unsigned, Q_004393A0 **) = 0; virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual unsigned Type() = 0; };
#pragma code_seg(".text$004393A0")
bool __stdcall F_004393A0(O_004393A0 *o)
{
	bool r = false;
	if (o->Type() == 0xa9b6d7de) {
		Q_004393A0 *q = 0;
		if (o->QI(0xc9b6d7d6, &q)) {
			if (q->Type() && !q->S16()) {
				X_004393A0 x;
				x.p = 0;
				Y_004393A0 *y = q->S20();
				if (y) {
					if (y->S0(0xa1da42f, x.F())) r = true;
				}
				if (x.p) x.p->Rel();
			}
		}
		if (q) q->Rel();
	}
	return r;
}
