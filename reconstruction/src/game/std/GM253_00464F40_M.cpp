struct G253E_00464F40 { void *p; int b; int c; void Assign_00464FC0(G253E_00464F40 *src); };
void __cdecl G253Free_0090CF63(void *p);
struct G253V_00464F40 {
    G253E_00464F40 *begin; G253E_00464F40 *end;
    G253E_00464F40 *Erase(G253E_00464F40 *first, G253E_00464F40 *last);
};
#pragma code_seg(".text$00464F40")
G253E_00464F40 *G253V_00464F40::Erase(G253E_00464F40 *first, G253E_00464F40 *last)
{
    G253E_00464F40 *p = first;
    G253E_00464F40 *s = last;
    for (int n = end - last; n > 0; n--) {
        p->Assign_00464FC0(s);
        p++; s++;
    }
    G253E_00464F40 *e = end;
    for (G253E_00464F40 *q = p; q != e; q++)
        if (q->p)
            G253Free_0090CF63(q->p);
    end = p;
    return first;
}
#pragma code_seg()
