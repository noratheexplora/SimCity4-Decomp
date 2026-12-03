struct Pair_004F8D30 { unsigned long k; unsigned long v; };
struct Node_004F8D30 { Node_004F8D30 *next; unsigned long k; unsigned long v; };
struct Tab_004F8D30 {
    int pad;
    struct Vec_004F8D30 { Node_004F8D30 **bb, **be; unsigned size() const { return be - bb; } Node_004F8D30 *&operator[](unsigned i) { return bb[i]; } } buckets;
    Pair_004F8D30 *Ins_00750C30(const Pair_004F8D30 *p);
    struct It_004F8D30 { Node_004F8D30 *c; It_004F8D30(Node_004F8D30 *n) : c(n) {} };
    static It_004F8D30 Look(Node_004F8D30 *f, unsigned long key) { Node_004F8D30 *q = f; for (; q; q = q->next) if (q->k == key) break; return It_004F8D30(q); }
    unsigned long *Index(const unsigned long *kp);
};
#pragma code_seg(".text$004F8D30")
unsigned long *Tab_004F8D30::Index(const unsigned long *kp)
{
    unsigned long key = *kp;
    unsigned n = buckets.size();
    unsigned idx = key % n;
    It_004F8D30 it = Look(buckets[idx], key);
    if (!it.c) {
    Pair_004F8D30 pr;
    pr.k = key;
    pr.v = 0;
    Pair_004F8D30 *r = Ins_00750C30(&pr);
    return &r->v;
    }
    return &it.c->v;
}
#pragma code_seg()
