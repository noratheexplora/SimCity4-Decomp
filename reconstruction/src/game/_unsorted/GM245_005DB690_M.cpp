struct G245_005DB690E_005DB690 { void *p; char c[16]; };
void __cdecl FUN_0090cf63(void *p);
G245_005DB690E_005DB690 *__cdecl Move_5db070(G245_005DB690E_005DB690 *a, G245_005DB690E_005DB690 *b, G245_005DB690E_005DB690 *c, G245_005DB690E_005DB690 **d, int e);
struct G245_005DB690V_005DB690 { int pad; G245_005DB690E_005DB690 *end; G245_005DB690E_005DB690 *Erase(G245_005DB690E_005DB690 *first, G245_005DB690E_005DB690 *last); };
#pragma code_seg(".text$005DB690")
G245_005DB690E_005DB690 *G245_005DB690V_005DB690::Erase(G245_005DB690E_005DB690 *first, G245_005DB690E_005DB690 *last)
{
    G245_005DB690E_005DB690 *e = end;
    G245_005DB690E_005DB690 *i = Move_5db070(last, e, first, &first, 0);
    e = end;
    for (G245_005DB690E_005DB690 *q = i; q != e; ++q)
        if (q->p) FUN_0090cf63(q->p);
    end = i;
    return first;
}
#pragma code_seg()
