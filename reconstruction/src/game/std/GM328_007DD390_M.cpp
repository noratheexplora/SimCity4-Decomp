#include <deque>
#include <memory>
struct G328e_007DD390 { int a, b, c; G328e_007DD390() {} G328e_007DD390(const G328e_007DD390 &o) : a(o.a), b(o.b), c(o.c) {} };
typedef std::deque<G328e_007DD390> D;
// @place 007DD390 ??$__uninitialized_copy@U?$_Deque_iterator@UG328e_007DD390@@U?$_Const_traits@UG328e_007DD390@@@_STL@@@_STL@@U?$_Deque_iterator@UG328e_007DD390@@U?$_Nonconst_traits@UG328e_007DD390@@@_STL@@@2@@_STL@@YA?AU?$_Deque_iterator@UG328e_007DD390@@U?$_Nonconst_traits@UG328e_007DD390@@@_STL@@@0@U?$_Deque_iterator@UG328e_007DD390@@U?$_Const_traits@UG328e_007DD390@@@_STL@@@0@0U10@ABU__false_type@0@@Z
template D::iterator std::uninitialized_copy(D::const_iterator, D::const_iterator, D::iterator);
