struct G71_I_007D29F0 { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void V(int a, int b, int c, int d); };
struct G71_007D29F0 {
	char pad[0x30]; G71_I_007D29F0 *p;
	void Draw(int a, int b, int c);
};
#pragma code_seg(".text$007D29F0")
void G71_007D29F0::Draw(int a, int b, int c)
{
	p->V(a, b, 3, c);
}
#pragma code_seg()
