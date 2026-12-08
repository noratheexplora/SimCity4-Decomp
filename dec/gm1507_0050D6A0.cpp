//@@block 0050D6A0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
extern "C" int __cdecl memcmp(const void*, const void*, unsigned int);
#pragma intrinsic(memcmp)
struct SS854 { char* b; char* e; char* c; };
struct RZS854 { void* vt; SS854 s; int f; };
struct HN854 { HN854* next; unsigned char key; char pad[4]; RZS854 val; };
struct HIt854;
struct HT854 { int h; HN854** bb; HN854** be; HN854** bc; int n; void Begin(HIt854* out); };
struct HIt854 { HN854* node; HT854* t; };
struct Auto854 {
  V1 V1 V1
  virtual void SetA(int);
  virtual void SetB(int);
  virtual bool IsA();
  V4 V4 V1 V1
  virtual bool Has(int);
};
struct MN854 { int color; MN854* parent; MN854* left; MN854* right; char pad[0x14]; Auto854* obj; int x28; RZS854 name; };
struct Mgr854 {
  V16 V16 V16 V4 V4 V1
  virtual char* Get(int);
  V4 V4 V1
  virtual char* GetR();
  char pad[0x190];
  MN854* header;
  void Update();
};
struct MIt854 {
  MN854* node;
  __forceinline void inc()
  {
    MN854* x = node;
    if (x->right) {
      x = x->right;
      while (x->left) x = x->left;
    } else {
      MN854* y = x->parent;
      while (x == y->right) { x = y; y = y->parent; }
      if (x->right != y) x = y;
    }
    node = x;
  }
};
static __forceinline void inc854(HIt854& it)
{
  HN854* old = it.node;
  it.node = old->next;
  if (!it.node) {
    unsigned bkt = old->key % (unsigned)(it.t->be - it.t->bb);
    unsigned nb = (unsigned)(it.t->be - it.t->bb);
    while (++bkt < nb)
      if ((it.node = it.t->bb[bkt]) != 0) break;
  }
}
#pragma code_seg(".text$0050D6A0")
void Mgr854::Update()
{
    RZS854 *n2;
    char* a = Get(0x10);
    char* p1 = 0;
    SS854 *s1;
    if (a)
    {
        p1 = a;
    }
    HIt854 e;
    char* r = GetR();
    HT854* c = 0;
    if (r)
    {
        if (c->n == 0)
        {
            char* c_764 = *(char* volatile*)&c;
            c = 0;
        }
        else
        {
            e.t = c;
            e.node = 0;
        }
        c = (HT854*)(r + 0x70);
    }
    MN854* hdr = header;
    MIt854 it;
    for (it.node = hdr->left; it.node != hdr; it.inc())
    {
        Auto854* o = it.node->obj;
        if (o != 0)
        {
            bool flag = !o->Has(8);
            if (c)
            {
                HIt854 hi;
                HIt854* a_681 = (&hi);
                HN854* c_672 = *(HN854* volatile*)&e.node;
                c->Begin(a_681);
                for (; hi.node != c_672; inc854(hi))
                {
                    RZS854* n1 = &it.node->name;
                    n2 = &hi.node->val;
                    RZS854* c_339 = *(RZS854* volatile*)&n2;
                    SS854* s2 = c_339 ? &n2->s : 0;
                    s1 = n1 ? &n1->s : 0;
                    const void* a_5 = s1->b;
                    long len = s2->e - s2->b;
                    const void* a_44 = s1->b;
                    const void* a_61 = s2->b;
                    if (len == s1->e - a_5 && memcmp(a_61, a_44, len) == 0)
                    {
                        flag = false;
                        if (p1)
                        {
                            if (p1[hi.node->key + 0x205])
                            {
                                flag = true;
                            }
                        }
                    }
                }
            }
            if (!(!flag))
            {
                if (o->IsA() == 0)
                {
                    Auto854* c_530 = *(Auto854* volatile*)&o;
                    c_530->SetA(1);
                }
            }
            else
            {
                o->SetB(0);
            }
        }
    }
}
#pragma code_seg()


