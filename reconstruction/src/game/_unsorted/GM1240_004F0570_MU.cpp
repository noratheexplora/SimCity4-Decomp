//@@block 004F0570
struct R309_004F0570 { virtual void s0_004F0570(); virtual void s1(); virtual void s2(); virtual void s3_004F0570(); virtual void s4_004F0570(); virtual void s5_004F0570(); };
struct B309_004F0570 { void Base(); };
struct Rf309_004F0570 { R309_004F0570 *o; ~Rf309_004F0570() { if (o) o->s2(); } };
void __cdecl Free_0090CF63_004F0570(void*);
void __cdecl Del_005E5620_004F0570(void*);
extern char PTR_00a941e8_004F0570;
extern char PTR_00a941d4_004F0570;
extern char PTR_00a941b8_004F0570;
extern char PTR_00a941a0_004F0570;
extern char PTR_00a94190_004F0570;
struct S309_004F0570 { void* v[0x40]; S309_004F0570* D(unsigned char f); };
#pragma code_seg(".text$004F0570")
S309_004F0570* S309_004F0570::D(unsigned char f)
{
	void **b = &v[2];
	v[0] = &PTR_00a941e8_004F0570;
	v[1] = &PTR_00a941d4_004F0570;
	*b = &PTR_00a941b8_004F0570;
	v[3] = &PTR_00a941a0_004F0570;
	v[5] = &PTR_00a94190_004F0570;
	((Rf309_004F0570 *)&v[8])->Rf309_004F0570::~Rf309_004F0570();
	((B309_004F0570*)b)->Base();
	if (f & 1) Del_005E5620_004F0570(this);
	return this;
}
#pragma code_seg()










