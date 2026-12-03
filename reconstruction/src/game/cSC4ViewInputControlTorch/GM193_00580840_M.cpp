struct G193I_00580840 { virtual void v0(); virtual void v1(); virtual void Release(); };
struct G193X_00580840 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void s6(void *p, int a); };
struct G193Sub_00580840 { void FUN_008905f0(); };
G193X_00580840 *FUN_00602600();
struct G193_00580840 {
	char pad[4];
	bool on;
	char pad2[0x28 - 5];
	int m28;
	G193I_00580840 *m2c;
	char pad3[0x68 - 0x30];
	G193Sub_00580840 sub;
	void FUN_005807f0();
	void FUN_00580550(unsigned id, int a, int b, int c);
	void FUN_005fafd0();
	bool Shutdown();
};
#pragma code_seg(".text$00580840")
bool G193_00580840::Shutdown()
{
	if (on) {
		sub.FUN_008905f0();
		FUN_005807f0();
		FUN_00580550(0x8a10611a, 0, 0, 0);
		if (m2c) { m2c->Release(); m2c = 0; }
		G193X_00580840 *x = FUN_00602600();
		if (x)
			x->s6(&m28, 0xc0);
		FUN_005fafd0();
	}
	return true;
}
#pragma code_seg()
