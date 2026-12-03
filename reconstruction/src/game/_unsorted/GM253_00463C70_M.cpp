struct G253E_00463C70 { void *p; int b; int c; void Assign_00463CF0(G253E_00463C70 *src); };
void __cdecl G253Free_0090CF63(void *p);
struct G253V_00463C70 {
    G253E_00463C70 *begin; G253E_00463C70 *end;
    G253E_00463C70 *Erase(G253E_00463C70 *first, G253E_00463C70 *last);
};
#pragma code_seg(".text$00463C70")
G253E_00463C70 *G253V_00463C70::Erase(G253E_00463C70 *first, G253E_00463C70 *last)
{
    G253E_00463C70 *p = first;
    G253E_00463C70 *s = last;
    for (int n = end - last; n > 0; n--) {
        p->Assign_00463CF0(s);
        p++; s++;
    }
    G253E_00463C70 *e = end;
    for (G253E_00463C70 *q = p; q != e; q++)
        if (q->p)
            G253Free_0090CF63(q->p);
    end = p;
    return first;
}
#pragma code_seg()
