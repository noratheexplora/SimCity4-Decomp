struct G363L_00524830 { char b[0x14]; G363L_00524830 *Ctor_0091673d(unsigned p); void Dtor_00915eb5(); };
struct G363R_00524830 { virtual void s0_00524830(); virtual void s1(); virtual void s2(); virtual void s3_00524830(); virtual void s4_00524830(); virtual void s5_00524830(); virtual void s6_00524830(); virtual void s7_00524830(); virtual unsigned P(); };
struct G363O_00524830 {
	virtual void s0_00524830(); virtual void s1(); virtual void s2(); virtual void s3_00524830(); virtual void s4_00524830(); virtual void s5_00524830(); virtual void s6_00524830();
	virtual void Set(int i, G363L_00524830 *l);
	virtual unsigned A(unsigned a);
	virtual void s9_00524830(); virtual void s10_00524830(); virtual void s11_00524830(); virtual void s12_00524830(); virtual void s13_00524830(); virtual void s14_00524830(); virtual void s15_00524830(); virtual void s16_00524830(); virtual void s17_00524830();
	virtual G363R_00524830 *B(unsigned a);
};
#pragma code_seg(".text$00524830")
bool __cdecl FUN_00524830_00524830(unsigned a, unsigned b, G363O_00524830 *o, G363O_00524830 *q)
{
    G363L_00524830 l;
    unsigned v = q->B(q->A(a))->P();
    o->Set(1, l.Ctor_0091673d(v));
    l.Dtor_00915eb5();
    return true;
}
#pragma code_seg()
