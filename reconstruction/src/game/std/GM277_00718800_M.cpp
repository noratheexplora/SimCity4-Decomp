#include <hash_map>
struct V00718800_00718800 { int d[13]; void Cc_006D6C30(const V00718800_00718800*); V00718800_00718800(const V00718800_00718800&s){ Cc_006D6C30(&s); } };
template <int N> struct A00718800_00718800 { std::hash_map<unsigned,V00718800_00718800> m; bool Add(unsigned k,const V00718800_00718800&v){ return m.insert(std::make_pair(k,v)).second; } };
template struct A00718800_00718800<0>;
// @place 00718800 ?insert_unique_noresize@?$hashtable@U?$pair@$$CBIUV00718800_00718800@@@_STL@@IU?$hash@I@2@U?$_Select1st@U?$pair@$$CBIUV00718800_00718800@@@_STL@@@2@U?$equal_to@I@2@V?$allocator@U?$pair@$$CBIUV00718800_00718800@@@_STL@@@2@@_STL@@QAE?AU?$pair@U?$_Ht_iterator@U?$pair@$$CBIUV00718800_00718800@@@_STL@@U?$_Nonconst_traits@U?$pair@$$CBIUV00718800_00718800@@@_STL@@@2@IU?$hash@I@2@U?$_Select1st@U?$pair@$$CBIUV00718800_00718800@@@_STL@@@2@U?$equal_to@I@2@V?$allocator@U?$pair@$$CBIUV00718800_00718800@@@_STL@@@2@@_STL@@_N@2@ABU?$pair@$$CBIUV00718800_00718800@@@2@@Z
