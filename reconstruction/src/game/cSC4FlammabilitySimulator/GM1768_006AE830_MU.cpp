#include <list>
//@@block 006AE830
struct St_006AE830{
virtual void d0_006AE830(){}
virtual void d1_006AE830(){}
virtual void d2_006AE830(){}
virtual void d3_006AE830(){}
virtual void d4_006AE830(){}
virtual void s5(int*);
virtual void d6_006AE830(){}
virtual void s7(short *);
virtual void s8(int*);
virtual void s9(int*);
virtual void d10_006AE830(){}
virtual void d11_006AE830(){}
virtual void s12(int*);
virtual void d13_006AE830(){}
virtual void d14_006AE830(){}
virtual void d15(){}
virtual void d16(){}
virtual void d17_006AE830(){}
virtual char s18();
};
struct Tri_006AE830 { int a, b, c; };
struct Nd_006AE830 { Nd_006AE830 *next; Nd_006AE830 *prev; Tri_006AE830 v; };
struct L { Nd_006AE830 *head; };
struct O { char p[0x50]; int x50, x54, x58, x5c; char q[0x14]; std::list<Tri_006AE830> list; bool Load(St_006AE830 *); };
void FUN_005d9730_006AE830(St_006AE830 *, unsigned, int *, int);
void *FUN_0090cf54_006AE830(int);
#pragma code_seg(".text$006AE830")
bool __fastcall FUN_006ae830_006AE830(O *self, int _edx, St_006AE830 *st)
{
  short ver;
  int n; Tri_006AE830 t;
  st->s7(&ver);
  if (ver != 2) return 0;
  FUN_005d9730_006AE830(st, 0xc9bd939a, &self->x50, 0);
  FUN_005d9730_006AE830(st, 0xc9bd939a, &self->x54, 0);
  st->s12(&self->x5c);
  st->s5(&self->x58);
  st->s9(&n);
  while (n--) {
    st->s8(&t.a);
    st->s8(&t.b);
    st->s8(&t.c);
    self->list.push_back(t);
  }
  return !st->s18();
}



