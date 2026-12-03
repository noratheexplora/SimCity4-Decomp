struct G71_S_006CE6A0 { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16(); virtual void d17(); virtual void d18(); virtual void d19(); virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23(); virtual void d24(); virtual void d25(); virtual void d26(); virtual int Cmp(G71_S_006CE6A0 *o); };
struct G71_D_006CE6A0 { char pad[8]; G71_S_006CE6A0 s; };
#pragma code_seg(".text$006CE6A0")
int __cdecl G71_006CE6A0(G71_D_006CE6A0 *a, G71_D_006CE6A0 *b)
{
	return !a->s.Cmp(b ? &b->s : 0);
}
#pragma code_seg()
