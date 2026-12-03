//@@block 0048A100
#include <algorithm>
struct Cmp_48A100
{
    bool operator()(unsigned long a, unsigned long b) const { return a < b; }
};
// @place 0048A100 ??$__insertion_sort@PAKUCmp_48A100@@@_STL@@YAXPAK0UCmp_48A100@@@Z
template void std::__insertion_sort<unsigned long *, Cmp_48A100>(unsigned long *, unsigned long *, Cmp_48A100);


