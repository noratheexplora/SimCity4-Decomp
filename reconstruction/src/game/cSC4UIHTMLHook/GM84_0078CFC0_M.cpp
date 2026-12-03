typedef unsigned int u32;
struct G84P_Sa_0078CFC0 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual int Create(u32 clsid, u32 iid, void *out); };
G84P_Sa_0078CFC0 *__cdecl G84P_GetSrv_008793EC();
struct G84P_Rf_0078CFC0 { virtual void f0(); virtual void AddRef(); virtual void Release(); };
struct G84P_Hold_0078CFC0 { G84P_Rf_0078CFC0 *p; void Dtor_004495C0(); };
struct G84P_0078CFC0 { char pad[4]; G84P_Rf_0078CFC0 *obj; bool M(); };
#pragma code_seg(".text$0078CFC0")
bool G84P_0078CFC0::M()
{
	G84P_Hold_0078CFC0 loc;
	loc.p = 0;
	G84P_Sa_0078CFC0 *s = G84P_GetSrv_008793EC();
	if (s) s->Create(0x056b906e, 0x656b8efc, &loc);
	G84P_Rf_0078CFC0 *q = loc.p;
	G84P_Rf_0078CFC0 *old = obj;
	if (q != old) {
		if (q) q->AddRef();
		obj = q;
		if (old) old->Release();
	}
	loc.Dtor_004495C0();
	return true;
}
#pragma code_seg()
