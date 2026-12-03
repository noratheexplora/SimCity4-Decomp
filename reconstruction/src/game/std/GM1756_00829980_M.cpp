#include <hash_map>
struct V00829980 { int a, b; };
template <int N> struct A00829980 { std::hash_map<unsigned long,V00829980> m; bool Add(unsigned long k,const V00829980&v){ return m.insert(std::make_pair(k,v)).second; } };
template struct A00829980<0>;
// @place 00829980 ?insert_unique_noresize@?$hashtable@U?$pair@$$CBKUV00829980@@@_STL@@KU?$hash@K@2@U?$_Select1st@U?$pair@$$CBKUV00829980@@@_STL@@@2@U?$equal_to@K@2@V?$allocator@U?$pair@$$CBKUV00829980@@@_STL@@@2@@_STL@@QAE?AU?$pair@U?$_Ht_iterator@U?$pair@$$CBKUV00829980@@@_STL@@U?$_Nonconst_traits@U?$pair@$$CBKUV00829980@@@_STL@@@2@KU?$hash@K@2@U?$_Select1st@U?$pair@$$CBKUV00829980@@@_STL@@@2@U?$equal_to@K@2@V?$allocator@U?$pair@$$CBKUV00829980@@@_STL@@@2@@_STL@@_N@2@ABU?$pair@$$CBKUV00829980@@@2@@Z
