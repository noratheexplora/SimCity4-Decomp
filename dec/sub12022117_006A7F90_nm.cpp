#include <algorithm>
struct Nd { int a; Nd *p; Nd *l; Nd *r; };
void __cdecl FUN_0090cf63(void *p);
struct M {
    Nd *h; int n; int pad;
    M(const M &o);   // 0x6a2db0
    void Erase_006a25c0(Nd *x);
    __forceinline ~M() { if (n != 0) { Erase_006a25c0(h->p); h->l = h; h->p = 0; h->r = h; n = 0; } if (h) FUN_0090cf63(h); }
    bool operator()(int a, int b) const;
};
namespace _STL {
template <> void __insertion_sort<int *, M>(int *, int *, M);   // 0x6a7a40
template <> void __unguarded_insertion_sort<int *, M>(int *, int *, M);   // 0x6a7af0
}
template void _STL::__final_insertion_sort<int *, M>(int *, int *, M);
// @place 006A7F90 ??$__final_insertion_sort@PAHUM@@@_STL@@YAXPAH0UM@@@Z
// submitted: exp-a; model claude-opus-5-5
// improves: 006A7F90
