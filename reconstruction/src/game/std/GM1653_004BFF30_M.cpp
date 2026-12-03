//@@block 004BFF30
#include <vector>
struct R1547_5A46_s004BFF30 { virtual void s0(); virtual void AddRef(); virtual void Release(); };
struct E1547_5A46_s004BFF30 {
    R1547_5A46_s004BFF30 *p;
    E1547_5A46_s004BFF30() : p(0) {}
    E1547_5A46_s004BFF30(const E1547_5A46_s004BFF30 &o) : p(o.p) { if (p) p->AddRef(); }
    ~E1547_5A46_s004BFF30() { if (p) p->Release(); }
    E1547_5A46_s004BFF30 &operator=(const E1547_5A46_s004BFF30 &o)
    {
        if (p != o.p) {
            if (p) p->Release();
            p = o.p;
            if (p) p->AddRef();
        }
        return *this;
    }
};
template class std::vector<E1547_5A46_s004BFF30>;
// @place 004BFF30 ?_M_fill_insert@?$vector@UE1547_5A46_s004BFF30@@V?$allocator@UE1547_5A46_s004BFF30@@@_STL@@@_STL@@QAEXPAUE1547_5A46_s004BFF30@@IABU3@@Z





