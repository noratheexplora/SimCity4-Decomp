//@@block 005F4300
#include <vector>
struct E_5F4300 { int d[5]; E_5F4300 &operator=(const E_5F4300 &o) { d[0] = o.d[0]; d[1] = o.d[1]; d[2] = o.d[2]; d[3] = o.d[3]; d[4] = o.d[4]; return *this; } };
typedef std::vector<E_5F4300> V_5F4300;
template V_5F4300 &V_5F4300::operator=(const V_5F4300 &);
// @place 005F4300 ??4?$vector@UE_5F4300@@V?$allocator@UE_5F4300@@@_STL@@@_STL@@QAEAAV01@ABV01@@Z
// submitted: wave12-b; model claude-opus-5-5
