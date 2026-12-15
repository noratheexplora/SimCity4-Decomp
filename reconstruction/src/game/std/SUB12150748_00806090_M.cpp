//@@block 00806090
#include <vector>
struct RefObj_00806090 {
    unsigned short refCount;
    void AddRef() { ++refCount; }
    unsigned Release();     // 00616490
};
struct RefPtr_00806090 {
    RefObj_00806090 *p;
    RefPtr_00806090(const RefPtr_00806090 &o) : p(o.p) { if (p) p->AddRef(); }
    ~RefPtr_00806090() { if (p) p->Release(); }
    RefPtr_00806090 &operator=(const RefPtr_00806090 &o)
    {
        if (&o != this) {
            RefObj_00806090 *np = o.p;
            RefObj_00806090 *old = p;
            if (np != old) {
                if (np)
                    np->AddRef();
                p = np;
                if (old)
                    old->Release();
            }
        }
        return *this;
    }
};
typedef std::vector<RefPtr_00806090> RefPtrVec_00806090;
template void RefPtrVec_00806090::_M_fill_insert(RefPtrVec_00806090::iterator, RefPtrVec_00806090::size_type, const RefPtr_00806090 &);
// @place 00806090 ?_M_fill_insert@?$vector@URefPtr_00806090@@V?$allocator@URefPtr_00806090@@@_STL@@@_STL@@QAEXPAURefPtr_00806090@@IABU3@@Z
// submitted: ploppable-llama; model claude-opus-5-5
