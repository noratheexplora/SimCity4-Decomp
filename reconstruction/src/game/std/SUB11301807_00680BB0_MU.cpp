// @place 00680BB0 ?find_last_of@?$basic_string@DV?$char_traits@D@_STL@@V?$allocator@D@2@@_STL@@QBEIPBDI@Z

#include <string>
template <int N> struct Anchor_680BB0_00680BB0 { static unsigned F_00680BB0(const std::string &s, const char *p, unsigned pos) { return s.find_last_of(p, pos); } };
template struct Anchor_680BB0_00680BB0<0>;
// submitted: wave1-a; model claude-opus-5-5
