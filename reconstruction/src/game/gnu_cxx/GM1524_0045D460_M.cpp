//@@block 0045D460
#include <hash_set>
struct H45D { size_t operator()(unsigned long v) const { return v; } };
template class std::hash_set<unsigned long, H45D>;
// @place 0045D460 ?erase@?$hashtable@KKUH45D@@U?$_Identity@K@_STL@@U?$equal_to@K@3@V?$allocator@K@3@@_STL@@QAEIABK@Z


