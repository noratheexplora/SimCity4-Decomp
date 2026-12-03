// @place 005AB970 ?_M_fill_insert@?$vector@US274_005AB970@@V?$allocator@US274_005AB970@@@_STL@@@_STL@@QAEXPAUS274_005AB970@@IABU3@@Z
#include <vector>
void __cdecl Free274(void *);
struct S274_005AB970 { char *p; char d[104]; S274_005AB970(); S274_005AB970(const S274_005AB970&); S274_005AB970& operator=(const S274_005AB970&); ~S274_005AB970() { if (p) Free274(p); } };
template class std::vector<S274_005AB970>;
