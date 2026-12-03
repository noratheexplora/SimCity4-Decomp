//@@block 005DC790
#define D1_005DC790(n) virtual void n();
#define D4_005DC790(n) D1_005DC790(n##a) D1_005DC790(n##b) D1_005DC790(n##c) D1_005DC790(n##d)
#define D16_005DC790(n) D4_005DC790(n##0) D4_005DC790(n##1) D4_005DC790(n##2) D4_005DC790(n##3)
void FUN_0090cf63_005DC790(void *p);
struct O {
  D4_005DC790(a) D1_005DC790(a4)
  virtual O *v5(); virtual int v6(); virtual int v7(); virtual O *v8();
  D16_005DC790(b) D4_005DC790(c) D1_005DC790(d) D1_005DC790(e) D1_005DC790(f) D1_005DC790(g) D1_005DC790(h)
  virtual O *v34();
};
extern O *DAT_00b43c94_005DC790;
struct Vec3_005DC790 { char *b; char *e; char *c; void F00407FA0_005DC790(int first, int last, char *a); Vec3_005DC790(int f, int l) { char al; b = 0; e = 0; c = 0; F00407FA0_005DC790(f, l, &al); } };
extern "C" char g5dc_vt_005DC790[];
struct Str_005DC790 {
  void* vt;
  Vec3_005DC790 v; int x;
  Str_005DC790(int f, int n) : v(f, f + n) { vt = g5dc_vt_005DC790; x = 0; }
  ~Str_005DC790() { vt = g5dc_vt_005DC790; if (v.b) FUN_0090cf63_005DC790(v.b); }
};
void FUN_00919738_005DC790(Str_005DC790 *a, Str_005DC790 *b, Str_005DC790 *c);
void FUN_005dc400_005DC790(Str_005DC790 *s, int a, int b, int c);
#pragma code_seg(".text$005DC790")
void F005DC790_005DC790(int a1, int a2, int a3)
{
    O *p = DAT_00b43c94_005DC790->v34();
    O *q = p->v8();
    O *r = p->v5();
    Str_005DC790 s1(r->v6(), r->v7());
    O *r2 = q->v5();
    Str_005DC790 s2(r2->v6(), r2->v7());
    FUN_00919738_005DC790(&s1, &s2, &s1);
    FUN_005dc400_005DC790(&s1, a1, a2, a3);
}
#pragma code_seg()


