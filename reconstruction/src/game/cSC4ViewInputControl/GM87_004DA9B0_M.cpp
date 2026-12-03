struct G87_W_004DA9B0 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void Set_004DA9B0(int x); virtual bool Chk_004DA9B0(); };
struct G87_Ctl_004DA9B0 { virtual void c0(); virtual void c1(); virtual void c2(); virtual void c3(); virtual void c4(); virtual void c5(); virtual void c6(); virtual void c7(); virtual void c8(); virtual void c9(); virtual void c10(); virtual void c11(); virtual void c12(); virtual void c13(); virtual void c14(); virtual void c15(); virtual void c16(); virtual void c17(); virtual void c18(); virtual void c19(); virtual void c20(); virtual void c21(); virtual void c22(); virtual void c23(); virtual void c24(); virtual void c25(); virtual void c26(); virtual void c27(); virtual void c28(); virtual void c29(); virtual void c30(); virtual void c31(); virtual void c32(); virtual void c33(); virtual void c34(); virtual void c35(); virtual void c36(); virtual void c37(); virtual void c38(); virtual void c39(); virtual void c40(); virtual void Cmd_004DA9B0(unsigned id); virtual void d0(); virtual void d1(); virtual void Fin_004DA9B0(int x); };
struct G87_H_004DA9B0 { void Reset_005FB2D0(int x); };
struct G87_C_004DA9B0 {
	char pad[0x1c]; G87_Ctl_004DA9B0 *ctl;
	char pad2[0x54]; char *b; char *e; char pad3[0x14];
	G87_H_004DA9B0 h; G87_W_004DA9B0 *w;
	void Base_005FB150();
	bool Exit_004DA9B0();
};
#pragma code_seg(".text$004DA9B0")
bool G87_C_004DA9B0::Exit_004DA9B0()
{
	Base_005FB150();
	if (w && w->Chk_004DA9B0())
		w->Set_004DA9B0(0);
	h.Reset_005FB2D0(0);
	if (b != e) {
		*b = 0;
		e = b;
	}
	ctl->Cmd_004DA9B0(0xa9c87cf4);
	ctl->Fin_004DA9B0(0);
	return true;
}
#pragma code_seg()
