// flags: o1
#include <vector>
typedef unsigned int u32;
template class std::vector<std::vector<u32> >;
template class std::vector<u32>;
// @place 009A1AFF ??$__uninitialized_fill_n@PAV?$vector@IV?$allocator@I@_STL@@@_STL@@IV12@@_STL@@YAPAV?$vector@IV?$allocator@I@_STL@@@0@PAV10@IABV10@ABU__false_type@0@@Z
// @place 009A1C69 ??$__uninitialized_copy@PBV?$vector@IV?$allocator@I@_STL@@@_STL@@PAV12@@_STL@@YAPAV?$vector@IV?$allocator@I@_STL@@@0@PBV10@0PAV10@ABU__false_type@0@@Z
// @place 009A1C92 ??$fill@PAV?$vector@IV?$allocator@I@_STL@@@_STL@@V12@@_STL@@YAXPAV?$vector@IV?$allocator@I@_STL@@@0@0ABV10@@Z
// @place 009A1CFC ??$__copy_backward@PAV?$vector@IV?$allocator@I@_STL@@@_STL@@PAV12@H@_STL@@YAPAV?$vector@IV?$allocator@I@_STL@@@0@PAV10@00ABUrandom_access_iterator_tag@0@PAH@Z
// @place 009A1CCA ??$__copy@PAV?$vector@IV?$allocator@I@_STL@@@_STL@@PAV12@H@_STL@@YAPAV?$vector@IV?$allocator@I@_STL@@@0@PAV10@00ABUrandom_access_iterator_tag@0@PAH@Z
// @place 009A1CCA ??$__copy@PBV?$vector@IV?$allocator@I@_STL@@@_STL@@PAV12@H@_STL@@YAPAV?$vector@IV?$allocator@I@_STL@@@0@PBV10@0PAV10@ABUrandom_access_iterator_tag@0@PAH@Z
// @place 009A1C69 ??$__uninitialized_copy@PAV?$vector@IV?$allocator@I@_STL@@@_STL@@PAV12@@_STL@@YAPAV?$vector@IV?$allocator@I@_STL@@@0@PAV10@00ABU__false_type@0@@Z
// @place 009A1DF1 ??$__copy_backward_ptrs@PAV?$vector@IV?$allocator@I@_STL@@@_STL@@PAV12@@_STL@@YAPAV?$vector@IV?$allocator@I@_STL@@@0@PAV10@00ABU__false_type@0@@Z
// @place 009A30E7 ?_M_insert_overflow@?$vector@V?$vector@IV?$allocator@I@_STL@@@_STL@@V?$allocator@V?$vector@IV?$allocator@I@_STL@@@_STL@@@2@@_STL@@IAEXPAV?$vector@IV?$allocator@I@_STL@@@2@ABV32@ABU__false_type@2@I_N@Z
// @place 009A5A8A ?insert@?$vector@V?$vector@IV?$allocator@I@_STL@@@_STL@@V?$allocator@V?$vector@IV?$allocator@I@_STL@@@_STL@@@2@@_STL@@QAEPAV?$vector@IV?$allocator@I@_STL@@@2@PAV32@@Z
// @place 009A34E3 ?_M_fill_insert@?$vector@V?$vector@IV?$allocator@I@_STL@@@_STL@@V?$allocator@V?$vector@IV?$allocator@I@_STL@@@_STL@@@2@@_STL@@QAEXPAV?$vector@IV?$allocator@I@_STL@@@2@IABV32@@Z
