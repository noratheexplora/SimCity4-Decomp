//@@block 00812A50
// @place 00812A50 ?erase@?$list@UE1319c@@V?$allocator@UE1319c@@@_STL@@@_STL@@QAE?AU?$_List_iterator@UE1319c@@U?$_Nonconst_traits@UE1319c@@@_STL@@@2@U32@0@Z
#include <list>
void __cdecl Del_0090cf63(void*);
struct H1319c { void* p; ~H1319c() { if (p) Del_0090cf63(p); } };
struct Y1319c { virtual ~Y1319c() {} H1319c h; int u, v, w; };
struct E1319c { Y1319c a; };
bool operator==(const E1319c&, const E1319c&); bool operator<(const E1319c&, const E1319c&);
template class std::list<E1319c>;



