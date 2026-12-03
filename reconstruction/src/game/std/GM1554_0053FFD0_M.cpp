//@@block 0053FFD0
#include <hash_map>
struct X0053FFD0_gm1554 { int d[3]; X0053FFD0_gm1554(const X0053FFD0_gm1554 &s); };
struct V0053FFD0_gm1554 { X0053FFD0_gm1554 x; int i; char c; };
template <int N> struct A0053FFD0_gm1554 { std::hash_multimap<unsigned,V0053FFD0_gm1554> m; void Add(unsigned k,const V0053FFD0_gm1554&v){ m.insert(std::make_pair(k,v)); } };
template struct A0053FFD0_gm1554<0>;
// @place 0053FFD0 ?insert_equal_noresize@?$hashtable@U?$pair@$$CBIUV0053FFD0_gm1554@@@_STL@@IU?$hash@I@2@U?$_Select1st@U?$pair@$$CBIUV0053FFD0_gm1554@@@_STL@@@2@U?$equal_to@I@2@V?$allocator@U?$pair@$$CBIUV0053FFD0_gm1554@@@_STL@@@2@@_STL@@QAE?AU?$_Ht_iterator@U?$pair@$$CBIUV0053FFD0_gm1554@@@_STL@@U?$_Nonconst_traits@U?$pair@$$CBIUV0053FFD0_gm1554@@@_STL@@@2@IU?$hash@I@2@U?$_Select1st@U?$pair@$$CBIUV0053FFD0_gm1554@@@_STL@@@2@U?$equal_to@I@2@V?$allocator@U?$pair@$$CBIUV0053FFD0_gm1554@@@_STL@@@2@@2@ABU?$pair@$$CBIUV0053FFD0_gm1554@@@2@@Z



