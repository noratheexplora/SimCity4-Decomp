struct G272E_005AB4C0 { int a[27]; };
struct G272V_005AB4C0 { G272E_005AB4C0 *b, *e; };
struct G272O_005AB4C0 { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void Reserve(unsigned n); };
void G272Put_005AB3F0(G272O_005AB4C0 *o, G272E_005AB4C0 *e);
#pragma code_seg(".text$005AB4C0")
G272O_005AB4C0 *G272Out_005AB4C0(G272O_005AB4C0 *o, G272V_005AB4C0 *v)
{
    unsigned n = v->e - v->b;
    o->Reserve(n);
    for (unsigned i = 0; i < n; i++)
        G272Put_005AB3F0(o, &v->b[i]);
    return o;
}
#pragma code_seg()
