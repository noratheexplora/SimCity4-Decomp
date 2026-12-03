//@@block 0074C050
#include <vector>
#include <hash_map>
struct E_C050 { std::vector<int> v; int n; };
struct A_C050 { int x; E_C050 e[5]; };
typedef std::pair<const unsigned long, A_C050> V_C050;
typedef std::hashtable<V_C050, unsigned long, std::hash<unsigned long>, std::_Select1st<V_C050>, std::equal_to<unsigned long>, std::allocator<V_C050> > HT_C050;
template void HT_C050::clear();
// @place 0074C050 ?clear@?$hashtable@U?$pair@$$CBKUA_C050@@@_STL@@KU?$hash@K@2@U?$_Select1st@U?$pair@$$CBKUA_C050@@@_STL@@@2@U?$equal_to@K@2@V?$allocator@U?$pair@$$CBKUA_C050@@@_STL@@@2@@_STL@@QAEXXZ



