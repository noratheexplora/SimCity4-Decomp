struct G245_00491A80R_00491A80 { virtual void v0(); virtual void v1(); virtual void Rel(); };
struct G245_00491A80E_00491A80 { G245_00491A80R_00491A80 *p; char c[4]; };
G245_00491A80E_00491A80 *__cdecl Move_490b00(G245_00491A80E_00491A80 *a, G245_00491A80E_00491A80 *b, G245_00491A80E_00491A80 *c, G245_00491A80E_00491A80 **d, int e);
struct G245_00491A80V_00491A80 { int pad; G245_00491A80E_00491A80 *end; G245_00491A80E_00491A80 *Erase(G245_00491A80E_00491A80 *first, G245_00491A80E_00491A80 *last); };
#pragma code_seg(".text$00491A80")
G245_00491A80E_00491A80 *G245_00491A80V_00491A80::Erase(G245_00491A80E_00491A80 *first, G245_00491A80E_00491A80 *last)
{
    G245_00491A80E_00491A80 *e = end;
    G245_00491A80E_00491A80 *i = Move_490b00(last, e, first, &first, 0);
    e = end;
    for (G245_00491A80E_00491A80 *q = i; q != e; ++q)
        if (q->p) q->p->Rel();
    end = i;
    return first;
}
#pragma code_seg()
