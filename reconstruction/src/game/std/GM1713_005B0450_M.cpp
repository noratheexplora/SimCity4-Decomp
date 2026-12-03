// @place 005B0450 ??4?$vector@UG1713W@@V?$allocator@UG1713W@@@_STL@@@_STL@@QAEAAV01@ABV01@@Z
#include <vector>
struct G1713W { int a, b, c, d, e, f, g; G1713W() {} G1713W(const G1713W &o) : a(o.a), b(o.b), c(o.c), d(o.d), e(o.e), f(o.f), g(o.g) {} G1713W &operator=(const G1713W &o) { a = o.a; b = o.b; c = o.c; d = o.d; e = o.e; f = o.f; g = o.g; return *this; } };
template class std::vector<G1713W>;
