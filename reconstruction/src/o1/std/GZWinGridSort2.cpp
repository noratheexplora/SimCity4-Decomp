// flags: o1
// std::sort, std::stable_sort and friends over an index array (int *) with a
// comparator that calls a function on the two indexed items (the grid's
// column sorting).
#include <algorithm>
typedef unsigned int u32;
struct SortCmp
{
	int (__cdecl *fn)(u32, u32);
	u32 **items;
	bool forward;
	bool operator()(const int &a, const int &b) const;   // 0x009A8888
};
template void std::sort<int *, SortCmp>(int *, int *, SortCmp);
template void std::partial_sort<int *, SortCmp>(int *, int *, int *, SortCmp);
template void std::make_heap<int *, SortCmp>(int *, int *, SortCmp);
template int *std::lower_bound<int *, int, SortCmp>(int *, int *, const int &, SortCmp);
template int *std::upper_bound<int *, int, SortCmp>(int *, int *, const int &, SortCmp);
template void std::stable_sort<int *, SortCmp>(int *, int *, SortCmp);
template void std::inplace_merge<int *, SortCmp>(int *, int *, int *, SortCmp);
template int *std::merge<int *, int *, int *, SortCmp>(int *, int *, int *, int *, int *, SortCmp);
// @place 009A963E ??$lower_bound@PAHHUSortCmp@@@_STL@@YAPAHPAH0ABHUSortCmp@@@Z
// @place 009A9665 ??$upper_bound@PAHHUSortCmp@@@_STL@@YAPAHPAH0ABHUSortCmp@@@Z
