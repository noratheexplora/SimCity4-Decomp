struct G253E_004643B0 { void *p; int b; int c; void Assign_00464430(G253E_004643B0 *src); };
void __cdecl G253Free_0090CF63(void *p);
struct G253V_004643B0 {
    G253E_004643B0 *begin; G253E_004643B0 *end;
    G253E_004643B0 *Erase(G253E_004643B0 *first, G253E_004643B0 *last);
};
#pragma code_seg(".text$004643B0")
G253E_004643B0 *G253V_004643B0::Erase(G253E_004643B0 *first, G253E_004643B0 *last)
{
    G253E_004643B0 *p = first;
    G253E_004643B0 *s = last;
    for (int n = end - last; n > 0; n--) {
        p->Assign_00464430(s);
        p++; s++;
    }
    G253E_004643B0 *e = end;
    for (G253E_004643B0 *q = p; q != e; q++)
        if (q->p)
            G253Free_0090CF63(q->p);
    end = p;
    return first;
}
#pragma code_seg()
