//@@block 00701A10
struct R309_00701A10 { virtual void s0_00701A10(); virtual void s1(); virtual void s2(); virtual void s3_00701A10(); virtual void s4_00701A10(); virtual void s5_00701A10(); };
struct B309_00701A10 { void Base(); };
void __cdecl Free_0090CF63_00701A10(void*);
void __cdecl Del_005E5620_00701A10(void*);
extern char PTR_00ab2e10_00701A10;
extern char PTR_00ab2dc0_00701A10;
extern char PTR_00ab2dac_00701A10;
extern char PTR_00ab2d94_00701A10;
struct I0_701_00701A10 { virtual void a0_00701A10(); };
struct B1_701_00701A10 { virtual void b0_00701A10(); };
struct B2_701_00701A10 { virtual void c0_00701A10(); };
struct B3_701_00701A10 { virtual void d0_00701A10(); };
struct B_701_00701A10 : B1_701_00701A10, B2_701_00701A10, B3_701_00701A10 { char p[0x64 - 0xc]; ~B_701_00701A10(); };
struct RP_701_00701A10 { void *p; ~RP_701_00701A10() { if (p) Free_0090CF63_00701A10(p); } };
struct S309_00701A10 : I0_701_00701A10, B_701_00701A10 { RP_701_00701A10 f68; virtual void a0_00701A10(); virtual void b0_00701A10(); virtual void c0_00701A10(); virtual void d0_00701A10(); ~S309_00701A10() {} S309_00701A10* D(unsigned char f); };
#pragma code_seg(".text$00701A10")
S309_00701A10* S309_00701A10::D(unsigned char f)
{
	this->S309_00701A10::~S309_00701A10();
	if (f & 1) Del_005E5620_00701A10(this);
	return this;
}
#pragma code_seg()




