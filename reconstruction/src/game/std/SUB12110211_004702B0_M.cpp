#include <memory>
struct S_4702B0 { int e, f, g; S_4702B0(const S_4702B0 &o) : e(o.e), f(o.f), g(o.g) {} };
struct W_4702B0 { char a; int b, c, d, e, f; S_4702B0 s; int i; };
// @place 004702B0 ??$__uninitialized_copy@PAUW_4702B0@@PAU1@@_STL@@YAPAUW_4702B0@@PAU1@00ABU__false_type@0@@Z
template W_4702B0 *_STL::__uninitialized_copy<W_4702B0 *, W_4702B0 *>(W_4702B0 *, W_4702B0 *, W_4702B0 *, const _STL::__false_type &);
// submitted: c3-a; model opus
