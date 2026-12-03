//@@block 00811290
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Obj881 { V1 virtual void AddRef(); virtual void Release(); V1 V1 virtual void f5(); V1 virtual int f7(); V4 virtual void f12(int); };
struct Ref881 {
  Obj881* p;
  __forceinline Ref881& operator=(const Ref881& o) {
    if (&o != this) {
      Obj881* old = p; Obj881* n = o.p;
      if (n != old) { if (n) n->AddRef(); p = n; if (old) old->Release(); }
    }
    return *this;
  }
  __forceinline void Reset() { if (p) { Obj881* t = p; p = 0; t->Release(); } }
};
struct DE881 { unsigned flags; Ref881 r; };
struct DQ881 { DE881* cur; DE881* first; DE881* last; DE881** node; DE881* fcur; DE881* ffirst; DE881* flast; DE881** fnode; void* map; int msz; void PopRest(); };
struct Svc881 { V4 V4 V4 V1 V1 virtual void f14(Obj881*, int, int, int, int); };
struct Tm881 { int x[6]; void Restart(); };
struct Mgr881 {
  int m0; Svc881* m4; char p0[0xe0 - 8]; Tm881 te0; DQ881 dq; Ref881 m120; int m124; unsigned char m128, m129;
  char p1[0x158 - 0x12a]; unsigned char m158; char p2[0x170 - 0x159]; int m170; int p3; Obj881* m178; int m17c;
  char p4[0x1e0 - 0x180]; int m1e0, m1e4, m1e8, m1ec;
  char f811130(int);
  char Run();
};
#pragma code_seg(".text$00811290")
char Mgr881::Run()
{
    if (m120.p)
    {
        m120.p->f5();
        m120.Reset();
    }
    DQ881* q = &dq;
    char r = 1;
    if (dq.fcur != dq.cur)
    {
        DE881* e = q->cur;
        unsigned f = e->flags;
        m128 = ~(unsigned char)f & 1;
        m129 = (unsigned char)(f >> 1) & 1;
        m120 = e->r;
        q->cur->r.Reset();
        q->PopRest();
        Obj881* o = m120.p;
        o->f12(0);
        m124 = o->f7();
        m170 = -1;
        m158 = 1;
        r = f811130(0);
        te0.Restart();
    }
    else
    {
        if (m178 && q->fcur == q->cur)
        {
            m4->f14(m178, m17c, 0, 0, 0);
            m178->Release();
            m178 = 0;
        }
    }
    m1e4 = 0;
    m1e0 = 0;
    m1ec = 0;
    m1e8 = 0;
    return r;
}
#pragma code_seg()
