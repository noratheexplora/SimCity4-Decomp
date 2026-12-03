// @place 004A4AD0 ?_M_insert@?$hashtable@U?$pair@$$CBUG257K2@@H@_STL@@UG257K2@@UG257H4A4@@U?$_Select1st@U?$pair@$$CBUG257K2@@H@_STL@@@2@U?$equal_to@UG257K2@@@2@V?$allocator@U?$pair@$$CBUG257K2@@H@_STL@@@2@@_STL@@QAEAAU?$pair@$$CBUG257K2@@H@2@ABU32@@Z
#include <hash_map>
typedef unsigned int u32;
struct G257K2 { u32 a, b; bool operator==(const G257K2&o) const { return a==o.a && b==o.b; } };
struct G257H4A4 { u32 operator()(const G257K2& k) const { return ((k.a & 0xf) << 4) | (k.b & 0xf); } };
template <int N> struct G1751A_4A4 { std::hash_map<G257K2, int, G257H4A4> m; int &F(const G257K2 &k) { return m[k]; } };
template struct G1751A_4A4<0>;
