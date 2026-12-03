void __cdecl FUN_0090cf63(void *p);
struct G184E_006135E0 { void *p; char pad[12 - 4]; };
void *FUN_00611C60(G184E_006135E0 *a, G184E_006135E0 *b, G184E_006135E0 *c, void *d, int e);
struct G184V_006135E0 { int pad; G184E_006135E0 *end; G184E_006135E0 *Erase(G184E_006135E0 *first, G184E_006135E0 *last); };
#pragma code_seg(".text$006135E0")
G184E_006135E0 *G184V_006135E0::Erase(G184E_006135E0 *first, G184E_006135E0 *last)
{
    G184E_006135E0 *e = end;
    G184E_006135E0 *i = (G184E_006135E0 *)FUN_00611C60(last, e, first, &first, 0);
    e = end;
    for (G184E_006135E0 *q = i; q != e; ++q)
        if (q->p) FUN_0090cf63(q->p);
    end = i;
    return first;
}
#pragma code_seg()
