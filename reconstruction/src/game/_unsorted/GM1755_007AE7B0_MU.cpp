#include <vector>
struct E12_00624D60_007AE7B0 { int a,b,c; };
namespace _STL { _STLP_TEMPLATE_NULL struct __type_traits<E12_00624D60_007AE7B0> { typedef __false_type has_trivial_default_constructor; typedef __false_type has_trivial_copy_constructor; typedef __false_type has_trivial_assignment_operator; typedef __false_type has_trivial_destructor; typedef __false_type is_POD_type; }; }
void* __cdecl FUN_0090cf54_007AE7B0(unsigned n);
struct IUnk7_007AE7B0 { virtual void QI_007AE7B0(); virtual void AddRef(); virtual void Release(); };
struct Ref7_007AE7B0 { IUnk7_007AE7B0* p; Ref7_007AE7B0(const Ref7_007AE7B0& o) : p(o.p) { if (p) p->AddRef(); } };
struct E462F_00462F00_007AE7B0 { int a; };
struct V462F_00462F00_007AE7B0 { E462F_00462F00_007AE7B0* b; E462F_00462F00_007AE7B0* e; E462F_00462F00_007AE7B0* c; V462F_00462F00_007AE7B0(const V462F_00462F00_007AE7B0& o); };
struct Node7_007AE7B0 { Node7_007AE7B0* next; Node7_007AE7B0* prev; Ref7_007AE7B0 v; };
struct LIt7_007AE7B0 { Node7_007AE7B0* n; LIt7_007AE7B0(Node7_007AE7B0* x) : n(x) {} LIt7_007AE7B0(const LIt7_007AE7B0& o) : n(o.n) {} };
struct FT7_007AE7B0 { FT7_007AE7B0() {} };
struct List7_007AE7B0 {
    Node7_007AE7B0* hdr; LIt7_007AE7B0 begin() { return LIt7_007AE7B0(hdr->next); } Node7_007AE7B0* begin2() const { return hdr->next; } Node7_007AE7B0* end2() const { return hdr; } void insert(LIt7_007AE7B0 p, Node7_007AE7B0* f, Node7_007AE7B0* l) { Ins_007AE7B0(p, f, l, FT7_007AE7B0()); }
    void Ins_007AE7B0(LIt7_007AE7B0 pos, Node7_007AE7B0* f, Node7_007AE7B0* l, const FT7_007AE7B0& t);
    List7_007AE7B0(const List7_007AE7B0& o) { hdr = 0; Node7_007AE7B0* h = (Node7_007AE7B0*)FUN_0090cf54_007AE7B0(0xc); h->next = h; h->prev = h; hdr = h; insert(begin(), o.begin2(), o.end2()); }
};
struct S7AE_007AE7B0 {
    int a0, a1, a2, a3, a4, a5; char b18;
    Ref7_007AE7B0 r1c, r20, r24, r28, r2c, r30;
    char b34;
    V462F_00462F00_007AE7B0 v38, v44, v50, v5c;
    int a68, a6c;
    List7_007AE7B0 l70;
    std::vector<E12_00624D60_007AE7B0> v74;
    S7AE_007AE7B0(const S7AE_007AE7B0& o);
};
#pragma code_seg(".text$007AE7B0")
S7AE_007AE7B0::S7AE_007AE7B0(const S7AE_007AE7B0& o)
    : a0(o.a0), a1(o.a1), a2(o.a2), a3(o.a3), a4(o.a4), a5(o.a5), b18(o.b18),
      r1c(o.r1c), r20(o.r20), r24(o.r24), r28(o.r28), r2c(o.r2c), r30(o.r30), b34(o.b34),
      v38(o.v38), v44(o.v44), v50(o.v50), v5c(o.v5c), a68(o.a68), a6c(o.a6c), l70(o.l70), v74(o.v74)
{
}
#pragma code_seg()
