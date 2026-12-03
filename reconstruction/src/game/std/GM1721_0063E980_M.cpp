#include <map>
#include <hash_set>
struct K63E { int a, b; bool operator<(const K63E &o) const { return a < o.a || (a == o.a && b < o.b); } };
typedef std::hash_set<unsigned int> S63E;
typedef std::_Rb_tree<K63E, std::pair<const K63E, S63E>, std::_Select1st<std::pair<const K63E, S63E> >, std::less<K63E>, std::allocator<std::pair<const K63E, S63E> > > T63E;
// @place 0063E980 ?_M_create_node@?$_Rb_tree@UK63E@@U?$pair@$$CBUK63E@@V?$hash_set@IU?$hash@I@_STL@@U?$equal_to@I@2@V?$allocator@I@2@@_STL@@@_STL@@U?$_Select1st@U?$pair@$$CBUK63E@@V?$hash_set@IU?$hash@I@_STL@@U?$equal_to@I@2@V?$allocator@I@2@@_STL@@@_STL@@@3@U?$less@UK63E@@@3@V?$allocator@U?$pair@$$CBUK63E@@V?$hash_set@IU?$hash@I@_STL@@U?$equal_to@I@2@V?$allocator@I@2@@_STL@@@_STL@@@3@@_STL@@IAEPAU?$_Rb_tree_node@U?$pair@$$CBUK63E@@V?$hash_set@IU?$hash@I@_STL@@U?$equal_to@I@2@V?$allocator@I@2@@_STL@@@_STL@@@2@ABU?$pair@$$CBUK63E@@V?$hash_set@IU?$hash@I@_STL@@U?$equal_to@I@2@V?$allocator@I@2@@_STL@@@2@@Z
template T63E::_Link_type T63E::_M_create_node(const T63E::value_type &);
