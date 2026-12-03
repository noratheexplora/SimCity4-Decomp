#include <vector>
//@@block 00419440
struct V41_00419440 { int k; };
struct N41_00419440 { N41_00419440* next; V41_00419440 val; };
struct HT41_00419440 { int hf; std::vector<void*> bk; unsigned bkt_num(const V41_00419440& v); };
struct It41_00419440 {
    N41_00419440* cur; HT41_00419440* ht;
    __forceinline N41_00419440* skip()
    {
        HT41_00419440* h = ht;
        unsigned bucket = h->bkt_num(cur->val);
        unsigned sz = h->bk.size();
        N41_00419440* i = 0;
        while (i == 0 && ++bucket < sz)
            i = (N41_00419440*)h->bk[bucket];
        return i;
    }
    It41_00419440& operator++();
};
#pragma code_seg(".text$00419440")
It41_00419440& It41_00419440::operator++()
{
    N41_00419440* n = cur->next;
    cur = n != 0 ? n : skip();
    return *this;
}
#pragma code_seg()


