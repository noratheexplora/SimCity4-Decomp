//@@block 006163D0
#include <vector>
struct A_6163D0_006163D0 { int x, y; A_6163D0_006163D0 &operator=(const A_6163D0_006163D0 &o); };
struct O6163D0_006163D0 { void f(); };
struct G6163D0_006163D0 {
    char pad[0x20];
    std::vector<A_6163D0_006163D0> v20;
    std::vector<long> v2c;
    O6163D0_006163D0 o38;
    void Do_006163D0();
};
#pragma code_seg(".text$006163D0")
void G6163D0_006163D0::Do_006163D0()
{
    v20.clear();
    v2c.clear();
    o38.f();
}
#pragma code_seg()




