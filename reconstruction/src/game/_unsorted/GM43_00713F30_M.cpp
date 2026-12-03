struct G43S1 { int a, b, c; void Cp(const G43S1 *o); };
struct G43T1 { short a, b, c, pad; int d; G43S1 s; short e, f, g, h; G43T1 *Assign(const G43T1 *o); };
#pragma code_seg(".text$00713F30")
G43T1 *G43T1::Assign(const G43T1 *o)
{
    a = o->a; b = o->b; c = o->c; d = o->d;
    s.Cp(&o->s);
    e = o->e; f = o->f; g = o->g; h = o->h;
    return this;
}
#pragma code_seg()
