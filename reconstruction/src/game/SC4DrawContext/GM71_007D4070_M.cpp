struct G71_I_007D4070 { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16(); virtual void d17(); virtual void d18(); virtual void d19(); virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23(); virtual void d24(); virtual void d25(); virtual void d26(); virtual void d27(); virtual void d28(); virtual void d29(); virtual void d30(); virtual void d31(); virtual void d32(); virtual void d33(); virtual void d34(); virtual void d35(); virtual void d36(); virtual void d37(); virtual void d38(); virtual void d39(); virtual void d40(); virtual void d41(); virtual void d42(); virtual void d43(); virtual void d44(); virtual void d45(); virtual void d46(); virtual void d47(); virtual void d48(); virtual void d49(); virtual void d50(); virtual void d51(); virtual void d52(); virtual void d53(); virtual void d54(); virtual void d55(); virtual void d56(); virtual void d57(); virtual void Tex(void *t, unsigned s); };
struct G71_B_007D4070 { char pad[0x17c]; char flag; };
struct G71_C_007D4070 { char pad[0xc]; G71_B_007D4070 *b; };
struct G71_T_007D4070 { int tex; char pad[0x64]; };
struct G71_007D4070 {
	char pad[0x30]; G71_I_007D4070 *dev; int padx; G71_C_007D4070 *c; char pad2[0xa4]; G71_T_007D4070 *slots;
	void Set(void *t, unsigned s);
};
#pragma code_seg(".text$007D4070")
void G71_007D4070::Set(void *t, unsigned s)
{
	if (s == 0 || c->b->flag)
		dev->Tex(t, s);
	slots[s].tex = (int)t;
}
#pragma code_seg()
