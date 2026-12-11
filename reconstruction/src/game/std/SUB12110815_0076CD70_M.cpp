#include <string>
#include <algorithm>
struct __declspec(novtable) IS_ { virtual void f0() = 0; };
struct RS_ : IS_, std::string { int rc; virtual void f0();
  RS_ &operator=(const RS_ &o) { std::string::operator=(o); return *this; } };
struct E_ { int a, b, c, d; char e, f, g; int h; RS_ s; char z; };
// @place 0076CD70 ??$fill@PAUE_@@U1@@_STL@@YAXPAUE_@@0ABU1@@Z
template void std::fill<E_ *, E_>(E_ *, E_ *, const E_ &);
// submitted: t1-a; model opus
