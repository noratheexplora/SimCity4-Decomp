struct G78H_0056D4D0 { void Do_0056CFE0(void *, void *); };
struct G78S_0056D4D0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual G78H_0056D4D0 *V46(); };
extern G78S_0056D4D0 *DAT_00b43cec;
struct G78_0056D4D0 {
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void V30(int, int);
	char pad[0x24c - 4]; void *p; char pad2[0x274 - 0x250]; char f274; char pad3[0x2b0 - 0x275]; char f2b0;
	void Run();
};
#pragma code_seg(".text$0056D4D0")
void G78_0056D4D0::Run()
{
	if (p && f274) {
		f2b0 = 0;
		G78H_0056D4D0 *h = DAT_00b43cec->V46();
		if (h) {
			h->Do_0056CFE0(p, this);
			f274 = 0;
			V30(0x10000000, 0);
		}
	}
}
#pragma code_seg()
