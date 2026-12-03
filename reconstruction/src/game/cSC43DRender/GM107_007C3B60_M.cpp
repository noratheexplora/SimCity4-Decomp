struct G107I_007C3B60 { virtual void v0(); virtual void v1(); virtual void Rel(); };
struct G107N_007C3B60 { G107N_007C3B60 *next, *prev; G107I_007C3B60 *val; };
struct G107L_007C3B60 { G107N_007C3B60 *head; };
void G107D_007C3B60(void *p);
#pragma code_seg(".text$007C3B60")
void G107F_007C3B60(G107L_007C3B60 *l) {
    G107N_007C3B60 *n = l->head->next;
    while (n != l->head) {
        n->val->Rel();
        n = n->next;
    }
    n = l->head->next;
    while (n != l->head) {
        G107N_007C3B60 *c = n;
        n = n->next;
        G107D_007C3B60(c);
    }
    l->head->next = l->head;
    l->head->prev = l->head;
}
#pragma code_seg()
