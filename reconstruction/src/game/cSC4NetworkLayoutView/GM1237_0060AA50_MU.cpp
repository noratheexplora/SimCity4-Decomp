//@@block 0060AA50
struct R309_0060AA50 { virtual void s0_0060AA50(); virtual void s1(); virtual void s2(); virtual void s3_0060AA50(); virtual void s4_0060AA50(); virtual void s5_0060AA50(); };
struct B309_0060AA50 { void Base(); };
void __cdecl Free_0090CF63_0060AA50(void*);
void __cdecl Del_005E5620_0060AA50(void*);
extern char PTR_00aa75dc_0060AA50;
extern char PTR_00aa75c8_0060AA50;
struct S309_0060AA50 { void* v[0x40]; S309_0060AA50* D(unsigned char f); };
#pragma code_seg(".text$0060AA50")
S309_0060AA50* S309_0060AA50::D(unsigned char f)
{
	*(volatile int*)this = (int)&PTR_00aa75dc_0060AA50;
	*(volatile int*)((char*)this + 4) = (int)&PTR_00aa75c8_0060AA50;
	R309_0060AA50 *r4 = *(R309_0060AA50 * volatile *)&v[4];
	if (r4) r4->s2();
	if (v[3]) ((R309_0060AA50*)v[3])->s2();
	((B309_0060AA50*)&v[1])->Base();
	if (f & 1) Del_005E5620_0060AA50(this);
	return this;
}
#pragma code_seg()





