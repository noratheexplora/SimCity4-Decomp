//@@block 00710AD0
#include <vector>
struct P286_00710AD0 { unsigned a, b; };
template <int N> struct A286_00710AD0 { std::vector<P286_00710AD0> *Make(void *m, unsigned n, const P286_00710AD0 &v) { return new (m) std::vector<P286_00710AD0>(n, v); } };
template struct A286_00710AD0<0>;
// @place 00710AD0 ??0?$vector@UP286_00710AD0@@V?$allocator@UP286_00710AD0@@@_STL@@@_STL@@QAE@IABUP286_00710AD0@@ABV?$allocator@UP286_00710AD0@@@1@@Z




