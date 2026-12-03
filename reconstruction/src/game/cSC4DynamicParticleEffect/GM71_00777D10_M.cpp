struct G71_J_00777D10 { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void Set(int a, void *b, int c); };
struct G71_I_00777D10 { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual G71_J_00777D10 *GetJ(); };
struct G71_00777D10 {
	char pad[0xc]; G71_I_00777D10 *p;
	void Run();
};
#pragma code_seg(".text$00777D10")
void G71_00777D10::Run()
{
	p->GetJ()->Set(0xf, p, 1);
}
#pragma code_seg()
