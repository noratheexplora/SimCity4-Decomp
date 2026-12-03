//@@block 005FF5D0
#include <vector>
struct Ref361e { virtual void v0(); virtual void AddRef(); virtual void Release(); };
struct E361e {
    unsigned a; Ref361e *p;
    E361e(const E361e &o) : a(o.a), p(o.p) { if (p) p->AddRef(); }
    ~E361e() { if (p) p->Release(); }
    E361e &operator=(const E361e &o);
};
template std::vector<E361e>::iterator std::vector<E361e>::insert(std::vector<E361e>::iterator, const E361e &);
// @place 005FF5D0 ?insert@?$vector@UE361e@@V?$allocator@UE361e@@@_STL@@@_STL@@QAEPAUE361e@@PAU3@ABU3@@Z
