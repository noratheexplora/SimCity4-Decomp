//@@block 00509AB0
struct G336X_00509AB0 { virtual void r0(); virtual void r1(); virtual void Release();
 virtual void e3(); virtual void e4(); virtual void e5(); virtual void e6(); virtual void e7(); virtual void e8(); virtual void e9(); virtual void e10(); virtual void e11(); virtual void e12();
 virtual void Do(int r); };
struct G336Q_00509AB0 { virtual bool QI(unsigned id, void **out); };
struct G336S_00509AB0 {
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
	virtual int Map(int a);
	virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
	virtual G336Q_00509AB0 *Get(int x);
};
#pragma code_seg(".text$00509AB0")
bool G336Play_00509AB0(int a, int b, int c, G336S_00509AB0 *s)
{
	G336Q_00509AB0 *q = s->Get(s->Map(a));
	G336X_00509AB0 *x = 0;
	if (q) {
		if (q->QI(0xa9b40f05, (void **)&x))
			x->Do(1);
		if (x) x->Release();
	}
	return true;
}
#pragma code_seg()




