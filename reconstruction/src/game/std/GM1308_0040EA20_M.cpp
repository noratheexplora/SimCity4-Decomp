//@@block 0040EA20
#include <map>
struct gm1308_A40E { virtual void d0(); virtual void AddRef(); virtual void Release(); };
struct gm1308_K40E {
    gm1308_A40E *p;
    gm1308_K40E();
    gm1308_K40E(const gm1308_K40E &o) : p(o.p) { if (p) p->AddRef(); }
    ~gm1308_K40E() { if (p) p->Release(); }
    gm1308_K40E &operator=(const gm1308_K40E &o);
    bool operator<(const gm1308_K40E &o) const { return p < o.p; }
};
// @place 0040EA20 ?_M_copy@?$_Rb_tree@Ugm1308_K40E@@U?$pair@$$CBUgm1308_K40E@@J@_STL@@U?$_Select1st@U?$pair@$$CBUgm1308_K40E@@J@_STL@@@3@U?$less@Ugm1308_K40E@@@3@V?$allocator@U?$pair@$$CBUgm1308_K40E@@J@_STL@@@3@@_STL@@AAEPAU?$_Rb_tree_node@U?$pair@$$CBUgm1308_K40E@@J@_STL@@@2@PAU32@0@Z
template class std::map<gm1308_K40E, long>;



