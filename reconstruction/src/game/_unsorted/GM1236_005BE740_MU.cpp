//@@block 005BE740
struct R309_005BE740 { virtual void s0_005BE740(); virtual void s1(); virtual void s2(); virtual void s3_005BE740(); virtual void s4_005BE740(); virtual void s5(); };
struct B309_005BE740 { void Base(); };
void __cdecl Free_0090CF63_005BE740(void*);
void __cdecl Del_005E5620_005BE740(void*);
extern char PTR_00aa1118_005BE740;
extern char PTR_00aa1104_005BE740;
struct S309_005BE740 { void* v[0x40]; S309_005BE740* D(unsigned char f); };
#pragma code_seg(".text$005BE740")
S309_005BE740* S309_005BE740::D(unsigned char f)
{
	*(void *volatile *)&v[0] = &PTR_00aa1118_005BE740;
	*(void *volatile *)&v[1] = &PTR_00aa1104_005BE740;
	{ R309_005BE740 *p = *(R309_005BE740 *volatile *)&v[11]; if (p) p->s2(); }
	{ R309_005BE740 *p = *(R309_005BE740 *volatile *)&v[3]; if (p) p->s5(); }
	((B309_005BE740*)&v[1])->Base();
	if (f & 1) Del_005E5620_005BE740(this);
	return this;
}
#pragma code_seg()





