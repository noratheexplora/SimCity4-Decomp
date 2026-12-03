struct G130L_006FCB40 { G130L_006FCB40 *next, *prev; };
struct G130N_006FCB40 {
    G130N_006FCB40 *next, *prev;
    int pad0;
    void *p0c;
    char pad[0x24 - 0x10];
    void *p24;
    char pad2[0x34 - 0x28];
    G130L_006FCB40 *inner;
};
void __cdecl G130Free_0090CF63(void *p);
struct G130B_006FCB40 {
    G130N_006FCB40 *head;
    void Dtor_006FCB40();
};
#pragma code_seg(".text$006FCB40")
void G130B_006FCB40::Dtor_006FCB40()
{
    G130N_006FCB40 *n = head->next;
    while (n != head) {
        G130N_006FCB40 *cur = n;
        n = n->next;
        G130L_006FCB40 *in = cur->inner;
        G130L_006FCB40 *x = in->next;
        while (x != cur->inner) {
            G130L_006FCB40 *t = x;
            x = x->next;
            G130Free_0090CF63(t);
        }
        cur->inner->next = cur->inner;
        cur->inner->prev = cur->inner;
        if (cur->inner) G130Free_0090CF63(cur->inner);
        if (cur->p24) G130Free_0090CF63(cur->p24);
        if (cur->p0c) G130Free_0090CF63(cur->p0c);
        G130Free_0090CF63(cur);
    }
    head->next = head;
    head->prev = head;
}
#pragma code_seg()
