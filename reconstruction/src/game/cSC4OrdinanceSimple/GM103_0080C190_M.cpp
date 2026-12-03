struct G103I_Ref_0080C190 { virtual void s0(); virtual void s1(); virtual void Release(); };
struct G103I_Base0080C190_0080C190 { void Shutdown(); };
struct G103I_0080C190 : G103I_Base0080C190_0080C190 {
	char pad[0xa0 - sizeof(void*) * 0];
	G103I_Ref_0080C190 *a0;
	G103I_Ref_0080C190 *a4;
	void Shutdown();
};
#pragma code_seg(".text$0080C190")
void G103I_0080C190::Shutdown()
{
	if (a4) {
		G103I_Ref_0080C190 *p = a4;
		a4 = 0;
		p->Release();
	}
	if (a0) {
		G103I_Ref_0080C190 *p = a0;
		a0 = 0;
		p->Release();
	}
	G103I_Base0080C190_0080C190::Shutdown();
}
#pragma code_seg()
