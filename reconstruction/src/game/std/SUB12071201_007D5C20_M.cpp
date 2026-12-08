#include <vector>
struct Wg_007D5C20 { float a,b,c,d; Wg_007D5C20(){} Wg_007D5C20(const Wg_007D5C20& o):a(o.a),b(o.b),c(o.c),d(o.d){}
 Wg_007D5C20 &operator=(const Wg_007D5C20 &o) { a = o.a; b = o.b; c = o.c; d = o.d; return *this; } };
template class std::vector<Wg_007D5C20>;
// @place 007D5C20 ?_M_fill_insert@?$vector@UWg_007D5C20@@V?$allocator@UWg_007D5C20@@@_STL@@@_STL@@QAEXPAUWg_007D5C20@@IABU3@@Z
// submitted: e1-c; model claude-opus-5-5
