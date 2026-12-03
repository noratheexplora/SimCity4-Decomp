// flags: o1
// An rb-tree of 16-byte records ordered by an unsigned key in the fourth word
// (the grid's key set): its _M_find and _M_insert, placed by tools/tsweep.py.
#include <set>
typedef unsigned int u32;
struct K4 { u32 a, b, c, key; bool operator<(const K4 &o) const { return key < o.key; } bool operator==(const K4 &o) const { return key == o.key; } };
template class std::set<K4>;
// @place 009A89AF ?_M_insert@?$_Rb_tree@UK4@@U1@U?$_Identity@UK4@@@_STL@@U?$less@UK4@@@3@V?$allocator@UK4@@@3@@_STL@@AAE?AU?$_Rb_tree_iterator@UK4@@U?$_Nonconst_traits@UK4@@@_STL@@@2@PAU_Rb_tree_node_base@2@0ABUK4@@0@Z
// @place 009A851A ?_M_find@?$_Rb_tree@UK4@@U1@U?$_Identity@UK4@@@_STL@@U?$less@UK4@@@3@V?$allocator@UK4@@@3@@_STL@@ABEPAU?$_Rb_tree_node@UK4@@@2@ABUK4@@@Z
