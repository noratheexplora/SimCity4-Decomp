struct G135S_00745560 { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7();
	virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void W(int v); };
struct G135O_00745560 {
	int a; int b; G135S_00745560 *s; int d;
	G135O_00745560 *Ctor_005D9F00(int x, unsigned id1, unsigned id2, int p, int q);
	bool Ok_005D9670();
	void Dtor_005D9D50();
};
struct G135E_00745560 { int v; char pad[0x20]; };
struct G135C_00745560 {
	char pad[0x5c];
	unsigned n;
	char pad2[0x0c];
	G135E_00745560 *arr;
	bool F(int x);
};
#pragma code_seg(".text$00745560")
bool G135C_00745560::F(int x)
{
	G135O_00745560 o;
	o.Ctor_005D9F00(x, 0xa9dd6ff4, 0xe98f9525, 1, 2);
	if (o.Ok_005D9670()) {
		for (unsigned i = 0; i < n; i++) {
			char *base = (char *)arr;
			o.s->W(*(int *)(base + i * 0x24));
		}
		o.Dtor_005D9D50();
		return true;
	}
	o.Dtor_005D9D50();
	return false;
}
#pragma code_seg()
