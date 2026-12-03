struct Pair_00527110 { unsigned long k; unsigned short v; };
struct Node_00527110 { Node_00527110 *next; unsigned long k; unsigned short v; };
struct Tab_00527110 {
    int pad;
    struct Vec_00527110 { Node_00527110 **bb, **be; unsigned size() const { return be - bb; } Node_00527110 *&operator[](unsigned i) { return bb[i]; } } buckets;
    Pair_00527110 *Ins_005264A0(const Pair_00527110 *p);
    struct It_00527110 { Node_00527110 *c; It_00527110(Node_00527110 *n) : c(n) {} };
    static It_00527110 Look(Node_00527110 *f, unsigned long key) { Node_00527110 *q = f; for (; q; q = q->next) if (q->k == key) break; return It_00527110(q); }
    unsigned short *Index(const unsigned long *kp);
};
#pragma code_seg(".text$00527110")
unsigned short *Tab_00527110::Index(const unsigned long *kp)
{
    unsigned long key = *kp;
    unsigned n = buckets.size();
    unsigned idx = key % n;
    It_00527110 it = Look(buckets[idx], key);
    if (!it.c) {
    Pair_00527110 pr;
    pr.k = key;
    pr.v = 0;
    Pair_00527110 *r = Ins_005264A0(&pr);
    return &r->v;
    }
    return &it.c->v;
}
#pragma code_seg()
