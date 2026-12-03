#include <hash_map>
struct V004A3D10_004A3D10 { int d[3]; void Cc_00462F00(const V004A3D10_004A3D10*); V004A3D10_004A3D10(const V004A3D10_004A3D10&s){ Cc_00462F00(&s); } };
template <int N> struct A004A3D10_004A3D10 { std::hash_map<unsigned,V004A3D10_004A3D10> m; bool Add(unsigned k,const V004A3D10_004A3D10&v){ return m.insert(std::make_pair(k,v)).second; } };
template struct A004A3D10_004A3D10<0>;
// @place 004A3D10 ?insert_unique_noresize@?$hashtable@U?$pair@$$CBIUV004A3D10_004A3D10@@@_STL@@IU?$hash@I@2@U?$_Select1st@U?$pair@$$CBIUV004A3D10_004A3D10@@@_STL@@@2@U?$equal_to@I@2@V?$allocator@U?$pair@$$CBIUV004A3D10_004A3D10@@@_STL@@@2@@_STL@@QAE?AU?$pair@U?$_Ht_iterator@U?$pair@$$CBIUV004A3D10_004A3D10@@@_STL@@U?$_Nonconst_traits@U?$pair@$$CBIUV004A3D10_004A3D10@@@_STL@@@2@IU?$hash@I@2@U?$_Select1st@U?$pair@$$CBIUV004A3D10_004A3D10@@@_STL@@@2@U?$equal_to@I@2@V?$allocator@U?$pair@$$CBIUV004A3D10_004A3D10@@@_STL@@@2@@_STL@@_N@2@ABU?$pair@$$CBIUV004A3D10_004A3D10@@@2@@Z
