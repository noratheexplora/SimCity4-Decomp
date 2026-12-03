//@@block 006EC530
#include <list>
struct GM23V { int a, b; };
template <int N> struct GM23A { std::list<GM23V> l; void Add(const GM23V &v) { l.push_back(v); } };
template struct GM23A<0>;
// @place 006EC530 ?push_back@?$list@UGM23V@@V?$allocator@UGM23V@@@_STL@@@_STL@@QAEXABUGM23V@@@Z





