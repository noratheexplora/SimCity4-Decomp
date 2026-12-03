//@@block 005BCBB0
struct R309_005BCBB0 { virtual void s0_005BCBB0(); virtual void s1(); virtual void s2(); virtual void s3_005BCBB0(); virtual void s4_005BCBB0(); virtual void s5(); };
struct B309_005BCBB0 { void Base(); };
void __cdecl Free_0090CF63_005BCBB0(void*);
void __cdecl Del_005E5620_005BCBB0(void*);
extern char PTR_00aa0ff8_005BCBB0;
extern char PTR_00aa101c_005BCBB0;
struct S309_005BCBB0 { void* v[0x40]; S309_005BCBB0* D(unsigned char f); };
#pragma code_seg(".text$005BCBB0")
S309_005BCBB0* S309_005BCBB0::D(unsigned char f)
{
	*(void * volatile *)&v[0] = &PTR_00aa0ff8_005BCBB0;
	*(void * volatile *)&v[1] = &PTR_00aa101c_005BCBB0;
	R309_005BCBB0 *m = *(R309_005BCBB0 * volatile *)&v[3];
	if (m) m->s5();
	((B309_005BCBB0*)&v[1])->Base();
	if (f & 1) Del_005E5620_005BCBB0(this);
	return this;
}
#pragma code_seg()




