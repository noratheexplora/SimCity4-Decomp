#include <hash_map>
struct V004B38B0_004B38B0 { int d[16]; void Cc_004B24C0(const V004B38B0_004B38B0*); V004B38B0_004B38B0(const V004B38B0_004B38B0&s){ Cc_004B24C0(&s); } };
template <int N> struct A004B38B0_004B38B0 { std::hash_map<unsigned,V004B38B0_004B38B0> m; bool Add(unsigned k,const V004B38B0_004B38B0&v){ return m.insert(std::make_pair(k,v)).second; } };
template struct A004B38B0_004B38B0<0>;
// @place 004B38B0 ?insert_unique_noresize@?$hashtable@U?$pair@$$CBIUV004B38B0_004B38B0@@@_STL@@IU?$hash@I@2@U?$_Select1st@U?$pair@$$CBIUV004B38B0_004B38B0@@@_STL@@@2@U?$equal_to@I@2@V?$allocator@U?$pair@$$CBIUV004B38B0_004B38B0@@@_STL@@@2@@_STL@@QAE?AU?$pair@U?$_Ht_iterator@U?$pair@$$CBIUV004B38B0_004B38B0@@@_STL@@U?$_Nonconst_traits@U?$pair@$$CBIUV004B38B0_004B38B0@@@_STL@@@2@IU?$hash@I@2@U?$_Select1st@U?$pair@$$CBIUV004B38B0_004B38B0@@@_STL@@@2@U?$equal_to@I@2@V?$allocator@U?$pair@$$CBIUV004B38B0_004B38B0@@@_STL@@@2@@_STL@@_N@2@ABU?$pair@$$CBIUV004B38B0_004B38B0@@@2@@Z
