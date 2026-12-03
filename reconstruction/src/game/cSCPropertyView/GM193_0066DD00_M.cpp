struct G193Q_0066DD00 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void s55(char *a1, char *a2, char *b, char *c); virtual void w56(); virtual void w57(); virtual void w58(); virtual void w59(); virtual void w60(); virtual void w61(); virtual void w62(); virtual void w63(); virtual void w64(); virtual void w65(); virtual void w66(); virtual void w67(); virtual void w68(); virtual void w69(); virtual void w70(); virtual void w71(); virtual void w72(); virtual void w73(); virtual void w74(); virtual void w75(); virtual void w76(); virtual void w77(); virtual void w78(); virtual void w79(); virtual void w80(); virtual void w81(); virtual void w82(); virtual void w83(); virtual void w84(); virtual void w85(); virtual void w86(); virtual void w87(); virtual void w88(); virtual void w89(); virtual void w90(); virtual void w91(); virtual void w92(); virtual void w93(); virtual void w94(); virtual void w95(); virtual void w96(); virtual void w97(); virtual void w98(); virtual void w99(); virtual void w100(); virtual void w101(); virtual void w102(); virtual void w103(); virtual void w104(); virtual void w105(); virtual void s106(int b);
	virtual void x107(); virtual int s108(int a, int b, int c); };
struct G193W_0066DD00 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void s14(G193Q_0066DD00 *q); };
struct G193P_0066DD00 { virtual void v0(); virtual void v1(); virtual unsigned Release(); virtual G193Q_0066DD00 *s3();
	virtual void u4(); virtual void u5(); virtual void s6(int a, int b); };
struct G193G_0066DD00 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual G193P_0066DD00 *s18(int a, int b, int c, int d, int e, int f); };
G193G_0066DD00 *FUN_00913c72();
struct G193_0066DD00 {
	static void F(char *a1, char *a2, G193W_0066DD00 *a3, int a4, int a5, int a6, int a7);
};
#pragma code_seg(".text$0066DD00")
void G193_0066DD00::F(char *a1, char *a2, G193W_0066DD00 *a3, int a4, int a5, int a6, int a7)
{
	G193P_0066DD00 *p = FUN_00913c72()->s18(a4, 2, a5, a6, 1, a7);
	if (p) {
	G193Q_0066DD00 *q = p->s3();
	int h = q->s108(0xe0, 0xe0, 0xe0);
	p->s6(1, 1);
	p->s6(2, 1);
	q->s106(h);
	q->s55(a1, a2, a1 + 0x30, a2 + 0x14);
	a3->s14(q);
	p->Release();
	}
}
#pragma code_seg()
