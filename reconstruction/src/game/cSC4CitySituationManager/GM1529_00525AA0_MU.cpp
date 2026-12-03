//@@block 00525AA0
#include <vector>
struct K52_00525AA0 { unsigned short lo, hi; };
struct N52_00525AA0 { N52_00525AA0* next; K52_00525AA0 k; };
inline unsigned hash52_00525AA0(const K52_00525AA0& k) { return ((unsigned)k.hi << 16) | k.lo; }
struct HT52_00525AA0 {
    int hf; std::vector<void*> bk;
    unsigned bkt_num(const K52_00525AA0& k) const { return hash52_00525AA0(k) % bk.size(); }
    unsigned bucket_count() const { return bk.size(); }
};
struct It52_00525AA0 { N52_00525AA0* cur; HT52_00525AA0* ht; N52_00525AA0* skip(); };
#pragma code_seg(".text$00525AA0")
N52_00525AA0* It52_00525AA0::skip()
{
    unsigned bucket = ht->bkt_num(cur->k);
    unsigned sz = ht->bucket_count();
    N52_00525AA0* i = 0;
    while (i == 0 && ++bucket < sz)
        i = (N52_00525AA0*)ht->bk[bucket];
    return i;
}
#pragma code_seg()

