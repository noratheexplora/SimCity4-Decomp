#define _STLP_NO_FORCE_INSTANTIATE
// @place 0041C110 ?erase@?$_Rb_tree@IIU?$_Identity@I@_STL@@UL41C@@V?$allocator@I@2@@_STL@@QAEIABI@Z
// _Rb_tree<unsigned>::erase(const key&): with _STLP_NO_FORCE_INSTANTIATE the _Rb_global
// members are visible, __distance (0x46F860) inlines _M_increment and is called out of line.
#include <set>
struct L41C : std::less<unsigned int> {};
template class std::set<unsigned int, L41C>;
