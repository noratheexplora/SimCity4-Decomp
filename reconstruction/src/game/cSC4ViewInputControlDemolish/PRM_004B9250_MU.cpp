//@@block 004B9250
#include <vector>
struct K4B9_P_004B9250 { int x, z; K4B9_P_004B9250(int a, int b) : x(a), z(b) {} };
struct K4B9_Grid_004B9250 { int x0, z0, x1, z1, f10; unsigned w, h; int f1c; unsigned** rows;
  bool Bit(unsigned dx, unsigned dz) const { return !(!(rows[dx][dz >> 5] & (1u << (dz & 31)))); }
  bool Test(unsigned dx, unsigned dz) const { bool r = false; if (dx < w && dz < h) r = Bit(dx, dz); return r; } };
struct K4B9_T_004B9250 { char pad[0x10]; std::vector<K4B9_P_004B9250> v; void F(const K4B9_Grid_004B9250 &g); };
#pragma code_seg(".text$004B9250")
void K4B9_T_004B9250::F(const K4B9_Grid_004B9250 &g)
{
    for (int x = g.x0; x <= g.x1; x++)
    {
        for (int z = g.z0; z <= g.z1; z++)
        {
            unsigned a_3 = x - g.x0;
            if (g.Test(a_3, z - g.z0))
            {
                v.push_back(K4B9_P_004B9250(x, z));
            }
        }
    }
}
#pragma code_seg()
