#include <hash_map>
struct V0074BFB0_0074BFB0 { int d[31]; void Cc_00748E90(const V0074BFB0_0074BFB0*); V0074BFB0_0074BFB0(const V0074BFB0_0074BFB0&s){ Cc_00748E90(&s); } };
template <int N> struct A0074BFB0_0074BFB0 { std::hash_map<unsigned,V0074BFB0_0074BFB0> m; bool Add(unsigned k,const V0074BFB0_0074BFB0&v){ return m.insert(std::make_pair(k,v)).second; } };
template struct A0074BFB0_0074BFB0<0>;
// @place 0074BFB0 ?insert_unique_noresize@?$hashtable@U?$pair@$$CBIUV0074BFB0_0074BFB0@@@_STL@@IU?$hash@I@2@U?$_Select1st@U?$pair@$$CBIUV0074BFB0_0074BFB0@@@_STL@@@2@U?$equal_to@I@2@V?$allocator@U?$pair@$$CBIUV0074BFB0_0074BFB0@@@_STL@@@2@@_STL@@QAE?AU?$pair@U?$_Ht_iterator@U?$pair@$$CBIUV0074BFB0_0074BFB0@@@_STL@@U?$_Nonconst_traits@U?$pair@$$CBIUV0074BFB0_0074BFB0@@@_STL@@@2@IU?$hash@I@2@U?$_Select1st@U?$pair@$$CBIUV0074BFB0_0074BFB0@@@_STL@@@2@U?$equal_to@I@2@V?$allocator@U?$pair@$$CBIUV0074BFB0_0074BFB0@@@_STL@@@2@@_STL@@_N@2@ABU?$pair@$$CBIUV0074BFB0_0074BFB0@@@2@@Z
