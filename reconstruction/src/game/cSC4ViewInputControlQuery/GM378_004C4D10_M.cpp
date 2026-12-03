template<int N> struct Idx_004C4D10 {};
struct E_004C4D10 {};
template<int N, class B_004C4D10> struct FB_004C4D10 : FB_004C4D10<N-1,B_004C4D10> { virtual void f(Idx_004C4D10<N>) = 0; };
template<class B_004C4D10> struct FB_004C4D10<0,B_004C4D10> : B_004C4D10 {};
struct Ob_004C4D10 { virtual void v0(); virtual void v1(); virtual void Rel(); unsigned f4; void FUN_005ea080(); };
struct Y_004C4D10 { virtual char QI(unsigned id, unsigned *out) = 0; };
struct L_004C4D10 : FB_004C4D10<2,E_004C4D10> { virtual void Rel() = 0; virtual Y_004C4D10 *g() = 0; };
struct D_004C4D10 : FB_004C4D10<65,E_004C4D10> { virtual char s65(int a, int b, Ob_004C4D10 *o, L_004C4D10 **l) = 0; };
extern D_004C4D10 *DAT_00b43dd0;
void *FUN_005e55e0(unsigned n);
#pragma code_seg(".text$004C4D10")
char FUN_004c4d10(int a, int b, unsigned *out) {
  char r = 0;
  *out = 0;
  D_004C4D10 *d = DAT_00b43dd0;
  if (d) {
    L_004C4D10 *l = 0;
    Ob_004C4D10 *o = (Ob_004C4D10 *)FUN_005e55e0(0xc);
    if (o) {
      o->FUN_005ea080();
      *(unsigned *)o = 0xa90a18;
      o->f4 = 0xa90a00;
    } else {
      o = 0;
    }
    o->v1();
    if (d->s65(a, b, o, &l)) {
      Y_004C4D10 *y = l->g();
      if (y) {
        unsigned t;
        if (y->QI(0xa9b40f05, &t)) {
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

