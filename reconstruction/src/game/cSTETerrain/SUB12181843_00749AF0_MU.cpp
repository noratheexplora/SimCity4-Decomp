//@@block 00749AF0
#include <list>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Rc990_00749AF0 { int x0, y0, x1, y1; };
struct AshRegion990_00749AF0 { Rc990_00749AF0 rect; unsigned age; unsigned timer; };
extern unsigned g_ashLife990_00749AF0;
extern unsigned g_ashTick990_00749AF0;
struct Terrain990_00749AF0 {
  V64 V4 virtual void f68_00749AF0(int, int, Rc990_00749AF0*, int);
  char pad[0x1b0 - 4]; std::list<AshRegion990_00749AF0> ashRegions;
  void Remove7409b0_00749AF0(const Rc990_00749AF0&, int);
  void AssignSurfaceTexturesAndColors_00749AF0(Rc990_00749AF0*);
  void TickVolcanicAshRegions(int dt);
};
__forceinline void Grow990_00749AF0(Rc990_00749AF0& b, const Rc990_00749AF0& r) {
  if (r.x0 < b.x0) b.x0 = r.x0;
  if (r.y0 < b.y0) b.y0 = r.y0;
  if (r.x1 > b.x1) b.x1 = r.x1;
  if (r.y1 > b.y1) b.y1 = r.y1;
}
#pragma code_seg(".text$00749AF0")
void Terrain990_00749AF0::TickVolcanicAshRegions(int dt)
{
    if (ashRegions.empty())
        return;
    Rc990_00749AF0 b;
    b.x0 = b.y0 = 0x7fffffff;
    b.x1 = b.y1 = 0x80000000;
    for (std::list<AshRegion990_00749AF0>::iterator it = ashRegions.begin(); it != ashRegions.end();)
    {
        AshRegion990_00749AF0 &r = *it;
        r.age += dt;
        if (r.age >= g_ashLife990_00749AF0)
        {
            Grow990_00749AF0(b, r.rect);
            Remove7409b0_00749AF0(r.rect, 0x400);
            ashRegions.erase(it++);
        }
        else
        {
            r.timer += dt;
            if (r.timer >= g_ashTick990_00749AF0)
            {
                r.timer = 0;
                Grow990_00749AF0(b, r.rect);
            }
            ++it;
        }
    }
    if (b.x0 <= b.x1 && b.y0 <= b.y1)
    {
        AssignSurfaceTexturesAndColors_00749AF0(&b);
        f68_00749AF0(0, 0, &b, 0);
    }
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.5
