// @place 00680AA0 ?find_last_of@?$basic_string@DV?$char_traits@D@_STL@@V?$allocator@D@2@@_STL@@QBEIPBDII@Z

#include <string>
template <int N> struct Anchor_680AA0_00680AA0 { static unsigned F_00680AA0(const std::string &s, const char *p, unsigned pos, unsigned n) { return s.find_last_of(p, pos, n); } };
template struct Anchor_680AA0_00680AA0<0>;
