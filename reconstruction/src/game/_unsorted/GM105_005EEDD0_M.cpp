struct G105_R_005EEDD0 { virtual void v0(); virtual void v1(); virtual void Release(); };
struct G105_Y_005EEDD0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void Rm(G105_R_005EEDD0* p); };
struct G105_Mg_005EEDD0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual G105_Y_005EEDD0* Get(); };
extern G105_Mg_005EEDD0* DAT_00b43cec;
struct G105_Sb_005EEDD0 { void Dtor_009128bf(); };
struct G105_It_005EEDD0 { char pad[8]; G105_Sb_005EEDD0 a; char pad2[0x18 - 8 - 1]; G105_Sb_005EEDD0 b; };
void G105_Free_005e5620(G105_It_005EEDD0* p);
struct G105_C_005EEDD0 {
 virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual bool Active();
	char pad[0x4c - 4];
	G105_It_005EEDD0* it;
	char pad2[0x60 - 0x50];
	G105_R_005EEDD0* r;
	void Base_005e8980();
	bool Shutdown();
};
#pragma code_seg(".text$005EEDD0")
bool G105_C_005EEDD0::Shutdown()
{
	if (Active()) {
		if (r) {
			G105_Y_005EEDD0* y = DAT_00b43cec->Get();
			if (y) y->Rm(r);
			G105_R_005EEDD0* p = r;
			if (p) { r = 0; p->Release(); }
		}
		G105_It_005EEDD0* t = it;
		if (t) {
			t->b.Dtor_009128bf();
			t->a.Dtor_009128bf();
			G105_Free_005e5620(t);
			it = 0;
		}
		Base_005e8980();
	}
	return true;
}
#pragma code_seg()
