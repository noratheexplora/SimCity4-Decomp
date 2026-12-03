void __cdecl FUN_0090cf63(void *p);
struct G184E_005ABC20 { void *p; char pad[108 - 4]; };
void *FUN_005AB920(G184E_005ABC20 *a, G184E_005ABC20 *b, G184E_005ABC20 *c, void *d, int e);
struct G184V_005ABC20 { int pad; G184E_005ABC20 *end; G184E_005ABC20 *Erase(G184E_005ABC20 *first, G184E_005ABC20 *last); };
#pragma code_seg(".text$005ABC20")
G184E_005ABC20 *G184V_005ABC20::Erase(G184E_005ABC20 *first, G184E_005ABC20 *last)
{
    G184E_005ABC20 *e = end;
    G184E_005ABC20 *i = (G184E_005ABC20 *)FUN_005AB920(last, e, first, &first, 0);
    e = end;
    for (G184E_005ABC20 *q = i; q != e; ++q)
        if (q->p) FUN_0090cf63(q->p);
    end = i;
    return first;
}
#pragma code_seg()
