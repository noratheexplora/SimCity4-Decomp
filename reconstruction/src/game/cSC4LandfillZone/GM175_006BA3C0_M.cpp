struct G175_H_006BA3C0 { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); };
struct G175_Q_006BA3C0 {
	virtual void d0(); virtual void AddRef(); virtual void Release();
	virtual void d3(); virtual void d4(); virtual void d5();
	virtual G175_H_006BA3C0 *Holder();
	virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16(); virtual void d17(); virtual void d18(); virtual void d19(); virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23(); virtual void d24(); virtual void d25(); virtual void d26(); virtual void d27(); virtual void d28(); virtual void d29(); virtual void d30(); virtual void d31(); virtual void d32();
	virtual bool Find(G175_Q_006BA3C0 **out, int x, int y, unsigned id);
};
struct G175_C_006BA3C0 {
	virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16(); virtual void d17(); virtual void d18(); virtual void d19(); virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23(); virtual void d24(); virtual void d25(); virtual void d26(); virtual void d27(); virtual void d28(); virtual void d29(); virtual void d30(); virtual void d31(); virtual void d32(); virtual void d33();
	virtual G175_Q_006BA3C0 *Get();
};
extern G175_C_006BA3C0 *DAT_00b43cec;
extern long long DAT_00b490a8;
char G175_GetProp_006BA3C0(G175_H_006BA3C0 *h, unsigned id, long long *out);
struct G175_T_006BA3C0 { long long F(int x, int y); };
#pragma code_seg(".text$006BA3C0")
long long G175_T_006BA3C0::F(int x, int y)
{
	long long r = DAT_00b490a8;
	G175_Q_006BA3C0 *o = 0;
	G175_Q_006BA3C0 *c = DAT_00b43cec->Get();
	c->AddRef();
	if (c->Find(&o, x, y, 0x6a11bd2b)) {
		long long v = DAT_00b490a8;
		if (G175_GetProp_006BA3C0(o->Holder(), 0xea54d286, &v)) r = v;
		o->Release();
	}
	c->Release();
	return r;
}
#pragma code_seg()
