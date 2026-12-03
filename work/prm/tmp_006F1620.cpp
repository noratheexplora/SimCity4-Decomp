//@@block 006F1620
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
void __cdecl FUN_0090cf63(void *p);
void __cdecl FUN_005fe3c0(void *props, unsigned id, int v);
struct UV {
  unsigned *b, *e, *c;
  void FUN_0051ca60(unsigned *at, const unsigned *x, char *t, int n, int f);
  __forceinline void pb(const unsigned *x) {
    if (e != c) {
      if (e) *e = *x;
      ++e;
    } else {
      char t;
      FUN_0051ca60(e, x, &t, 1, 1);
    }
  }
};
struct Elem { char p[0x28]; UV v; };
struct Arr { Elem *d; };
struct Loc { unsigned char x, z; short pad; Arr *list; int idx; };
struct Info { char p[0x10]; unsigned type; };
struct Store {
  V4 V4 virtual bool IsFam(unsigned id);
  virtual int Expand(UV *out, unsigned id);
  V1 V1 V1 virtual Info *Get(unsigned id);
};
struct Zone { V4 virtual int Type(); virtual bool Has(); virtual unsigned Pick(UV *v, int x, int z); };
struct Grid { V4 V1 V1 virtual int At(int x, int z, int f); };
struct Prop {
  virtual void QI(); virtual void AddRef(); virtual void Release();
  V1 V1 V1 virtual void *Props();
};
struct Fac { V16 V16 V16 V4 V4 V4 V1 V1 V1 virtual Prop *Make(int g, int idx, unsigned id); };
struct Mg { V16 V16 V4 virtual Fac *Get(); };
extern Mg *DAT_00b43d68;
struct St2 { V4 V1 virtual int Find(int x, int z); V1 V1 virtual Prop *Make(int f, int idx, unsigned id); };
struct Rng { char d[0x9cc]; unsigned FUN_00913a06(unsigned n); };
struct Dev {
  char p0[0x38];
  Rng rng;
  Zone **zones;
  char p1[8];
  Grid *grid;
  Store *store;
  char p2[4];
  St2 *st2;
  char FUN_006f1620(Loc *a, int zi);
};
#pragma code_seg(".text$006F1620")
char Dev::FUN_006f1620(Loc *a, int zi)
{
    UV *v;
    v = &a->list->d[a->idx].v;
    unsigned * c_249 = v->b;
    char r_740;
    if (c_249 != v->e)
    {
        int type = zones[zi]->Type();
        UV r;
        r.b = 0;
        int n = v->e - v->b;
        r.e = 0;
        int i = 0;
        r.c = 0;
        if (i < n)
        {
            do
            {
                int off = i * 4;
                Store * c_164 = store;
                unsigned * c_250 = *(unsigned * volatile*)&v->b;
                if (c_164->IsFam(*(unsigned *)((char *)c_250 + off)))
                {
                    unsigned * c_116 = *(unsigned * volatile*)&v->b;
                    if (store->Get(*(unsigned *)((char *)c_116 + off))->type == type)
                    {
                        r.pb((unsigned *)((char *)v->b + off));
                    }
                }
                else
                {
                    UV t;
                    t.b = 0;
                    t.e = 0;
                    t.c = 0;
                    unsigned * c_846 = *(unsigned * volatile*)&v->b;
                    unsigned a_29 = *(unsigned *)((char *)c_846 + off);
                    if (store->Expand(&t, a_29))
                    {
                        int j = 0;
                        while (j < (t.e - t.b))
                        {
                            if (store->Get(t.b[j])->type == type)
                            {
                                r.pb(&t.b[j]);
                            }
                            ++j;
                        }
                    }
                    unsigned * c_64 = *(unsigned * volatile*)&t.b;
                    if (c_64)
                    {
                        FUN_0090cf63(t.b);
                    }
                }
                ++i;
            }
            while (i < n);
        }
        if (((unsigned)r.e - (unsigned)r.b) >> 2)
        {
            unsigned id;
            if (zones[zi]->Has())
            {
                id = zones[zi]->Pick(&r, a->x, a->z);
            }
            else
            {
                id = r.b[rng.FUN_00913a06(r.e - r.b)];
            }
            Prop *prop;
            if (!id)
            {
                if (r.b)
                {
                    FUN_0090cf63(r.b);
                }
                return 0;
            }
            int g = grid->At(a->x, a->z, 0);
            if (g)
            {
                prop = DAT_00b43d68->Get()->Make(g, a->idx, id);
            }
            else
            {
                int f = st2->Find(a->x, a->z);
                if (f)
                {
                    prop = st2->Make(f, a->idx, id);
                }
                else
                {
                    Prop * c_125 = prop;
                    c_125 = (Prop *)a;
                }
            }
            if (prop)
            {
                prop->AddRef();
                FUN_005fe3c0(prop->Props(), 0x89a1c16c, zi);
                prop->Release();
                if (r.b)
                {
                    FUN_0090cf63(r.b);
                }
                return 1;
            }
        }
        if (r.b)
        {
            FUN_0090cf63(r.b);
        }
        r_740 = 0;
    }
    else
    {
        r_740 = 0;
    }
    return r_740;
}
#pragma code_seg()
