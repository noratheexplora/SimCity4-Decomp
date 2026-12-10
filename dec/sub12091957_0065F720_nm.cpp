struct Sk_f720 { void FUN_0046c0e0(void *, unsigned *); };
struct LN_f720 { LN_f720 *next, *prev; unsigned a, b; float r; };
struct En_f720 { En_f720 *next; unsigned key; float lo, hi; };
struct Pr_f720 { int a, b; };
struct HM_f720 {
    char p0[0x2c]; En_f720 **bb; En_f720 **be; char p1[0x40 - 0x34]; LN_f720 *head;
    bool FUN_0065f720(unsigned id, float f, Sk_f720 *sk);
};
void __cdecl FUN_0090cf63(void *);
#pragma code_seg(".text$0065F720")
bool HM_f720::FUN_0065f720(unsigned id, float f, Sk_f720 *sk)
{
    LN_f720 *n = head->next;
    char c = *(char *)&f;
    while (n != head)
    {
        unsigned key;
        if (n->a == id)
            key = n->b;
        else if (n->b == id)
            key = n->a;
        else { n = n->next; continue; }
        if ((int)key < 0) { n = n->next; continue; }
        float lo = f - n->r;
        float hi = f + n->r;
        En_f720 *e = bb[key % (unsigned)(be - bb)];
        while (e != 0 && e->key != key)
            e = e->next;
        if (e != 0)
        {
            c = 0;
            if (e->lo < lo) { e->lo = lo; c = 1; }
            if (e->hi > hi) { e->hi = hi; c = 1; }
            if (e->hi < e->lo)
            {
                if (e->lo - e->hi > 0.01f)
                    return false;
                e->hi = e->lo;
            }
        }
        if (c)
        {
            Pr_f720 tmp;
            sk->FUN_0046c0e0(&tmp, &key);
        }
        LN_f720 *d = n;
        n = n->next;
        d->prev->next = d->next;
        d->next->prev = d->prev;
        FUN_0090cf63(d);
    }
    return true;
}
#pragma code_seg()
// submitted: r1-c; model claude-opus-5-5
// fixes-bug: draft had hash table at +0x8c instead of +0x2c, wrong bucket walk, freed the next node instead of the current one
// improves: 0065F720
