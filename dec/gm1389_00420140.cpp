struct S00420140 {
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
	virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
	virtual void v10(); virtual void Update(int);
	char pad[0x10 - 4 - 4 + 0]; int mode;
	void F(int m);
};
//@@block 00420140
struct S420b {
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
	virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
	virtual void v10(); virtual void Update(int);
	char pad[9]; unsigned char b0d; char pad2[2]; int mode; char pad3[0xcc - 0x14]; int fcc;
	void F(int m);
};
#pragma code_seg(".text$00420140")
void S420b::F(int m)
{
	int r;
	switch (m) {
	case 3: r = 0; break;
	case 5: r = 1; break;
	case 1: r = 2; break;
	case 0: r = 3; break;
	default: r = m; break;
	}
	if (mode != r) {
		mode = r;
		fcc = 0;
		Update(b0d);
	}
}
#pragma code_seg()



