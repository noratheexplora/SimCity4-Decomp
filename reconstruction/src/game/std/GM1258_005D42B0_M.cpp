//@@block 005D42B0
#include <map>
#include <set>
struct E5D42 { int x, y; bool operator<(const E5D42 &o) const { return x < o.x; } };
struct V5D42 { int a, b; std::set<E5D42> s; };
template class std::map<unsigned int,V5D42 >;
// @place 005D42B0 ??A?$map@IUV5D42@@U?$less@I@_STL@@V?$allocator@U?$pair@$$CBIUV5D42@@@_STL@@@3@@_STL@@QAEAAUV5D42@@ABI@Z




