#include <vector>
#include <hash_set>
struct IR_C1C0_0058C1C0 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void AddRef4(); virtual void Rel5(); };
struct Ref_C1C0_0058C1C0 {
    IR_C1C0_0058C1C0 *p;
    Ref_C1C0_0058C1C0() : p(0) {}
    Ref_C1C0_0058C1C0(const Ref_C1C0_0058C1C0 &o) : p(o.p) { if (p) p->AddRef4(); }
    ~Ref_C1C0_0058C1C0() { if (p) p->Rel5(); }
};
struct Elem_C1C0_0058C1C0 {
    std::hash_set<unsigned short> hs;
    std::vector<Ref_C1C0_0058C1C0> v;
    Elem_C1C0_0058C1C0() : hs(100) {}
};
template class std::vector<Elem_C1C0_0058C1C0>;
// @place 0058C1C0 ??0?$vector@UElem_C1C0_0058C1C0@@V?$allocator@UElem_C1C0_0058C1C0@@@_STL@@@_STL@@QAE@I@Z
