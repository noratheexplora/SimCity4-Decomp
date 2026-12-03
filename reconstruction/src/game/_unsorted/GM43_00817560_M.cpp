struct G43L;
struct G43K { virtual void v0(); virtual void v1(); virtual void v2(); unsigned Q(G43L *p); };
struct G43L { G43K *k; };
struct G43M { unsigned Run(G43L *a); };
#pragma code_seg(".text$00817560")
unsigned G43M::Run(G43L *a)
{
    G43K *s = a->k;
    unsigned r = s->Q(a);
    s->v2();
    return r;
}
#pragma code_seg()
