// flags: o1
typedef unsigned int u32;
#define protected public
#define private public
#include <hash_set>
#include <hash_map>
#include <string>
#include <vector>
#include <utility>
#undef protected
#undef private
struct f155W0 { u32 a, b, c, d, e; f155W0(const f155W0 &); f155W0(); };
inline bool operator==(const f155W0 &x, const f155W0 &y) { return x.a == y.a; }
struct f155WH0 { size_t operator()(const f155W0 &w) const { return w.a; } };
struct f155WE0 { bool operator()(const f155W0 &x, const f155W0 &y) const { return x.a == y.a; } };
template class std::hash_set<f155W0, f155WH0, f155WE0>;
// @place 0096EDD3 ?_M_new_node@?$hashtable@Uf155W0@@U1@Uf155WH0@@U?$_Identity@Uf155W0@@@_STL@@Uf155WE0@@V?$allocator@Uf155W0@@@4@@_STL@@QAEPAU?$_Hashtable_node@Uf155W0@@@2@ABUf155W0@@@Z
