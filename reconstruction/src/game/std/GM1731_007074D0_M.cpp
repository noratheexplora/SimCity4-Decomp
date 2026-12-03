#include <map>
struct K7074D0 { int a, b; };
struct L7074D0 { bool operator()(const K7074D0 &x, const K7074D0 &y) const { return x.a < y.a || (!(y.a < x.a) && x.b < y.b); } };
typedef std::map<K7074D0, int, L7074D0> M7074D0;
// @place 007074D0 ??A?$map@UK7074D0@@HUL7074D0@@V?$allocator@U?$pair@$$CBUK7074D0@@H@_STL@@@_STL@@@_STL@@QAEAAHABUK7074D0@@@Z
template int &M7074D0::operator[](const K7074D0 &);
