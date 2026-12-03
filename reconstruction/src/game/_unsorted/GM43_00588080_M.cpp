struct G43S { int a, b, c; void Cp(const G43S *o); };
struct G43T { int a, b; G43S s1; G43S s2; int u, v; G43T *Assign(const G43T *o); };
#pragma code_seg(".text$00588080")
G43T *G43T::Assign(const G43T *o)
{
    a = o->a;
    b = o->b;
    s1.Cp(&o->s1);
    s2.Cp(&o->s2);
    u = o->u;
    v = o->v;
    return this;
}
#pragma code_seg()
