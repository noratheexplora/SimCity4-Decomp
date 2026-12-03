//@@block 004B3CE0
#include <vector>
struct O_3CE0_004B3CE0 { virtual void v0_004B3CE0(); virtual void v1_004B3CE0(); virtual void v2(); };
struct N_3CE0_004B3CE0 { N_3CE0_004B3CE0 *next; O_3CE0_004B3CE0 *val; };
struct T_3CE0_004B3CE0
{
    int hash;
    std::vector<N_3CE0_004B3CE0 *> b;
    unsigned size() const { return b.size(); }
};
struct It_3CE0_004B3CE0
{
    N_3CE0_004B3CE0 *cur;
    T_3CE0_004B3CE0 *ht;
    N_3CE0_004B3CE0 *skip(const N_3CE0_004B3CE0 *old)
    {
        unsigned bucket = (unsigned)old->val % ht->size();
        unsigned sz = ht->size();
        N_3CE0_004B3CE0 *i = 0;
        while (i == 0 && ++bucket < sz)
            i = ht->b[bucket];
        return i;
    }
    void operator++()
    {
        N_3CE0_004B3CE0 *n = cur->next;
        cur = n ? n : skip(cur);
    }
};
struct H_3CE0_004B3CE0 { void Begin_004B0390(It_3CE0_004B3CE0 *); void Fin_004B32E0(); };
struct S_3CE0_004B3CE0 { char pad[0x40]; H_3CE0_004B3CE0 h; void F(); };
#pragma code_seg(".text$004B3CE0")
void S_3CE0_004B3CE0::F()
{
    It_3CE0_004B3CE0 b;
    h.Begin_004B0390(&b);
    It_3CE0_004B3CE0 it = b;
    while (it.cur != 0)
    {
        O_3CE0_004B3CE0 *o = it.cur->val;
        if (o)
            o->v2();
        ++it;
    }
    h.Fin_004B32E0();
}
#pragma code_seg()



