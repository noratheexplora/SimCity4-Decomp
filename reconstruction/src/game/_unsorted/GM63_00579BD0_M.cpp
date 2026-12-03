struct G63P_00579BD0 {
	virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3();
	virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7();
	virtual void V8(int x);
	int Look_00579A20(int x);
};
struct G63S_00579BD0 {
	char pad[8];
	void F(int x);
};
#pragma code_seg(".text$00579BD0")
void G63S_00579BD0::F(int x)
{
	G63P_00579BD0 *p = (G63P_00579BD0 *)((char *)this - 8);
	p->V8(p->Look_00579A20(x));
}
#pragma code_seg()
