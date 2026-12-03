void __cdecl FUN_0090cf63(void *p);
struct G184E_004B37B0 { void *p; char pad[12 - 4]; };
void *FUN_004B2360(G184E_004B37B0 *a, G184E_004B37B0 *b, G184E_004B37B0 *c, void *d, int e);
struct G184V_004B37B0 { int pad; G184E_004B37B0 *end; G184E_004B37B0 *Erase(G184E_004B37B0 *first, G184E_004B37B0 *last); };
#pragma code_seg(".text$004B37B0")
G184E_004B37B0 *G184V_004B37B0::Erase(G184E_004B37B0 *first, G184E_004B37B0 *last)
{
    G184E_004B37B0 *e = end;
    G184E_004B37B0 *i = (G184E_004B37B0 *)FUN_004B2360(last, e, first, &first, 0);
    e = end;
    for (G184E_004B37B0 *q = i; q != e; ++q)
        if (q->p) FUN_0090cf63(q->p);
    end = i;
    return first;
}
#pragma code_seg()
