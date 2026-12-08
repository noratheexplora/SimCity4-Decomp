//@@block 00624FD0
#include <list>
#include <string.h>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Ref { V1 V1 virtual void Release(); };
struct cSC4NetworkCellInfo {
  int x; int z; int t; Ref *ref; unsigned char b; char p11[0x47];
  cSC4NetworkCellInfo();
  __forceinline ~cSC4NetworkCellInfo() { if (ref) ref->Release(); }
};
struct Range { float lo, hi; };
struct Info : cSC4NetworkCellInfo {
  float h[4];
  Range r[4];
  char p88[0x20];
  int idx[4];
  int extra;
  __forceinline Info() { memset(h, 0, sizeof(h)); }
};
struct Arg { int a; char b; int c; };
struct Occ { V1 V1 virtual void Release(); V4 V4 virtual void f2c(int); V4 V4 virtual void f50(int); };
struct Map { V4 V4 V4 virtual float f30(int); };
extern int DAT_00aa835c[];
struct Tool { V64 V4 V4 virtual void f120(Info *, Arg *, std::list<Occ *> *); V1 virtual float f128(float);
  void Run(int x, int z, int a3, bool a4, int a5);
  char p4[0x40]; Map *m44; char p48[8]; char flag; char p51[0x1f7]; int w; char p24c[0x78]; float off; };
#pragma code_seg(".text$00624FD0")
void Tool::Run(int x, int z, int a3, bool a4, int a5)
{
    Info info;
    info.x = x;
    info.z = z;
    info.t = DAT_00aa835c[a5];
    info.b = 0;
    info.idx[0] = w * z + x;
    info.idx[1] = info.idx[0] + w;
    info.idx[2] = info.idx[1] + 1;
    info.idx[3] = info.idx[0] + 1;
    for (int i = 0; i < 4; i++)
    {
        info.h[i] = f128(m44->f30(info.idx[i]));
        info.r[i].lo = info.h[i] - off;
        info.r[i].hi = off + info.h[i];
    }
    {
        Arg arg;
        arg.a = a3;
        arg.b = 2;
        arg.c = 0;
        {
            char saved;
            saved = flag;
            flag = 1;
            std::list<Occ *> l;
            std::list<Occ *> * a_296 = &l;
            f120(&info, &arg, a_296);
            std::list<Occ *>::iterator end = l.end();
            for (std::list<Occ *>::iterator it = l.begin(); it != end; ++it)
            {
                Occ *o = *it;
                if (a4 != 0)
                {
                    o->f50(1);
                    o->f2c(0x4000);
                }
                o->Release();
            }
            flag = saved;
        }
    }
}
#pragma code_seg()
// submitted: draft5-c; model claude-opus-5-5
// fixes-bug: f128 called at vtable slot 0x12c instead of 0x128; Arg padded to 32 bytes; r.hi stored before r.lo
// improves: 00624FD0
