struct G245_007B0BB0E_007B0BB0 { char b[128]; void Dtor_7ada00(); };
G245_007B0BB0E_007B0BB0 *__cdecl Move_7ae9b0(G245_007B0BB0E_007B0BB0 *a, G245_007B0BB0E_007B0BB0 *b, G245_007B0BB0E_007B0BB0 *c, G245_007B0BB0E_007B0BB0 **d, int e);
struct G245_007B0BB0V_007B0BB0 { int pad; G245_007B0BB0E_007B0BB0 *end; G245_007B0BB0E_007B0BB0 *Erase(G245_007B0BB0E_007B0BB0 *first, G245_007B0BB0E_007B0BB0 *last); };
#pragma code_seg(".text$007B0BB0")
G245_007B0BB0E_007B0BB0 *G245_007B0BB0V_007B0BB0::Erase(G245_007B0BB0E_007B0BB0 *first, G245_007B0BB0E_007B0BB0 *last)
{
    G245_007B0BB0E_007B0BB0 *e = end;
    G245_007B0BB0E_007B0BB0 *i = Move_7ae9b0(last, e, first, &first, 0);
    e = end;
    for (G245_007B0BB0E_007B0BB0 *q = i; q != e; ++q)
        q->Dtor_7ada00();
    end = i;
    return first;
}
#pragma code_seg()
