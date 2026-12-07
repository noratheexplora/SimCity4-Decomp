//@@block 007AD7A0
#include <vector>
struct E_7AD7A0 { int a, b, c; E_7AD7A0 &operator=(const E_7AD7A0 &o) { a = o.a; b = o.b; c = o.c; return *this; } };
typedef std::vector<E_7AD7A0> V_7AD7A0;
template V_7AD7A0 &V_7AD7A0::operator=(const V_7AD7A0 &);
// @place 007AD7A0 ??4?$vector@UE_7AD7A0@@V?$allocator@UE_7AD7A0@@@_STL@@@_STL@@QAEAAV01@ABV01@@Z
// submitted: wave12-b; model claude-opus-5-5
