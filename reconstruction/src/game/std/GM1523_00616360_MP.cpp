//@@block 00616360
#include <hash_set>
struct H616 { size_t operator()(unsigned long k) const { return k; } };
template class std::hashtable<unsigned long, unsigned long, H616, std::_Identity<unsigned long>, std::equal_to<unsigned long>, std::allocator<unsigned long> >;
// @place 00616360 ?_M_initialize_buckets@?$hashtable@KKUH616@@U?$_Identity@K@_STL@@U?$equal_to@K@3@V?$allocator@K@3@@_STL@@AAEXI@Z


