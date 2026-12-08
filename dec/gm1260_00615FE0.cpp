//@@block 00615FE0
// @place 00615FE0 ?resize@?$hashtable@U?$pair@$$CBIH@_STL@@IUG265H@@U?$_Select1st@U?$pair@$$CBIH@_STL@@@2@U?$equal_to@I@2@V?$allocator@U?$pair@$$CBIH@_STL@@@2@@_STL@@QAEXI@Z
#include <hash_map>
struct G265H { unsigned operator()(unsigned k) const { return k; } };
template <int N, class K, class H> struct G265A { std::hash_map<K, int, H> m; void R(unsigned n) { m.resize(n); } };
template struct G265A<0, unsigned, G265H>;



