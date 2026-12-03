struct Pair_00713DF0 { unsigned short k; unsigned long v; };
struct Node_00713DF0 { Node_00713DF0 *next; unsigned short k; unsigned long v; };
struct Tab_00713DF0 {
    int pad;
    struct Vec_00713DF0 { Node_00713DF0 **bb, **be; unsigned size() const { return be - bb; } Node_00713DF0 *&operator[](unsigned i) { return bb[i]; } } buckets;
    Pair_00713DF0 *Ins_00712120(const Pair_00713DF0 *p);
    struct It_00713DF0 { Node_00713DF0 *c; It_00713DF0(Node_00713DF0 *n) : c(n) {} };
    static It_00713DF0 Look(Node_00713DF0 *f, unsigned short key) { Node_00713DF0 *q = f; for (; q; q = q->next) if (q->k == key) break; return It_00713DF0(q); }
    unsigned long *Index(const unsigned short *kp);
};
#pragma code_seg(".text$00713DF0")
unsigned long *Tab_00713DF0::Index(const unsigned short *kp)
{
    unsigned short key = *kp;
    unsigned n = buckets.size();
    unsigned idx = key % n;
    It_00713DF0 it = Look(buckets[idx], key);
    if (!it.c) {
    Pair_00713DF0 pr;
    pr.k = key;
    pr.v = (unsigned long)*(const unsigned short* volatile*)&kp;
    Pair_00713DF0 *r = Ins_00712120(&pr);
    return &r->v;
    }
    return &it.c->v;
}
#pragma code_seg()
