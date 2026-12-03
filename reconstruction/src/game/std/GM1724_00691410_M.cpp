#include <list>
struct G1724B_00691410 { int a[14]; };
template <int N> struct G1724A_00691410 { std::list<G1724B_00691410> l; void Add(const G1724B_00691410 &v) { l.push_back(v); } };
template struct G1724A_00691410<0>;
// @place 00691410 ?push_back@?$list@UG1724B_00691410@@V?$allocator@UG1724B_00691410@@@_STL@@@_STL@@QAEXABUG1724B_00691410@@@Z
