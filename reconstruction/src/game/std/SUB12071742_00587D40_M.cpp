#include <vector>
struct O587D40 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void AddRef(); virtual void Release(); };
struct R587D40 {
    O587D40* p;
    R587D40(const R587D40& o) : p(o.p) { if (p) p->AddRef(); }
    R587D40& operator=(const R587D40& o)
    {
        if (this != &o) {
            O587D40* n = o.p;
            O587D40* old = p;
            if (n != old) {
                if (n) n->AddRef();
                p = n;
                if (old) old->Release();
            }
        }
        return *this;
    }
    ~R587D40() { if (p) p->Release(); }
};
typedef std::vector<R587D40> V587D40;
#pragma code_seg(".text$00587D40")
template void V587D40::_M_range_insert<R587D40*>(R587D40*, R587D40*, R587D40*, const std::forward_iterator_tag&);
// @place 00587D40 ??$_M_range_insert@PAUR587D40@@@?$vector@UR587D40@@V?$allocator@UR587D40@@@_STL@@@_STL@@QAEXPAUR587D40@@00ABUforward_iterator_tag@1@@Z
#pragma code_seg()
// submitted: f2-a; model claude-fable-5-2
