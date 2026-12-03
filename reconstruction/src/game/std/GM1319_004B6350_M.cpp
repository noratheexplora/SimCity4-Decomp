//@@block 004B6350
// @place 004B6350 ?erase@?$list@UE1319b@@V?$allocator@UE1319b@@@_STL@@@_STL@@QAE?AU?$_List_iterator@UE1319b@@U?$_Nonconst_traits@UE1319b@@@_STL@@@2@U32@0@Z
#include <list>
void __cdecl Del_0090cf63(void*);
struct H1319b { void* p; ~H1319b() { if (p) Del_0090cf63(p); } };
struct Y1319b { virtual ~Y1319b() {} H1319b h; int u, v, w; };
struct E1319b { int pad[5]; Y1319b a; };
bool operator==(const E1319b&, const E1319b&); bool operator<(const E1319b&, const E1319b&);
template class std::list<E1319b>;



