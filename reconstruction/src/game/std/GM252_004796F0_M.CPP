#include <vector>
void __cdecl Del_0090cf63(void*);
struct S252_004796F0 { char pad[0x28]; void* p; char pad2[8]; S252_004796F0() : p(0) {} S252_004796F0(const S252_004796F0&); S252_004796F0& operator=(const S252_004796F0&); ~S252_004796F0() { if (p) Del_0090cf63(p); } };
#pragma code_seg(".text$004796F0")
template class std::vector<S252_004796F0>;
// @place 004796F0 ?erase@?$vector@US252_004796F0@@V?$allocator@US252_004796F0@@@_STL@@@_STL@@QAEPAUS252_004796F0@@PAU3@0@Z
#pragma code_seg()
