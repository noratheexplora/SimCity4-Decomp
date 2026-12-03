// @place 00601690 ?insert_unique@?$_Rb_tree@UK_00601690@@U1@U?$_Identity@UK_00601690@@@_STL@@UCmp_00601690@@V?$allocator@UK_00601690@@@3@@_STL@@QAE?AU?$_Rb_tree_iterator@UK_00601690@@U?$_Nonconst_traits@UK_00601690@@@_STL@@@2@U32@ABUK_00601690@@@Z
#include <set>
struct K_00601690 { int a; };
struct Cmp_00601690 { bool operator()(const K_00601690 &a, const K_00601690 &b) const; };
template std::_Rb_tree<K_00601690, K_00601690, std::_Identity<K_00601690>, Cmp_00601690, std::allocator<K_00601690> >::iterator
std::_Rb_tree<K_00601690, K_00601690, std::_Identity<K_00601690>, Cmp_00601690, std::allocator<K_00601690> >::insert_unique(iterator, const K_00601690 &);
