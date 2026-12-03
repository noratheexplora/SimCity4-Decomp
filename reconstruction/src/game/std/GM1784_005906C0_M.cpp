//@@block 005906C0
// @place 005906C0 ??$__introsort_loop@PAUP@@U1@HUCmp@@@_STL@@YAXPAUP@@00HUCmp@@@Z
#include <algorithm>
struct P { float f; int i; P(){} P(const P &o) : f(o.f), i(o.i) {} };
struct Cmp { bool operator()(const P &a, const P &b) const { return a.f < b.f; } };
#pragma code_seg(".text$005906C0")
template void std::__introsort_loop<P *, P, int, Cmp>(P *, P *, P *, int, Cmp);
#pragma code_seg()
