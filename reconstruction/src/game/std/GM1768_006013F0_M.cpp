// @place 006013F0 ?insert_unique@?$_Rb_tree@UK_006013F0@@U1@U?$_Identity@UK_006013F0@@@_STL@@UCmp_006013F0@@V?$allocator@UK_006013F0@@@3@@_STL@@QAE?AU?$_Rb_tree_iterator@UK_006013F0@@U?$_Nonconst_traits@UK_006013F0@@@_STL@@@2@U32@ABUK_006013F0@@@Z
#include <set>
struct K_006013F0 { int a; };
struct Cmp_006013F0 { bool operator()(const K_006013F0 &a, const K_006013F0 &b) const; };
template std::_Rb_tree<K_006013F0, K_006013F0, std::_Identity<K_006013F0>, Cmp_006013F0, std::allocator<K_006013F0> >::iterator
std::_Rb_tree<K_006013F0, K_006013F0, std::_Identity<K_006013F0>, Cmp_006013F0, std::allocator<K_006013F0> >::insert_unique(iterator, const K_006013F0 &);
