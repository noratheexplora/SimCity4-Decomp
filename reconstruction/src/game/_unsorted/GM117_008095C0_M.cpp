struct G117H_Key_008095C0 { unsigned a, b; };
struct G117H_Node_008095C0 { G117H_Node_008095C0 *next; G117H_Key_008095C0 k; void *v; };
struct G117H_Tab_008095C0 {
    int pad;
    struct Vec_008095C0 { G117H_Node_008095C0 **bb, **be; unsigned size() const { return be - bb; } G117H_Node_008095C0 *&operator[](unsigned i) { return bb[i]; } } buckets;
    G117H_Node_008095C0 *Find(const G117H_Key_008095C0 &k);
};
#pragma code_seg(".text$008095C0")
G117H_Node_008095C0 *G117H_Tab_008095C0::Find(const G117H_Key_008095C0 &k)
{
    unsigned n = buckets.size();
    unsigned idx = k.b % n;
    G117H_Node_008095C0 *p = buckets[idx];
    for (; p; p = p->next)
        if (p->k.a == k.a && p->k.b == k.b)
            break;
    return p;
}
#pragma code_seg()
