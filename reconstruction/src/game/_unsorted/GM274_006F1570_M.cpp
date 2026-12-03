// @place 006F1570 ??$_M_insert_dispatch@U?$_List_iterator@US274_006F1570@@U?$_Const_traits@US274_006F1570@@@_STL@@@_STL@@@?$list@US274_006F1570@@V?$allocator@US274_006F1570@@@_STL@@@_STL@@QAEXU?$_List_iterator@US274_006F1570@@U?$_Nonconst_traits@US274_006F1570@@@_STL@@@1@U?$_List_iterator@US274_006F1570@@U?$_Const_traits@US274_006F1570@@@_STL@@@1@1ABU__false_type@1@@Z
#include <list>
struct S274_006F1570 { int a; bool operator==(const S274_006F1570&) const; bool operator<(const S274_006F1570&) const; };
template class std::list<S274_006F1570>;
template void std::list<S274_006F1570>::_M_insert_dispatch<std::list<S274_006F1570>::const_iterator>(std::list<S274_006F1570>::iterator, std::list<S274_006F1570>::const_iterator, std::list<S274_006F1570>::const_iterator, const std::__false_type&);
