//@@block 006BC630
#define D1(n) virtual void n();
#define D4(n) D1(n##a) D1(n##b) D1(n##c) D1(n##d)
#define D16(n) D4(n##0) D4(n##1) D4(n##2) D4(n##3)
typedef unsigned int u32;
struct Sa { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual int Create(u32 clsid, u32 iid, void *out); };
struct Sb { virtual void s0(); virtual void s1(); virtual void s2(); virtual void *Alloc(int n); virtual void Free(void *p); };
struct Hold { Sb *p; void F00411870(); };
Sa *__cdecl GetSrv_8793EC();
extern Sb *DAT_00b207e4;
struct U { virtual void u0(); };
struct LN { LN *next; LN *prev; U *o; };
struct List { LN *h; void F00413E60(); };
struct Pt { int x, y; };
struct Oc {
  D16(a) D4(b) D1(c)
  virtual void v21(U *u, int a, int b);
  D16(d) D1(e) D1(f) D1(g)
  virtual char v41(List *l, Pt *a, Pt *b, u32 id, int f);
  D4(h) D1(i) D1(j)
  virtual void v48(List *l);
};
struct C { char pad[0x68]; Oc *o68; void F006BC630(int a1, int a2); };
#pragma code_seg(".text$006BC630")
void C::F006BC630(int a1, int a2)
{
  List l;
  l.h = 0;
  if (!DAT_00b207e4) {
    Hold h; h.p = 0;
    Sa *sv = GetSrv_8793EC();
    if (sv) sv->Create(0x3ae4bea3, 0x3ae4beab, &h.p);
    DAT_00b207e4 = h.p;
    h.F00411870();
  }
  LN *nh = (LN *)DAT_00b207e4->Alloc(0xc);
  nh->next = nh;
  nh->prev = nh;
  Pt p;
  p.x = a1; p.y = a2;
  l.h = nh;
  if (o68->v41(&l, &p, &p, 0x74758926, -1)) {
    for (LN *n = l.h->next; n != l.h; n = n->next)
      o68->v21(n->o, 1, 3);
    o68->v48(&l);
  }
  l.F00413E60();
  LN *h2 = l.h;
  if (!DAT_00b207e4) {
    Hold h; h.p = 0;
    Sa *sv = GetSrv_8793EC();
    if (sv) sv->Create(0x3ae4bea3, 0x3ae4beab, &h.p);
    DAT_00b207e4 = h.p;
    h.F00411870();
  }
  DAT_00b207e4->Free(h2);
}
#pragma code_seg()





