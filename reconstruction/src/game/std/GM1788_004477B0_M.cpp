#include <vector>
#include <map>
#include <set>
extern "C" void FUN_0090cf63(void *);
struct TD_004477B0 { TD_004477B0() {} };
void __cdecl Destroy_00446ce0(unsigned *f, unsigned *l, const TD_004477B0 &t);
struct S12_004477B0 { unsigned *a, *b, *c; S12_004477B0() {} S12_004477B0(const S12_004477B0 &o);
    ~S12_004477B0() { unsigned *p = a; Destroy_00446ce0(p, b, TD_004477B0()); if (p) FUN_0090cf63(p); } };
template class std::vector<S12_004477B0 >;
// @place 004477B0 ?_M_fill_insert@?$vector@US12_004477B0@@V?$allocator@US12_004477B0@@@_STL@@@_STL@@QAEXPAUS12_004477B0@@IABU3@@Z

