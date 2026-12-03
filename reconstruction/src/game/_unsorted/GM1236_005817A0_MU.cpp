//@@block 005817A0
struct R309_005817A0 { virtual void s0_005817A0(); virtual void s1(); virtual void s2(); virtual void s3_005817A0(); virtual void s4_005817A0(); virtual void s5(); };
struct B309_005817A0 { void Base(); };
void __cdecl Free_0090CF63_005817A0(void*);
void __cdecl Del_005E5620_005817A0(void*);
extern char PTR_00a9edd0_005817A0;
extern char PTR_00a9edbc_005817A0;
struct S309_005817A0 { void* v[0x40]; S309_005817A0* D(unsigned char f); };
#pragma code_seg(".text$005817A0")
S309_005817A0* S309_005817A0::D(unsigned char f)
{
	*(void *volatile *)&v[0] = &PTR_00a9edd0_005817A0;
	*(void *volatile *)&v[1] = &PTR_00a9edbc_005817A0;
	{ R309_005817A0 *p = *(R309_005817A0 *volatile *)&v[4]; if (p) p->s2(); }
	{ R309_005817A0 *p = *(R309_005817A0 *volatile *)&v[3]; if (p) p->s5(); }
	((B309_005817A0*)&v[1])->Base();
	if (f & 1) Del_005E5620_005817A0(this);
	return this;
}
#pragma code_seg()





