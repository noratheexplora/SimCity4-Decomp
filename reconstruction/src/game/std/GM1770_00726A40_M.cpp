// @place 00726A40 ??$__unguarded_partition@PAUE72@@U1@U?$less@UE72@@@_STL@@@_STL@@YAPAUE72@@PAU1@0U1@U?$less@UE72@@@0@@Z
#include <algorithm>
struct E72 { int a; float b; float c; E72() {} E72(const E72 &o) : a(o.a), b(o.b), c(o.c) {} };

inline bool operator<(const E72& x, const E72& y)
{
    if (x.a < y.a) return true;
    if (y.a < x.a) return false;
    if (x.b < y.b) return true;
    if (y.b < x.b) return false;
    return x.c < y.c;
}
template E72 *std::__unguarded_partition(E72 *, E72 *, E72, std::less<E72>);
