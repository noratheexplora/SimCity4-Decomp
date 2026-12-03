struct G105_R_00504E30 { virtual void v0(); virtual void v1(); virtual void Release(); };
struct G105_A_00504E30 { void Dtor_004334b0(); };
struct G105_B_00504E30 { void Dtor_00504d90(); };
struct G105_Ped_00504E30 {
	char pad[0x1ec];
	G105_R_00504E30* r1;
	G105_R_00504E30* r2;
	char pad2[0x204 - 0x1f4];
	G105_B_00504E30 b;
	char pad3[0x22c - 0x205];
	G105_A_00504E30 a;
	void Dtor_00513e60();
	~G105_Ped_00504E30();
};
#pragma code_seg(".text$00504E30")
G105_Ped_00504E30::~G105_Ped_00504E30()
{
	a.Dtor_004334b0();
	b.Dtor_00504d90();
	G105_R_00504E30* p2 = r2; if (p2) p2->Release();
	G105_R_00504E30* p1 = r1; if (p1) p1->Release();
	Dtor_00513e60();
}
#pragma code_seg()
