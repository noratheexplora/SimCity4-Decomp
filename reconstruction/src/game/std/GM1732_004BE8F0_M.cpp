// 004BE8F0: real STLport __uninitialized_copy<E*,E*>(__false_type), 0x14-byte element {char; S{4 ints} with copy ctor}
#include <memory>
struct S_4BE8F0 { int b, c, d, e; S_4BE8F0(const S_4BE8F0 &o) : b(o.b), c(o.c), d(o.d), e(o.e) {} };
struct G243_E_004BF8E0 { char a; S_4BE8F0 s; };
// @place 004BE8F0 ??$__uninitialized_copy@PAUG243_E_004BF8E0@@PAU1@@_STL@@YAPAUG243_E_004BF8E0@@PAU1@00ABU__false_type@0@@Z
template G243_E_004BF8E0 *_STL::__uninitialized_copy<G243_E_004BF8E0 *, G243_E_004BF8E0 *>(G243_E_004BF8E0 *, G243_E_004BF8E0 *, G243_E_004BF8E0 *, const _STL::__false_type &);
