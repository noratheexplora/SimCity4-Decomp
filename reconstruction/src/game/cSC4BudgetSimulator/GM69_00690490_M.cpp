struct G69I_00690490 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6(); virtual void a7(); virtual void a8(); virtual void a9(); virtual void a10(); virtual void a11(); virtual void a12(); virtual void a13(); virtual void a14(); virtual void a15(); virtual void a16(); virtual void a17(); virtual void a18(); virtual void a19(); virtual void a20(); virtual void a21(); virtual void a22(); virtual void a23();
	virtual int Idx(); };
struct G69_00690490 {
	char p0[0x18]; G69I_00690490 *ctl; char p1[0x70-0x1c]; unsigned rate[12][32];
	char p2[0x820 - 0x70 - 12*128]; unsigned *tbl;
	void Reset();
};
#pragma code_seg(".text$00690490")
void G69_00690490::Reset()
{
	for (int i = 0; i < 12; ++i) rate[i][0] = tbl[ctl->Idx()];
}
#pragma code_seg()
