//@@block 005D2990
#include <map>
struct G1264I_005D2990 { virtual void v0(); virtual void AddRef(); virtual void Release(); };
struct G1264AR_005D2990 {
    G1264I_005D2990 *p;
    G1264AR_005D2990() : p(0) {}
    G1264AR_005D2990(const G1264AR_005D2990 &o) : p(o.p) { if (p) p->AddRef(); }
    ~G1264AR_005D2990() { if (p) p->Release(); }
    G1264AR_005D2990 &operator=(const G1264AR_005D2990 &o) { if (o.p) o.p->AddRef(); if (p) p->Release(); p = o.p; return *this; }
};
template class std::map<unsigned long, G1264AR_005D2990>;
// @place 005D2990 ?_M_copy@?$_Rb_tree@KU?$pair@$$CBKUG1264AR_005D2990@@@_STL@@U?$_Select1st@U?$pair@$$CBKUG1264AR_005D2990@@@_STL@@@2@U?$less@K@2@V?$allocator@U?$pair@$$CBKUG1264AR_005D2990@@@_STL@@@2@@_STL@@AAEPAU?$_Rb_tree_node@U?$pair@$$CBKUG1264AR_005D2990@@@_STL@@@2@PAU32@0@Z


