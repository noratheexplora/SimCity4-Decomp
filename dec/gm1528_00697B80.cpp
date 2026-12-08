//@@block 00697B80
struct HN13 { HN13* next; unsigned val; };
struct HIt13;
#include <vector>
struct HT13 { int p0; std::vector<void*> b; unsigned num; HIt13 begin(); __forceinline unsigned size() const { return b.size(); } };
struct HIt13 {
    HN13* node; HT13* ht; HIt13() {}
    __forceinline HN13* skip() {
        unsigned bk = node->val % ht->size();
        unsigned sz = ht->size();
        HN13* i = 0;
        while (i == 0 && ++bk < sz)
            i = (HN13*)ht->b[bk];
        return i;
    }
    __forceinline HIt13& operator++() {
        HN13* n = node->next;
        node = (n != 0 ? n : skip());
        return *this;
    }
};
extern HT13 DAT_00b48548;
#pragma code_seg(".text$00697B80")
unsigned __stdcall FUN_00697b80(unsigned* out, unsigned* n)
{
    unsigned cnt = DAT_00b48548.num;
    if (*n > cnt)
        *n = cnt;
    if (out != 0 && *n != 0)
    {
        unsigned i = 0;
        HIt13 it = DAT_00b48548.begin();
        for (; i < *n; i++)
        {
            if (it.node == 0)
                break;
            out[i] = it.node->val;
            ++it;
        }
    }
    return cnt;
}
#pragma code_seg()




