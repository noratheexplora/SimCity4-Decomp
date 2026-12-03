//@@block 005C85C0
#include <vector>
#include <string>
struct __declspec(novtable) Zb267_005C85C0 { virtual void f(); };
struct Zs267_005C85C0 : Zb267_005C85C0, std::string { int x; Zs267_005C85C0():x(0){} __forceinline Zs267_005C85C0(const Zs267_005C85C0& o):std::string(*(const std::string*)&o, 0, std::string::npos),x(0){} };
template class std::vector<Zs267_005C85C0>;
// @place 005C85C0 ?_M_fill_insert@?$vector@UZs267_005C85C0@@V?$allocator@UZs267_005C85C0@@@_STL@@@_STL@@QAEXPAUZs267_005C85C0@@IABU3@@Z





