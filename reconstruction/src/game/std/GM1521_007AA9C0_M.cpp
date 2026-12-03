//@@block 007AA9C0
#include <algorithm>
struct E7AA { int a, b, c; };
struct Cmp7AA {
    bool operator()(const E7AA &x, const E7AA &y) const
    {
        int d = (1 << x.c) - (1 << y.c) - y.b - y.a + x.a + x.b;
        return d < 0 || (d == 0 && x.a < y.a);
    }
};
template void std::__unguarded_linear_insert(E7AA *, E7AA, Cmp7AA);
// @place 007AA9C0 ??$__unguarded_linear_insert@PAUE7AA@@U1@UCmp7AA@@@_STL@@YAXPAUE7AA@@U1@UCmp7AA@@@Z


