struct G135O_004C89F0 {
	virtual void v0();
	virtual void v1();
	virtual void v2();
	virtual void v3();
	virtual void v4();
	virtual void v5();
	virtual void v6();
	virtual void v7();
	virtual void v8();
	virtual void v9();
	virtual void v10();
	virtual void v11();
	virtual void v12();
	virtual void v13();
	virtual void v14();
	virtual void v15();
	virtual void v16();
	virtual void v17();
	virtual void v18();
	virtual void v19();
	virtual void v20();
	virtual void v21();
	virtual void v22();
	virtual void v23();
	virtual void v24();
	virtual bool V25(int id, float *out);
};
extern G135O_004C89F0 *DAT_00b43d94;
bool __cdecl G135G_004C6CA0(int a, int b, int c);
#pragma code_seg(".text$004C89F0")
bool __cdecl G135F_004C89F0(int a, int b, bool flag, int id)
{
	if (flag) {
		float f = 0;
		if (DAT_00b43d94->V25(id, &f))
			return G135G_004C6CA0(a, b, (int)(f * 100.0f));
		return G135G_004C6CA0(a, b, 0);
	}
	return true;
}
#pragma code_seg()
