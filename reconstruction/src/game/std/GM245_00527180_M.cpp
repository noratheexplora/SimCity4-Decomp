struct G245_00527180R_00527180 { virtual void v0(); virtual void v1(); virtual void Rel(); };
struct G245_00527180E_00527180 { G245_00527180R_00527180 *p; };
G245_00527180E_00527180 *__cdecl Move_568ba0(G245_00527180E_00527180 *a, G245_00527180E_00527180 *b, G245_00527180E_00527180 *c, G245_00527180E_00527180 **d, int e);
struct G245_00527180V_00527180 { int pad; G245_00527180E_00527180 *end; G245_00527180E_00527180 *Erase(G245_00527180E_00527180 *first, G245_00527180E_00527180 *last); };
#pragma code_seg(".text$00527180")
G245_00527180E_00527180 *G245_00527180V_00527180::Erase(G245_00527180E_00527180 *first, G245_00527180E_00527180 *last)
{
    G245_00527180E_00527180 *e = end;
    G245_00527180E_00527180 *i = Move_568ba0(last, e, first, &first, 0);
    e = end;
    for (G245_00527180E_00527180 *q = i; q != e; ++q)
        if (q->p) q->p->Rel();
    end = i;
    return first;
}
#pragma code_seg()
