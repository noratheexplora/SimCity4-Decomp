struct G193R_007BEDD0 {
	virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3(); virtual void p4();
	virtual void Reg(void *p, unsigned id);
};
extern G193R_007BEDD0 *DAT_00b43ccc;
struct G193D_007BEDD0;
struct G193A_007BEDD0 { virtual void a0(); };
struct G193B_007BEDD0 {
	virtual void b0();
	bool FUN_0099bc31();
	void FUN_0099c2c3();
	bool Init();
};
struct G193D_007BEDD0 : G193A_007BEDD0, G193B_007BEDD0 {
	char pad[0xd8 - 4];
	int f;
};
void FUN_00913c72();
#pragma code_seg(".text$007BEDD0")
bool G193B_007BEDD0::Init()
{
	if (!FUN_0099bc31()) {
		FUN_0099c2c3();
		FUN_00913c72();
		G193R_007BEDD0 *r = DAT_00b43ccc;
		if (r) {
			G193D_007BEDD0 *d = (G193D_007BEDD0 *)((char *)this - 4);
			r->Reg(d ? (char *)this + 0xd8 : 0, 0x89efa536);
			r->Reg(d ? (char *)this + 0xd8 : 0, 0x66956814);
		}
	}
	return true;
}
#pragma code_seg()
