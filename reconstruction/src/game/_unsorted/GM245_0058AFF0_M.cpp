struct G245_0058AFF0E_0058AFF0 { char a[4]; void *p; char c[8]; };
void __cdecl FUN_0090cf63(void *p);
G245_0058AFF0E_0058AFF0 *__cdecl Move_58a540(G245_0058AFF0E_0058AFF0 *a, G245_0058AFF0E_0058AFF0 *b, G245_0058AFF0E_0058AFF0 *c, G245_0058AFF0E_0058AFF0 **d, int e);
struct G245_0058AFF0V_0058AFF0 { int pad; G245_0058AFF0E_0058AFF0 *end; G245_0058AFF0E_0058AFF0 *Erase(G245_0058AFF0E_0058AFF0 *first, G245_0058AFF0E_0058AFF0 *last); };
#pragma code_seg(".text$0058AFF0")
G245_0058AFF0E_0058AFF0 *G245_0058AFF0V_0058AFF0::Erase(G245_0058AFF0E_0058AFF0 *first, G245_0058AFF0E_0058AFF0 *last)
{
    G245_0058AFF0E_0058AFF0 *e = end;
    G245_0058AFF0E_0058AFF0 *i = Move_58a540(last, e, first, &first, 0);
    e = end;
    for (G245_0058AFF0E_0058AFF0 *q = i; q != e; ++q)
        { void *v = q->p; if (v) FUN_0090cf63(v); }
    end = i;
    return first;
}
#pragma code_seg()
