// 0069F9D0: real STLport __uninitialized_copy<W*,W*>(__false_type); same element as 0069F500
#include <memory>
struct S_69F9D0 { int e, f, g; S_69F9D0(const S_69F9D0 &o) : e(o.e), f(o.f), g(o.g) {} };
struct W376j_006A02E0 { int a, b, c; char d; S_69F9D0 s; };
// @place 0069F9D0 ??$__uninitialized_copy@PAUW376j_006A02E0@@PAU1@@_STL@@YAPAUW376j_006A02E0@@PAU1@00ABU__false_type@0@@Z
template W376j_006A02E0 *_STL::__uninitialized_copy<W376j_006A02E0 *, W376j_006A02E0 *>(W376j_006A02E0 *, W376j_006A02E0 *, W376j_006A02E0 *, const _STL::__false_type &);
