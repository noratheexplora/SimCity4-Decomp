struct G147X_00509BD0 { virtual void Release0(); virtual void v1(); virtual void Release();
 virtual void e3(); virtual void e4(); virtual void e5(); virtual void e6(); virtual void e7(); virtual void e8(); virtual void e9(); virtual void e10(); virtual void e11(); virtual void e12(); virtual void e13(); virtual void e14(); virtual void e15(); virtual void e16(); virtual void e17(); virtual void e18(); virtual void e19(); virtual void e20(); virtual void e21(); virtual void e22(); virtual void e23(); virtual void e24(); virtual void e25(); virtual void e26(); virtual void e27(); virtual void e28(); virtual void e29(); virtual void e30(); virtual void e31(); virtual void e32(); virtual void e33(); virtual void e34(); virtual void e35(); virtual void e36(); virtual void e37(); virtual void e38(); virtual void e39(); virtual void e40(); virtual void e41(); virtual void e42(); virtual void e43(); virtual void e44(); virtual void e45(); virtual void e46(); virtual void e47(); virtual void e48(); virtual void e49(); virtual void e50(); virtual void e51(); virtual void e52(); virtual void e53(); virtual void e54(); virtual void e55(); virtual void e56(); virtual void e57(); virtual void e58(); virtual void e59(); virtual void e60();
 virtual void Do(int r); };
struct G147Q_00509BD0 { virtual bool QI(unsigned id, void **out); };
struct G147S_00509BD0 {
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
	virtual int Map(int a);
	virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
	virtual G147Q_00509BD0 *Get(int x);
};
struct G147C_00509BD0 {
	virtual void c0(); virtual void c1(); virtual void c2(); virtual void c3(); virtual void c4();
	virtual int Arg(int i);
	virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9();
	virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15();
	virtual void d16(); virtual void d17(); virtual void d18(); virtual void d19(); virtual void d20(); virtual void d21();
	virtual void d22(); virtual void d23(); virtual void d24(); virtual void d25(); virtual void d26(); virtual void d27();
	virtual void d28(); virtual void d29(); virtual void d30(); virtual void d31(); virtual void d32(); virtual void d33();
	virtual void d34(); virtual void d35(); virtual void d36(); virtual void d37(); virtual void d38(); virtual void d39();
	virtual void d40(); virtual void d41(); virtual void d42(); virtual void d43(); virtual void d44(); virtual void d45();
	virtual void d46(); virtual void d47(); virtual void d48(); virtual void d49(); virtual void d50(); virtual void d51();
	virtual void d52(); virtual void d53(); virtual void d54(); virtual void d55(); virtual void d56(); virtual void d57();
	virtual void d58(); virtual void d59(); virtual void d60();
};
int __cdecl G147Fn_0051d120(int a);
#pragma code_seg(".text$00509BD0")
bool G147Play_00509BD0(int a, G147C_00509BD0 *ctx, int unused, G147S_00509BD0 *s)
{
	G147Q_00509BD0 *q = s->Get(s->Map(a));
	G147X_00509BD0 *x = 0;
	if (q) {
		if (q->QI(0xa9b40f05, (void **)&x)) {
			int r = G147Fn_0051d120(ctx->Arg(0));
			if (r) x->Do(r);
		}
		if (x) x->Release();
	}
	return true;
}
#pragma code_seg()
