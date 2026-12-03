// flags: o1
// STL instances in 0x970000-0x97FFFF (element types only matter by size).
#include <map>
#include <deque>
#include <hash_map>

typedef unsigned int u32;

template class std::map<u32, void *>;
template class std::hash_map<u32, u32>;
template class std::hash_map<u32, void *>;
template class std::deque<void *>;
// @place 00979C91 ??0?$_Rb_tree@IU?$pair@$$CBIPAX@_STL@@U?$_Select1st@U?$pair@$$CBIPAX@_STL@@@2@U?$less@I@2@V?$allocator@U?$pair@$$CBIPAX@_STL@@@2@@_STL@@QAE@ABU?$less@I@1@ABV?$allocator@U?$pair@$$CBIPAX@_STL@@@1@@Z
// @place 0097BB80 ?insert@?$map@IPAXU?$less@I@_STL@@V?$allocator@U?$pair@$$CBIPAX@_STL@@@2@@_STL@@QAE?AU?$_Rb_tree_iterator@U?$pair@$$CBIPAX@_STL@@U?$_Nonconst_traits@U?$pair@$$CBIPAX@_STL@@@2@@2@U32@ABU?$pair@$$CBIPAX@2@@Z
// @place 00974A47 ??0?$_Deque_base@PAXV?$allocator@PAX@_STL@@@_STL@@QAE@ABV?$allocator@PAX@1@I@Z
// @place 0097420D ?insert_unique@?$hashtable@U?$pair@$$CBII@_STL@@IU?$hash@I@2@U?$_Select1st@U?$pair@$$CBII@_STL@@@2@U?$equal_to@I@2@V?$allocator@U?$pair@$$CBII@_STL@@@2@@_STL@@QAE?AU?$pair@U?$_Ht_iterator@U?$pair@$$CBII@_STL@@U?$_Nonconst_traits@U?$pair@$$CBII@_STL@@@2@IU?$hash@I@2@U?$_Select1st@U?$pair@$$CBII@_STL@@@2@U?$equal_to@I@2@V?$allocator@U?$pair@$$CBII@_STL@@@2@@_STL@@_N@2@ABU?$pair@$$CBII@2@@Z
// @place 00974231 ?insert_unique@?$hashtable@U?$pair@$$CBIPAX@_STL@@IU?$hash@I@2@U?$_Select1st@U?$pair@$$CBIPAX@_STL@@@2@U?$equal_to@I@2@V?$allocator@U?$pair@$$CBIPAX@_STL@@@2@@_STL@@QAE?AU?$pair@U?$_Ht_iterator@U?$pair@$$CBIPAX@_STL@@U?$_Nonconst_traits@U?$pair@$$CBIPAX@_STL@@@2@IU?$hash@I@2@U?$_Select1st@U?$pair@$$CBIPAX@_STL@@@2@U?$equal_to@I@2@V?$allocator@U?$pair@$$CBIPAX@_STL@@@2@@_STL@@_N@2@ABU?$pair@$$CBIPAX@2@@Z
