//@@block 0040EFF0
#include <map>
struct cISC4Advice40 {
    virtual void v0(); virtual int AddRef(); virtual int Release(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual int GetType();
};
class cAdvRef40 {
public:
    cISC4Advice40* p;
    cAdvRef40(const cAdvRef40& o) : p(o.p) { if (p) p->AddRef(); }
    ~cAdvRef40() { if (p) p->Release(); }
};
struct cAdvLess40 {
    bool operator()(const cAdvRef40& a, const cAdvRef40& b) const
    {
        int ta = a.p->GetType();
        int tb = b.p->GetType();
        if (ta != tb)
            return ta < tb;
        return a.p < b.p;
    }
};
template class std::map<cAdvRef40, int, cAdvLess40>;
// @place 0040EFF0 ??A?$map@VcAdvRef40@@HUcAdvLess40@@V?$allocator@U?$pair@$$CBVcAdvRef40@@H@_STL@@@_STL@@@_STL@@QAEAAHABVcAdvRef40@@@Z



