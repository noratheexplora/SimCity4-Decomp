struct G336K_00698F50 { int a, b, c; };
struct G336H_00698F50 { int pad; void *b0, *e0; G336K_00698F50 *Idx(const unsigned long *k); };
extern G336H_00698F50 DAT_00b485b8;
struct G336R_00698F50 { virtual void r0(); virtual void r1(); virtual void Release(); virtual void r3(); virtual void r4(); virtual void r5(); virtual void r6(); virtual void Act(); };
struct G336G_00698F50 { virtual void a0(); virtual void a1(); virtual void a2(); virtual bool QI(int arg, unsigned id, G336R_00698F50 **out, int a, int b); };
extern G336G_00698F50 *DAT_00b43ca8;
#pragma code_seg(".text$00698F50")
bool G336F_00698F50(G336K_00698F50 *k)
{
	G336R_00698F50 *p;
	unsigned long key;
	if (DAT_00b43ca8->QI((int)k, 0xa52160f5, &p, 0, 0)) {
		p->Act();
		key = k->c;
		G336K_00698F50 *d = DAT_00b485b8.Idx(&key);
		*d = *k;
		p->Release();
	}
	return false;
}
#pragma code_seg()
