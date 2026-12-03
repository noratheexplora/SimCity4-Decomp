//@@block 00526E60
#include <vector>
struct O_6E60_00526E60 { virtual void v0_00526E60(); virtual void v1_00526E60(); virtual void v2(); };
struct N_6E60_00526E60 { N_6E60_00526E60 *next; O_6E60_00526E60 *val; };
struct T_6E60_00526E60
{
    int hash;
    std::vector<N_6E60_00526E60 *> b;
    unsigned size() const { return b.size(); }
};
struct It_6E60_00526E60
{
    N_6E60_00526E60 *cur;
    T_6E60_00526E60 *ht;
    N_6E60_00526E60 *skip(const N_6E60_00526E60 *old)
    {
        unsigned bucket = (unsigned)old->val % ht->size();
        unsigned sz = ht->size();
        N_6E60_00526E60 *i = 0;
        while (i == 0 && ++bucket < sz)
            i = ht->b[bucket];
        return i;
    }
    void operator++()
    {
        N_6E60_00526E60 *n = cur->next;
        cur = n ? n : skip(cur);
    }
};
struct H_6E60_00526E60 { void Begin_004B0390(It_6E60_00526E60 *); void Fin_008EBA60(); };
struct S_6E60_00526E60 { char pad[0xa08]; H_6E60_00526E60 h; void F(); };
#pragma code_seg(".text$00526E60")
void S_6E60_00526E60::F()
{
    It_6E60_00526E60 b;
    h.Begin_004B0390(&b);
    It_6E60_00526E60 it = b;
    while (it.cur != 0)
    {
        O_6E60_00526E60 *o = it.cur->val;
        if (o)
            o->v2();
        ++it;
    }
    h.Fin_008EBA60();
}
#pragma code_seg()



