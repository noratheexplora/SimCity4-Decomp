// flags: o1
// std::sort instance of STLport compiled without optimization.
#pragma optimize("sg", off)
#include <algorithm>
struct S16
{
	unsigned a, b, c, d;
};
struct SCmp
{
	bool operator()(const S16 &x, const S16 &y) const { return x.d < y.d; }
};
template void std::sort<S16 *, SCmp>(S16 *, S16 *, SCmp);
// @place 008935A0 ??$__median@US16@@USCmp@@@_STL@@YAABUS16@@ABU1@00USCmp@@@Z
// @place 00893A20 ??$__unguarded_linear_insert@PAUS16@@U1@USCmp@@@_STL@@YAXPAUS16@@U1@USCmp@@@Z
// @place 00893900 ??$__unguarded_insertion_sort_aux@PAUS16@@U1@USCmp@@@_STL@@YAXPAUS16@@00USCmp@@@Z
// @place 00893AA0 ??$__adjust_heap@PAUS16@@HU1@USCmp@@@_STL@@YAXPAUS16@@HHU1@USCmp@@@Z
// @place 00893640 ??$__unguarded_partition@PAUS16@@U1@USCmp@@@_STL@@YAPAUS16@@PAU1@0U1@USCmp@@@Z
// @place 00893970 ??$__make_heap@PAUS16@@USCmp@@U1@H@_STL@@YAXPAUS16@@0USCmp@@0PAH@Z
// @place 00893CB0 ??$__copy_backward_aux@PAUS16@@PAU1@@_STL@@YAPAUS16@@PAU1@00ABU__true_type@0@@Z
// @place 00893970 ??$make_heap@PAUS16@@USCmp@@@_STL@@YAXPAUS16@@0USCmp@@@Z
// @place 00893C20 ??$pop_heap@PAUS16@@USCmp@@@_STL@@YAXPAUS16@@0USCmp@@@Z
// @place 00893710 ??$__insertion_sort@PAUS16@@USCmp@@@_STL@@YAXPAUS16@@0USCmp@@@Z
// @place 008937F0 ??$__partial_sort@PAUS16@@U1@USCmp@@@_STL@@YAXPAUS16@@000USCmp@@@Z
// @place 00893520 ??$__final_insertion_sort@PAUS16@@USCmp@@@_STL@@YAXPAUS16@@0USCmp@@@Z
// @place 00893580 ??$partial_sort@PAUS16@@USCmp@@@_STL@@YAXPAUS16@@00USCmp@@@Z
// @place 00893430 ??$__introsort_loop@PAUS16@@U1@HUSCmp@@@_STL@@YAXPAUS16@@00HUSCmp@@@Z
// @place 008933C0 ??$sort@PAUS16@@USCmp@@@_STL@@YAXPAUS16@@0USCmp@@@Z
