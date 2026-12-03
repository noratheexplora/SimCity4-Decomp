#define FLD(t, o) (*(t *)((char *)this + (o)))
struct Q331_007C01D0 { virtual void v0(); virtual void v1(); virtual void R(); };
extern Q331_007C01D0 *g331;
struct M331_007C01D0 { void A(); void B(); void D(); };
#pragma code_seg(".text$007C01D0")
void M331_007C01D0::D()
{
	FLD(unsigned, 0) = 0xaba770;
	FLD(unsigned, 0xd8) = 0xaba740;
	FLD(unsigned, 0xfc) = 0xaba700;
	if (g331) { g331->R(); g331 = 0; }
	A();
	B();
}
#pragma code_seg()
