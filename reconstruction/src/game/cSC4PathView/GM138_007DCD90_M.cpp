struct G138D_007DCD90 { virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3(); virtual void p4(); virtual void p5(); virtual void p6(); virtual void p7(); virtual void p8(); virtual void p9(); virtual void v10(); void Reg(); };
struct G138C_007DCD90 { int p0, p1, p2; char p3[0x43c - 0xc]; char flag; };
struct G138W_007DCD90 { int p0, p1, p2; G138C_007DCD90 *c; };
struct G138S_007DCD90 {
	void F007d2b50(int a, int b, int c, int d, bool e, int f, int g, int h, int i, int j, int k, float l, int m, int n);
};
struct G138Q_007DCD90 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void Prep(); };
extern G138Q_007DCD90 *DAT_00b43dd0;
extern G138W_007DCD90 *DAT_00b43cc4;
struct G138_007DCD90 {
	char p0[0xc]; bool done; char p1[0x1c - 0xd]; G138S_007DCD90 s1; char p2[0x24 - 0x1c - 1]; G138S_007DCD90 s2;
	bool Init();
};
#pragma code_seg(".text$007DCD90")
bool G138_007DCD90::Init()
{
	if (!done) {
		if (DAT_00b43dd0) {
			DAT_00b43dd0->Prep();
			bool b = DAT_00b43cc4->c->flag == 0;
			s1.F007d2b50(1, 0, 0, 0, b, 0, 1, -1, 4, 5, -1, -1.0f, 1, -1);
			s2.F007d2b50(1, 0, 0, 0, b, 1, 1, -1, 4, 5, -1, -1.0f, 1, -1);
		}
		done = true;
	}
	return true;
}
#pragma code_seg()
