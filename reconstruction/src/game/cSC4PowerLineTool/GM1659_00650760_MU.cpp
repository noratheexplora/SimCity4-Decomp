//@@block 00650760
#include <vector>
struct E_0760_00650760 {
    int cnt; int a; int b; int idx; int z10; char f14; char f15; short f16;
    int g, h, i; int x, y, z;
    E_0760_00650760() {}
    E_0760_00650760(const E_0760_00650760 &);
};
struct P_0760_00650760 { int a; int b; };
struct V3_0760_00650760 { int x, y, z; };
struct C_0760_00650760 {
    char pad[0x60]; P_0760_00650760 *tab; char pad2[0x36c - 0x64]; std::vector<E_0760_00650760> vec;
    void M64fb40_00650760(E_0760_00650760 *prev, E_0760_00650760 *cur, int c);
    void F(int idx, bool b, int c, const int *d);
};
#pragma code_seg(".text$00650760")
void C_0760_00650760::F(int idx, bool b, int c, const int *d)
{
    E_0760_00650760 t;
    int a0 = tab[idx].a;
    int b0 = tab[idx].b;
    t.idx = idx;
    t.a = a0;
    t.b = b0;
    *(V3_0760_00650760 *)&t.x = *(const V3_0760_00650760 *)d;
    int cnt = vec.size();
    t.g = 0;
    t.h = 0;
    t.i = 0;
    t.f15 = 0;
    t.z10 = 0;
    t.cnt = cnt;
    vec.push_back(t);
    if (b && cnt)
    {
        M64fb40_00650760((&vec[cnt]) - 1, (&vec[cnt]), c);
    }
}
#pragma code_seg()


