struct G96E_005A3CC0 { int a, b, c; };
struct G96V_005A3CC0 { G96E_005A3CC0 *b, *e; };
struct G96O_005A3CC0 { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void Reserve(unsigned n); };
void G96Put_005A3CC0(G96O_005A3CC0 *o, G96E_005A3CC0 *e);
#pragma code_seg(".text$005A3CC0")
G96O_005A3CC0 *G96Out_005A3CC0(G96O_005A3CC0 *o, G96V_005A3CC0 *v)
{
    unsigned n = v->e - v->b;
    o->Reserve(n);
    for (unsigned i = 0; i < n; i++)
        G96Put_005A3CC0(o, &v->b[i]);
    return o;
}
#pragma code_seg()
