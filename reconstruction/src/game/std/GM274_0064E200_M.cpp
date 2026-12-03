// @place 0064E200 ?_M_fill_insert@?$vector@US274_0064E200@@V?$allocator@US274_0064E200@@@_STL@@@_STL@@QAEXPAUS274_0064E200@@IABU3@@Z
#include <vector>
struct A274_0064E200 { char d[16]; ~A274_0064E200(); };
struct B274_0064E200 { char d[12]; ~B274_0064E200(); };
struct S274_0064E200 { char p[4]; A274_0064E200 a; B274_0064E200 b; B274_0064E200 c; S274_0064E200(); S274_0064E200(const S274_0064E200&); S274_0064E200& operator=(const S274_0064E200&); };
template class std::vector<S274_0064E200>;
