// flags: o1
#include <vector>
#include <hash_map>
#include <utility>
typedef unsigned int uint32_t;
struct tF104Key
{
	tF104Key() {}
	tF104Key(const tF104Key &o) : type(o.type), group(o.group), instance(o.instance) {}
	bool operator==(tF104Key const &other) const;   // 0x0096D895
	uint32_t type, group, instance;
};
struct ResourceKeyHash
{
	size_t operator()(tF104Key const key) const { return key.instance; }
};
template class std::hash_map<tF104Key, uint32_t, ResourceKeyHash>;
template class std::vector<unsigned char>;
template <class T> struct AllocOut : public std::allocator<T>
{
	template <class U> struct rebind { typedef AllocOut<U> other; };
	AllocOut() {}
	AllocOut(const AllocOut &) {}
	template <class U> AllocOut(const AllocOut<U> &) {}
	T *allocate(size_t n);     // 0x00459D80 (out-of-line copy)
};
template class std::vector<unsigned char, AllocOut<unsigned char> >;
// @place 0096F209 ?insert_unique_noresize@?$hashtable@U?$pair@$$CBUtF104Key@@I@_STL@@UtF104Key@@UResourceKeyHash@@U?$_Select1st@U?$pair@$$CBUtF104Key@@I@_STL@@@2@U?$equal_to@UtF104Key@@@2@V?$allocator@U?$pair@$$CBUtF104Key@@I@_STL@@@2@@_STL@@QAE?AU?$pair@U?$_Ht_iterator@U?$pair@$$CBUtF104Key@@I@_STL@@U?$_Nonconst_traits@U?$pair@$$CBUtF104Key@@I@_STL@@@2@UtF104Key@@UResourceKeyHash@@U?$_Select1st@U?$pair@$$CBUtF104Key@@I@_STL@@@2@U?$equal_to@UtF104Key@@@2@V?$allocator@U?$pair@$$CBUtF104Key@@I@_STL@@@2@@_STL@@_N@2@ABU?$pair@$$CBUtF104Key@@I@2@@Z
// @place 00970080 ?reserve@?$vector@EU?$AllocOut@E@@@_STL@@QAEXI@Z
// @place 0097005C ?insert_unique@?$hashtable@U?$pair@$$CBUtF104Key@@I@_STL@@UtF104Key@@UResourceKeyHash@@U?$_Select1st@U?$pair@$$CBUtF104Key@@I@_STL@@@2@U?$equal_to@UtF104Key@@@2@V?$allocator@U?$pair@$$CBUtF104Key@@I@_STL@@@2@@_STL@@QAE?AU?$pair@U?$_Ht_iterator@U?$pair@$$CBUtF104Key@@I@_STL@@U?$_Nonconst_traits@U?$pair@$$CBUtF104Key@@I@_STL@@@2@UtF104Key@@UResourceKeyHash@@U?$_Select1st@U?$pair@$$CBUtF104Key@@I@_STL@@@2@U?$equal_to@UtF104Key@@@2@V?$allocator@U?$pair@$$CBUtF104Key@@I@_STL@@@2@@_STL@@_N@2@ABU?$pair@$$CBUtF104Key@@I@2@@Z
