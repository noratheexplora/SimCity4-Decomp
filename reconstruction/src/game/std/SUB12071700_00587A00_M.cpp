#include <vector>
struct G587X { void AddRef(); void Release(); };
struct G587R {
    G587X *p;
    G587R(const G587R &o) : p(o.p) { if (p) p->AddRef(); }
    ~G587R() { if (p) p->Release(); }
    G587R &operator=(const G587R &o) {
        if (p != o.p) {
            if (o.p) o.p->AddRef();
            G587X *old = p;
            p = o.p;
            if (old) old->Release();
        }
        return *this;
    }
};
typedef std::vector<G587R> V587;
template void V587::_M_range_insert<const G587R *>(G587R *, const G587R *, const G587R *, const std::forward_iterator_tag &);
// @place 00587A00 ??$_M_range_insert@PBUG587R@@@?$vector@UG587R@@V?$allocator@UG587R@@@_STL@@@_STL@@QAEXPAUG587R@@PBU2@1ABUforward_iterator_tag@1@@Z
// submitted: c1-a; model claude-opus-5-5
