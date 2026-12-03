struct G363L_005247E0 { char b[0x14]; G363L_005247E0 *Ctor_0091673d(unsigned p); void Dtor_00915eb5(); };
struct G363R_005247E0 { virtual void s0_005247E0(); virtual void s1(); virtual void s2(); virtual void s3_005247E0(); virtual void s4_005247E0(); virtual void s5_005247E0(); virtual void s6_005247E0(); virtual void s7_005247E0(); virtual void s8_005247E0(); virtual unsigned P(); };
struct G363O_005247E0 {
	virtual void s0_005247E0(); virtual void s1(); virtual void s2(); virtual void s3_005247E0(); virtual void s4_005247E0(); virtual void s5_005247E0(); virtual void s6_005247E0();
	virtual void Set(int i, G363L_005247E0 *l);
	virtual unsigned A(unsigned a);
	virtual void s9_005247E0(); virtual void s10_005247E0(); virtual void s11_005247E0(); virtual void s12_005247E0(); virtual void s13_005247E0(); virtual void s14_005247E0(); virtual void s15_005247E0(); virtual void s16_005247E0(); virtual void s17_005247E0();
	virtual G363R_005247E0 *B(unsigned a);
};
#pragma code_seg(".text$005247E0")
bool __cdecl FUN_005247E0_005247E0(unsigned a, unsigned b, G363O_005247E0 *o, G363O_005247E0 *q)
{
    G363L_005247E0 l;
    unsigned v = q->B(q->A(a))->P();
    o->Set(1, l.Ctor_0091673d(v));
    l.Dtor_00915eb5();
    return true;
}
#pragma code_seg()
