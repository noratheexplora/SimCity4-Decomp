//@@block 006A8AE0
// @place 006A8AE0 ??$__introsort_loop@PAKKHUG14c_Cmp@@@_STL@@YAXPAK00HUG14c_Cmp@@@Z
#include <set>
#include <algorithm>
struct L14c { bool operator()(unsigned long a, unsigned long b) const { return a < b; } };
struct G14c_Cmp {
    std::set<unsigned long, L14c> s;
    bool operator()(unsigned long a, unsigned long b) const;
};
#pragma code_seg(".text$006A8AE0")
template void std::__introsort_loop<unsigned long *, unsigned long, int, G14c_Cmp>(unsigned long *, unsigned long *, unsigned long *, int, G14c_Cmp);
#pragma code_seg()
