// @place 00611970 ?equal_range@?$hashtable@U?$pair@$$CBKH@_STL@@KU?$hash@K@2@U?$_Select1st@U?$pair@$$CBKH@_STL@@@2@U?$equal_to@K@2@V?$allocator@U?$pair@$$CBKH@_STL@@@2@@_STL@@QAE?AU?$pair@U?$_Ht_iterator@U?$pair@$$CBKH@_STL@@U?$_Nonconst_traits@U?$pair@$$CBKH@_STL@@@2@KU?$hash@K@2@U?$_Select1st@U?$pair@$$CBKH@_STL@@@2@U?$equal_to@K@2@V?$allocator@U?$pair@$$CBKH@_STL@@@2@@_STL@@U12@@2@ABK@Z
//@@block 00611970
#include <hash_map>
typedef std::pair<const unsigned long, int> V_1970_00611970;
typedef std::hashtable<V_1970_00611970, unsigned long, std::hash<unsigned long>, std::_Select1st<V_1970_00611970>, std::equal_to<unsigned long>, std::allocator<V_1970_00611970> > HT_1970_00611970;
template std::pair<HT_1970_00611970::iterator, HT_1970_00611970::iterator> HT_1970_00611970::equal_range(const unsigned long &);




