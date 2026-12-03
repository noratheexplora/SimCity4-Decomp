// @place 00758700 ??$_M_insert_dispatch@U?$_List_iterator@US274_00758700@@U?$_Const_traits@US274_00758700@@@_STL@@@_STL@@@?$list@US274_00758700@@V?$allocator@US274_00758700@@@_STL@@@_STL@@QAEXU?$_List_iterator@US274_00758700@@U?$_Nonconst_traits@US274_00758700@@@_STL@@@1@U?$_List_iterator@US274_00758700@@U?$_Const_traits@US274_00758700@@@_STL@@@1@1ABU__false_type@1@@Z
#include <list>
struct S274_00758700 { int a[8/4]; bool operator==(const S274_00758700&) const; bool operator<(const S274_00758700&) const; };
template class std::list<S274_00758700>;
template void std::list<S274_00758700>::_M_insert_dispatch<std::list<S274_00758700>::const_iterator>(std::list<S274_00758700>::iterator, std::list<S274_00758700>::const_iterator, std::list<S274_00758700>::const_iterator, const std::__false_type&);
