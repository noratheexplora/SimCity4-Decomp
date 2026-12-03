struct G162O_004D8130 { virtual void v0(); virtual void v1(); virtual void Release(); };
struct G162C_004D8130 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void M6(int a); virtual void M7(int a); };
struct G162Sw_004D8130 {
	virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
	virtual void Get(unsigned a, unsigned b, void *out);
};
struct G162Ms_004D8130 { virtual void m0(); virtual void m1(); virtual void m2(); virtual void m3(); virtual void m4(); virtual void m5(); virtual void M6(void *l, unsigned id); };
struct G162P_004D8130 { G162Ms_004D8130 *p; void Dtor_004d7b60(); };
G162Sw_004D8130 *__cdecl G162F_008793ec();
struct G162T_004D8130 {
	char pad0[4]; bool on; char pad1[0x28 - 5]; char l28[4]; int mode; G162C_004D8130 *ctl;
	char pad2[0x7c - 0x34]; G162O_004D8130 *clip;
	void SetSel_004d7fc0(int a);
	void Base_005fafd0();
	bool Shutdown();
};
#pragma code_seg(".text$004D8130")
bool G162T_004D8130::Shutdown()
{
	if (on) {
		if (mode == 3) {
			ctl->M7(0);
			ctl->M6(1);
		}
		SetSel_004d7fc0(0);
		if (clip) { G162O_004D8130 *c = clip; clip = 0; c->Release(); }
		G162P_004D8130 b;
		b.p = 0;
		G162Sw_004D8130 *w = G162F_008793ec();
		if (w) w->Get(0x64063387, 0xc1085722, &b);
		if (b.p) b.p->M6(l28, 0xbe10a20);
		Base_005fafd0();
		b.Dtor_004d7b60();
	}
	return true;
}
#pragma code_seg()
