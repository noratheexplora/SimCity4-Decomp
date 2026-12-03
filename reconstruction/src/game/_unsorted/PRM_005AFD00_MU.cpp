struct E16_005AFD00_005AFD00 { int a, b, c, d; };
struct V16_005AFD00_005AFD00 { E16_005AFD00_005AFD00 *b, *e; };
struct S_005AFD00_005AFD00 { virtual void v0_005AFD00(); virtual void v1_005AFD00(); virtual void v2_005AFD00(); virtual void v3(); virtual void v4(); virtual void v5_005AFD00(); virtual void v6_005AFD00(); virtual void v7_005AFD00(); virtual void v8_005AFD00();
    virtual void Put9(int v); virtual void v10_005AFD00(); virtual void v11_005AFD00(); virtual void Put12(int v); virtual void v13_005AFD00(); virtual void Put14(int v); };
#pragma code_seg(".text$005AFD00")
S_005AFD00_005AFD00 *__cdecl F_005AFD00_005AFD00(S_005AFD00_005AFD00 *s, V16_005AFD00_005AFD00 *v)
{
    unsigned n = v->e - v->b;
    s->Put9(n);
    if (n > 0)
    {
        int off = 0;
        {
            unsigned k_245 = n;
            do
            {
                E16_005AFD00_005AFD00 *el = (E16_005AFD00_005AFD00 *)((char *)v->b + off);
                s->Put14(el->a);
                s->Put12(el->d);
                off += 0x10;
            }
            while (--k_245);
        }
        return s;
    }
    return s;
}
#pragma code_seg()
