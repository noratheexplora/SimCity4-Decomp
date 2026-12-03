#include <hash_set>
struct K526 { unsigned short a, b; };
struct H526 { size_t operator()(const K526 &k) const { return ((unsigned)k.b << 16) | k.a; } };
struct E526 { bool operator()(const K526 &x, const K526 &y) const { return x.a == y.a && x.b == y.b; } };
template <int N> struct A00526180 { std::hash_set<K526, H526, E526> m; size_t Er(const K526 &k) { return m.erase(k); } };
template struct A00526180<0>;
// @place 00526180 ?erase@?$hashtable@UK526@@U1@UH526@@U?$_Identity@UK526@@@_STL@@UE526@@V?$allocator@UK526@@@4@@_STL@@QAEIABUK526@@@Z
