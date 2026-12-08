//@@block 00510240
#include <vector>
struct T_510240 { int a, b, c; };
struct Inst_510240;
struct S_510240 {
    char pad[0x110];
    std::vector<Inst_510240 *> v;
    int a11c, a120, a124;
    void FUN_0050e620(Inst_510240 *i, T_510240 *t);
    bool F(int d);
};
#pragma code_seg(".text$00510240")
bool S_510240::F(int d)
{
    T_510240 t;
    t.a = a11c;
    t.b = a120;
    int z = a124;
    if (z != 0 && !v.empty())
    {
        t.c = z + d;
        FUN_0050e620(v[0], &t);
    }
    return true;
}
#pragma code_seg()


