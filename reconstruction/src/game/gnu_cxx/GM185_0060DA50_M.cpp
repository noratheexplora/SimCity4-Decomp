struct G185O_0060DA50_Pair_0060DA50 { unsigned short k; void *v; };
struct G185O_0060DA50_Node_0060DA50 { G185O_0060DA50_Node_0060DA50 *next; unsigned short k; void *v; };
struct G185O_0060DA50_Tab_0060DA50 {
    int pad;
    struct Vec_0060DA50 { G185O_0060DA50_Node_0060DA50 **bb, **be; unsigned size() const { return be - bb; } G185O_0060DA50_Node_0060DA50 *&operator[](unsigned i) { return bb[i]; } } buckets;
    G185O_0060DA50_Pair_0060DA50 *Ins712120(const G185O_0060DA50_Pair_0060DA50 *p);
    struct It_0060DA50 { G185O_0060DA50_Node_0060DA50 *c; It_0060DA50(G185O_0060DA50_Node_0060DA50 *n) : c(n) {} };
    static It_0060DA50 Look(G185O_0060DA50_Node_0060DA50 *f, unsigned short key) { G185O_0060DA50_Node_0060DA50 *q = f; for (; q; q = q->next) if (q->k == key) break; return It_0060DA50(q); }
    void **Index(const unsigned short *kp);
};
#pragma code_seg(".text$0060DA50")
void **G185O_0060DA50_Tab_0060DA50::Index(const unsigned short *kp)
{
    unsigned short key = *kp;
    unsigned n = buckets.size();
    unsigned idx = key % n;
    It_0060DA50 it = Look(buckets[idx], key);
    if (!it.c) {
    G185O_0060DA50_Pair_0060DA50 pr;
    pr.k = key;
    pr.v = 0;
    G185O_0060DA50_Pair_0060DA50 *r = Ins712120(&pr);
    return &r->v;
    }
    return &it.c->v;
}
#pragma code_seg()

