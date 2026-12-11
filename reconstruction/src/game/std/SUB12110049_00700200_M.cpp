// @place 00700200 ?_M_fill_insert@?$vector@V?$list@UE700200@@V?$allocator@UE700200@@@_STL@@@_STL@@V?$allocator@V?$list@UE700200@@V?$allocator@UE700200@@@_STL@@@_STL@@@2@@_STL@@QAEXPAV?$list@UE700200@@V?$allocator@UE700200@@@_STL@@@2@IABV32@@Z
#include <vector>
#include <list>
struct E700200 { int v; };
typedef std::list<E700200> L;
#pragma code_seg(".text$00700200")
template void std::vector<L>::_M_fill_insert(L *, size_t, const L &);
#pragma code_seg()
// submitted: c1-a; model opus
