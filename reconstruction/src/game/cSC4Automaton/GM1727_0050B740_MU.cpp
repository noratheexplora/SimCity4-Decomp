//@@block 0050B740
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#include <vector>
struct P16E_0050B740 { int a[5]; };
struct P16Info_0050B740 { int m0; int p[3]; std::vector<P16E_0050B740> m10; std::vector<int> m1c; int p2; unsigned char m2c;
  float F(); };
struct P16Rand_0050B740 { unsigned long RandomUint32Uniform(unsigned long); };
extern P16Rand_0050B740 DAT_00b21d78_0050B740;
struct P16Obj_0050B740 { V16 V16 V16 V4 virtual bool Place_0050B740(int, int, float, unsigned char, int, int, P16Info_0050B740*); V16 V4 V1 V1 V1 virtual int Pick_0050B740(P16E_0050B740*);
  bool Spawn(P16Info_0050B740*, int); };
#pragma code_seg(".text$0050B740")
bool P16Obj_0050B740::Spawn(P16Info_0050B740* p, int a)
{
  bool r = false;
  if (p) {
    int m = 0;
    if (!p->m1c.empty()) m = p->m1c[DAT_00b21d78_0050B740.RandomUint32Uniform(p->m1c.size())];
    int s = 0;
    if (!p->m10.empty()) s = Pick_0050B740(&p->m10[DAT_00b21d78_0050B740.RandomUint32Uniform(p->m10.size())]);
    r = Place_0050B740(p->m0, a, p->F(), p->m2c, s, m, p);
  }
  return r;
}



