#include <vector>
struct Amb_004E78E0_004E78E0 {
    char p0[0x138]; int f138; int f13c; int f140;
    std::vector<bool> v1; std::vector<bool> v2; std::vector<bool> v3;
    char p1[0x208 - 0x180];
    std::vector<unsigned long> a; char p2[0x224 - 0x214]; std::vector<unsigned long> b; char p3[0x240 - 0x230]; std::vector<unsigned long> c;
    void F7010_004E78E0(unsigned long v, int k);
    void F();
};
#pragma code_seg(".text$004E78E0")
void Amb_004E78E0_004E78E0::F()
{
    f13c = 0;
    f138 = 0;
    f140 = 0;
    v1.clear();
    v2.clear();
    v3.clear();
    int n = a.size();
    v1.resize(n, false);
    int i;
    for (i = 0; i < n; i++)
        F7010_004E78E0(a[i], 1);
    n = b.size();
    v2.resize(n, false);
    for (i = 0; i < n; i++)
        F7010_004E78E0(b[i], 2);
    n = c.size();
    v3.resize(n, false);
    for (i = 0; i < n; i++)
        F7010_004E78E0(c[i], 3);
}
#pragma code_seg()
