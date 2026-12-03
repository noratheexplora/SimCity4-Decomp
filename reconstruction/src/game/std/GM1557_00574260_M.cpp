//@@block 00574260
// @place 00574260 ?insert_unique_noresize@?$hashtable@U?$pair@$$CBUH74260_R@@UH74260_V@@@_STL@@UH74260_R@@UH74260_H@@U?$_Select1st@U?$pair@$$CBUH74260_R@@UH74260_V@@@_STL@@@2@U?$equal_to@UH74260_R@@@2@V?$allocator@U?$pair@$$CBUH74260_R@@UH74260_V@@@_STL@@@2@@_STL@@QAE?AU?$pair@U?$_Ht_iterator@U?$pair@$$CBUH74260_R@@UH74260_V@@@_STL@@U?$_Nonconst_traits@U?$pair@$$CBUH74260_R@@UH74260_V@@@_STL@@@2@UH74260_R@@UH74260_H@@U?$_Select1st@U?$pair@$$CBUH74260_R@@UH74260_V@@@_STL@@@2@U?$equal_to@UH74260_R@@@2@V?$allocator@U?$pair@$$CBUH74260_R@@UH74260_V@@@_STL@@@2@@_STL@@_N@2@ABU?$pair@$$CBUH74260_R@@UH74260_V@@@2@@Z
#include <hash_map>
struct H74260_I { virtual void QI(); virtual int AddRef(); virtual int Release(); };
struct H74260_R {
    H74260_I *p;
    H74260_R() : p(0) {}
    H74260_R(const H74260_R &o) : p(o.p) { if (p) p->AddRef(); }
    bool operator==(const H74260_R &o) const { return p == o.p; }
};
struct H74260_X { int a, b, c; H74260_X(); H74260_X(const H74260_X &o); };
struct H74260_V {
    H74260_R a;
    H74260_R b;
    H74260_X x;
    H74260_R d;
};
struct H74260_H { size_t operator()(const H74260_R &k) const { return (size_t)k.p; } };
typedef std::hash_map<H74260_R, H74260_V, H74260_H> H74260_M;
typedef std::hashtable<std::pair<const H74260_R, H74260_V>, H74260_R, H74260_H, std::_Select1st<std::pair<const H74260_R, H74260_V> >, std::equal_to<H74260_R>, std::allocator<std::pair<const H74260_R, H74260_V> > > H74260_T;
template std::pair<H74260_T::iterator, bool> H74260_T::insert_unique_noresize(const H74260_T::value_type &);


