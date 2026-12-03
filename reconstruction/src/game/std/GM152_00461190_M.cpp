struct G152E_00461190 { void *p; int b; int c; void Assign_00461210(G152E_00461190 *src); };
void __cdecl G152Free_0090CF63(void *p);
struct G152V_00461190 {
    G152E_00461190 *begin; G152E_00461190 *end;
    G152E_00461190 *Erase(G152E_00461190 *first, G152E_00461190 *last);
};
#pragma code_seg(".text$00461190")
G152E_00461190 *G152V_00461190::Erase(G152E_00461190 *first, G152E_00461190 *last)
{
    G152E_00461190 *p = first;
    G152E_00461190 *s = last;
    for (int n = end - last; n > 0; n--) {
        p->Assign_00461210(s);
        p++; s++;
    }
    G152E_00461190 *e = end;
    for (G152E_00461190 *q = p; q != e; q++)
        if (q->p)
            G152Free_0090CF63(q->p);
    end = p;
    return first;
}
#pragma code_seg()
