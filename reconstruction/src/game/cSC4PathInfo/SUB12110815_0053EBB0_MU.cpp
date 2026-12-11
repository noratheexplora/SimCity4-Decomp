#include <vector>
struct N__0053EBB0 { N__0053EBB0 *next; unsigned val; };
struct T__0053EBB0 { int hash; std::vector<N__0053EBB0 *> b; unsigned size() const { return b.size(); } };
struct It__0053EBB0
{
    N__0053EBB0 *cur; T__0053EBB0 *ht;
    N__0053EBB0 *skip(const N__0053EBB0 *old)
    {
        unsigned bucket = old->val % ht->size();
        unsigned sz = ht->size();
        N__0053EBB0 *i = 0;
        while (i == 0 && ++bucket < sz)
            i = ht->b[bucket];
        return i;
    }
    void operator++() { N__0053EBB0 *n = cur->next; cur = n ? n : skip(cur); }
};
struct H__0053EBB0 { void Begin_004B0390(It__0053EBB0 *); };
struct CB__0053EBB0 { virtual void v00_0053EBB0(); virtual void v01_0053EBB0(); virtual void v02_0053EBB0(); virtual void v03_0053EBB0(); virtual void v04_0053EBB0(); virtual void v05_0053EBB0(); virtual void v06_0053EBB0(); virtual void v07_0053EBB0(); virtual void v08_0053EBB0(); virtual void v09_0053EBB0();
 virtual void v10_0053EBB0(); virtual void v11_0053EBB0(); virtual void v12_0053EBB0(); virtual void v13_0053EBB0(); virtual void v14_0053EBB0(); virtual void v15_0053EBB0(); virtual void v16_0053EBB0(); virtual void v17_0053EBB0(); virtual void v18_0053EBB0(); virtual void v19_0053EBB0();
 virtual void v20_0053EBB0(); virtual void v21_0053EBB0(); virtual void v22_0053EBB0(); virtual void v23_0053EBB0(); virtual void v24_0053EBB0(); virtual void v25_0053EBB0(); virtual void v26_0053EBB0(); virtual void v27_0053EBB0(); virtual void v28_0053EBB0(); virtual void v29_0053EBB0();
 virtual void v30_0053EBB0(); virtual void v31_0053EBB0(); virtual void v32_0053EBB0(); virtual void v33_0053EBB0(); virtual void v34_0053EBB0(); virtual void v35_0053EBB0(); virtual void v36_0053EBB0(); virtual void v37_0053EBB0(); virtual void v38_0053EBB0(); virtual void v39_0053EBB0();
 virtual void v40_0053EBB0(); virtual void v41_0053EBB0(); virtual void v42_0053EBB0(); virtual void v43_0053EBB0(); virtual void v44_0053EBB0(); virtual void v45_0053EBB0(); virtual void v46_0053EBB0(); virtual void v47_0053EBB0(); virtual void v48_0053EBB0(); virtual void v49_0053EBB0();
 virtual void v50_0053EBB0(); virtual void v51_0053EBB0(); virtual void v52_0053EBB0(); virtual void v53_0053EBB0();
 virtual void F(unsigned a, unsigned b, unsigned c); };
struct M__0053EBB0 { char pad[0x1c]; H__0053EBB0 h; void Visit(CB__0053EBB0 *cb); };
#pragma code_seg(".text$0053EBB0")
void M__0053EBB0::Visit(CB__0053EBB0 *cb)
{
    It__0053EBB0 b;
    h.Begin_004B0390(&b);
    It__0053EBB0 it = b;
    while (it.cur != 0)
    {
        unsigned k = it.cur->val;
        if ((k & 0xf0000000) == 0)
            cb->F((k >> 24) & 0xf, k >> 8, k);
        ++it;
    }
}
#pragma code_seg()
// submitted: t1-a; model opus
