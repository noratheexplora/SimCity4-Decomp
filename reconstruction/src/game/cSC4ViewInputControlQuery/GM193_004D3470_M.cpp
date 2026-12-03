struct G193V3_004D3470 { int x, y, z; };
struct G193O_004D3470 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void s15(G193V3_004D3470 *p); };
struct G193A_004D3470 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual G193O_004D3470 *s14(int id); };
struct G193B_004D3470 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual void v90(); virtual void v91(); virtual void v92(); virtual void v93(); virtual void v94(); virtual void s95(int x, int z, int *b, int *a); };
extern G193A_004D3470 *DAT_00b43d08;
extern G193B_004D3470 *DAT_00b43cec;
void *__cdecl FUN_004d32d0(G193O_004D3470 *o);
void __cdecl FUN_00603040(void *dst, unsigned id, int v, int z);
struct G193_004D3470 {
	static void F(int a1, int (__cdecl *cb)(void *, int, int, int *), int *a3, void *a4);
};
#pragma code_seg(".text$004D3470")
void G193_004D3470::F(int a1, int (__cdecl *cb)(void *, int, int, int *), int *a3, void *a4)
{
	G193O_004D3470 *o = DAT_00b43d08->s14(a1);
	if (o) {
		G193V3_004D3470 p;
		o->s15(&p);
		int a;
		int b;
		int c;
		DAT_00b43cec->s95(p.x, p.z, &b, &a);
		void *t = FUN_004d32d0(o);
		if (t) {
			int idx = cb(t, b, a, &c);
			FUN_00603040(a4, 0xea5524eb, a3[idx], 0);
		}
	}
}
#pragma code_seg()
