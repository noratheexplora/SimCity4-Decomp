struct K331_004B82A0 {
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual bool Q();
	bool init; int pad1; unsigned a, b; char pad2[0x24]; bool c, d;
	void A(); void B(); void C(); bool F();
};
#pragma code_seg(".text$004B82A0")
bool K331_004B82A0::F()
{
	if (!init) {
		a = 0x48e2a1f8; b = 0xc2a676ac; c = 0;
		A(); B();
		d = Q();
		if (!d) C();
	}
	return 1;
}
#pragma code_seg()
