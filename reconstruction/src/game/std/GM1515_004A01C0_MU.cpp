//@@block 004A01C0
#include <vector>
#include <algorithm>
struct PNode4A0_004A01C0 { PNode4A0_004A01C0 *next; unsigned long key; };
struct RandIter4A0_004A01C0 {
    unsigned long m;
    int pad;
    std::vector<PNode4A0_004A01C0 *> buckets;
    std::vector<PNode4A0_004A01C0 *> keys;
    char pad2[0x28];
    PNode4A0_004A01C0 *cur; PNode4A0_004A01C0 *first; PNode4A0_004A01C0 *last; PNode4A0_004A01C0 **node;
    bool Rehash();
};
#pragma code_seg(".text$004A01C0")
bool RandIter4A0_004A01C0::Rehash()
{
    keys.swap(buckets);
    buckets.assign(0x11, (PNode4A0_004A01C0 *)0);
    std::fill(buckets.begin(), buckets.end(), (PNode4A0_004A01C0 *)0);
    std::vector<PNode4A0_004A01C0 *>::iterator end = keys.end();
    for (std::vector<PNode4A0_004A01C0 *>::iterator k = keys.begin(); k != end; ++k) {
        unsigned long key = (unsigned long)*k;
        unsigned long b = key % m;
        PNode4A0_004A01C0 *head = buckets[b];
        if (cur == first) {
            PNode4A0_004A01C0 **nn = node - 1;
            node = nn;
            first = *nn;
            last = first + 16;
            cur = last;
        }
        PNode4A0_004A01C0 *p = --cur;
        p->next = head;
        p->key = key;
        buckets[b] = cur;
    }
    return true;
}
#pragma code_seg()



