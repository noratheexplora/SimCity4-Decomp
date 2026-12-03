struct G60_Sub_00579190 { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void M(); };
struct G60_00579190 { int f0; int f4; G60_Sub_00579190 f8; void Run(); void T_0090D997(); };
#pragma code_seg(".text$00579190")
void G60_00579190::Run()
{
	if (f4 == 1)
		f8.M();
	T_0090D997();
}
#pragma code_seg()
