//@@block 006C0900
struct N1346_006C0900_006C0900 { N1346_006C0900_006C0900 *next, *prev; int val; };
struct It1346_006C0900_006C0900 {
    N1346_006C0900_006C0900 *p;
    It1346_006C0900_006C0900(N1346_006C0900_006C0900 *q) : p(q) {}
    It1346_006C0900_006C0900(const It1346_006C0900_006C0900 &o) : p(o.p) {}
};
struct L1346_006C0900_006C0900 {
    N1346_006C0900_006C0900 *head;
    It1346_006C0900_006C0900 erase(It1346_006C0900_006C0900 pos);
    void remove(const int &v);
};
#pragma code_seg(".text$006C0900")
void L1346_006C0900_006C0900::remove(const int &v)
{
    It1346_006C0900_006C0900 first(head->next);
    It1346_006C0900_006C0900 last(head);
    while (first.p != last.p) {
        It1346_006C0900_006C0900 next = first;
        next.p = next.p->next;
        if (v == first.p->val)
            erase(first);
        first = next;
    }
}
#pragma code_seg()
