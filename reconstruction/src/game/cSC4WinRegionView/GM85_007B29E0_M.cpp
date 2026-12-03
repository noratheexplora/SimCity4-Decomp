struct G85E_007B29E0 { int a; char f4; char p[3]; };
struct G85L_007B29E0 { char pad[0xc]; G85E_007B29E0 *b; G85E_007B29E0 *e; };
struct G85I_007B29E0 { char pad[0x34]; char f34; };
struct G85S_007B29E0 { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16(); virtual void d17(); virtual void d18(); virtual void d19(); virtual void M(); };
extern G85S_007B29E0 *DAT_00b43dd0;
struct G85_007B29E0 {
	char pad[0x100]; G85I_007B29E0 **b; G85I_007B29E0 **e; char pad2[4]; G85L_007B29E0 *l;
	void M();
};
#pragma code_seg(".text$007B29E0")
void G85_007B29E0::M()
{
	G85E_007B29E0 *p = l->b, *pe = l->e;
	for (; p != pe; p++)
		p->f4 = 1;
	G85I_007B29E0 **q = b, **qe = e;
	for (; q != qe; q++)
		(*q)->f34 = 0;
	DAT_00b43dd0->M();
}
#pragma code_seg()
