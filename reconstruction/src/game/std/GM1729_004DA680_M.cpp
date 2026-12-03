// @place 004DA680 ??$__find@U?$_List_iterator@UK4DA@@U?$_Nonconst_traits@UK4DA@@@_STL@@@_STL@@UK4DA@@@_STL@@YA?AU?$_List_iterator@UK4DA@@U?$_Nonconst_traits@UK4DA@@@_STL@@@0@U10@0ABUK4DA@@ABUinput_iterator_tag@0@@Z
#include <list>
#include <algorithm>
struct K4DA { int a; int b; };
inline bool operator==(const K4DA &x, const K4DA &y) { return x.a == y.a && x.b == y.b; }
typedef std::list<K4DA>::iterator It4DA;
template It4DA std::find<It4DA, K4DA>(It4DA, It4DA, const K4DA &);
