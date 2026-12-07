// @place 004B7330 ?insert_unique@?$_Rb_tree@UK_4B7330@@U1@U?$_Identity@UK_4B7330@@@_STL@@UL_4B7330@@V?$allocator@UK_4B7330@@@3@@_STL@@QAE?AU?$_Rb_tree_iterator@UK_4B7330@@U?$_Nonconst_traits@UK_4B7330@@@_STL@@@2@U32@ABUK_4B7330@@@Z
// @place 0081D440 ?insert_unique@?$_Rb_tree@UK_81D440@@U1@U?$_Identity@UK_81D440@@@_STL@@UL_81D440@@V?$allocator@UK_81D440@@@3@@_STL@@QAE?AU?$_Rb_tree_iterator@UK_81D440@@U?$_Nonconst_traits@UK_81D440@@@_STL@@@2@U32@ABUK_81D440@@@Z
#include <set>
#include <string>
#include <algorithm>
#pragma code_seg(".text$004B5CA0")
bool G1748Less_4B5CA0_004B5CA0(const std::string *a, const std::string *b)
{
    return std::string::_M_compare(a->begin(), a->end(), b->begin(), b->end()) < 0;
}
#pragma code_seg()

// std::set<K> with a string-less comparator: two instances of _Rb_tree::insert_unique(iterator, const V&).
// G1748Less is defined above in this file, so cl knows it leaves _M_rightmost() in its register.
struct K_4B7330 : std::string { virtual void d0(); unsigned rc; };
struct L_4B7330 { bool operator()(const K_4B7330 &a, const K_4B7330 &b) const { return G1748Less_4B5CA0_004B5CA0(&a, &b); } };
template std::_Rb_tree<K_4B7330, K_4B7330, std::_Identity<K_4B7330>, L_4B7330, std::allocator<K_4B7330> >::iterator
std::_Rb_tree<K_4B7330, K_4B7330, std::_Identity<K_4B7330>, L_4B7330, std::allocator<K_4B7330> >::insert_unique(iterator, const K_4B7330 &);

struct K_81D440 : std::string { virtual void d0(); unsigned rc; };
struct L_81D440 { bool operator()(const K_81D440 &a, const K_81D440 &b) const { return G1748Less_4B5CA0_004B5CA0(&a, &b); } };
template std::_Rb_tree<K_81D440, K_81D440, std::_Identity<K_81D440>, L_81D440, std::allocator<K_81D440> >::iterator
std::_Rb_tree<K_81D440, K_81D440, std::_Identity<K_81D440>, L_81D440, std::allocator<K_81D440> >::insert_unique(iterator, const K_81D440 &);
