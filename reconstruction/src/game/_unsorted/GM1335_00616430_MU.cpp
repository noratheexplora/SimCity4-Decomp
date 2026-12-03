//@@block 00616430
#include <vector>
struct A_616430_00616430 { float x, y, z; unsigned c; float u, v; A_616430_00616430 &operator=(const A_616430_00616430 &o); };
struct O616430_00616430 { void f(); };
struct G616430_00616430 {
    char pad[0x20];
    std::vector<A_616430_00616430> v20;
    std::vector<unsigned long> v2c;
    O616430_00616430 o38;
    void Do_00616430();
};
#pragma code_seg(".text$00616430")
void G616430_00616430::Do_00616430()
{
    v20.clear();
    v2c.clear();
    o38.f();
}
#pragma code_seg()




