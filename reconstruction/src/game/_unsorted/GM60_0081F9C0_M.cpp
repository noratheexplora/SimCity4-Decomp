struct G60_B_0081F9C0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
virtual void M(int a, void *b); };
struct G60_C_0081F9C0 : G60_B_0081F9C0 { int f4; char f8; void G60_0081F9C0(int a); };
#pragma code_seg(".text$0081F9C0")
void G60_C_0081F9C0::G60_0081F9C0(int a)
{
	M(a, &f8);
}
#pragma code_seg()
