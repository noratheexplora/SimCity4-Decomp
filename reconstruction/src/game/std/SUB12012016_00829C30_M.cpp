#include <hash_map>
typedef unsigned int u32;
typedef unsigned __int64 u64;
struct sMapped { u32 a, b, c; };
struct sHash64
{
	unsigned int operator()(u64 k) const { return (u32)(k >> 32) + (u32)k; }
};
typedef std::hash_map<u64, sMapped, sHash64> sMap;
typedef std::hash_map<unsigned, sMap> G272Map;
template <int N> struct G272Anchor { G272Map map; void Remove(unsigned k) { map.erase(k); } };
template struct G272Anchor<0>;
// @place 00829C30 ?erase@?$hashtable@U?$pair@$$CBIV?$hash_map@_KUsMapped@@UsHash64@@U?$equal_to@_K@_STL@@V?$allocator@U?$pair@$$CB_KUsMapped@@@_STL@@@4@@_STL@@@_STL@@IU?$hash@I@2@U?$_Select1st@U?$pair@$$CBIV?$hash_map@_KUsMapped@@UsHash64@@U?$equal_to@_K@_STL@@V?$allocator@U?$pair@$$CB_KUsMapped@@@_STL@@@4@@_STL@@@_STL@@@2@U?$equal_to@I@2@V?$allocator@U?$pair@$$CBIV?$hash_map@_KUsMapped@@UsHash64@@U?$equal_to@_K@_STL@@V?$allocator@U?$pair@$$CB_KUsMapped@@@_STL@@@4@@_STL@@@_STL@@@2@@_STL@@QAEIABI@Z
// submitted: wave9-d; model claude-opus-5-5
