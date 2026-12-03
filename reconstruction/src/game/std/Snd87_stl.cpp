// GL driver block STL instances (/O2 copies): vector of 0x34-byte records,
// vector<int> unique, vector<string> erase/copy.  Element types are stand-ins.
#include <vector>
#include <algorithm>
#include <string>

struct S52_91 { int d[13]; };

template class std::vector<S52_91>;
template class std::vector<std::string>;
template <int N> struct cAnchor91
{
	static void Uniq(std::vector<int> &v) { v.erase(std::unique(v.begin(), v.end()), v.end()); }
};
template struct cAnchor91<0>;
// @place 0087F180 ??$__uninitialized_fill_n@PAUS52_91@@IU1@@_STL@@YAPAUS52_91@@PAU1@IABU1@ABU__false_type@0@@Z
// @place 0087F180 ??$uninitialized_fill_n@PAUS52_91@@IU1@@_STL@@YAPAUS52_91@@PAU1@IABU1@@Z
// @place 0087F150 ??$__uninitialized_copy@PBUS52_91@@PAU1@@_STL@@YAPAUS52_91@@PBU1@0PAU1@ABU__false_type@0@@Z
// @place 0087F010 ??$fill@PAUS52_91@@U1@@_STL@@YAXPAUS52_91@@0ABU1@@Z
// @place 0087F090 ??$__copy_backward@PAUS52_91@@PAU1@H@_STL@@YAPAUS52_91@@PAU1@00ABUrandom_access_iterator_tag@0@PAH@Z
// @place 0087F040 ??$__copy@PAUS52_91@@PAU1@H@_STL@@YAPAUS52_91@@PAU1@00ABUrandom_access_iterator_tag@0@PAH@Z
// @place 0087F040 ??$__copy@PBUS52_91@@PAU1@H@_STL@@YAPAUS52_91@@PBU1@0PAU1@ABUrandom_access_iterator_tag@0@PAH@Z
// @place 0087F150 ??$__uninitialized_copy@PAUS52_91@@PAU1@@_STL@@YAPAUS52_91@@PAU1@00ABU__false_type@0@@Z
// @place 0087DB40 ??$unique_copy@PAHPAH@_STL@@YAPAHPAH00@Z
// @place 0087DB80 ??$unique@PAH@_STL@@YAPAHPAH0@Z
// @place 0087F1B0 ?_M_insert_overflow@?$vector@US52_91@@V?$allocator@US52_91@@@_STL@@@_STL@@IAEXPAUS52_91@@ABU3@ABU__false_type@2@I_N@Z
// @place 0087F2D0 ?_M_fill_insert@?$vector@US52_91@@V?$allocator@US52_91@@@_STL@@@_STL@@QAEXPAUS52_91@@IABU3@@Z
// @place 0087EAB0 ??$__copy@PAV?$basic_string@DV?$char_traits@D@_STL@@V?$allocator@D@2@@_STL@@PAV12@H@_STL@@YAPAV?$basic_string@DV?$char_traits@D@_STL@@V?$allocator@D@2@@0@PAV10@00ABUrandom_access_iterator_tag@0@PAH@Z
// @place 0087EAB0 ??$__copy@PBV?$basic_string@DV?$char_traits@D@_STL@@V?$allocator@D@2@@_STL@@PAV12@H@_STL@@YAPAV?$basic_string@DV?$char_traits@D@_STL@@V?$allocator@D@2@@0@PBV10@0PAV10@ABUrandom_access_iterator_tag@0@PAH@Z
// @place 0087EB10 ?erase@?$vector@V?$basic_string@DV?$char_traits@D@_STL@@V?$allocator@D@2@@_STL@@V?$allocator@V?$basic_string@DV?$char_traits@D@_STL@@V?$allocator@D@2@@_STL@@@2@@_STL@@QAEPAV?$basic_string@DV?$char_traits@D@_STL@@V?$allocator@D@2@@2@PAV32@0@Z
