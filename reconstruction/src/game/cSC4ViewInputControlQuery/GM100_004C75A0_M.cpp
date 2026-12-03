struct G100S_004C75A0 {
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
	virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
	virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
	virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
	virtual int Get(int id);
};
extern G100S_004C75A0 *DAT_00b43d98;
extern const float DAT_00a9095c;
bool __cdecl G100G_004C6BF0(int a, int b, int c);
#pragma code_seg(".text$004C75A0")
bool __cdecl G100F_004C75A0(int a, int b, bool flag, int id)
{
	if (flag) {
		int v = DAT_00b43d98->Get(id);
		return G100G_004C6BF0(a, b, (int)((float)v * DAT_00a9095c));
	}
	return true;
}
#pragma code_seg()
