#include <vector>
struct P_00665DB0 {
    int a, b;
    P_00665DB0() {}
    P_00665DB0(const P_00665DB0 &o) : a(o.a), b(o.b) {}
    P_00665DB0 &operator=(const P_00665DB0 &o) { a = o.a; b = o.b; return *this; }
};
template class std::vector<P_00665DB0>;
// @place 00665DB0 ?insert@?$vector@UP_00665DB0@@V?$allocator@UP_00665DB0@@@_STL@@@_STL@@QAEPAUP_00665DB0@@PAU3@ABU3@@Z
#pragma code_seg(".text$00665DB0")
#pragma code_seg()
