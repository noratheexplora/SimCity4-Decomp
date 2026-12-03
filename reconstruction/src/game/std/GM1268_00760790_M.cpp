//@@block 00760790
// @place 00760790 ?erase@?$list@UE1268_00760790@@V?$allocator@UE1268_00760790@@@_STL@@@_STL@@QAE?AU?$_List_iterator@UE1268_00760790@@U?$_Nonconst_traits@UE1268_00760790@@@_STL@@@2@U32@0@Z
#include <list>
void __cdecl Del_0090cf63(void*);
struct H1268_00760790 { void* p; ~H1268_00760790() { if (p) Del_0090cf63(p); } };
struct E1268_00760790 { H1268_00760790 h0; int pad[9]; H1268_00760790 h1; };
bool operator==(const E1268_00760790&, const E1268_00760790&); bool operator<(const E1268_00760790&, const E1268_00760790&);
template class std::list<E1268_00760790>;










