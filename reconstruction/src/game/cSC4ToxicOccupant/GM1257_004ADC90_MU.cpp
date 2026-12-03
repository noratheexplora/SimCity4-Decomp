//@@block 004ADC90
struct R309_004ADC90 { virtual void s0_004ADC90(); virtual void s1(); virtual void s2(); virtual void s3_004ADC90(); virtual void s4_004ADC90(); virtual void s5_004ADC90(); };
struct B309_004ADC90 { void Base(); };
struct Rf1257_004ADC90_004ADC90 { R309_004ADC90 *o; ~Rf1257_004ADC90_004ADC90() { if (o) o->s2(); } };
void __cdecl Free_0090CF63_004ADC90(void*);
void __cdecl Del_005E5620_004ADC90(void*);
extern char PTR_00a8fda8_004ADC90;
extern char PTR_00a8fd20_004ADC90;
extern char PTR_00a8fd04_004ADC90;
extern char PTR_00a8fca0_004ADC90;
extern char PTR_00a8fc88_004ADC90;
struct S309_004ADC90 { void* v[0x40]; S309_004ADC90* D(unsigned char f); };
#pragma code_seg(".text$004ADC90")
S309_004ADC90* S309_004ADC90::D(unsigned char f)
{
	void **b = &v[1];
	v[0] = &PTR_00a8fda8_004ADC90;
	*b = &PTR_00a8fd20_004ADC90;
	v[2] = &PTR_00a8fd04_004ADC90;
	v[3] = &PTR_00a8fca0_004ADC90;
	v[8] = &PTR_00a8fc88_004ADC90;
	((Rf1257_004ADC90_004ADC90 *)&v[19])->Rf1257_004ADC90_004ADC90::~Rf1257_004ADC90_004ADC90();
	((B309_004ADC90*)b)->Base();
	if (f & 1) Del_005E5620_004ADC90(this);
	return this;
}
#pragma code_seg()


