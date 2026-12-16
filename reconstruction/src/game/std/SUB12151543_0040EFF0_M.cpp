#include <map>
// STLport map<cRZAutoRefCount<cISC4Advice>, long>::operator[]; the ordering compares advice types, then the raw pointers (through the conversion operator).
struct cISC4Advice40 {
    virtual void v0(); virtual int AddRef(); virtual int Release(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual int GetType();
};
template <class T> class cRZAutoRef40 {
public:
    cRZAutoRef40() : p(0) {}
    cRZAutoRef40(const cRZAutoRef40 &o) : p(o.p) { if (p) p->AddRef(); }
    ~cRZAutoRef40() { if (p) p->Release(); }
    T *operator->() const { return p; }
    operator T *() const { return p; }
    T *p;
};
typedef cRZAutoRef40<cISC4Advice40> AdvRef40;
inline bool operator<(const AdvRef40 &a, const AdvRef40 &b)
{
    int ta = a->GetType();
    int tb = b->GetType();
    if (ta != tb) return ta < tb;
    return (cISC4Advice40 *)a < (cISC4Advice40 *)b;
}
template long &std::map<AdvRef40, long>::operator[](const AdvRef40 &);
// @place 0040EFF0 ??A?$map@V?$cRZAutoRef40@UcISC4Advice40@@@@JU?$less@V?$cRZAutoRef40@UcISC4Advice40@@@@@_STL@@V?$allocator@U?$pair@$$CBV?$cRZAutoRef40@UcISC4Advice40@@@@J@_STL@@@3@@_STL@@QAEAAJABV?$cRZAutoRef40@UcISC4Advice40@@@@@Z
// submitted: ploppable-llama; model claude-opus-5-5
