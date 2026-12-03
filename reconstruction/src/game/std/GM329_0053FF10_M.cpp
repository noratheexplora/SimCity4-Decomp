#include <hash_map>
struct S0053FF10_0053FF10 { int d[3]; void Cc_0050BCB0(const S0053FF10_0053FF10*); S0053FF10_0053FF10(const S0053FF10_0053FF10&s){ Cc_0050BCB0(&s); } };
struct V0053FF10_0053FF10 { S0053FF10_0053FF10 s; unsigned a; char b; };
template <int N> struct A0053FF10_0053FF10 { std::hash_map<unsigned,V0053FF10_0053FF10> m; bool Add(unsigned k,const V0053FF10_0053FF10&v){ return m.insert(std::make_pair(k,v)).second; } };
template struct A0053FF10_0053FF10<0>;
// @place 0053FF10 ?insert_unique_noresize@?$hashtable@U?$pair@$$CBIUV0053FF10_0053FF10@@@_STL@@IU?$hash@I@2@U?$_Select1st@U?$pair@$$CBIUV0053FF10_0053FF10@@@_STL@@@2@U?$equal_to@I@2@V?$allocator@U?$pair@$$CBIUV0053FF10_0053FF10@@@_STL@@@2@@_STL@@QAE?AU?$pair@U?$_Ht_iterator@U?$pair@$$CBIUV0053FF10_0053FF10@@@_STL@@U?$_Nonconst_traits@U?$pair@$$CBIUV0053FF10_0053FF10@@@_STL@@@2@IU?$hash@I@2@U?$_Select1st@U?$pair@$$CBIUV0053FF10_0053FF10@@@_STL@@@2@U?$equal_to@I@2@V?$allocator@U?$pair@$$CBIUV0053FF10_0053FF10@@@_STL@@@2@@_STL@@_N@2@ABU?$pair@$$CBIUV0053FF10_0053FF10@@@2@@Z
