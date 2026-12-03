struct G63H_004BAF00 {
	virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3();
	virtual void V4(int x);
};
struct G63B_004BAF00 { void Base_00648EF0(); };
struct G63O_004BAF00 : G63B_004BAF00 {
	char pad[0xa0 - 1]; G63H_004BAF00 *h;
	void F();
};
#pragma code_seg(".text$004BAF00")
void G63O_004BAF00::F()
{
	G63H_004BAF00 *p = h; if (p) p->V4(0);
	Base_00648EF0();
}
#pragma code_seg()
