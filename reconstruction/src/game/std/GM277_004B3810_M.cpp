#include <hash_map>
struct V004B3810_004B3810 { int d[26]; void Cc_004B2450(const V004B3810_004B3810*); V004B3810_004B3810(const V004B3810_004B3810&s){ Cc_004B2450(&s); } };
template <int N> struct A004B3810_004B3810 { std::hash_map<unsigned,V004B3810_004B3810> m; bool Add(unsigned k,const V004B3810_004B3810&v){ return m.insert(std::make_pair(k,v)).second; } };
template struct A004B3810_004B3810<0>;
// @place 004B3810 ?insert_unique_noresize@?$hashtable@U?$pair@$$CBIUV004B3810_004B3810@@@_STL@@IU?$hash@I@2@U?$_Select1st@U?$pair@$$CBIUV004B3810_004B3810@@@_STL@@@2@U?$equal_to@I@2@V?$allocator@U?$pair@$$CBIUV004B3810_004B3810@@@_STL@@@2@@_STL@@QAE?AU?$pair@U?$_Ht_iterator@U?$pair@$$CBIUV004B3810_004B3810@@@_STL@@U?$_Nonconst_traits@U?$pair@$$CBIUV004B3810_004B3810@@@_STL@@@2@IU?$hash@I@2@U?$_Select1st@U?$pair@$$CBIUV004B3810_004B3810@@@_STL@@@2@U?$equal_to@I@2@V?$allocator@U?$pair@$$CBIUV004B3810_004B3810@@@_STL@@@2@@_STL@@_N@2@ABU?$pair@$$CBIUV004B3810_004B3810@@@2@@Z
