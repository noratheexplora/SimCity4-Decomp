struct G109L_00606AE0 { G109L_00606AE0 *next; G109L_00606AE0 *prev; };
void G109Free_00606AE0(void *p);
struct G109S_00606AE0 { void Dtor(); };
struct G109E_00606AE0 {
    char p0[0x10]; void *buf; char p1[0x8]; G109L_00606AE0 *head; G109S_00606AE0 s; char p2[0x80 - 0x24];
};
void G109F_00606AE0(G109E_00606AE0 *first, G109E_00606AE0 *last);
#pragma code_seg(".text$00606AE0")
void G109F_00606AE0(G109E_00606AE0 *first, G109E_00606AE0 *last)
{
    for (; first != last; ++first) {
        first->s.Dtor();
        G109L_00606AE0 *n = first->head->next;
        while (n != first->head) {
            G109L_00606AE0 *c = n;
            n = n->next;
            G109Free_00606AE0(c);
        }
        first->head->next = first->head;
        first->head->prev = first->head;
        if (first->head) G109Free_00606AE0(first->head);
        if (first->buf) G109Free_00606AE0(first->buf);
    }
}
#pragma code_seg()
