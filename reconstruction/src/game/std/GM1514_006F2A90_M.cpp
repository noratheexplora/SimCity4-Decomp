//@@block 006F2A90
#include <hash_map>
#include <list>
struct E_2A90 { int v; };
typedef std::list<E_2A90> L_2A90;
typedef std::pair<const unsigned long, L_2A90> P_2A90;
typedef std::hashtable<P_2A90, unsigned long, std::hash<unsigned long>, std::_Select1st<P_2A90>, std::equal_to<unsigned long>, std::allocator<P_2A90> > H_2A90;
template std::pair<H_2A90::iterator, bool> H_2A90::insert_unique_noresize(const P_2A90 &);
// @place 006F2A90 ?insert_unique_noresize@?$hashtable@U?$pair@$$CBKV?$list@UE_2A90@@V?$allocator@UE_2A90@@@_STL@@@_STL@@@_STL@@KU?$hash@K@2@U?$_Select1st@U?$pair@$$CBKV?$list@UE_2A90@@V?$allocator@UE_2A90@@@_STL@@@_STL@@@_STL@@@2@U?$equal_to@K@2@V?$allocator@U?$pair@$$CBKV?$list@UE_2A90@@V?$allocator@UE_2A90@@@_STL@@@_STL@@@_STL@@@2@@_STL@@QAE?AU?$pair@U?$_Ht_iterator@U?$pair@$$CBKV?$list@UE_2A90@@V?$allocator@UE_2A90@@@_STL@@@_STL@@@_STL@@U?$_Nonconst_traits@U?$pair@$$CBKV?$list@UE_2A90@@V?$allocator@UE_2A90@@@_STL@@@_STL@@@_STL@@@2@KU?$hash@K@2@U?$_Select1st@U?$pair@$$CBKV?$list@UE_2A90@@V?$allocator@UE_2A90@@@_STL@@@_STL@@@_STL@@@2@U?$equal_to@K@2@V?$allocator@U?$pair@$$CBKV?$list@UE_2A90@@V?$allocator@UE_2A90@@@_STL@@@_STL@@@_STL@@@2@@_STL@@_N@2@ABU?$pair@$$CBKV?$list@UE_2A90@@V?$allocator@UE_2A90@@@_STL@@@_STL@@@2@@Z


