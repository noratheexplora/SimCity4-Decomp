//@@block 00728170
#include <algorithm>
struct F_8170 { float b, c; F_8170() {} F_8170(const F_8170 &o) : b(o.b), c(o.c) {} };
struct E_8170 { int a; F_8170 f; };
typedef bool (*C_8170)(const E_8170 &, const E_8170 &);
template void std::sort_heap<E_8170 *, C_8170>(E_8170 *, E_8170 *, C_8170);
// @place 00728170 ??$sort_heap@PAUE_8170@@P6A_NABU1@0@Z@_STL@@YAXPAUE_8170@@0P6A_NABU1@1@Z@Z
