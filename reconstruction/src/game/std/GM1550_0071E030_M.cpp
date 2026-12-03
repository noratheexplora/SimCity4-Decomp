//@@block 0071E030
// @place 0071E030 ?clear@?$_List_base@UE_0071E030@@V?$allocator@UE_0071E030@@@_STL@@@_STL@@QAEXXZ
#include <list>
void __cdecl Del_0090cf63(void*);
struct H_0071E030 { void* p; ~H_0071E030() { if (p) Del_0090cf63(p); } };
struct Y_0071E030 { int a, b, c; H_0071E030 h; };
bool operator==(const Y_0071E030&, const Y_0071E030&); bool operator<(const Y_0071E030&, const Y_0071E030&);
struct Z_0071E030 { void* p; int q[3]; void Clear(); ~Z_0071E030() { Clear(); if (p) Del_0090cf63(p); } };
struct E_0071E030 { int a, b, c, d; std::list<Y_0071E030> l; Z_0071E030 z; };
bool operator==(const E_0071E030&, const E_0071E030&); bool operator<(const E_0071E030&, const E_0071E030&);
template class std::_List_base<E_0071E030, std::allocator<E_0071E030> >;

