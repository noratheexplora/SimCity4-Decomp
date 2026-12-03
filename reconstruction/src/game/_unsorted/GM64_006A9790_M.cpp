struct G64_006A9790_O_006A9790 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void M(int a, int b); };
struct G64_006A9790_T_006A9790 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual G64_006A9790_O_006A9790 *Mk(int a, int b); G64_006A9790_O_006A9790 *F(int a, int b); };
#pragma code_seg(".text$006A9790")
G64_006A9790_O_006A9790 *G64_006A9790_T_006A9790::F(int a, int b)
{
    G64_006A9790_O_006A9790 *o = Mk(a, b);
    o->M(0, a);
    return o;
}
#pragma code_seg()
