//@@block 0058C8E0
#include <vector>
struct A1319e { int x[3]; ~A1319e(); };
struct B1319e { int x[6]; ~B1319e(); };
void __cdecl Del1319e_0090cf63(void*);
struct C1319e { void *p; int a, b; ~C1319e() { if (p) Del1319e_0090cf63(p); } };
struct T1319e {
    int k0, k1; A1319e a; B1319e b; C1319e c;
    T1319e(const T1319e&);
    T1319e& operator=(const T1319e&);
};
template void std::vector<T1319e, std::allocator<T1319e> >::_M_fill_insert(T1319e*, size_t, const T1319e&);
// @place 0058C8E0 ?_M_fill_insert@?$vector@UT1319e@@V?$allocator@UT1319e@@@_STL@@@_STL@@QAEXPAUT1319e@@IABU3@@Z



