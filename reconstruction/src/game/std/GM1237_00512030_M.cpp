//@@block 00512030
#include <hash_map>

#include <vector>
struct V00512030 { int a; std::vector<int> z; int e; void Cc_0050DA70(const V00512030*); V00512030(const V00512030&s) : e(0) { Cc_0050DA70(&s); } };
template <int N> struct A00512030 { std::hash_map<unsigned,V00512030> m; bool Add(unsigned k,const V00512030&v){ return m.insert(std::make_pair(k,v)).second; } };
template struct A00512030<0>;
// @place 00512030 ?insert_unique_noresize@?$hashtable@U?$pair@$$CBIUV00512030@@@_STL@@IU?$hash@I@2@U?$_Select1st@U?$pair@$$CBIUV00512030@@@_STL@@@2@U?$equal_to@I@2@V?$allocator@U?$pair@$$CBIUV00512030@@@_STL@@@2@@_STL@@QAE?AU?$pair@U?$_Ht_iterator@U?$pair@$$CBIUV00512030@@@_STL@@U?$_Nonconst_traits@U?$pair@$$CBIUV00512030@@@_STL@@@2@IU?$hash@I@2@U?$_Select1st@U?$pair@$$CBIUV00512030@@@_STL@@@2@U?$equal_to@I@2@V?$allocator@U?$pair@$$CBIUV00512030@@@_STL@@@2@@_STL@@_N@2@ABU?$pair@$$CBIUV00512030@@@2@@Z





