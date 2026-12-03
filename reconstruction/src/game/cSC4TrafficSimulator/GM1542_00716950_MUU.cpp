//@@block 00716950
#include <vector>
struct P_716950_00716950_00716950 { int a, b; float c; P_716950_00716950_00716950(int x, int y, float z) : a(x), b(y), c(z) {} };
struct S_716950_00716950_00716950 {
    char pad[0x130];
    std::vector<P_716950_00716950_00716950> v;
    void Add(int a, int b, float c);
};
#pragma code_seg(".text$00716950")
void S_716950_00716950_00716950::Add(int a, int b, float c)
{
    std::vector<P_716950_00716950_00716950> &r = v;
    r.push_back(P_716950_00716950_00716950(a, b, c));
}
#pragma code_seg()


