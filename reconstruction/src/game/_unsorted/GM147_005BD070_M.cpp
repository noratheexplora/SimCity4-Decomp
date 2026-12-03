struct G147A_005BD070 { virtual void v(); };
struct G147B_005BD070 {
	virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
	virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8();
	virtual void F24(); virtual void F28();
};
struct G147C_005BD070 {
	virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
	virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
	virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
	virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
	virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
	virtual void s25();
	virtual void F68(int a);
};
struct G147D_005BD070 { char pad[0xc]; unsigned flags; };
extern G147B_005BD070 *DAT_00b43d5c;
extern G147C_005BD070 *DAT_00b43dbc;
struct G147T_005BD070 {
	int p0, p1, p2;
	G147D_005BD070 *d;
	char pad[0x25 - 0x10];
	char started;
	char pad2[2];
	int f28, f2c;
	char pad3[0x40 - 0x30];
	char f40;
	void Start(int unused);
};
#pragma code_seg(".text$005BD070")
void G147T_005BD070::Start(int unused)
{
	G147B_005BD070 *p = DAT_00b43d5c;
	if (!started && p) {
		started = 1;
		f2c = 0;
		f40 = 0;
		if ((unsigned char)(d->flags >> 4) & 1) p->F24();
		if ((unsigned char)(d->flags >> 5) & 1) p->F28();
		if ((unsigned char)(d->flags >> 6) & 1) DAT_00b43dbc->F68(1);
		f28 = 0;
	}
}
#pragma code_seg()
