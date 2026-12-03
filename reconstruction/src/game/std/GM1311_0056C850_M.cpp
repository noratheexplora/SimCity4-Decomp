//@@block 0056C850
#include <hash_map>
struct O_0056C850 { virtual void v0(); virtual int AddRef(); virtual int Release(); };
struct R_0056C850 {
    O_0056C850 *p;
    R_0056C850(const R_0056C850 &o) : p(o.p) { if (p) p->AddRef(); }
    ~R_0056C850() { if (p) p->Release(); }
    bool operator==(const R_0056C850 &o) const { return p == o.p; }
};
struct H_0056C850 { size_t operator()(const R_0056C850 &k) const { return (size_t)k.p; } };
template <int N> struct A_0056C850 {
    std::hash_map<R_0056C850, R_0056C850, H_0056C850> m;
    bool Add(const R_0056C850 &k, const R_0056C850 &v) { return m.insert(std::make_pair(k, v)).second; }
};
template struct A_0056C850<0>;
// @place 0056C850 ?insert_unique_noresize@?$hashtable@U?$pair@$$CBUR_0056C850@@U1@@_STL@@UR_0056C850@@UH_0056C850@@U?$_Select1st@U?$pair@$$CBUR_0056C850@@U1@@_STL@@@2@U?$equal_to@UR_0056C850@@@2@V?$allocator@U?$pair@$$CBUR_0056C850@@U1@@_STL@@@2@@_STL@@QAE?AU?$pair@U?$_Ht_iterator@U?$pair@$$CBUR_0056C850@@U1@@_STL@@U?$_Nonconst_traits@U?$pair@$$CBUR_0056C850@@U1@@_STL@@@2@UR_0056C850@@UH_0056C850@@U?$_Select1st@U?$pair@$$CBUR_0056C850@@U1@@_STL@@@2@U?$equal_to@UR_0056C850@@@2@V?$allocator@U?$pair@$$CBUR_0056C850@@U1@@_STL@@@2@@_STL@@_N@2@ABU?$pair@$$CBUR_0056C850@@U1@@2@@Z
