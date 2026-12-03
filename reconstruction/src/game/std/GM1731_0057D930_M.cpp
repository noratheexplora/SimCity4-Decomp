#include <list>
struct I57D9 { virtual void a0(); virtual void AddRef(); virtual void Release(); };
struct T57D9 {
    int a, b, c, d;
    I57D9 *p;
    T57D9(const T57D9 &o) : a(o.a), b(o.b), c(o.c), d(o.d), p(o.p) { if (p) p->AddRef(); }
    ~T57D9() { if (p) p->Release(); }
};
// @place 0057D930 ?_M_fill_insert@?$list@UT57D9@@V?$allocator@UT57D9@@@_STL@@@_STL@@QAEXU?$_List_iterator@UT57D9@@U?$_Nonconst_traits@UT57D9@@@_STL@@@2@IABUT57D9@@@Z
template void std::list<T57D9>::_M_fill_insert(std::list<T57D9>::iterator, unsigned int, const T57D9 &);
