// @place 006F15C0 ??$_M_insert_dispatch@U?$_List_iterator@US274_006F15C0@@U?$_Const_traits@US274_006F15C0@@@_STL@@@_STL@@@?$list@US274_006F15C0@@V?$allocator@US274_006F15C0@@@_STL@@@_STL@@QAEXU?$_List_iterator@US274_006F15C0@@U?$_Nonconst_traits@US274_006F15C0@@@_STL@@@1@U?$_List_iterator@US274_006F15C0@@U?$_Const_traits@US274_006F15C0@@@_STL@@@1@1ABU__false_type@1@@Z
#include <list>
struct S274_006F15C0 { int a[16/4]; bool operator==(const S274_006F15C0&) const; bool operator<(const S274_006F15C0&) const; };
template class std::list<S274_006F15C0>;
template void std::list<S274_006F15C0>::_M_insert_dispatch<std::list<S274_006F15C0>::const_iterator>(std::list<S274_006F15C0>::iterator, std::list<S274_006F15C0>::const_iterator, std::list<S274_006F15C0>::const_iterator, const std::__false_type&);
