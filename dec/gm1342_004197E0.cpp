//@@block 004197E0
struct G87_U_00418A80 { virtual bool QI(unsigned iid, void **out); virtual void AddRef(); virtual void Release(); };
struct G87_Msg_00418A80 {
	G87_Msg_00418A80();
	virtual void v0(); virtual void AddRef(); virtual void Release(); virtual void v3(); virtual void v4();
	virtual void SetType(unsigned t);
	virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
	virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32();
	virtual void SetVoid(G87_U_00418A80 *p);
	char pad[0x28];
};
struct G87_MS_00418A80 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void Send(G87_Msg_00418A80 *m); virtual void Post(G87_Msg_00418A80 *m, int x); };
extern G87_MS_00418A80 *g_MsgServ_00B43CCC;
struct G87_Ref_00418A80 { G87_Msg_00418A80 *p; G87_Ref_00418A80(G87_Msg_00418A80 *q) : p(q) { if (q) ((G87_U_00418A80 *)q)->AddRef(); } };
#pragma code_seg(".text$00418A80")
static __declspec(noinline) void sNotify_00418A80(G87_U_00418A80 *obj, bool post, unsigned type)
{
	G87_U_00418A80 *p = 0;
	if (!obj || obj->QI(1, (void **)&p)) {
		G87_Ref_00418A80 m(new G87_Msg_00418A80);
		m.p->SetType(type);
		m.p->SetVoid(p);
		if (post) g_MsgServ_00B43CCC->Post(m.p, 0);
		else g_MsgServ_00B43CCC->Send(m.p);
		m.p->Release();
	}
	if (p) p->Release();
}
#pragma code_seg()
struct G87_A_004197E0 {
	virtual void v0(); virtual void AddRef_004197E0(); virtual void Release_004197E0(); virtual void v3(); virtual void v4();
	virtual int GetId_004197E0();
};
struct G87_Map_004197E0 { G87_A_004197E0 **Op_00419640(int *key); };
struct G87_Mgr_004197E0 {
	char pad[0x4c];
	G87_Map_004197E0 map;
	bool Add_004197E0(G87_A_004197E0 *a);
};
#pragma code_seg(".text$004197E0")
bool G87_Mgr_004197E0::Add_004197E0(G87_A_004197E0 *a)
{
	if (a) {
		int id = a->GetId_004197E0();
		G87_A_004197E0 **slot = map.Op_00419640(&id);
		G87_A_004197E0 *o = *slot;
		if (a != o) {
			a->AddRef_004197E0();
			*slot = a;
			if (o) o->Release_004197E0();
		}
		sNotify_00418A80((G87_U_00418A80 *)a, true, 0x8a09fa6a);
	}
	return true;
}
#pragma code_seg()




