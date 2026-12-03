struct G101B_007DDBE0 { void Rel8090e0(); };
struct G101M_007DDBE0 { void Dtor8ebcd0(); };
struct G101N_007DDBE0 {
    G101N_007DDBE0 *next, *prev;
    char pad[0x0c];
    G101M_007DDBE0 m;
    char pad2[0x28 - 1];
    G101B_007DDBE0 *p;
};
void __cdecl Del_007DDBE0(void *p);
struct G101L_007DDBE0 {
    G101N_007DDBE0 *head;
    void Clear();
};
#pragma code_seg(".text$007DDBE0")
void G101L_007DDBE0::Clear()
{
    G101N_007DDBE0 *n = head->next;
    while (n != head) {
        G101N_007DDBE0 *cur = n;
        n = n->next;
        if (cur->p) cur->p->Rel8090e0();
        cur->m.Dtor8ebcd0();
        Del_007DDBE0(cur);
    }
    head->next = head;
    head->prev = head;
}
#pragma code_seg()
