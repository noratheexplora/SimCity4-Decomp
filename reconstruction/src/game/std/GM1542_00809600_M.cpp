//@@block 00809600
#include <hash_set>
struct H809 { size_t operator()(unsigned long v) const { return v >> 2; } };
template class std::hash_set<unsigned long, H809>;
// @place 00809600 ?erase@?$hashtable@KKUH809@@U?$_Identity@K@_STL@@U?$equal_to@K@3@V?$allocator@K@3@@_STL@@QAEIABK@Z



