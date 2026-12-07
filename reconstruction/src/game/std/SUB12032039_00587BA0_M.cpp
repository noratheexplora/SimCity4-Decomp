#include <vector>
//@@block 00587BA0
struct O587BA0 { virtual void v0(); virtual void Release(); virtual void AddRef(); };
struct R587BA0 {
    O587BA0* p;
    R587BA0(const R587BA0& o) : p(o.p) { if (p) p->AddRef(); }
    R587BA0& operator=(const R587BA0& o)
    {
        if (this != &o) {
            O587BA0* n = o.p;
            O587BA0* old = p;
            if (n != old) {
                if (n) n->AddRef();
                p = n;
                if (old) old->Release();
            }
        }
        return *this;
    }
    ~R587BA0() { if (p) p->Release(); }
};
typedef std::vector<R587BA0> V587BA0;
#pragma code_seg(".text$00587BA0")
template void V587BA0::_M_range_insert<R587BA0*>(R587BA0*, R587BA0*, R587BA0*, const std::forward_iterator_tag&);
// @place 00587BA0 ??$_M_range_insert@PAUR587BA0@@@?$vector@UR587BA0@@V?$allocator@UR587BA0@@@_STL@@@_STL@@QAEXPAUR587BA0@@00ABUforward_iterator_tag@1@@Z
#pragma code_seg()
// submitted: wave21-c; model claude-opus-5-5
