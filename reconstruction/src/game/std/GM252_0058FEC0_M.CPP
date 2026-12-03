#include <vector>
struct I252_0058FEC0 {
 virtual void v0();
 virtual void v1();
 virtual void v2();
 virtual void v3();
 virtual void v4();
 virtual void v5();
 virtual void v6();
 virtual void v7();
 virtual void Rel() = 0;
};
struct H252_0058FEC0 { I252_0058FEC0* p; ~H252_0058FEC0() { if (p) p->Rel(); } };
struct S252_0058FEC0 { char pad[56]; H252_0058FEC0 h; char pad2[8]; S252_0058FEC0() { h.p = 0; } S252_0058FEC0(const S252_0058FEC0&); S252_0058FEC0& operator=(const S252_0058FEC0&); };
#pragma code_seg(".text$0058FEC0")
template class std::vector<S252_0058FEC0>;
// @place 0058FEC0 ?erase@?$vector@US252_0058FEC0@@V?$allocator@US252_0058FEC0@@@_STL@@@_STL@@QAEPAUS252_0058FEC0@@PAU3@0@Z
#pragma code_seg()
