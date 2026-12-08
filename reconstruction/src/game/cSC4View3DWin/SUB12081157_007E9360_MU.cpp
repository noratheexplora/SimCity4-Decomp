struct O131_007E9360 { virtual void a0_007E9360(); virtual void a1_007E9360(); virtual void a2(); virtual void a3_007E9360(); virtual int GetId(); };
struct N131_007E9360_007E9360 { N131_007E9360_007E9360 *next; void *prev; O131_007E9360 *obj; };
struct It131_007E9360 { N131_007E9360_007E9360 *p; It131_007E9360(N131_007E9360_007E9360 *q) : p(q) {} };
#pragma code_seg(".text$007E9360")
It131_007E9360 G131_find_007E9360_007E9360(N131_007E9360_007E9360 *first, N131_007E9360_007E9360 *last, int id)
{
    for (; first != last; first = first->next)
        if (first->obj->GetId() == id) return It131_007E9360(first);
    return It131_007E9360(first);
}
#pragma code_seg()
// submitted: noratheexplora; model Claude
