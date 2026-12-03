//@@block 006CFD30
struct N1346_006CFD30_006CFD30 { N1346_006CFD30_006CFD30 *next, *prev; int val; };
struct It1346_006CFD30_006CFD30 {
    N1346_006CFD30_006CFD30 *p;
    It1346_006CFD30_006CFD30(N1346_006CFD30_006CFD30 *q) : p(q) {}
    It1346_006CFD30_006CFD30(const It1346_006CFD30_006CFD30 &o) : p(o.p) {}
};
struct L1346_006CFD30_006CFD30 {
    N1346_006CFD30_006CFD30 *head;
    It1346_006CFD30_006CFD30 erase(It1346_006CFD30_006CFD30 pos);
    void remove(const int &v);
};
#pragma code_seg(".text$006CFD30")
void L1346_006CFD30_006CFD30::remove(const int &v)
{
    It1346_006CFD30_006CFD30 first(head->next);
    It1346_006CFD30_006CFD30 last(head);
    while (first.p != last.p) {
        It1346_006CFD30_006CFD30 next = first;
        next.p = next.p->next;
        if (v == first.p->val)
            erase(first);
        first = next;
    }
}
#pragma code_seg()
