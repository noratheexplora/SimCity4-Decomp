//@@block 00589380
#include <vector>
void __cdecl FUN_0090cf63(void *p);
struct gm1253_J_A { int *p, *f, *e; gm1253_J_A(); gm1253_J_A(const gm1253_J_A &); ~gm1253_J_A() { if (p) FUN_0090cf63(p); } };
struct gm1253_J_B { int *p, *f, *e; gm1253_J_B(); gm1253_J_B(const gm1253_J_B &); ~gm1253_J_B() { if (p) FUN_0090cf63(p); } };
struct gm1253_J_E { gm1253_J_A a; gm1253_J_B b; int c; };
template class std::vector<gm1253_J_E>;
// @place 00589380 ?_M_insert_overflow@?$vector@Ugm1253_J_E@@V?$allocator@Ugm1253_J_E@@@_STL@@@_STL@@IAEXPAUgm1253_J_E@@ABU3@ABU__false_type@2@I_N@Z



