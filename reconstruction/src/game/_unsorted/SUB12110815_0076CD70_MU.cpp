// @place 0076CD70 ??$fill@PAUE_@@U1@@_STL@@YAXPAUE_@@0ABU1@@Z
#include <string>
#include <algorithm>
struct __declspec(novtable) IS__0076CD70 { virtual void f0_0076CD70() = 0; };
struct RS__0076CD70 : IS__0076CD70, std::string { int rc; virtual void f0_0076CD70();
  RS__0076CD70 &operator=(const RS__0076CD70 &o) { std::string::operator=(o); return *this; } };
struct E__0076CD70 { int a, b, c, d; char e, f, g; int h; RS__0076CD70 s; char z; };

template void std::fill<E__0076CD70 *, E__0076CD70>(E__0076CD70 *, E__0076CD70 *, const E__0076CD70 &);
// submitted: t1-a; model opus
