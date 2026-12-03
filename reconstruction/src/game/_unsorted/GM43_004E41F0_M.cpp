struct G43S2 { int a, b, c; void Cp(const G43S2 *o); };
struct G43T2 { int a, b; short c; char d; char pad; G43S2 s; char e; char pad2[3]; int f, g, h, i, pad3, j, k, l, m; G43T2 *Assign(const G43T2 *o); };
#pragma code_seg(".text$004E41F0")
G43T2 *G43T2::Assign(const G43T2 *o)
{
    a = o->a; b = o->b; c = o->c; d = o->d;
    s.Cp(&o->s);
    e = o->e; f = o->f; g = o->g; h = o->h; i = o->i;
    j = o->j; k = o->k; l = o->l; m = o->m;
    return this;
}
#pragma code_seg()
