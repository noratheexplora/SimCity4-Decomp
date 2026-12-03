#include <hash_map>
struct V0051A900_0051A900 { int d[9]; void Cc_00518A40(const V0051A900_0051A900*); V0051A900_0051A900(const V0051A900_0051A900&s){ Cc_00518A40(&s); } };
template <int N> struct A0051A900_0051A900 { std::hash_map<unsigned,V0051A900_0051A900> m; bool Add(unsigned k,const V0051A900_0051A900&v){ return m.insert(std::make_pair(k,v)).second; } };
template struct A0051A900_0051A900<0>;
// @place 0051A900 ?insert_unique_noresize@?$hashtable@U?$pair@$$CBIUV0051A900_0051A900@@@_STL@@IU?$hash@I@2@U?$_Select1st@U?$pair@$$CBIUV0051A900_0051A900@@@_STL@@@2@U?$equal_to@I@2@V?$allocator@U?$pair@$$CBIUV0051A900_0051A900@@@_STL@@@2@@_STL@@QAE?AU?$pair@U?$_Ht_iterator@U?$pair@$$CBIUV0051A900_0051A900@@@_STL@@U?$_Nonconst_traits@U?$pair@$$CBIUV0051A900_0051A900@@@_STL@@@2@IU?$hash@I@2@U?$_Select1st@U?$pair@$$CBIUV0051A900_0051A900@@@_STL@@@2@U?$equal_to@I@2@V?$allocator@U?$pair@$$CBIUV0051A900_0051A900@@@_STL@@@2@@_STL@@_N@2@ABU?$pair@$$CBIUV0051A900_0051A900@@@2@@Z
