template<int N> struct Idx_004C4DC0 {};
struct E_004C4DC0 {};
template<int N, class B_004C4DC0> struct FB_004C4DC0 : FB_004C4DC0<N-1,B_004C4DC0> { virtual void f(Idx_004C4DC0<N>) = 0; };
template<class B_004C4DC0> struct FB_004C4DC0<0,B_004C4DC0> : B_004C4DC0 {};
struct Ob_004C4DC0 { virtual void v0(); virtual void v1(); virtual void Rel(); unsigned f4; void FUN_005ea080(); };
struct Y_004C4DC0 { virtual char QI(unsigned id, unsigned *out) = 0; };
struct L_004C4DC0 : FB_004C4DC0<2,E_004C4DC0> { virtual void Rel() = 0; virtual Y_004C4DC0 *g() = 0; };
struct D_004C4DC0 : FB_004C4DC0<65,E_004C4DC0> { virtual char s65(int a, int b, Ob_004C4DC0 *o, L_004C4DC0 **l) = 0; };
extern D_004C4DC0 *DAT_00b43dd0;
void *FUN_005e55e0(unsigned n);
#pragma code_seg(".text$004C4DC0")
char FUN_004c4dc0(int a, int b, unsigned *out) {
  char r = 0;
  *out = 0;
  D_004C4DC0 *d = DAT_00b43dd0;
  if (d) {
    L_004C4DC0 *l = 0;
    Ob_004C4DC0 *o = (Ob_004C4DC0 *)FUN_005e55e0(0xc);
    if (o) {
      o->FUN_005ea080();
      *(unsigned *)o = 0xa90a4c;
      o->f4 = 0xa90a34;
    } else {
      o = 0;
    }
    o->v1();
    if (d->s65(a, b, o, &l)) {
      Y_004C4DC0 *y = l->g();
      if (y) {
        unsigned t;
        if (y->QI(0xe9793a65, &t)) {
          *out = t;
          r = 1;
        }
      }
      l->Rel();
    }
    o->Rel();
  }
  return r;
}
#pragma code_seg()

