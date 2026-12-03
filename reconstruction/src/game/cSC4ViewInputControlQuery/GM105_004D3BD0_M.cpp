typedef char (*G105_Fn_004D3BD0)(int, unsigned, int, int);
extern G105_Fn_004D3BD0 DAT_00a92488[];
struct G105_O_004D3BD0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void Reg(unsigned key, void* fn, int d); };
bool G105_EnumFunc_004D3BD0(int a, unsigned b, G105_O_004D3BD0* o, int d);
#pragma code_seg(".text$004D3BD0")
bool G105_EnumFunc_004D3BD0(int a, unsigned b, G105_O_004D3BD0* o, int d)
{
	if (b & 0x1000) {
		unsigned idx = b & 0xfff;
		if (a && d && idx < 0x7f && DAT_00a92488[idx] && DAT_00a92488[idx](a, b, 0, d))
			return true;
	}
	o->Reg(0x22ba0121, (void*)G105_EnumFunc_004D3BD0, d);
	return true;
}
#pragma code_seg()
