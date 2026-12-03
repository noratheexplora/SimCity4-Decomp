struct G245_007B3D30R_007B3D30 { virtual void v0(); virtual void v1(); virtual void Rel(); };
struct G245_007B3D30E_007B3D30 { G245_007B3D30R_007B3D30 *p; char c[4]; };
G245_007B3D30E_007B3D30 *__cdecl Move_7b3220(G245_007B3D30E_007B3D30 *a, G245_007B3D30E_007B3D30 *b, G245_007B3D30E_007B3D30 *c, G245_007B3D30E_007B3D30 **d, int e);
struct G245_007B3D30V_007B3D30 { int pad; G245_007B3D30E_007B3D30 *end; G245_007B3D30E_007B3D30 *Erase(G245_007B3D30E_007B3D30 *first, G245_007B3D30E_007B3D30 *last); };
#pragma code_seg(".text$007B3D30")
G245_007B3D30E_007B3D30 *G245_007B3D30V_007B3D30::Erase(G245_007B3D30E_007B3D30 *first, G245_007B3D30E_007B3D30 *last)
{
    G245_007B3D30E_007B3D30 *e = end;
    G245_007B3D30E_007B3D30 *i = Move_7b3220(last, e, first, &first, 0);
    e = end;
    for (G245_007B3D30E_007B3D30 *q = i; q != e; ++q)
        if (q->p) q->p->Rel();
    end = i;
    return first;
}
#pragma code_seg()
