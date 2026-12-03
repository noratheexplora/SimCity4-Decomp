//@@block 007D1BB0
#include <hash_map>
struct G1519R_007D1BB0 { virtual void v0(); virtual int AddRef(); virtual int Release(); };
struct G1519V_007D1BB0 {
    G1519R_007D1BB0 *p;
    int i;
    bool b;
    G1519V_007D1BB0() : p(0), i(0), b(false) {}
    G1519V_007D1BB0(const G1519V_007D1BB0 &o) : p(o.p) { if (p) p->AddRef(); i = o.i; b = o.b; }
    ~G1519V_007D1BB0() { if (p) p->Release(); }
    bool operator==(const G1519V_007D1BB0 &) const;
};
template class std::hash_map<unsigned long, G1519V_007D1BB0>;
// @place 007D1BB0 ?_M_insert@?$hashtable@U?$pair@$$CBKUG1519V_007D1BB0@@@_STL@@KU?$hash@K@2@U?$_Select1st@U?$pair@$$CBKUG1519V_007D1BB0@@@_STL@@@2@U?$equal_to@K@2@V?$allocator@U?$pair@$$CBKUG1519V_007D1BB0@@@_STL@@@2@@_STL@@QAEAAU?$pair@$$CBKUG1519V_007D1BB0@@@2@ABU32@@Z


