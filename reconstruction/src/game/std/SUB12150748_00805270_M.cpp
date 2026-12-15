//@@block 00805270
#include <vector>
struct RefObj_00805270 {
    short f0;
    unsigned short refCount;
    void AddRef() { ++refCount; }
    unsigned Release();     // 008045B0
};
struct RefPtr_00805270 {
    RefObj_00805270 *p;
    RefPtr_00805270(const RefPtr_00805270 &o) : p(o.p) { if (p) p->AddRef(); }
    ~RefPtr_00805270() { if (p) p->Release(); }
    RefPtr_00805270 &operator=(const RefPtr_00805270 &o)
    {
        if (&o != this) {
            RefObj_00805270 *np = o.p;
            RefObj_00805270 *old = p;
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
typedef std::vector<RefPtr_00805270> RefPtrVec_00805270;
template void RefPtrVec_00805270::_M_fill_insert(RefPtrVec_00805270::iterator, RefPtrVec_00805270::size_type, const RefPtr_00805270 &);
// @place 00805270 ?_M_fill_insert@?$vector@URefPtr_00805270@@V?$allocator@URefPtr_00805270@@@_STL@@@_STL@@QAEXPAURefPtr_00805270@@IABU3@@Z
// submitted: ploppable-llama; model claude-opus-5-5
