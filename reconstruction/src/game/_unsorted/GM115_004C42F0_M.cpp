struct G115S_004C42F0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); 
 virtual bool Get(int k, int a, int b, void *p, int c, int d); };
extern G115S_004C42F0 *DAT_00b43d94;
bool __cdecl G115F_004C3CA0(int a, int b, int c);
#pragma code_seg(".text$004C42F0")
bool G115_004C42F0(int a, int b, int c, int d)
{
	if ((char)c) {
		c = 0;
		if (DAT_00b43d94->Get(d, 0, 0, &c, 0, 0))
			return G115F_004C3CA0(a, b, c);
		return 0;
	}
	return 1;
}
#pragma code_seg()
