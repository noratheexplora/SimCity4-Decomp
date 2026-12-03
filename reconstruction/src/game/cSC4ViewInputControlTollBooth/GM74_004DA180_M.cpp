struct G74V_R_004DA180 { virtual void s0(); virtual void s1(); virtual void Release(); };
struct G74V_Tb_004DA180 {
	char pad[0x28];
	G74V_R_004DA180* b;
	G74V_R_004DA180* a;
	void Base_005FAFC0();
	void Cleanup();
};
#pragma code_seg(".text$004DA180")
void G74V_Tb_004DA180::Cleanup()
{
	{ G74V_R_004DA180* o = a; if (o) o->Release(); }
	{ G74V_R_004DA180* o = b; if (o) o->Release(); }
	Base_005FAFC0();
}
#pragma code_seg()
