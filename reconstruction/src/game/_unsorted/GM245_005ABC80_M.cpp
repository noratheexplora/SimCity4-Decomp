struct G245_005ABC80E_005ABC80 { char a[4]; void *p; char c[16]; };
void __cdecl FUN_0090cf63(void *p);
G245_005ABC80E_005ABC80 *__cdecl Move_58a5b0(G245_005ABC80E_005ABC80 *a, G245_005ABC80E_005ABC80 *b, G245_005ABC80E_005ABC80 *c, G245_005ABC80E_005ABC80 **d, int e);
struct G245_005ABC80V_005ABC80 { int pad; G245_005ABC80E_005ABC80 *end; G245_005ABC80E_005ABC80 *Erase(G245_005ABC80E_005ABC80 *first, G245_005ABC80E_005ABC80 *last); };
#pragma code_seg(".text$005ABC80")
G245_005ABC80E_005ABC80 *G245_005ABC80V_005ABC80::Erase(G245_005ABC80E_005ABC80 *first, G245_005ABC80E_005ABC80 *last)
{
    G245_005ABC80E_005ABC80 *e = end;
    G245_005ABC80E_005ABC80 *i = Move_58a5b0(last, e, first, &first, 0);
    e = end;
    for (G245_005ABC80E_005ABC80 *q = i; q != e; ++q)
        { void *v = q->p; if (v) FUN_0090cf63(v); }
    end = i;
    return first;
}
#pragma code_seg()
