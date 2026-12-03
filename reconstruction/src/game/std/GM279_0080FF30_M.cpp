#include <deque>
struct O279_0080FF30 { virtual void q(); virtual void AddRef(); virtual void Release(); };
struct E279_0080FF30 { int a; O279_0080FF30 *p;
  E279_0080FF30() : a(0), p(0) {}
  E279_0080FF30(const E279_0080FF30 &o) : a(o.a), p(o.p) { if (p) p->AddRef(); }
  ~E279_0080FF30() { if (p) p->Release(); }
  E279_0080FF30 &operator=(const E279_0080FF30 &o) { a = o.a; if (o.p) o.p->AddRef(); if (p) p->Release(); p = o.p; return *this; } };
template class std::deque<E279_0080FF30>;
// @place 0080FF30 ?_M_push_back_aux_v@?$deque@UE279_0080FF30@@V?$allocator@UE279_0080FF30@@@_STL@@@_STL@@IAEXABUE279_0080FF30@@@Z
