struct G363L_0069D740 { char b[0x14]; G363L_0069D740 *Ctor_00915d6d(unsigned p); unsigned char Dtor_00915eb5(); };
struct G363R_0069D740 { virtual void s0_0069D740(); virtual void s1(); virtual void s2(); virtual void s3_0069D740(); virtual void s4_0069D740(); virtual void s5_0069D740(); virtual void s6_0069D740(); virtual void s7_0069D740(); virtual unsigned P(); };
struct G363O_0069D740 {
	virtual void s0_0069D740(); virtual void s1(); virtual void s2(); virtual void s3_0069D740(); virtual void s4_0069D740(); virtual void s5_0069D740(); virtual void s6_0069D740();
	virtual void Set(int i, G363L_0069D740 *l);
	virtual unsigned A(unsigned a);
	virtual void s9_0069D740(); virtual void s10_0069D740(); virtual void s11_0069D740(); virtual void s12_0069D740(); virtual void s13_0069D740(); virtual void s14_0069D740(); virtual void s15_0069D740(); virtual void s16_0069D740(); virtual void s17_0069D740();
	virtual G363R_0069D740 *B(unsigned a);
};
#pragma code_seg(".text$0069D740")
bool __cdecl FUN_0069D740_0069D740(unsigned a, unsigned b, G363O_0069D740 *o, G363O_0069D740 *q)
{
    G363L_0069D740 l;
    G363R_0069D740 *r = q->B(q->A(a));
    unsigned v = 0;
    if (r)
        v = r->P();
    o->Set(1, l.Ctor_00915d6d(v));
    l.Dtor_00915eb5();
    return true;
}
#pragma code_seg()
