#include <set>
#include <algorithm>
// comparator functor holding a std::set by value; key type unknown (dummy K6A keeps
// _M_erase/_Rb_tree copy from binding to other int/long/unsigned copies)
struct K6A { int v; };
struct L6A { bool operator()(const K6A &a, const K6A &b) const { return a.v < b.v; } };
struct Cmp6A { std::set<K6A, L6A> s; bool operator()(int a, int b) const; };
#pragma code_seg(".text$006A80A0")
template void std::sort_heap<int *, Cmp6A>(int *, int *, Cmp6A);
#pragma code_seg()
// @place 006A80A0 ??$sort_heap@PAHUCmp6A@@@_STL@@YAXPAH0UCmp6A@@@Z
