#include <vector>
struct E490 { int a, b; E490() : a(0), b(0) {} E490(const E490 &o) : a(o.a), b(o.b) {} };
// @place 00490C10 ??0?$vector@UE490@@V?$allocator@UE490@@@_STL@@@_STL@@QAE@I@Z
template std::vector<E490>::vector(unsigned int);
