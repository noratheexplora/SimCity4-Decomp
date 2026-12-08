//@@block 00805B30
#include <vector>
struct V58_00805B30 { short *end; void Free(short *p, int n); };
struct N58_00805B30 { short *a; int pad; V58_00805B30 v; unsigned short ref; short pad2; };
void __cdecl Free_00805B30(void *p, int sz);
struct L67_00805B30 {
    N58_00805B30 *node;
    L67_00805B30() : node(0) {}
    __forceinline L67_00805B30(const L67_00805B30 &o) { node = o.node; if (node) node->ref++; }
    __forceinline L67_00805B30 &operator=(const L67_00805B30 &o) {
        if (&o != this && o.node != node) {
            N58_00805B30 *q = o.node;
            N58_00805B30 *p = node;
            if (q) q->ref++;
            node = q;
            if (p) {
                if (p->ref > 1) p->ref--;
                else {
                    if (p->a) p->v.Free(p->a, p->v.end - p->a);
                    Free_00805B30(p, 0x10);
                }
            }
        }
        return *this;
    }
    ~L67_00805B30();
};
template class std::vector<L67_00805B30>;
// @place 00805B30 ?_M_fill_insert@?$vector@UL67_00805B30@@V?$allocator@UL67_00805B30@@@_STL@@@_STL@@QAEXPAUL67_00805B30@@IABU3@@Z
// submitted: m2-a; model claude-opus-5-5
