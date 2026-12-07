//@@block 008031F0
#include <vector>
struct O_008031F0 { char pad[0x2c]; unsigned short rc; };
struct E_008031F0 {
    O_008031F0 *p;
    E_008031F0() : p(0) {}
    E_008031F0(const E_008031F0 &o) { p = o.p; if (p) p->rc++; }
    E_008031F0 &operator=(const E_008031F0 &o);
    ~E_008031F0();
};
template void std::vector<E_008031F0>::_M_fill_insert(E_008031F0 *, unsigned, const E_008031F0 &);
// @place 008031F0 ?_M_fill_insert@?$vector@UE_008031F0@@V?$allocator@UE_008031F0@@@_STL@@@_STL@@QAEXPAUE_008031F0@@IABU3@@Z
// submitted: wave14-b; model claude-opus-5-5
