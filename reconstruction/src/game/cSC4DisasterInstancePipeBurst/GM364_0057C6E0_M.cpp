#define D4(n) virtual void n##a(); virtual void n##b(); virtual void n##c(); virtual void n##d();
struct Obj0057_0057C6E0 { virtual bool QI(unsigned id, void **out); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual unsigned GetType(); };
struct P0057_0057C6E0 {
	virtual void p0(); virtual void p1(); virtual void Release();
	D4(a) D4(b) D4(c) D4(d) D4(e) D4(f) D4(g) D4(h) D4(i) D4(j) D4(k) D4(l) D4(m) D4(n)
	virtual void Get(int *x, int *y);
};
struct T0057_0057C6E0 {
	void Helper(int a, int b);
	void M(Obj0057_0057C6E0 *o);
};
#pragma code_seg(".text$0057C6E0")
void T0057_0057C6E0::M(Obj0057_0057C6E0 *o)
{
	if (o->GetType() == 0xc772bf98) {
		P0057_0057C6E0 *p;
		if (o->QI(0x49c05b9f, (void **)&p)) {
			int x, y;
			p->Get(&x, &y);
			Helper(x, y);
			p->Release();
		}
	}
}
#pragma code_seg()

