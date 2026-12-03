struct G245_0058AEA0E_0058AEA0 { void *p; char c[16]; };
void __cdecl FUN_0090cf63(void *p);
G245_0058AEA0E_0058AEA0 *__cdecl Move_58a4c0(G245_0058AEA0E_0058AEA0 *a, G245_0058AEA0E_0058AEA0 *b, G245_0058AEA0E_0058AEA0 *c, G245_0058AEA0E_0058AEA0 **d, int e);
struct G245_0058AEA0V_0058AEA0 { int pad; G245_0058AEA0E_0058AEA0 *end; G245_0058AEA0E_0058AEA0 *Erase(G245_0058AEA0E_0058AEA0 *first, G245_0058AEA0E_0058AEA0 *last); };
#pragma code_seg(".text$0058AEA0")
G245_0058AEA0E_0058AEA0 *G245_0058AEA0V_0058AEA0::Erase(G245_0058AEA0E_0058AEA0 *first, G245_0058AEA0E_0058AEA0 *last)
{
    G245_0058AEA0E_0058AEA0 *e = end;
    G245_0058AEA0E_0058AEA0 *i = Move_58a4c0(last, e, first, &first, 0);
    e = end;
    for (G245_0058AEA0E_0058AEA0 *q = i; q != e; ++q)
        if (q->p) FUN_0090cf63(q->p);
    end = i;
    return first;
}
#pragma code_seg()
