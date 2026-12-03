#include <vector>
struct E_64F_0064FB40 { int id; int c; E_64F_0064FB40(int a, int b) { c = b; id = a; } E_64F_0064FB40(const E_64F_0064FB40 &o) : id(o.id), c(o.c) {} };
struct N_64F_0064FB40 { int id; int x; int z; char p[0x15 - 0xc]; unsigned char dirs; char p2[2]; std::vector<E_64F_0064FB40> links; };
unsigned char __cdecl GetDirection_61f4c0_0064FB40(int, int, int, int);
#pragma code_seg(".text$0064FB40")
void __stdcall FUN_0064fb40_0064FB40(N_64F_0064FB40 *a, N_64F_0064FB40 *b, int c)
{
    E_64F_0064FB40 e(b->id, c);
    a->links.push_back(e);
    e.id = a->id;
    b->links.push_back(e);
    unsigned char d = GetDirection_61f4c0_0064FB40(a->x, a->z, b->x, b->z);
    unsigned char m = 1 << d;
    a->dirs |= m;
    b->dirs |= m;
}
#pragma code_seg()
