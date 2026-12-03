//@@block 007DCD30
#include <vector>
struct P_7DCD30_007DCD30 { int a, b; P_7DCD30_007DCD30(int x, int y) : a(x), b(y) {} };
struct S_7DCD30_007DCD30 {
    char pad[0x10];
    std::vector<P_7DCD30_007DCD30> v;
    void Add(int a, int b);
};
#pragma code_seg(".text$007DCD30")
void S_7DCD30_007DCD30::Add(int a, int b)
{
    v.push_back(P_7DCD30_007DCD30(a, b));
}
#pragma code_seg()


