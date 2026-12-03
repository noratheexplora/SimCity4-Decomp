//@@block 00510D20
#include <hash_map>
#include <vector>
struct R_00510D20 { int x[4]; R_00510D20(const R_00510D20 &o); };
struct V00510D20 { int a, b, c, d; R_00510D20 r; };
template <int N> struct A00510D20 { std::hash_map<unsigned,V00510D20> m; bool Add(unsigned k,const V00510D20&v){ return m.insert(std::make_pair(k,v)).second; } };
template struct A00510D20<0>;
// @place 00510D20 ?insert_unique_noresize@?$hashtable@U?$pair@$$CBIUV00510D20@@@_STL@@IU?$hash@I@2@U?$_Select1st@U?$pair@$$CBIUV00510D20@@@_STL@@@2@U?$equal_to@I@2@V?$allocator@U?$pair@$$CBIUV00510D20@@@_STL@@@2@@_STL@@QAE?AU?$pair@U?$_Ht_iterator@U?$pair@$$CBIUV00510D20@@@_STL@@U?$_Nonconst_traits@U?$pair@$$CBIUV00510D20@@@_STL@@@2@IU?$hash@I@2@U?$_Select1st@U?$pair@$$CBIUV00510D20@@@_STL@@@2@U?$equal_to@I@2@V?$allocator@U?$pair@$$CBIUV00510D20@@@_STL@@@2@@_STL@@_N@2@ABU?$pair@$$CBIUV00510D20@@@2@@Z

