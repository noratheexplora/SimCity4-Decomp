//@@block 004C4C90
struct G193U_004C4C90 {
	virtual bool Q(unsigned id, void **out);
};
struct G193O_004C4C90 {
	virtual void v0(); virtual void v1(); virtual void Release();
	virtual G193U_004C4C90 *s3();
};
struct G193C_004C4C90 {
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64();
	virtual bool s65(int a, int b, int c, G193O_004C4C90 **out);
};
extern G193C_004C4C90 *DAT_00b43dd0;
struct G193_004C4C90 {
	static bool Pick(int a1, int a2, unsigned *out, int a4);
};
#pragma code_seg(".text$004C4C90")
bool G193_004C4C90::Pick(int a1, int a2, unsigned *out, int a4)
{
	bool r = false;
	*out = 0;
	G193C_004C4C90 *g = DAT_00b43dd0;
	if (g) {
		G193O_004C4C90 *o;
		if (g->s65(a1, a2, a4, (o = 0, &o))) {
			void *loc;
			G193U_004C4C90 *u = o->s3();
			if (u && u->Q(0x26bb767e, &loc)) {
				*out = (unsigned)loc;
				r = true;
			}
			o->Release();
		}
	}
	return r;
}
#pragma code_seg()




