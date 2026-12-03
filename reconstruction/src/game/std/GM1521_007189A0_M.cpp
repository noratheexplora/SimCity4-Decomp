//@@block 007189A0
#include <list>
struct X718 { int w[3]; X718(const X718& o); };
struct T718 { short s0, s1, s2; int i; X718 x; short t0, t1, t2, t3; };
typedef std::list<T718> L718;
template void L718::_M_insert_dispatch(L718::iterator, L718::const_iterator, L718::const_iterator, const std::__false_type &);
// @place 007189A0 ??$_M_insert_dispatch@U?$_List_iterator@UT718@@U?$_Const_traits@UT718@@@_STL@@@_STL@@@?$list@UT718@@V?$allocator@UT718@@@_STL@@@_STL@@QAEXU?$_List_iterator@UT718@@U?$_Nonconst_traits@UT718@@@_STL@@@1@U?$_List_iterator@UT718@@U?$_Const_traits@UT718@@@_STL@@@1@1ABU__false_type@1@@Z



