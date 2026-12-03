//@@block 0058A170
#include <vector>
void __cdecl FUN_0090cf63(void *p);
struct W1316A_0058A170 { int *b, *e, *c;
    W1316A_0058A170();
    W1316A_0058A170(const W1316A_0058A170 &o);
    W1316A_0058A170 &operator=(const W1316A_0058A170 &o);
    ~W1316A_0058A170() { if (b) FUN_0090cf63(b); } };
struct W1316B_0058A170 { int *b, *e, *c;
    W1316B_0058A170();
    W1316B_0058A170(const W1316B_0058A170 &o);
    W1316B_0058A170 &operator=(const W1316B_0058A170 &o);
    ~W1316B_0058A170() { if (b) FUN_0090cf63(b); } };
struct W1316E_0058A170 { W1316A_0058A170 a; W1316B_0058A170 b; int c; };
template class std::vector<W1316E_0058A170>;
// @place 0058A170 ?_M_fill_insert@?$vector@UW1316E_0058A170@@V?$allocator@UW1316E_0058A170@@@_STL@@@_STL@@QAEXPAUW1316E_0058A170@@IABU3@@Z
#pragma code_seg(".text$0058A170")
#pragma code_seg()





