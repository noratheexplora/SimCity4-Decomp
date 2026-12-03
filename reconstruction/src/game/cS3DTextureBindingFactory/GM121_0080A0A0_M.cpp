struct N121_0080A0A0 { N121_0080A0A0 *next, *prev; void *val; };
struct R121_0080A0A0 { char pad[0x24]; unsigned size; };
void __cdecl Free_0090CF63(void *p);
struct L121_0080A0A0 { N121_0080A0A0 *head; N121_0080A0A0 *Last() { return head->prev; } bool Empty() { return head->next == head; } };
struct C121_0080A0A0 {
    char pad[0x50];
    L121_0080A0A0 lst;
    unsigned used;
    int pad2[2];
    int count;
    unsigned limit;
    void Release_00809EB0(R121_0080A0A0 *r);
    void Adjust();
};
#pragma code_seg(".text$0080A0A0")
void C121_0080A0A0::Adjust()
{
    if (used > limit) do {
        if (lst.Empty())
            return;
        N121_0080A0A0 *n = lst.Last();
        N121_0080A0A0 *nx = n->next;
        N121_0080A0A0 *pv = n->prev;
        R121_0080A0A0 *r = (R121_0080A0A0 *)n->val;
        pv->next = nx;
        nx->prev = pv;
        Free_0090CF63(n);
        count--;
        if (used > r->size)
            used -= r->size;
        else
            used = 0;
        Release_00809EB0(r);
    } while (used > limit);
}
#pragma code_seg()
