struct G105_I_0073D7C0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8();
 virtual int Find(int a, int b); };
struct G105_S_0073D7C0 {
	char pad[0x14];
	G105_I_0073D7C0* idx;
	char* base;
	char* GetWaterVelocity(int a, int b);
};
#pragma code_seg(".text$0073D7C0")
char* G105_S_0073D7C0::GetWaterVelocity(int a, int b)
{
	return base + 0x10 + idx->Find(a, b) * 36;
}
#pragma code_seg()
