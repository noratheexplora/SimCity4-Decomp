struct G245_0064CF40E_0064CF40 { void *p; char c[8]; };
void __cdecl FUN_0090cf63(void *p);
G245_0064CF40E_0064CF40 *__cdecl Move_64b5c0(G245_0064CF40E_0064CF40 *a, G245_0064CF40E_0064CF40 *b, G245_0064CF40E_0064CF40 *c, G245_0064CF40E_0064CF40 **d, int e);
struct G245_0064CF40V_0064CF40 { int pad; G245_0064CF40E_0064CF40 *end; G245_0064CF40E_0064CF40 *Erase(G245_0064CF40E_0064CF40 *first, G245_0064CF40E_0064CF40 *last); };
#pragma code_seg(".text$0064CF40")
G245_0064CF40E_0064CF40 *G245_0064CF40V_0064CF40::Erase(G245_0064CF40E_0064CF40 *first, G245_0064CF40E_0064CF40 *last)
{
    G245_0064CF40E_0064CF40 *e = end;
    G245_0064CF40E_0064CF40 *i = Move_64b5c0(last, e, first, &first, 0);
    e = end;
    for (G245_0064CF40E_0064CF40 *q = i; q != e; ++q)
        if (q->p) FUN_0090cf63(q->p);
    end = i;
    return first;
}
#pragma code_seg()
