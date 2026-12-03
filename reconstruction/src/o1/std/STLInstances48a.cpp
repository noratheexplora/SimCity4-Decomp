// flags: o1
#include <set>
typedef unsigned int u32;
template <int K> struct F48L { bool operator()(u32 a, u32 b) const { return a < b; } };
template class std::set<u32, F48L<1> >;
template class std::set<u32, F48L<2> >;
template class std::set<u32, F48L<3> >;
template class std::set<u32, F48L<4> >;
// @place 00937B78 ?_M_erase@?$_Rb_tree@IIU?$_Identity@I@_STL@@U?$F48L@$03@@V?$allocator@I@2@@_STL@@AAEXPAU?$_Rb_tree_node@I@2@@Z
// @place 00937D09 ?clear@?$_Rb_tree@IIU?$_Identity@I@_STL@@U?$F48L@$03@@V?$allocator@I@2@@_STL@@QAEXXZ
// @place 00937E67 ??1?$_Rb_tree@IIU?$_Identity@I@_STL@@U?$F48L@$03@@V?$allocator@I@2@@_STL@@QAE@XZ
