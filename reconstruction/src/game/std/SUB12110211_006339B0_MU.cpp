// @place 006339B0 ?equal_range@?$hashtable@U?$pair@$$CBKH@_STL@@KU?$hash@K@2@U?$_Select1st@U?$pair@$$CBKH@_STL@@@2@U?$equal_to@K@2@V?$allocator@U?$pair@$$CBKH@_STL@@@2@@_STL@@QBE?AU?$pair@U?$_Ht_iterator@U?$pair@$$CBKH@_STL@@U?$_Const_traits@U?$pair@$$CBKH@_STL@@@2@KU?$hash@K@2@U?$_Select1st@U?$pair@$$CBKH@_STL@@@2@U?$equal_to@K@2@V?$allocator@U?$pair@$$CBKH@_STL@@@2@@_STL@@U12@@2@ABK@Z
#include <hash_map>
typedef std::pair<const unsigned long, int> V_39B0_006339B0;
typedef std::hashtable<V_39B0_006339B0, unsigned long, std::hash<unsigned long>, std::_Select1st<V_39B0_006339B0>, std::equal_to<unsigned long>, std::allocator<V_39B0_006339B0> > HT_39B0_006339B0;
template std::pair<HT_39B0_006339B0::const_iterator, HT_39B0_006339B0::const_iterator> HT_39B0_006339B0::equal_range(const unsigned long &) const;

// submitted: c3-a; model opus
