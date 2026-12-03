#include <vector>
struct I252_0077C3C0 {
 virtual void v0();
 virtual void v1();
 virtual void Rel() = 0;
};
struct H252_0077C3C0 { I252_0077C3C0* p; ~H252_0077C3C0() { if (p) p->Rel(); } };
struct S252_0077C3C0 { char pad[16]; H252_0077C3C0 h; char pad2[4]; S252_0077C3C0() { h.p = 0; } S252_0077C3C0(const S252_0077C3C0&); S252_0077C3C0& operator=(const S252_0077C3C0&); };
#pragma code_seg(".text$0077C3C0")
template class std::vector<S252_0077C3C0>;
// @place 0077C3C0 ?erase@?$vector@US252_0077C3C0@@V?$allocator@US252_0077C3C0@@@_STL@@@_STL@@QAEPAUS252_0077C3C0@@PAU3@0@Z
#pragma code_seg()
