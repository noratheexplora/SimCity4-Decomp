struct G245_005E7A90R_005E7A90 { virtual void v0(); virtual void v1(); virtual void Rel(); };
struct G245_005E7A90E_005E7A90 { G245_005E7A90R_005E7A90 *p; char c[56]; };
G245_005E7A90E_005E7A90 *__cdecl Move_5e6110(G245_005E7A90E_005E7A90 *a, G245_005E7A90E_005E7A90 *b, G245_005E7A90E_005E7A90 *c, G245_005E7A90E_005E7A90 **d, int e);
struct G245_005E7A90V_005E7A90 { int pad; G245_005E7A90E_005E7A90 *end; G245_005E7A90E_005E7A90 *Erase(G245_005E7A90E_005E7A90 *first, G245_005E7A90E_005E7A90 *last); };
#pragma code_seg(".text$005E7A90")
G245_005E7A90E_005E7A90 *G245_005E7A90V_005E7A90::Erase(G245_005E7A90E_005E7A90 *first, G245_005E7A90E_005E7A90 *last)
{
    G245_005E7A90E_005E7A90 *e = end;
    G245_005E7A90E_005E7A90 *i = Move_5e6110(last, e, first, &first, 0);
    e = end;
    for (G245_005E7A90E_005E7A90 *q = i; q != e; ++q)
        if (q->p) q->p->Rel();
    end = i;
    return first;
}
#pragma code_seg()
