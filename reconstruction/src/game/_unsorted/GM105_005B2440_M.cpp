struct G105_R_005B2440 { virtual void v0(); virtual void v1(); virtual void Release(); };
struct G105_O_005B2440 { void Clear_005b1c80(); };
struct G105_P_005B2440 {
	char pad[0x20];
	G105_O_005B2440* o;
	char pad2[0x1e8 - 0x24];
	G105_R_005B2440* r1;
	G105_R_005B2440* r2;
	bool Base_005b9cc0();
	bool Shutdown();
};
#pragma code_seg(".text$005B2440")
bool G105_P_005B2440::Shutdown()
{
	G105_R_005B2440* p = r2;
	if (p) { r2 = 0; p->Release(); }
	G105_O_005B2440* q = o;
	if (q) { o = 0; q->Clear_005b1c80(); }
	p = r1;
	if (p) { r1 = 0; p->Release(); }
	return Base_005b9cc0();
}
#pragma code_seg()
