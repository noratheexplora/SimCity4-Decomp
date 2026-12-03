struct G71_I_00654260 { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void V(); };
extern G71_I_00654260 *DAT_00b43dd0;
struct G71_X_00654260 {
	int a, b;
	void M_7D2B50(int p1, int p2, int p3, int p4, int p5, int p6, int p7, int p8, int p9, int p10, int p11, float p12, int p13, int p14);
};
extern G71_X_00654260 DAT_00b46854, DAT_00b4685c, DAT_00b46864;
#pragma code_seg(".text$00654260")
void __cdecl G71_00654260()
{
	if (DAT_00b43dd0) {
		DAT_00b43dd0->V();
	DAT_00b46854.M_7D2B50(1, 1, 1, 0, 0, 1, 0, 3, -1, -1, -1, -1.0f, 1, -1);
	DAT_00b4685c.M_7D2B50(1, 1, 1, 0, 1, 1, 0, 3, 4, 5, -1, -1.0f, 1, -1);
	DAT_00b46864.M_7D2B50(1, 1, 1, 0, 1, 0, 0, 3, 4, 5, -1, -1.0f, 1, -1);
	}
}
#pragma code_seg()
