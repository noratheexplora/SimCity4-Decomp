// @place 00449780 ??$__find@U?$_List_iterator@UK449@@U?$_Nonconst_traits@UK449@@@_STL@@@_STL@@UK449@@@_STL@@YA?AU?$_List_iterator@UK449@@U?$_Nonconst_traits@UK449@@@_STL@@@0@U10@0ABUK449@@ABUinput_iterator_tag@0@@Z
#include <list>
#include <algorithm>
struct K449 { int a; int b; };
inline bool operator==(const K449 &x, const K449 &y) { return y.a == x.a && y.b == x.b; }
typedef std::list<K449>::iterator It449;
template It449 std::find<It449, K449>(It449, It449, const K449 &);
