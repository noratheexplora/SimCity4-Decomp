struct I_598990_00598990 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void Do(unsigned x); };
#define VB_598990 (*(I_598990_00598990 ***)((char *)this - 0x30))
#define VE_598990 (*(I_598990_00598990 ***)((char *)this - 0x2c))
#define VA_598990 (*(unsigned **)((char *)this - 0x24))
struct Sub_598990_00598990 { void Run(); };
#pragma code_seg(".text$00598990")
void Sub_598990_00598990::Run()
{
	for (unsigned i = 0; i < (unsigned)(VE_598990 - VB_598990); i++)
		VB_598990[i]->Do(VA_598990[i]);
}
#pragma code_seg()

