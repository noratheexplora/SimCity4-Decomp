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
// @place 009A75CF ?_M_allocate_buffer@?$_Temporary_buffer@PAHH@_STL@@AAEXXZ
// @place 009A8BA4 ??$__unguarded_linear_insert@PAHHUSortCmp@@@_STL@@YAXPAHHUSortCmp@@@Z
// @place 009A8BD4 ??$__lower_bound@PAHHUSortCmp@@H@_STL@@YAPAHPAH0ABHUSortCmp@@0@Z
// @place 009A8C1E ??$__upper_bound@PAHHUSortCmp@@H@_STL@@YAPAHPAH0ABHUSortCmp@@0@Z
// @place 009A8A38 ??0?$_Temporary_buffer@PAHH@_STL@@QAE@PAH0@Z
// @place 009A8C68 ??$__rotate@PAHHH@_STL@@YAPAHPAH0000@Z
// @place 009A9D95 ??$__merge_sort_loop@PAHPAHHUSortCmp@@@_STL@@YAXPAH00HUSortCmp@@@Z
// @place 009AAD74 ??$__insertion_sort@PAHUSortCmp@@@_STL@@YAXPAH0USortCmp@@@Z
// @place 009AB01D ??$__chunk_insertion_sort@PAHHUSortCmp@@@_STL@@YAXPAH0HUSortCmp@@@Z
// @place 009AB10E ??$__merge_sort_with_buffer@PAHPAHHUSortCmp@@@_STL@@YAXPAH000USortCmp@@@Z
// @place 009AB08B ??$__inplace_stable_sort@PAHUSortCmp@@@_STL@@YAXPAH0USortCmp@@@Z
// @place 009AB37E ??$__stable_sort_adaptive@PAHPAHHUSortCmp@@@_STL@@YAXPAH00HUSortCmp@@@Z
// @place 009AB613 ??$__stable_sort_aux@PAHHHUSortCmp@@@_STL@@YAXPAH000USortCmp@@@Z
// @place 009AB7E6 ??$stable_sort@PAHUSortCmp@@@_STL@@YAXPAH0USortCmp@@@Z
