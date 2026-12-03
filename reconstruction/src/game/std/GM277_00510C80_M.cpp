#include <hash_map>
struct V00510C80_00510C80 { int d[4]; void Cc_005F4430(const V00510C80_00510C80*); V00510C80_00510C80(const V00510C80_00510C80&s){ Cc_005F4430(&s); } };
template <int N> struct A00510C80_00510C80 { std::hash_map<unsigned,V00510C80_00510C80> m; bool Add(unsigned k,const V00510C80_00510C80&v){ return m.insert(std::make_pair(k,v)).second; } };
template struct A00510C80_00510C80<0>;
// @place 00510C80 ?insert_unique_noresize@?$hashtable@U?$pair@$$CBIUV00510C80_00510C80@@@_STL@@IU?$hash@I@2@U?$_Select1st@U?$pair@$$CBIUV00510C80_00510C80@@@_STL@@@2@U?$equal_to@I@2@V?$allocator@U?$pair@$$CBIUV00510C80_00510C80@@@_STL@@@2@@_STL@@QAE?AU?$pair@U?$_Ht_iterator@U?$pair@$$CBIUV00510C80_00510C80@@@_STL@@U?$_Nonconst_traits@U?$pair@$$CBIUV00510C80_00510C80@@@_STL@@@2@IU?$hash@I@2@U?$_Select1st@U?$pair@$$CBIUV00510C80_00510C80@@@_STL@@@2@U?$equal_to@I@2@V?$allocator@U?$pair@$$CBIUV00510C80_00510C80@@@_STL@@@2@@_STL@@_N@2@ABU?$pair@$$CBIUV00510C80_00510C80@@@2@@Z
