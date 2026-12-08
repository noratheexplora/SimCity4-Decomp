//@@block 00749AF0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Reg990 { int x0, y0, x1, y1; unsigned age; unsigned timer; };
struct LNode990 { LNode990* next; LNode990* prev; Reg990 r; };
struct Rc990 { int x0, y0, x1, y1;  };
extern unsigned g_ashLife990;
extern unsigned g_ashTick990;
void delete990(void*);
struct Terrain990 {
  V64 V4 virtual void f68(int, int, Rc990*, int);
  char pad[0x1b0 - 4]; LNode990* ash;
  void Remove7409b0(Reg990*, int);
  void AssignSurfaceTexturesAndColors(Rc990*);
  void TickVolcanicAshRegions(int dt);
};
__forceinline void Grow990(Rc990& b, const Reg990& r) {
  if (r.x0 < b.x0) b.x0 = r.x0;
  if (r.y0 < b.y0) b.y0 = r.y0;
  if (r.x1 > b.x1) b.x1 = r.x1;
  if (r.y1 > b.y1) b.y1 = r.y1;
}
#pragma code_seg(".text$00749AF0")
void Terrain990::TickVolcanicAshRegions(int dt)
{
    if (ash->next == ash)
    {
        return;
    }
    Rc990 b;
    b.x0 = b.y0 = 0x7fffffff;
    b.x1 = b.y1 = 0x80000000;
    for (LNode990* n = ash->next; n != ash;)
    {
        Reg990* r = &n->r;
        r->age += dt;
        if (r->age >= g_ashLife990)
        {
            Grow990(b, *r);
            Remove7409b0(r, 0x400);
            LNode990* t = n;
            n = n->next;
            LNode990* nx = t->next;
            LNode990* pv = t->prev;
            pv->next = nx;
            nx->prev = pv;
            delete990(t);
        }
        else
        {
            r->timer += dt;
            if (r->timer >= g_ashTick990)
            {
                r->timer = 0;
                Grow990(b, *r);
            }
            n = n->next;
        }
    }
    if (b.x0 <= b.x1 && b.y0 <= b.y1)
    {
        AssignSurfaceTexturesAndColors(&b);
        f68(0, 0, &b, 0);
    }
}
#pragma code_seg()
// submitted: wave15-b; model claude-opus-5-5
// fixes-bug: draft read n->next after freeing n (use-after-free) and used volatile; original takes next before unlinking
// improves: 00749AF0
