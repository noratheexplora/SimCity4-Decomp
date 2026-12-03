#include <vector>
struct I252_0077C420 {
 virtual void v0();
 virtual void v1();
 virtual void Rel() = 0;
};
struct H252_0077C420 { I252_0077C420* p; ~H252_0077C420() { if (p) p->Rel(); } };
struct S252_0077C420 { char pad[4]; H252_0077C420 h;  S252_0077C420() { h.p = 0; } S252_0077C420(const S252_0077C420&); S252_0077C420& operator=(const S252_0077C420&); };
#pragma code_seg(".text$0077C420")
template class std::vector<S252_0077C420>;
// @place 0077C420 ?erase@?$vector@US252_0077C420@@V?$allocator@US252_0077C420@@@_STL@@@_STL@@QAEPAUS252_0077C420@@PAU3@0@Z
#pragma code_seg()
