// 0072F7D0: STLport map<K,int,L>::operator[] instance (key = pair of ints ordered a then b)
#include <map>
struct K412h { int a, b; };
struct L412h { bool operator()(const K412h &x, const K412h &y) const { if (x.a != y.a) return x.a < y.a; return x.b < y.b; } };
template int &std::map<K412h, int, L412h>::operator[](const K412h &);
// @place 0072F7D0 ??A?$map@UK412h@@HUL412h@@V?$allocator@U?$pair@$$CBUK412h@@H@_STL@@@_STL@@@_STL@@QAEAAHABUK412h@@@Z
// submitted: wave9-b; model claude-opus-5-5
// improves: 0072F7D0
// cleaner: the function is STLport map::operator[] itself: real template instantiation bound with @place instead of a hand-copied Get()
