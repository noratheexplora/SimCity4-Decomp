struct G100T_004DC740 { char **rows; };
struct G100M_004DC740 {
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
	virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
	virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
	virtual G100T_004DC740 *GetTable();
};
struct G100Z_004DC740 { char pad[0x48]; G100M_004DC740 *m; int GetZoneType(int x, int y); };
#pragma code_seg(".text$004DC740")
int G100Z_004DC740::GetZoneType(int x, int y)
{
	return (signed char)m->GetTable()->rows[x * 3][y];
}
#pragma code_seg()
