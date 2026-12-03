//@@block 0058BAE0
// @place 0058BAE0 ??$_M_range_insert@PAUE16@@@?$vector@UE16@@V?$allocator@UE16@@@_STL@@@_STL@@QAEXPAUE16@@00ABUforward_iterator_tag@1@@Z
#include <vector>
struct E16 { int a[4]; E16(const E16 &o); E16 &operator=(const E16 &o); ~E16(); };
#pragma code_seg(".text$0058BAE0")
template void std::vector<E16>::_M_range_insert<E16 *>(E16 *, E16 *, E16 *, const std::forward_iterator_tag &);
#pragma code_seg()
