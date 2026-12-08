#include <deque>
typedef unsigned int uint; typedef unsigned char uchar;
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
struct E { uint a; uint b; uint c; };
struct B1 { uchar v; };
struct NM { V4 V4 V4 V1 V1 V1 virtual uint* Get(uint, B1, int, uint); };
extern NM* DAT_00b43d54;
struct Cell4 { uchar x, y, z, w; };
struct TA {
  char pad[0x1ec];
  uint m1ec;
  uint m1f0;
  union { uint m1f4; Cell4 c1f4; };
  char pad2[0x204 - 0x1f8];
  std::deque<E> q;
  int FUN_0054fc30(uint t, uint p, uint m, uint v);
  int FUN_00551c20();
};
#pragma code_seg(".text$00551C20")
int TA::FUN_00551c20()
{
    int r = 0;
    if (q.size() >= 2)
    {
        for (std::deque<E>::iterator it = q.begin(); it != q.end() && !r; ++it)
            r = FUN_0054fc30(it->a, it->b, 0xfff00ff, 0xfffff00);
    }
    else if (m1ec)
    {
        int r2 = FUN_0054fc30(m1ec, m1f4, 0xfff00ff, 0xfffff00);
        if (!r2)
        {
            uchar x = c1f4.x;
            uint lv = c1f4.w & 0xf;
            B1 bb;
            bb.v = x;
            uint e = m1ec;
            uint* p = DAT_00b43d54->Get(e, bb, 0, lv);
            if (p)
                return FUN_0054fc30(*p, ((((uint)(uchar)((x + 2) % 4)) | (lv << 16)) << 8) | 0xff, 0xf00ff00, 0xf00ff00);
        }
        return r2;
    }
    return r;
}
#pragma code_seg()
// submitted: draft1-b; model claude-opus-5-5
// fixes-bug: draft returned uninitialised r_s1 when m1ec==0 (orig returns 0)
// improves: 00551C20
