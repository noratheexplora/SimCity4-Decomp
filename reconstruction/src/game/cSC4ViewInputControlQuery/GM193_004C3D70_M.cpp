struct G193O_004C3D70 { virtual void v0(); };
struct G193A_004C3D70 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual G193O_004C3D70 *s6(int a, int b, int c); };
struct G193B_004C3D70 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual bool s12(G193O_004C3D70 *o, int *x, int *z); };
struct G193C_004C3D70 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual G193B_004C3D70 *s76(); };
extern G193A_004C3D70 *DAT_00b43d08;
extern G193C_004C3D70 *DAT_00b43cec;
float __cdecl FUN_004c3b10(int x, int z);
bool __cdecl FUN_004c3ca0(int a, int b, float f);
struct G193_004C3D70 {
	static bool F(int a1, int a2, bool a3, int a4, int a5);
};
#pragma code_seg(".text$004C3D70")
bool G193_004C3D70::F(int a1, int a2, bool a3, int a4, int a5)
{
	if (a3) {
		G193O_004C3D70 *o = DAT_00b43d08->s6(a4, a5, 0);
		if (o) {
			int x;
			int z;
			if (DAT_00b43cec->s76()->s12(o, &x, &z)) {
				float y = FUN_004c3b10(x, z);
				return FUN_004c3ca0(a1, a2, y);
			}
		}
		return FUN_004c3ca0(a1, a2, 0.0f);
	}
	return true;
}
#pragma code_seg()
