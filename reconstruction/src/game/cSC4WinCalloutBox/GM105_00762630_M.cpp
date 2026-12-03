struct G105_R_00762630 { virtual void v0(); virtual void v1(); virtual void Release(); };
struct G105_K_00762630 {
	char pad[0xd8];
	G105_R_00762630* r1;
	G105_R_00762630* r2;
	bool F0099bc31_00762630();
	bool F0099d2fe_00762630();
	bool Shutdown();
};
#pragma code_seg(".text$00762630")
bool G105_K_00762630::Shutdown()
{
	if (F0099bc31_00762630()) {
		G105_R_00762630* p = r1;
		if (p) { r1 = 0; p->Release(); }
		p = r2;
		if (p) { r2 = 0; p->Release(); }
		return F0099d2fe_00762630();
	}
	return true;
}
#pragma code_seg()
