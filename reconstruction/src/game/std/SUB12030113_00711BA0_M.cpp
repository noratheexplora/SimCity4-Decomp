//@@block 00711BA0
#include <vector>
struct E_711BA0 { short c[5]; E_711BA0 &operator=(const E_711BA0 &o) { c[0] = o.c[0]; c[1] = o.c[1]; c[2] = o.c[2]; c[3] = o.c[3]; c[4] = o.c[4]; return *this; } };
typedef std::vector<E_711BA0> V_711BA0;
template V_711BA0 &V_711BA0::operator=(const V_711BA0 &);
// @place 00711BA0 ??4?$vector@UE_711BA0@@V?$allocator@UE_711BA0@@@_STL@@@_STL@@QAEAAV01@ABV01@@Z
// submitted: wave12-b; model claude-opus-5-5
