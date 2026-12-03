// @place 006A2910 ??$_M_insert_dispatch@U?$_List_iterator@US274_006A2910@@U?$_Const_traits@US274_006A2910@@@_STL@@@_STL@@@?$list@US274_006A2910@@V?$allocator@US274_006A2910@@@_STL@@@_STL@@QAEXU?$_List_iterator@US274_006A2910@@U?$_Nonconst_traits@US274_006A2910@@@_STL@@@1@U?$_List_iterator@US274_006A2910@@U?$_Const_traits@US274_006A2910@@@_STL@@@1@1ABU__false_type@1@@Z
#include <list>
struct S274_006A2910 { int a[12/4]; bool operator==(const S274_006A2910&) const; bool operator<(const S274_006A2910&) const; };
template class std::list<S274_006A2910>;
template void std::list<S274_006A2910>::_M_insert_dispatch<std::list<S274_006A2910>::const_iterator>(std::list<S274_006A2910>::iterator, std::list<S274_006A2910>::const_iterator, std::list<S274_006A2910>::const_iterator, const std::__false_type&);
