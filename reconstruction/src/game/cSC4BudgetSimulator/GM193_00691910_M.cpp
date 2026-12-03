struct G193E_00691910 { int a; int b; int c, d, e, f, g, h; };
struct G193Q_00691910 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void s13(int a, int b); };
struct G193P_00691910 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual G193Q_00691910 *s20(int a); };
struct G193V_00691910 {
	G193E_00691910 *b; G193E_00691910 *e; G193E_00691910 *c;
	G193V_00691910() { b = 0; e = 0; c = 0; }
	~G193V_00691910() { if (b) FUN_0090cf63(b); }
	static void FUN_0090cf63(void *p);
};
struct G193_00691910 {
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual G193P_00691910 *s28(int id);
	virtual void w29(); virtual void w30(); virtual void w31(); virtual void w32(); virtual void w33(); virtual void w34(); virtual void w35(); virtual void w36(); virtual void w37(); virtual void w38(); virtual void w39(); virtual void w40(); virtual void w41(); virtual void w42(); virtual void w43(); virtual void w44(); virtual void w45(); virtual void w46(); virtual void w47(); virtual void w48(); virtual void w49(); virtual bool s50(int a, G193V_00691910 *v);
	void Add(int a, unsigned idx);
};
#pragma code_seg(".text$00691910")
void G193_00691910::Add(int a, unsigned idx)
{
	G193V_00691910 v;
	if (s50(a, &v)) {
		if (idx < (unsigned)(v.e - v.b)) {
			G193E_00691910 *el = &v.b[idx];
			G193P_00691910 *p = s28(el->a);
			if (p) {
				G193Q_00691910 *q = p->s20(el->b);
				if (q)
					q->s13(el->e, el->f);
			}
		}
	}
}
#pragma code_seg()
