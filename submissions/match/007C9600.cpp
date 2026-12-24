#include <vector>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
extern "C" double fabs(double);
#pragma intrinsic(fabs)
struct ElFlags { unsigned short low : 3; unsigned short visible : 1; unsigned short pending : 1; unsigned short mid : 4; unsigned short lit : 1; unsigned short high : 6; };
struct GridEl { int a; unsigned short b; union { unsigned short flags; ElFlags bits; }; };
struct Vec3 { float x, y, z; Vec3() {} Vec3& operator=(const Vec3& v) { x = v.x; y = v.y; z = v.z; return *this; } };
struct Box3 {
  Vec3 min; Vec3 max;
  Box3() { min.x = 1.0f; min.y = 1.0f; min.z = 1.0f; max.x = 0.0f; max.y = 0.0f; max.z = 0.0f; }
  bool IsEmpty() const { return min.x > max.x; }
  void Union(const Box3& o);
};
struct RObj { V1 V1 virtual void Release(); V1 V1 virtual GridEl* Element(); V1 V1 virtual void GetBox(Box3* box); };
struct Entry { RObj* o; char type; char pad[19]; Box3 box; };
struct QuadGrid { void FUN_005f2d40(GridEl* el, int f); };
extern char DAT_00b0dc19;
struct cSC43DRender {
  V16 V4 V4 V4 V1
  virtual void Vf74(RObj* o);
  char p0[0x105];
  char x109;
  char p1[0x16];
  QuadGrid* grid;
  char p2[0xa0];
  std::vector<Entry> changes;   // +0x1c4
  char busy;
  void FUN_007c95b0(int mode, const Vec3& lo, const Vec3& hi, RObj* o, int f);
  char FUN_007c3790(GridEl* el, RObj* o);
  void FUN_007c2b40(RObj* o, GridEl* el);
  char FUN_007c5540(GridEl* el);
  void FUN_007c9600();
};
// codegen-only: __forceinline on Above, Below and Union, each tested as plain inline, alone: cl leaves a call (rel 0.199, 0.203, 0.456)
__forceinline bool Above(float a, float b) { return !(a < b) && !((float)fabs(a - b) < 0.0001f); }
__forceinline bool Below(float a, float b) { return !(a > b) && !((float)fabs(a - b) < 0.0001f); }
inline float Larger(float a, float b) { if (b > a) a = b; return a; }
inline float Smaller(float a, float b) { if (b < a) a = b; return a; }
__forceinline void Box3::Union(const Box3& o)
{
  if (!o.IsEmpty())
  {
    if (!IsEmpty())
    {
      max.x = Larger(o.max.x, max.x);
      min.x = Smaller(o.min.x, min.x);
      max.y = Larger(o.max.y, max.y);
      min.y = Smaller(o.min.y, min.y);
      max.z = Larger(o.max.z, max.z);
      min.z = Smaller(o.min.z, min.z);
    }
    else
    {
      max = o.max;
      min = o.min;
    }
  }
}
#pragma code_seg(".text$007C9600")
void cSC43DRender::FUN_007c9600()
{
    if (busy != 0)
        return;
    Box3 box;
    bool dirty = (x109 == 0 && DAT_00b0dc19 != 0);
    std::vector<Entry>::iterator e = changes.begin();
    busy = 1;
    for (; e != changes.end(); ++e)
    {
        if (e->o == 0)
            continue;
        GridEl *el = e->o->Element();
        if (el != 0)
        {
            el->bits.pending = 0;
            char t = e->type;
            unsigned short f = el->flags;
            switch (t)
            {
                case 0:
                f |= 8;
                el->flags = (unsigned short)f;
                if (dirty)
                {
                    int mode = 0;
                    if (f & 0x200)
                    {
                        mode = 1;
                    }
                    e->o->GetBox(&box);
                    FUN_007c95b0(mode, box.min, box.max, e->o, 0);
                }
                break;
                case 1:
                el->flags = (unsigned short)(f & 0xfff7);
                if (dirty)
                {
                    FUN_007c95b0(2, e->box.min, e->box.max, e->o, 0);
                }
                {
                    RObj* object = e->o;
                    e->o = 0;
                    Vf74(object);
                    e->o = object;
                }
                break;
                case 2:
                if (FUN_007c3790(el, e->o))
                {
                    e->o->GetBox(&box);
                    if (dirty)
                    {
                        long mode = 0;
                        if (el->bits.lit)
                        {
                            mode = 1;
                        }
                        if (Above(e->box.min.x, box.max.x) || Above(e->box.min.y, box.max.y) || Above(e->box.min.z, box.max.z) ||
                            Below(e->box.max.x, box.min.x) || Below(e->box.max.y, box.min.y) || Below(e->box.max.z, box.min.z))
                        {
                            FUN_007c95b0(mode, e->box.min, e->box.max, e->o, 0);
                            FUN_007c95b0(mode, box.min, box.max, e->o, 0);
                            break;
                        }
                        box.Union(e->box);
                        FUN_007c95b0(mode, box.min, box.max, e->o, 0);
                    }
                }
                break;
                case 3:
                case 4:
                if (dirty)
                {
                    int mode = 3;
                    if (t == 3)
                    {
                        mode = 0;
                    }
                    e->o->GetBox(&box);
                    FUN_007c95b0(mode, box.min, box.max, e->o, 0);
                }
                break;
                case 5:
                {
                    FUN_007c2b40(e->o, el);
                    unsigned short f = el->flags;
                    unsigned char prev = ((unsigned char)f >> 3) & 1;
                    if (FUN_007c5540(el))
                        el->flags = f | 8;
                    else
                        el->flags = f & 0xfff7;
                    unsigned char cur = el->bits.visible;
                    if (dirty)
                    {
                        if (cur && !prev)
                        {
                            int mode = 0;
                            if (el->bits.lit)
                            {
                                mode = 1;
                            }
                            e->o->GetBox(&box);
                            FUN_007c95b0(mode, box.min, box.max, e->o, 8);
                        }
                        else if (!cur && prev)
                        {
                            grid->FUN_005f2d40(el, 1);
                            e->o->GetBox(&box);
                            FUN_007c95b0(2, box.min, box.max, e->o, 0);
                        }
                    }
                }
                break;
                case -1:
                break;
            }
        }
        e->o->Release();
    }
    changes.clear();
    busy = 0;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
