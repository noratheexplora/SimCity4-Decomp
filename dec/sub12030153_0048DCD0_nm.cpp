#include <vector>
typedef unsigned int uint;
#define VV(n) virtual void s##n();
struct Occ { VV(0) VV(1) virtual void Release(); };
struct Node { Node* next; Node* prev; Occ* val; };
struct Al { VV(0) VV(1) VV(2) virtual void* Alloc(int); virtual void Free(void*); };
struct Fw { VV(0) VV(1) VV(2) VV(3) VV(4) virtual void Get(uint, uint, void*); };
struct Tmp { void* p; void Done(); };
struct OccList { Node* head; void Clear(); };
struct Pt { int x, y; };
struct Task { int kind; long state; int v; };
struct Curve { char d[0x10]; float Get(int); };
struct Spiral { char d[0x30]; bool GetNext(int*, int*); };
struct P20 { VV(0) VV(1) VV(2) VV(3) VV(4) VV(5) VV(6) VV(7) VV(8) VV(9) VV(10) VV(11) VV(12) VV(13) VV(14) VV(15) VV(16) VV(17) VV(18) VV(19) VV(20) VV(21) VV(22) VV(23) VV(24) VV(25) VV(26) VV(27) VV(28) VV(29) VV(30) VV(31) VV(32) VV(33) VV(34) VV(35) VV(36) VV(37) VV(38) VV(39)
  virtual void Query(OccList*, Pt*, Pt*, int, int); };
extern Al* DAT_00b207e4;
Fw* FUN_008793ec();
__forceinline Al* GetAl() {
  if (!DAT_00b207e4) {
    Tmp t; t.p = 0;
    Fw* f = FUN_008793ec();
    if (f) f->Get(0x3ae4bea3, 0x3ae4beab, &t.p);
    DAT_00b207e4 = (Al*)t.p;
    t.Done();
  }
  return DAT_00b207e4;
}
extern "C" void* FUN_0090cf54(uint);
extern "C" void FUN_0090cf63(void*);
enum LoadEvent { kEvStep = 0, kEvDone = 1, kEvEnd = 4 };
struct EventVec {
  int* b; int* e; int* c;
  __forceinline void push_back(int v) {
    int* en = e;
    if (en != c) {
      if (en) *en = v;
      e++;
    } else {
      int* ob = b;
      uint sz = en - ob;
      uint one = 1;
      uint* m = &one;
      if (!(sz < 1)) m = &sz;
      uint nc = *m + sz;
      int* p;
      if (nc) p = (int*)FUN_0090cf54(nc * 4); else p = 0;
      int* d = p;
      for (int* s = b; s != en; ++s, ++d) if (d) *d = *s;
      if (d) *d = v;
      int* ne = d + 1;
      if (b) FUN_0090cf63(b);
      b = p; e = ne; c = p + nc;
    }
  }
};
struct TrueType { TrueType() {} };
struct PtVec {
  Pt* b; Pt* e; Pt* c;
  void InsertOverflow(Pt* pos, const Pt& x, const TrueType&, uint n, bool atend);
  __forceinline uint size() const { return e - b; }
  __forceinline void push_back(const Pt& x) {
    if (e != c) { if (e) *e = x; ++e; }
    else InsertOverflow(e, x, TrueType(), 1, true);
  }
  __forceinline void push_back2(const Pt& x) {
    Pt* f = e;
    if (f != c) { if (f) *f = x; e = f + 1; }
    else InsertOverflow(e, x, TrueType(), 1, true);
  }
  __forceinline void push_back_t(const Pt& x, const TrueType& t) {
    if (e != c) { if (e) *e = x; ++e; }
    else InsertOverflow(e, x, t, 1, true);
  }
};
struct Loader {
  char pad0[0x20]; P20* p20; char pad24[0x58]; EventVec events; bool dirty; char pad89[3]; long f8c; int f90; int f94;
  Spiral sp; PtVec vp; char padd4[0x18]; int fec; bool ff0; char padf1[3]; Curve c4; Curve c104; char pad114[0x20]; Curve c134; Curve c144; Curve c154; char pad164[0x18]; uint limit;
  void Load(Occ*, int, int);
  bool Continue(Task*, float*);
};
#pragma code_seg(".text$0048DCD0")
bool Loader::Continue(Task* task, float* pf)
{
    OccList list;
    list.head = 0;
    Node* h0 = (Node*)GetAl()->Alloc(0xc);
    h0->next = h0;
    h0->prev = h0;
    list.head = h0;
    Pt pt;
    bool any = false;
    bool done = false;
    while (*pf > 0.0f)
    {
        if (vp.size() >= limit)
            break;
        if (!sp.GetNext(&pt.x, &pt.y))
        {
            task->state = 2;
            done = true;
            break;
        }
        if (ff0)
        {
            p20->Query(&list, &pt, &pt, fec, -1);
            Node* h = list.head;
            Node* n = h->next;
            if (n != h)
            {
                do
                {
                    Occ* o = n->val;
                    Load(o, f8c, f90);
                    o->Release();
                    n = n->next;
                }
                while (n != h);
                list.Clear();
                *pf -= c134.Get(task->v);
            }
            else
                *pf -= c144.Get(task->v);
        }
        Pt tmp = pt;
        vp.push_back(tmp);
        any = true;
    }
    *pf = -1.0f;
    if (any)
    {
        events.push_back(kEvStep);
        dirty = true;
    }
    if (done)
    {
        events.push_back(kEvDone);
        dirty = true;
        events.push_back(kEvEnd);
        dirty = true;
    }
    bool r = vp.size() < limit;
    list.Clear();
    GetAl()->Free(list.head);
    return r;
}
// submitted: wave13-c; model claude-opus-5-5
// improves: 0048DCD0
