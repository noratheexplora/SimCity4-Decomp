struct O131 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual int GetId(); };
struct N131_007E9360 { N131_007E9360 *next; void *prev; O131 *obj; };
struct It131 { N131_007E9360 *p; It131(N131_007E9360 *q) : p(q) {} };
#pragma code_seg(".text$007E9360")
It131 G131_find_007E9360(N131_007E9360 *first, N131_007E9360 *last, int id)
{
    for (; first != last; first = first->next)
        if (first->obj->GetId() == id) return It131(first);
    return It131(first);
}
#pragma code_seg()
// submitted: noratheexplora; model Claude
