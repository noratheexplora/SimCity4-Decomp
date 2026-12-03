//@@block 00710910
#include <hash_set>
struct H710 { size_t operator()(unsigned short v) const { return v; } };
template class std::hash_set<unsigned short, H710>;
// @place 00710910 ?erase@?$hashtable@GGUH710@@U?$_Identity@G@_STL@@U?$equal_to@G@3@V?$allocator@G@3@@_STL@@QAEIABG@Z



