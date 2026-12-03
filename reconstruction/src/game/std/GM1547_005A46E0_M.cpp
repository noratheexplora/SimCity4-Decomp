//@@block 005A46E0
#include <vector>
struct R1547_5A46 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void AddRef(); virtual void Release(); };
struct E1547_5A46 {
    R1547_5A46 *p;
    E1547_5A46() : p(0) {}
    E1547_5A46(const E1547_5A46 &o) : p(o.p) { if (p) p->AddRef(); }
    ~E1547_5A46() { if (p) p->Release(); }
    E1547_5A46 &operator=(const E1547_5A46 &o)
    {
        if (p != o.p) {
            if (p) p->Release();
            p = o.p;
            if (p) p->AddRef();
        }
        return *this;
    }
};
template class std::vector<E1547_5A46>;
// @place 005A46E0 ?_M_fill_insert@?$vector@UE1547_5A46@@V?$allocator@UE1547_5A46@@@_STL@@@_STL@@QAEXPAUE1547_5A46@@IABU3@@Z


