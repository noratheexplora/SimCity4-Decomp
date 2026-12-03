// flags: o1
typedef unsigned int u32;
#include <hash_set>
#include <utility>
struct f155I0 { u32 a, b, key; };
inline bool operator==(const f155I0 &x, const f155I0 &y) { return x.key == y.key; }
struct f155IH0 { size_t operator()(const f155I0 &w) const { return w.key; } };
struct f155IE0 { bool operator()(const f155I0 &x, const f155I0 &y) const { return x.key == y.key; } };
template class std::hash_set<f155I0, f155IH0, f155IE0>;
template struct std::_Hashtable_iterator<f155I0, f155I0, f155IH0, std::_Identity<f155I0>, f155IE0, std::allocator<f155I0> >;
// @place 0097C1EA ?_M_skip_to_next@?$_Hashtable_iterator@Uf155I0@@U1@Uf155IH0@@U?$_Identity@Uf155I0@@@_STL@@Uf155IE0@@V?$allocator@Uf155I0@@@4@@_STL@@QAEPAU?$_Hashtable_node@Uf155I0@@@2@XZ
