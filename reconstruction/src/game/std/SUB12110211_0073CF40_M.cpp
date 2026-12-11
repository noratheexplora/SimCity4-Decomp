#include <memory>
struct S_73CF40 { int e, f, g; S_73CF40(const S_73CF40 &o) : e(o.e), f(o.f), g(o.g) {} };
struct W_73CF40 { int a, b, c, d; S_73CF40 s; int h; char i; };
// @place 0073CF40 ??$__uninitialized_copy@PAUW_73CF40@@PAU1@@_STL@@YAPAUW_73CF40@@PAU1@00ABU__false_type@0@@Z
template W_73CF40 *_STL::__uninitialized_copy<W_73CF40 *, W_73CF40 *>(W_73CF40 *, W_73CF40 *, W_73CF40 *, const _STL::__false_type &);
// submitted: c3-a; model opus
