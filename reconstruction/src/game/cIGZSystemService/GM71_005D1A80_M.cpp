struct G71_I_005D1A80 { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16(); virtual bool V(int a); };
struct G71_005D1A80 {
	char pad[4]; bool f; G71_I_005D1A80 *p;
	bool Run(int a);
};
#pragma code_seg(".text$005D1A80")
bool G71_005D1A80::Run(int a)
{
	f = f && p->V(a);
	return f;
}
#pragma code_seg()
