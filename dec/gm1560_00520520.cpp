//@@block 00520520
#include <hash_map>
struct K1314_00520520 { unsigned short a, b; K1314_00520520(const K1314_00520520 &o) : a(o.a), b(o.b) {} };
inline bool operator==(const K1314_00520520 &x, const K1314_00520520 &y) { return x.a == y.a && x.b == y.b; }
struct H1314_00520520 { size_t operator()(const K1314_00520520 &k) const { return ((unsigned)k.b << 16) | k.a; } };
struct I1314_00520520 { virtual void q0(); virtual void AddRef(); virtual void Release(); };
struct P1314_00520520 {
    I1314_00520520 *p;
    P1314_00520520(const P1314_00520520 &o) : p(o.p) { if (p) p->AddRef(); }
    ~P1314_00520520() { if (p) p->Release(); }
};
template <int N> struct A1314_00520520 {
    std::hash_map<K1314_00520520, P1314_00520520, H1314_00520520> m;
    bool Add(const K1314_00520520 &k, const P1314_00520520 &v) { return m.insert(std::pair<const K1314_00520520, P1314_00520520>(k, v)).second; }
};
template struct A1314_00520520<0>;
// @place 00520520 ?insert_unique_noresize@?$hashtable@U?$pair@$$CBUK1314_00520520@@UP1314_00520520@@@_STL@@UK1314_00520520@@UH1314_00520520@@U?$_Select1st@U?$pair@$$CBUK1314_00520520@@UP1314_00520520@@@_STL@@@2@U?$equal_to@UK1314_00520520@@@2@V?$allocator@U?$pair@$$CBUK1314_00520520@@UP1314_00520520@@@_STL@@@2@@_STL@@QAE?AU?$pair@U?$_Ht_iterator@U?$pair@$$CBUK1314_00520520@@UP1314_00520520@@@_STL@@U?$_Nonconst_traits@U?$pair@$$CBUK1314_00520520@@UP1314_00520520@@@_STL@@@2@UK1314_00520520@@UH1314_00520520@@U?$_Select1st@U?$pair@$$CBUK1314_00520520@@UP1314_00520520@@@_STL@@@2@U?$equal_to@UK1314_00520520@@@2@V?$allocator@U?$pair@$$CBUK1314_00520520@@UP1314_00520520@@@_STL@@@2@@_STL@@_N@2@ABU?$pair@$$CBUK1314_00520520@@UP1314_00520520@@@2@@Z


