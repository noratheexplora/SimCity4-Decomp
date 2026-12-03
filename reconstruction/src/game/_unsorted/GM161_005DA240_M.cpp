struct G161_S_005DA240 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void Put(unsigned v); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10();
    virtual void Put2(unsigned a, unsigned b); };
struct G161_P_005DA240 { unsigned a, b; };
struct G161_O_005DA240 { char F0088fef8(); void F00890279(G161_P_005DA240 *p); char F0088fefb(); };
union G161_U_005DA240 { char c; unsigned u; };
#pragma code_seg(".text$005DA240")
G161_S_005DA240 *G161_op_005DA240(G161_S_005DA240 *s, G161_O_005DA240 *o)
{
    G161_U_005DA240 x;
    G161_P_005DA240 p; G161_U_005DA240 y;
    x.c = o->F0088fef8();
    s->Put(x.u);
    o->F00890279(&p);
    s->Put2(p.a, p.b);
    y.c = o->F0088fefb();
    s->Put(y.u);
    return s;
}
#pragma code_seg()
