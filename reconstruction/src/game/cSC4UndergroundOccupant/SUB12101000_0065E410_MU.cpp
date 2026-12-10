#include <vector>
#define V1(n) virtual void v##n();
#define V10_0065E410(n) V1(n##0) V1(n##1) V1(n##2) V1(n##3) V1(n##4) V1(n##5) V1(n##6) V1(n##7) V1(n##8) V1(n##9)
struct Vtx16_0065E410 { int x, y, z; unsigned char c[4]; int u, v; };
struct C16_0065E410 {
    V10_0065E410(0) V10_0065E410(1) V10_0065E410(2) V10_0065E410(3) V10_0065E410(4) V10_0065E410(5) V10_0065E410(6) V10_0065E410(7) V10_0065E410(8) V10_0065E410(9)
    virtual void Upd_0065E410(int);
    char p[0x9c - 4]; Vtx16_0065E410 src[4]; char p2[0x1b4 - 0xfc]; std::vector<Vtx16_0065E410> verts;
    void F(bool flag);
};
#pragma code_seg(".text$0065E410")
void C16_0065E410::F(bool flag)
{
    verts.clear();
    for (int i = 0; i < 4; i++)
    {
        Vtx16_0065E410 t = src[i];
        t.c[2] = 0xff;
        t.c[1] = 0xff;
        t.c[0] = 0xff;
        verts.push_back(t);
    }
    if (flag)
        Upd_0065E410(1);
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
