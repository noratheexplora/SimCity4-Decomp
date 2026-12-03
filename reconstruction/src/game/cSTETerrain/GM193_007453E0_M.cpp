struct G193S_007453E0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void s8(int a); virtual void s9(int a); virtual void w10(); virtual void w11(); virtual void s12(int a); };
struct G193Ch_007453E0 {
	int vp; int a4; G193S_007453E0 *s; int d;
	G193Ch_007453E0 *FUN_005d9f00(int a, int b, unsigned c, unsigned d, int e);
	bool FUN_005d9670();
	void FUN_005d9d50();
};
struct G193_007453E0 {
	char pad[0x18];
	int m18;
	char pad2[0x38 - 0x1c];
	int m38;
	int m3c;
	char pad3[0x70 - 0x40];
	int m70, m74, m78;
	bool Save(int arg);
};
#pragma code_seg(".text$007453E0")
bool G193_007453E0::Save(int arg)
{
	G193Ch_007453E0 c;
	c.FUN_005d9f00(arg, 0x8a91e7e3, 0xe98f9525, 3, 2);
	if (c.FUN_005d9670()) {
		c.s->s9(m38);
		c.s->s9(m3c);
		c.s->s8(m18);
		c.s->s12(m70);
		c.s->s12(m74);
		c.s->s12(m78);
		c.FUN_005d9d50();
		return true;
	}
	c.FUN_005d9d50();
	return false;
}
#pragma code_seg()
