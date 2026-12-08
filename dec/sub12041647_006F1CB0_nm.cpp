//@@block 006F1CB0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
void FUN_0090cf63(void *p);
struct O6f { V16 V16 V4 V4 V1 virtual char fa4(); };
struct G08 { V4 V1 V1 virtual O6f *f18(int a, int b, int c); };
struct G14 { V4 V4 V4 virtual int f30(int a, int b); };
struct I28 { V4 V4 V1 V1 virtual char f28(int a, int b); };
struct Gec { V16 V16 V4 V4 V1 V1 virtual I28 *fa8(); };
struct Tinfo { char p[0x14]; char cls; };
struct G10 { V4 V4 V4 V1 virtual Tinfo *f34(unsigned id); };
struct Rnd { unsigned Uniform(unsigned n); };
extern G08 *DAT_00b43d08; extern G14 *DAT_00b43d14; extern Gec *DAT_00b43cec; extern G10 *DAT_00b43d10; extern Rnd DAT_00b4a5c0;
struct UV { unsigned *b, *e, *c; void reserve(unsigned n); void ins(unsigned *pos, const unsigned *v, const char *tag, int a, int b2);
  UV() : b(0), e(0), c(0) {}
  ~UV() { if (b) FUN_0090cf63(b); }
  unsigned size() const { return e - b; }
  void push_back(const unsigned &x, const char *t) { if (e != c) { if (e) *e = x; ++e; } else { ins(e, &x, t, 1, 1); } }
};
#pragma code_seg(".text$006F1CB0")
unsigned __stdcall Pick6f(UV *ids, int a, int b)
{
    char cls;
    O6f *o = DAT_00b43d08->f18(a, b, 0);
    if (o)
    {
        cls = o->fa4();
        int t = DAT_00b43d14->f30(a, b);
        if (t >= 11 && (t <= 12 || t == 15))
        {
            cls = 2;
        }
    }
    else
    {
        cls = DAT_00b43cec->fa8()->f28(a, b);
    }
    G10 *g = DAT_00b43d10;
    UV v;
    v.reserve(ids->size());
    a = 0;
    for (unsigned *it = ids->b, *end = ids->e; it != end; ++it)
    {
        unsigned id = *it;
        if (g->f34(id)->cls == cls)
        {
            v.push_back(id, &cls);
            ++a;
        }
    }
    if (a)
        return v.b[DAT_00b4a5c0.Uniform(a)];
    return 0;
}
#pragma code_seg()
// submitted: draft4-a; model claude-opus-5-5
// fixes-bug: draft read cls at +0x16 (asm cmp byte [eax+0x14]) and incremented v.e before storing the id (store at old end)
// improves: 006F1CB0
