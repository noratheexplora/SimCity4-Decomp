struct G245_00650250E_00650250 { void *p; char c[8]; };
void __cdecl FUN_0090cf63(void *p);
G245_00650250E_00650250 *__cdecl Move_64faf0(G245_00650250E_00650250 *a, G245_00650250E_00650250 *b, G245_00650250E_00650250 *c, G245_00650250E_00650250 **d, int e);
struct G245_00650250V_00650250 { int pad; G245_00650250E_00650250 *end; G245_00650250E_00650250 *Erase(G245_00650250E_00650250 *first, G245_00650250E_00650250 *last); };
#pragma code_seg(".text$00650250")
G245_00650250E_00650250 *G245_00650250V_00650250::Erase(G245_00650250E_00650250 *first, G245_00650250E_00650250 *last)
{
    G245_00650250E_00650250 *e = end;
    G245_00650250E_00650250 *i = Move_64faf0(last, e, first, &first, 0);
    e = end;
    for (G245_00650250E_00650250 *q = i; q != e; ++q)
        if (q->p) FUN_0090cf63(q->p);
    end = i;
    return first;
}
#pragma code_seg()
