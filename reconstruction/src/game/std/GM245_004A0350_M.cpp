struct G245_004A0350E_004A0350 { void *p; char c[8]; };
void __cdecl FUN_0090cf63(void *p);
G245_004A0350E_004A0350 *__cdecl Move_7123b0(G245_004A0350E_004A0350 *a, G245_004A0350E_004A0350 *b, G245_004A0350E_004A0350 *c, G245_004A0350E_004A0350 **d, int e);
struct G245_004A0350V_004A0350 { int pad; G245_004A0350E_004A0350 *end; G245_004A0350E_004A0350 *Erase(G245_004A0350E_004A0350 *first, G245_004A0350E_004A0350 *last); };
#pragma code_seg(".text$004A0350")
G245_004A0350E_004A0350 *G245_004A0350V_004A0350::Erase(G245_004A0350E_004A0350 *first, G245_004A0350E_004A0350 *last)
{
    G245_004A0350E_004A0350 *e = end;
    G245_004A0350E_004A0350 *i = Move_7123b0(last, e, first, &first, 0);
    e = end;
    for (G245_004A0350E_004A0350 *q = i; q != e; ++q)
        if (q->p) FUN_0090cf63(q->p);
    end = i;
    return first;
}
#pragma code_seg()
