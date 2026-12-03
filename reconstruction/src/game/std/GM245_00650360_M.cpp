struct G245_00650360E_00650360 { void *p; char c[8]; };
void __cdecl FUN_0090cf63(void *p);
G245_00650360E_00650360 *__cdecl Move_64fa10(G245_00650360E_00650360 *a, G245_00650360E_00650360 *b, G245_00650360E_00650360 *c, G245_00650360E_00650360 **d, int e);
struct G245_00650360V_00650360 { int pad; G245_00650360E_00650360 *end; G245_00650360E_00650360 *Erase(G245_00650360E_00650360 *first, G245_00650360E_00650360 *last); };
#pragma code_seg(".text$00650360")
G245_00650360E_00650360 *G245_00650360V_00650360::Erase(G245_00650360E_00650360 *first, G245_00650360E_00650360 *last)
{
    G245_00650360E_00650360 *e = end;
    G245_00650360E_00650360 *i = Move_64fa10(last, e, first, &first, 0);
    e = end;
    for (G245_00650360E_00650360 *q = i; q != e; ++q)
        if (q->p) FUN_0090cf63(q->p);
    end = i;
    return first;
}
#pragma code_seg()
