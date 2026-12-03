struct G71_S_005F82E0 { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void Set(int a); };
struct G71_005F82E0 {
	char pad[0x6c]; G71_S_005F82E0 s;
	void M_5F8190();
	void SetText(int a);
};
#pragma code_seg(".text$005F82E0")
void G71_005F82E0::SetText(int a)
{
	s.Set(a);
	M_5F8190();
}
#pragma code_seg()
