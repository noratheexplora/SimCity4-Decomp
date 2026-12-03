//@@block 005AB510
struct E24_005AB510_005AB510 { int a, b, c, g, d, e; };
struct V24_005AB510_005AB510 { E24_005AB510_005AB510 *b, *e; };
struct S_005AB510_005AB510 { virtual void v0_005AB510(); virtual void v1_005AB510(); virtual void v2_005AB510(); virtual void v3(); virtual void v4(); virtual void v5_005AB510(); virtual void v6_005AB510(); virtual void v7_005AB510(); virtual void v8_005AB510();
    virtual void Put9(int v); virtual void v10_005AB510(); virtual void v11_005AB510(); virtual void Put12(int v); virtual void v13_005AB510(); virtual void Put14(int v); };
#pragma code_seg(".text$005AB510")
S_005AB510_005AB510 *__cdecl F_005AB510_005AB510(S_005AB510_005AB510 *s, V24_005AB510_005AB510 *v)
{
    unsigned n = v->e - v->b;
    s->Put9(n);
    if (n > 0)
    {
        unsigned off = 0;
        {
            unsigned k_1 = n;
            do
            {
                E24_005AB510_005AB510 *el = (E24_005AB510_005AB510 *)((char *)v->b + off);
                s->Put9(el->a);
                s->Put14(el->b);
                s->Put12(el->d);
                s->Put9(el->e);
                off += 0x18;
            }
            while (--k_1);
        }
    }
    return s;
}
#pragma code_seg()


