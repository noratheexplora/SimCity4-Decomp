struct G152E_00465990 { void *p; int b; int c; void Assign_00465A10(G152E_00465990 *src); };
void __cdecl G152Free_0090CF63(void *p);
struct G152V_00465990 {
    G152E_00465990 *begin; G152E_00465990 *end;
    G152E_00465990 *Erase(G152E_00465990 *first, G152E_00465990 *last);
};
#pragma code_seg(".text$00465990")
G152E_00465990 *G152V_00465990::Erase(G152E_00465990 *first, G152E_00465990 *last)
{
    G152E_00465990 *p = first;
    G152E_00465990 *s = last;
    for (int n = end - last; n > 0; n--) {
        p->Assign_00465A10(s);
        p++; s++;
    }
    G152E_00465990 *e = end;
    for (G152E_00465990 *q = p; q != e; q++)
        if (q->p)
            G152Free_0090CF63(q->p);
    end = p;
    return first;
}
#pragma code_seg()
