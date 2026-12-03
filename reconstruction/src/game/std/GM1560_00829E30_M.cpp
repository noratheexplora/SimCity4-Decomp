//@@block 00829E30
#include <hash_map>

#include <vector>
struct V00512030_s00829E30 { int a; std::vector<int> z; int e; void Cc_00829A90(const V00512030_s00829E30*); V00512030_s00829E30(const V00512030_s00829E30&s) : e(0) { Cc_00829A90(&s); } };
template <int N> struct A00512030_s00829E30 { std::hash_map<unsigned,V00512030_s00829E30> m; bool Add(unsigned k,const V00512030_s00829E30&v){ return m.insert(std::make_pair(k,v)).second; } };
template struct A00512030_s00829E30<0>;
// @place 00829E30 ?insert_unique_noresize@?$hashtable@U?$pair@$$CBIUV00512030_s00829E30@@@_STL@@IU?$hash@I@2@U?$_Select1st@U?$pair@$$CBIUV00512030_s00829E30@@@_STL@@@2@U?$equal_to@I@2@V?$allocator@U?$pair@$$CBIUV00512030_s00829E30@@@_STL@@@2@@_STL@@QAE?AU?$pair@U?$_Ht_iterator@U?$pair@$$CBIUV00512030_s00829E30@@@_STL@@U?$_Nonconst_traits@U?$pair@$$CBIUV00512030_s00829E30@@@_STL@@@2@IU?$hash@I@2@U?$_Select1st@U?$pair@$$CBIUV00512030_s00829E30@@@_STL@@@2@U?$equal_to@I@2@V?$allocator@U?$pair@$$CBIUV00512030_s00829E30@@@_STL@@@2@@_STL@@_N@2@ABU?$pair@$$CBIUV00512030_s00829E30@@@2@@Z






