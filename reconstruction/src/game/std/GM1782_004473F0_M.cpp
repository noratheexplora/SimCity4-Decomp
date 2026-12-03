#include <vector>
extern "C" void FUN_0090cf63(void*);
struct H20_004473F0 { int a; void* b; int c,d,e; void Clear526050(); H20_004473F0(){a=0;b=0;c=0;d=0;} H20_004473F0(const H20_004473F0& o){b=0; c=0; d=0; e=0; *this=o;} ~H20_004473F0() { Clear526050(); if (b) FUN_0090cf63(b); } H20_004473F0& operator=(const H20_004473F0&); };
template class std::vector<H20_004473F0 >;
// @place 004473F0 ?_M_fill_insert@?$vector@UH20_004473F0@@V?$allocator@UH20_004473F0@@@_STL@@@_STL@@QAEXPAUH20_004473F0@@IABU3@@Z
