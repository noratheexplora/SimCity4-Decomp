struct G245_005BE110E_005BE110 { char a[8]; void *p; char c[8]; };
void __cdecl FUN_0090cf63(void *p);
G245_005BE110E_005BE110 *__cdecl Move_5bde90(G245_005BE110E_005BE110 *a, G245_005BE110E_005BE110 *b, G245_005BE110E_005BE110 *c, G245_005BE110E_005BE110 **d, int e);
struct G245_005BE110V_005BE110 { int pad; G245_005BE110E_005BE110 *end; G245_005BE110E_005BE110 *Erase(G245_005BE110E_005BE110 *first, G245_005BE110E_005BE110 *last); };
#pragma code_seg(".text$005BE110")
G245_005BE110E_005BE110 *G245_005BE110V_005BE110::Erase(G245_005BE110E_005BE110 *first, G245_005BE110E_005BE110 *last)
{
    G245_005BE110E_005BE110 *e = end;
    G245_005BE110E_005BE110 *i = Move_5bde90(last, e, first, &first, 0);
    e = end;
    for (G245_005BE110E_005BE110 *q = i; q != e; ++q)
        { void *v = q->p; if (v) FUN_0090cf63(v); }
    end = i;
    return first;
}
#pragma code_seg()
