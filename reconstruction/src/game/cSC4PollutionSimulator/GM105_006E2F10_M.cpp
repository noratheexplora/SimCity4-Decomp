struct G105_G_006E2F10 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual short Get(int a, int b); };
struct G105_P_006E2F10 {
	char pad[0x54];
	G105_G_006E2F10* grid;
	void GetWaterValue(int a, int b, int* out);
};
#pragma code_seg(".text$006E2F10")
void G105_P_006E2F10::GetWaterValue(int a, int b, int* out)
{
	*out = grid->Get(a, b);
}
#pragma code_seg()
