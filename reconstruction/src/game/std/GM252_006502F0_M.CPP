#include <vector>
void __cdecl Del_0090cf63(void*);
struct S252_006502F0 { char pad[24]; void* p; char pad2[20]; S252_006502F0() : p(0) {} S252_006502F0(const S252_006502F0&); S252_006502F0& operator=(const S252_006502F0&); ~S252_006502F0() { if (p) Del_0090cf63(p); } };
#pragma code_seg(".text$006502F0")
template class std::vector<S252_006502F0>;
// @place 006502F0 ?erase@?$vector@US252_006502F0@@V?$allocator@US252_006502F0@@@_STL@@@_STL@@QAEPAUS252_006502F0@@PAU3@0@Z
#pragma code_seg()
