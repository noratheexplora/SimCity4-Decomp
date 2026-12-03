struct G253E_00461B90 { void *p; int b; int c; void Assign_00461C10(G253E_00461B90 *src); };
void __cdecl G253Free_0090CF63(void *p);
struct G253V_00461B90 {
    G253E_00461B90 *begin; G253E_00461B90 *end;
    G253E_00461B90 *Erase(G253E_00461B90 *first, G253E_00461B90 *last);
};
#pragma code_seg(".text$00461B90")
G253E_00461B90 *G253V_00461B90::Erase(G253E_00461B90 *first, G253E_00461B90 *last)
{
    G253E_00461B90 *p = first;
    G253E_00461B90 *s = last;
    for (int n = end - last; n > 0; n--) {
        p->Assign_00461C10(s);
        p++; s++;
    }
    G253E_00461B90 *e = end;
    for (G253E_00461B90 *q = p; q != e; q++)
        if (q->p)
            G253Free_0090CF63(q->p);
    end = p;
    return first;
}
#pragma code_seg()
