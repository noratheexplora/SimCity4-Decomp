struct S_7CF4C0_007CF4C0 { char d[12]; void A(const S_7CF4C0_007CF4C0 *o); };
struct H_7CF4C0_007CF4C0 { char d[12]; void B(const H_7CF4C0_007CF4C0 *o); };
struct T_7CF4C0_007CF4C0 { H_7CF4C0_007CF4C0 h; S_7CF4C0_007CF4C0 s1, s2; };
#pragma code_seg(".text$007CF4C0")
void __cdecl F7CF4C0(T_7CF4C0_007CF4C0 *p, const T_7CF4C0_007CF4C0 *q)
{
    if (p) {
        p->h.B(&q->h);
        p->s1.A(&q->s1);
        p->s2.A(&q->s2);
    }
}
#pragma code_seg()

