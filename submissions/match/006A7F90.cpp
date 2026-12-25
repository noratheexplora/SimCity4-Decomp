// @place 006A7F90 ??$__final_insertion_sort@PAKUcRankLess@@@_STL@@YAXPAK0UcRankLess@@@Z
// Last step of std::sort over ids, ordered by a rank table that the comparison object carries by value
// (names inferred; the value type of the table is not visible here).
#include <map>
#include <algorithm>
struct cRankLess
{
    std::map<unsigned long, float> ranks;
    bool operator()(unsigned long left, unsigned long right) const;
};
template void std::sort<unsigned long *, cRankLess>(unsigned long *, unsigned long *, cRankLess);
// submitted: noratheexplora; model Claude Opus 5.6
