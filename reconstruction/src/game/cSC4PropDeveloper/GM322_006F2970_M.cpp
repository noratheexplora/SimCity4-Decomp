void __cdecl Free_0090CF63(void*);
struct L_006F2970 { L_006F2970 *next, *prev; };
struct Nd_006F2970 { Nd_006F2970* next; int pad; L_006F2970* in; };
struct C_006F2970 {
    int pad;
    Nd_006F2970** b;
    Nd_006F2970** e;
    int pad2;
    int count;
    void F();
};
#pragma code_seg(".text$006F2970")
void C_006F2970::F()
{
    for (unsigned i = 0; i < (unsigned)(e - b); i++) {
        Nd_006F2970* p = b[i];
        while (p) {
            Nd_006F2970* n = p->next;
            L_006F2970* x = p->in->next;
            while (x != p->in) {
                L_006F2970* t = x;
                x = x->next;
                Free_0090CF63(t);
            }
            p->in->next = p->in;
            p->in->prev = p->in;
            if (p->in) Free_0090CF63(p->in);
            Free_0090CF63(p);
            p = n;
        }
        b[i] = 0;
    }
    count = 0;
}
#pragma code_seg()
