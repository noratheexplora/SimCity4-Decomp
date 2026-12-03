struct G134R_00516010_00516010 {
    int Rand1_009136B1(unsigned n);
    int Rand2_009136CA(int a, int b);
};
#include <vector>
struct G134G_00516010_00516010 {
    char pad0[0x78];
    std::vector<unsigned long> v;
    char pad1[0xc];
    int f90;
    int f94;
};
struct G134C_00516010_00516010 {
    char pad0[0x10];
    G134G_00516010_00516010 *g;
    char pad1[0x4c];
    G134R_00516010_00516010 rng;
    char pad2[0x2f];
    int f90;
    int f94;
    int f98;
    void F();
};
#pragma code_seg(".text$00516010")
void G134C_00516010_00516010::F()
{
    G134G_00516010_00516010 *p = g;
    unsigned n = p->v.size();
    if (n > 1)
        f90 = p->v[rng.Rand1_009136B1(n)];
    else
        f90 = p->v.front();
    f94 = 0;
    f98 = rng.Rand2_009136CA(p->f90, p->f94);
}
#pragma code_seg()
