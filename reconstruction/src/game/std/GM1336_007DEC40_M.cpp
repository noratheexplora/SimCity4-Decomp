//@@block 007DEC40
#include <vector>
void __cdecl FUN_0090cf63(void *p);
struct W1336A_007DEC40 { int *b, *e, *c;
    W1336A_007DEC40();
    W1336A_007DEC40(const W1336A_007DEC40 &o);
    W1336A_007DEC40 &operator=(const W1336A_007DEC40 &o);
    ~W1336A_007DEC40() { if (b) FUN_0090cf63(b); } };
struct W1336B_007DEC40 { int *b, *e, *c;
    W1336B_007DEC40();
    W1336B_007DEC40(const W1336B_007DEC40 &o);
    W1336B_007DEC40 &operator=(const W1336B_007DEC40 &o);
    ~W1336B_007DEC40() { if (b) FUN_0090cf63(b); } };
struct W1336E_007DEC40 { int k; W1336A_007DEC40 a; W1336B_007DEC40 b; int z;
    W1336E_007DEC40();
    W1336E_007DEC40(const W1336E_007DEC40 &o);
    W1336E_007DEC40 &operator=(const W1336E_007DEC40 &o); };
template class std::vector<W1336E_007DEC40>;
// @place 007DEC40 ?_M_fill_insert@?$vector@UW1336E_007DEC40@@V?$allocator@UW1336E_007DEC40@@@_STL@@@_STL@@QAEXPAUW1336E_007DEC40@@IABU3@@Z
#pragma code_seg(".text$007DEC40")
#pragma code_seg()




