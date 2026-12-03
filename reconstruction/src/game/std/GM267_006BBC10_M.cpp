#include <vector>
struct Gh267_006BBC10 { virtual ~Gh267_006BBC10() {} int a,b; char c,d; int e,f,g,h;
 Gh267_006BBC10() {}
 Gh267_006BBC10(const Gh267_006BBC10& o) { a=o.a; b=o.b; c=o.c; d=o.d; e=o.e; f=o.f; g=o.g; h=o.h; } };
template class std::vector<Gh267_006BBC10>;
// @place 006BBC10 ?_M_insert_overflow@?$vector@UGh267_006BBC10@@V?$allocator@UGh267_006BBC10@@@_STL@@@_STL@@IAEXPAUGh267_006BBC10@@ABU3@ABU__false_type@2@I_N@Z
