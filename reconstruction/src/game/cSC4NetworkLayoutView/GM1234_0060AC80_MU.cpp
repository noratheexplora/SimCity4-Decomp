//@@block 0060AC80
struct R309_0060AC80 { virtual void s0_0060AC80(); virtual void s1(); virtual void s2(); virtual void s3_0060AC80(); virtual void s4_0060AC80(); virtual void s5_0060AC80(); };
struct B309_0060AC80 { void Base(); };
void __cdecl Free_0090CF63_0060AC80(void*);
void __cdecl Del_005E5620_0060AC80(void*);
extern char PTR_00aa760c_0060AC80;
extern char PTR_00aa75f4_0060AC80;
struct I0_60A_0060AC80 { virtual void a0_0060AC80(); };
struct B_60A_0060AC80 { virtual void b0_0060AC80(); int f8; ~B_60A_0060AC80(); };
struct RP_60A_0060AC80 { void *p; ~RP_60A_0060AC80() { if (p) Free_0090CF63_0060AC80(p); } };
struct S309_0060AC80 : I0_60A_0060AC80, B_60A_0060AC80 { RP_60A_0060AC80 fc; virtual void a0_0060AC80(); virtual void b0_0060AC80(); ~S309_0060AC80() {} S309_0060AC80* D(unsigned char f); };
#pragma code_seg(".text$0060AC80")
S309_0060AC80* S309_0060AC80::D(unsigned char f)
{
	this->S309_0060AC80::~S309_0060AC80();
	if (f & 1) Del_005E5620_0060AC80(this);
	return this;
}
#pragma code_seg()




