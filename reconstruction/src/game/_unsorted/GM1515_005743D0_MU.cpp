//@@block 005743D0
#include <vector>
void __cdecl RZSTLFree_005743D0(void *);
void __cdecl Destroy_56F740_005743D0(char *first, char *last, char *tag);
struct Ref574_005743D0 { virtual void a0_005743D0(); virtual void a1_005743D0(); virtual void Release(); };
struct AR574_005743D0 { Ref574_005743D0 *p; __forceinline ~AR574_005743D0() { if (p) p->Release(); } };
struct Vec574_005743D0 {
    char *b; char *e; char *c;
    __forceinline ~Vec574_005743D0() { char tag; Destroy_56F740_005743D0(b, e, &tag); if (b) RZSTLFree_005743D0(b); }
};
struct Node574_005743D0 { Node574_005743D0 *next; AR574_005743D0 a; AR574_005743D0 b2; AR574_005743D0 c; Vec574_005743D0 v; AR574_005743D0 d; };
struct HT574_005743D0 {
    int hash;
    std::vector<Node574_005743D0 *> buckets;
    int num;
    void clear();
};
#pragma code_seg(".text$005743D0")
void HT574_005743D0::clear()
{
    for (unsigned int i = 0; i < buckets.size(); ++i) {
        Node574_005743D0 *cur = buckets[i];
        while (cur) {
            Node574_005743D0 *next = cur->next;
            cur->~Node574_005743D0();
            RZSTLFree_005743D0(cur);
            cur = next;
        }
        buckets[i] = 0;
    }
    num = 0;
}
#pragma code_seg()



