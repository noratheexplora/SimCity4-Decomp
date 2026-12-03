//@@block 00644530
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
extern "C" double fabs(double);
#pragma intrinsic(fabs)
typedef unsigned uint;
#include <vector>
typedef std::vector<unsigned> Vec_00644530;
struct Sat_00644530 { char p[0xc0]; void Rewind(); char Next(uint*, float*); };
struct Terr_00644530 { V4 V4 V4 virtual float f12(uint); V16 V16 V4 V1 virtual void f50(uint, float); V16 V1 virtual void f68(int, int, void*, int); V16 V1 V1 virtual void f87(); virtual void f88(); };
struct G_00644530 { V64 V16 V4 V4 V4 V1 virtual int f93(); virtual int f94(); };
extern G_00644530* DAT_00b43cec_00644530;
struct RC_00644530 { int x0, z0, x1, z1; };
struct NTool_00644530 { char pad[0x44]; Terr_00644530* m44; char p48[0x140]; Sat_00644530 sat; uint m248; uint m24c;
  void UpdateTerrainHeights(Vec_00644530*); };
#pragma code_seg(".text$00644530")
void NTool_00644530::UpdateTerrainHeights(Vec_00644530* out)
{
    RC_00644530 r;
    r.x0 = m248;
    r.z0 = m24c;
    r.x1 = -1;
    r.z1 = -1;
    out->erase(out->begin(), out->end());
    sat.Rewind();
    uint id;
    float h;
    while (sat.Next(&id, &h))
    {
        if ((float)fabs(h - m44->f12(id)) > 0.001f)
        {
            m44->f50(id, h);
            uint tmp = id;
            out->push_back(tmp);
            int x = id % m248;
            int z = id / m24c;
            if (x < r.x0)
            {
                r.x0 = x;
            }
            if (x > r.x1)
            {
                r.x1 = x;
            }
            if (z < r.z0)
            {
                r.z0 = z;
            }
            if (z > r.z1)
            {
                r.z1 = z;
            }
        }
    }
    if (r.z0)
    {
        r.z0--;
    }
    if (r.x0)
    {
        r.x0--;
    }
    if (r.x1 < DAT_00b43cec_00644530->f93())
    {
        r.x1++;
    }
    if (r.z1 < DAT_00b43cec_00644530->f94())
    {
        r.z1++;
    }
    if (r.x1 >= r.x0)
    {
        if (r.z1 >= r.z0)
        {
            m44->f87();
            m44->f68(1, 1, &r, 4);
            m44->f88();
        }
    }
}
#pragma code_seg()


