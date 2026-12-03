struct G211_VB_00504E70 { virtual void v0(); virtual void v1(); virtual void Release(); };
struct G211_M_00504E70 : virtual G211_VB_00504E70 { virtual void mv(); int x; };
struct G211_R_00504E70 { virtual void v0(); virtual void v1(); virtual void Release(); };
struct G211_RH_00504E70 { G211_R_00504E70* p; void Rel() { if (p) p->Release(); } };
struct G211_S1_00504E70 { void Dtor_00504CF0(); };
struct G211_S2_00504E70 { void Dtor_004334B0(); };
struct G211_S3_00504E70 { void Dtor_00504D90(); };
struct G211_Base_00504E70 { void Dtor_00513E60(); };
struct G211_Veh_00504E70 {
	char pad0[0x1ec]; G211_RH_00504E70 r1ec; G211_RH_00504E70 r1f0;
	char pad1[0x204 - 0x1f4]; G211_S3_00504E70 s204;
	char pad2[0x22c - 0x205]; G211_S2_00504E70 s22c;
	char pad3[0x258 - 0x22d]; G211_M_00504E70* m258; G211_M_00504E70* m25c;
	char pad4[0x27c - 0x260]; G211_S1_00504E70 s27c;
	void Dtor_00504E70();
};
#pragma code_seg(".text$00504E70")
void G211_Veh_00504E70::Dtor_00504E70()
{
	s27c.Dtor_00504CF0();
	if (m25c) ((G211_VB_00504E70*)m25c)->Release();
	if (m258) ((G211_VB_00504E70*)m258)->Release();
	s22c.Dtor_004334B0();
	s204.Dtor_00504D90();
	r1f0.Rel();
	r1ec.Rel();
	((G211_Base_00504E70*)this)->Dtor_00513E60();
}
#pragma code_seg()
