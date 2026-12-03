// @place 00530630 ??$uninitialized_copy@U?$_Deque_iterator@UG259E3_00530630@@U?$_Const_traits@UG259E3_00530630@@@_STL@@@_STL@@U?$_Deque_iterator@UG259E3_00530630@@U?$_Nonconst_traits@UG259E3_00530630@@@_STL@@@2@@_STL@@YA?AU?$_Deque_iterator@UG259E3_00530630@@U?$_Nonconst_traits@UG259E3_00530630@@@_STL@@@0@U?$_Deque_iterator@UG259E3_00530630@@U?$_Const_traits@UG259E3_00530630@@@_STL@@@0@0U10@@Z
// @place 0052FCB0 ??$__uninitialized_copy@U?$_Deque_iterator@UG259E3_00530630@@U?$_Const_traits@UG259E3_00530630@@@_STL@@@_STL@@U?$_Deque_iterator@UG259E3_00530630@@U?$_Nonconst_traits@UG259E3_00530630@@@_STL@@@2@@_STL@@YA?AU?$_Deque_iterator@UG259E3_00530630@@U?$_Nonconst_traits@UG259E3_00530630@@@_STL@@@0@U?$_Deque_iterator@UG259E3_00530630@@U?$_Const_traits@UG259E3_00530630@@@_STL@@@0@0U10@ABU__false_type@0@@Z
#include <deque>
#include <memory>
struct G259E3_00530630 { char a[3]; };
typedef std::deque<G259E3_00530630> D;
template D::iterator std::uninitialized_copy(D::const_iterator, D::const_iterator, D::iterator);
