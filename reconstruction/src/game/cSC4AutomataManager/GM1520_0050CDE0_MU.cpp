//@@block 0050CDE0
#include <vector>
struct O_CDE0_0050CDE0 { virtual void v0_0050CDE0(); virtual void v1_0050CDE0(); virtual void v2(); };
struct N_CDE0_0050CDE0 { N_CDE0_0050CDE0 *next; O_CDE0_0050CDE0 *val; };
struct T_CDE0_0050CDE0
{
    int hash;
    std::vector<N_CDE0_0050CDE0 *> b;
    unsigned size() const { return b.size(); }
};
struct It_CDE0_0050CDE0
{
    N_CDE0_0050CDE0 *cur;
    T_CDE0_0050CDE0 *ht;
    N_CDE0_0050CDE0 *skip(const N_CDE0_0050CDE0 *old)
    {
        unsigned bucket = (unsigned)old->val % ht->size();
        unsigned sz = ht->size();
        N_CDE0_0050CDE0 *i = 0;
        while (i == 0 && ++bucket < sz)
            i = ht->b[bucket];
        return i;
    }
    void operator++()
    {
        N_CDE0_0050CDE0 *n = cur->next;
        cur = n ? n : skip(cur);
    }
};
struct H_CDE0_0050CDE0 { void Begin_004B0390(It_CDE0_0050CDE0 *); void Fin_008EBA60(); };
struct M_CDE0_0050CDE0 { void ReleaseAutomatonSet(H_CDE0_0050CDE0 *h); };
#pragma code_seg(".text$0050CDE0")
void M_CDE0_0050CDE0::ReleaseAutomatonSet(H_CDE0_0050CDE0 *h)
{
    It_CDE0_0050CDE0 b;
    h->Begin_004B0390(&b);
    It_CDE0_0050CDE0 it = b;
    while (it.cur != 0)
    {
        O_CDE0_0050CDE0 *o = it.cur->val;
        if (o)
            o->v2();
        ++it;
    }
    h->Fin_008EBA60();
}
#pragma code_seg()



