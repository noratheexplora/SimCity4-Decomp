// @place 005BDD00 ??$__uninitialized_copy@PAUG1748E_5BDD00@@PAU1@@_STL@@YAPAUG1748E_5BDD00@@PAU1@00ABU__false_type@0@@Z
#include <vector>
struct Tag5BD {};
struct AP5BD { char *c; AP5BD(char *x) : c(x) {} };
struct SB5BD { char *b, *e; AP5BD c; SB5BD() : b(0), e(0), c(0) {} };
struct SL5BD : SB5BD { void RangeInit(const char *f, const char *l, const Tag5BD &t); SL5BD(const SL5BD &o) { Tag5BD t; RangeInit(o.b, o.e, t); } };
struct G1748E_5BDD00 { int a, b; SL5BD s; };
template G1748E_5BDD00 *_STL::__uninitialized_copy(G1748E_5BDD00 *, G1748E_5BDD00 *, G1748E_5BDD00 *, const _STL::__false_type &);
