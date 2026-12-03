// flags: o1
// Template sweep with the allocator that goes through HeapAlloc/HeapFree (0x90CF72/0x90CF86).
#include <string>
#include <map>
#include <set>
#include <vector>
#include <list>
#include <utility>

typedef unsigned int u32;
void *RZHeapAlloc(unsigned int n);  // 0x0090CF72
void RZHeapFree(void *p);           // 0x0090CF86 (inferred)
template <class T> struct HA : public std::allocator<T>
{
	template <class U> struct rebind { typedef HA<U> other; };
	HA() {}
	HA(const HA &) {}
	template <class U> HA(const HA<U> &) {}
	T *allocate(size_t n, const void * = 0) { return (T *)RZHeapAlloc(n * sizeof(T)); }
	void deallocate(T *p, size_t) { RZHeapFree(p); }
};
template class std::map<u32, u32, std::less<u32>, HA<std::pair<const u32, u32> > >;
template class std::map<u32, void *, std::less<u32>, HA<std::pair<const u32, void *> > >;
template class std::map<u32, int, std::less<u32>, HA<std::pair<const u32, int> > >;
template class std::set<u32, std::less<u32>, HA<u32> >;
template class std::set<void *, std::less<void *>, HA<void *> >;
template class std::set<std::pair<u32, u32>, std::less<std::pair<u32, u32> >, HA<std::pair<u32, u32> > >;
template class std::multimap<u32, u32, std::less<u32>, HA<std::pair<const u32, u32> > >;
template class std::list<u32, HA<u32> >;
template class std::list<void *, HA<void *> >;
template class std::vector<u32, HA<u32> >;
template class std::vector<std::pair<u32, u32>, HA<std::pair<u32, u32> > >;

// @place 0090D2BB ?_M_insert@?$_Rb_tree@IU?$pair@$$CBII@_STL@@U?$_Select1st@U?$pair@$$CBII@_STL@@@2@U?$less@I@2@U?$HA@U?$pair@$$CBII@_STL@@@@@_STL@@AAE?AU?$_Rb_tree_iterator@U?$pair@$$CBII@_STL@@U?$_Nonconst_traits@U?$pair@$$CBII@_STL@@@2@@2@PAU_Rb_tree_node_base@2@0ABU?$pair@$$CBII@2@0@Z
// @place 0090D1E2 ??0?$_Rb_tree_base@U?$pair@$$CBII@_STL@@U?$HA@U?$pair@$$CBII@_STL@@@@@_STL@@QAE@ABU?$HA@U?$pair@$$CBII@_STL@@@@@Z
// @place 0090D291 ??0?$_Rb_tree@IU?$pair@$$CBII@_STL@@U?$_Select1st@U?$pair@$$CBII@_STL@@@2@U?$less@I@2@U?$HA@U?$pair@$$CBII@_STL@@@@@_STL@@QAE@ABU?$less@I@1@ABU?$HA@U?$pair@$$CBII@_STL@@@@@Z
// @place 0090D343 ??0?$map@IIU?$less@I@_STL@@U?$HA@U?$pair@$$CBII@_STL@@@@@_STL@@QAE@XZ
// @place 0090D164 ?clear@?$_Rb_tree@IU?$pair@$$CBII@_STL@@U?$_Select1st@U?$pair@$$CBII@_STL@@@2@U?$less@I@2@U?$HA@U?$pair@$$CBII@_STL@@@@@_STL@@QAEXXZ
// @place 0090D1B9 ?clear@?$_Rb_tree@IU?$pair@$$CBIPAX@_STL@@U?$_Select1st@U?$pair@$$CBIPAX@_STL@@@2@U?$less@I@2@U?$HA@U?$pair@$$CBIPAX@_STL@@@@@_STL@@QAEXXZ
