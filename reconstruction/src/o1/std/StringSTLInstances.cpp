// flags: o1
#include <string>
#include <vector>
typedef unsigned short u16;
template class std::basic_string<u16, std::char_traits<u16>, std::allocator<u16> >;
template class std::basic_string<char>;
template class std::vector<u16>;
template class std::vector<char>;
// @place 0090E3F6 ??$__find_if@PBDU?$_Neq_char_bound@V?$char_traits@D@_STL@@@_STL@@@_STL@@YAPBDPBD0U?$_Neq_char_bound@V?$char_traits@D@_STL@@@0@ABUrandom_access_iterator_tag@0@@Z
// @place 0090E4F1 ?find_first_not_of@?$basic_string@DV?$char_traits@D@_STL@@V?$allocator@D@2@@_STL@@QBEIDI@Z
// @place 0090E732 ?append@?$basic_string@GV?$char_traits@G@_STL@@V?$allocator@G@2@@_STL@@QAEAAV12@IG@Z
// @place 0090E7E6 ?resize@?$basic_string@GV?$char_traits@G@_STL@@V?$allocator@G@2@@_STL@@QAEXIG@Z
// @place 0090E818 ?push_back@?$basic_string@GV?$char_traits@G@_STL@@V?$allocator@G@2@@_STL@@QAEXG@Z
// @place 0090E4BD ??$find_if@PBDU?$_Neq_char_bound@V?$char_traits@D@_STL@@@_STL@@@_STL@@YAPBDPBD0U?$_Neq_char_bound@V?$char_traits@D@_STL@@@0@@Z
