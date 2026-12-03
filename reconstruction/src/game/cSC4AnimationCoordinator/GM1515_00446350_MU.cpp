//@@block 00446350
#include <vector>
void __cdecl RZSTLFree_00446350(void *);
struct Ref446_00446350 { virtual void a0_00446350(); virtual void a1_00446350(); virtual void Release(); };
struct AR446_00446350 { Ref446_00446350 *p; __forceinline ~AR446_00446350() { if (p) p->Release(); } };
struct Node446_00446350 { Node446_00446350 *next; AR446_00446350 val; };
struct HT446_00446350 {
    int hash;
    std::vector<Node446_00446350 *> buckets;
    int num;
    unsigned int erase(Ref446_00446350 *const &key);
};
#pragma code_seg(".text$00446350")
unsigned int HT446_00446350::erase(Ref446_00446350 *const &key)
{
    const unsigned int n = (unsigned int)key % buckets.size();
    Node446_00446350 *first = buckets[n];
    unsigned int erased = 0;
    if (first) {
        Node446_00446350 *cur = first;
        Node446_00446350 *next = cur->next;
        while (next) {
            if (next->val.p == key) {
                cur->next = next->next;
                next->~Node446_00446350();
                RZSTLFree_00446350(next);
                next = cur->next;
                ++erased;
                --num;
            } else {
                cur = next;
                next = cur->next;
            }
        }
        if (first->val.p == key) {
            buckets[n] = first->next;
            first->~Node446_00446350();
            RZSTLFree_00446350(first);
            ++erased;
            --num;
        }
    }
    return erased;
}
#pragma code_seg()



