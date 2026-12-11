#include <vector>
struct E_712E0 { int x[10]; E_712E0(){} E_712E0(const E_712E0&o){for(int i=0;i<10;i++)x[i]=o.x[i];} };
typedef std::vector<E_712E0> V_E3F0;
template void V_E3F0::reserve(V_E3F0::size_type);
// @place 004712E0 ?reserve@?$vector@UE_712E0@@V?$allocator@UE_712E0@@@_STL@@@_STL@@QAEXI@Z
// submitted: c1-a; model opus
