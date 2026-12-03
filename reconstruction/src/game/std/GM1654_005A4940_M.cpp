//@@block 005A4940
#include <vector>
struct R1547_5A46_s005A4940 { virtual void s0(); virtual void Release(); virtual void AddRef(); };
struct E1547_5A46_s005A4940 {
    R1547_5A46_s005A4940 *p;
    E1547_5A46_s005A4940() : p(0) {}
    E1547_5A46_s005A4940(const E1547_5A46_s005A4940 &o) : p(o.p) { if (p) p->AddRef(); }
    ~E1547_5A46_s005A4940() { if (p) p->Release(); }
    E1547_5A46_s005A4940 &operator=(const E1547_5A46_s005A4940 &o)
    {
        if (p != o.p) {
            if (p) p->Release();
            p = o.p;
            if (p) p->AddRef();
        }
        return *this;
    }
};
template class std::vector<E1547_5A46_s005A4940>;
// @place 005A4940 ?_M_fill_insert@?$vector@UE1547_5A46_s005A4940@@V?$allocator@UE1547_5A46_s005A4940@@@_STL@@@_STL@@QAEXPAUE1547_5A46_s005A4940@@IABU3@@Z





