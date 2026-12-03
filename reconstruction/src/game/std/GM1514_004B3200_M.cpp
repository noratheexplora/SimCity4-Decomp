//@@block 004B3200
#include <hash_map>
#include <vector>
struct E_3200 { std::vector<int> v; int n; };
struct V_3200 { E_3200 e[4]; };
typedef std::pair<const unsigned long, V_3200> P_3200;
typedef std::hashtable<P_3200, unsigned long, std::hash<unsigned long>, std::_Select1st<P_3200>, std::equal_to<unsigned long>, std::allocator<P_3200> > H_3200;
template H_3200::size_type H_3200::erase(const unsigned long &);
// @place 004B3200 ?erase@?$hashtable@U?$pair@$$CBKUV_3200@@@_STL@@KU?$hash@K@2@U?$_Select1st@U?$pair@$$CBKUV_3200@@@_STL@@@2@U?$equal_to@K@2@V?$allocator@U?$pair@$$CBKUV_3200@@@_STL@@@2@@_STL@@QAEIABK@Z


