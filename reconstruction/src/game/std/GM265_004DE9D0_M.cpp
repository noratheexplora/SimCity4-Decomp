// @place 004DE9D0 ?clear@?$_List_base@UE265_004DE9D0@@V?$allocator@UE265_004DE9D0@@@_STL@@@_STL@@QAEXXZ
#include <list>
void __cdecl Del_0090cf63(void*);
struct H265_004DE9D0 { void* p; ~H265_004DE9D0() { if (p) Del_0090cf63(p); } };
struct Y265_004DE9D0 { virtual ~Y265_004DE9D0() {} H265_004DE9D0 h; int u, v, w; };
struct E265_004DE9D0 { int d, e; Y265_004DE9D0 a; Y265_004DE9D0 b; Y265_004DE9D0 c; Y265_004DE9D0 f; };
bool operator==(const E265_004DE9D0&, const E265_004DE9D0&); bool operator<(const E265_004DE9D0&, const E265_004DE9D0&);
template class std::list<E265_004DE9D0>;
