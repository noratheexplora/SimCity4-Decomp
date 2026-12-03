// flags: o1
typedef unsigned int u32;
#include <set>
#include <map>
#include <utility>
struct f155R0 { u32 a[12]; };
inline bool operator<(const f155R0 &x, const f155R0 &y) { return x.a[0] < y.a[0]; }
template class std::set<f155R0>;
// @place 00929D3D ??0?$_Rb_tree_base@Uf155R0@@V?$allocator@Uf155R0@@@_STL@@@_STL@@QAE@ABV?$allocator@Uf155R0@@@1@@Z
