//@@block 00555350
#include <hash_map>
struct RC555 { int w[4]; RC555(const RC555& o); };
struct V555 { int a, b, c, d; RC555 r; };
typedef std::pair<const unsigned long, V555> P555;
typedef std::hashtable<P555, unsigned long, std::hash<unsigned long>, std::_Select1st<P555>, std::equal_to<unsigned long>, std::allocator<P555> > H555;
template P555& H555::_M_insert(const P555&);
// @place 00555350 ?_M_insert@?$hashtable@U?$pair@$$CBKUV555@@@_STL@@KU?$hash@K@2@U?$_Select1st@U?$pair@$$CBKUV555@@@_STL@@@2@U?$equal_to@K@2@V?$allocator@U?$pair@$$CBKUV555@@@_STL@@@2@@_STL@@QAEAAU?$pair@$$CBKUV555@@@2@ABU32@@Z



