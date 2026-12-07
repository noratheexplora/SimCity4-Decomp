//@@block 00676830
// @place 00676830 ??$__lower_bound@U?$_Rb_tree_iterator@V?$basic_string@DV?$char_traits@D@_STL@@V?$allocator@D@2@@_STL@@U?$_Const_traits@V?$basic_string@DV?$char_traits@D@_STL@@V?$allocator@D@2@@_STL@@@2@@_STL@@PBDUPrefixLess_00676830@@H@_STL@@YA?AU?$_Rb_tree_iterator@V?$basic_string@DV?$char_traits@D@_STL@@V?$allocator@D@2@@_STL@@U?$_Const_traits@V?$basic_string@DV?$char_traits@D@_STL@@V?$allocator@D@2@@_STL@@@2@@0@U10@0ABQBDUPrefixLess_00676830@@PAH@Z
#include <set>
#include <string>
#include <algorithm>

struct PrefixLess_00676830 {
    bool operator()(const std::string &a, const std::string &b) const
    {
        return a.compare(0, b.size(), b) < 0;
    }
};

typedef std::set<std::string>::const_iterator SIt_00676830;

template SIt_00676830 std::__lower_bound(SIt_00676830, SIt_00676830, const char *const &, PrefixLess_00676830, int *);
// submitted: wave16-b; model claude-opus-5-5
