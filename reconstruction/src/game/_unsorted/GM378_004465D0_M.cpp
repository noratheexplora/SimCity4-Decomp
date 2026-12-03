template<int N> struct Idx_004465D0 {};
struct E_004465D0 {};
template<int N, class B_004465D0> struct FB_004465D0 : FB_004465D0<N-1,B_004465D0> { virtual void f(Idx_004465D0<N>) = 0; };
template<class B_004465D0> struct FB_004465D0<0,B_004465D0> : B_004465D0 {};
struct Bf_004465D0 { int a[4]; };
struct O_004465D0 : FB_004465D0<14,E_004465D0> { virtual void s14(Bf_004465D0 *b) = 0; };
struct Q1_004465D0 : FB_004465D0<14,E_004465D0> { virtual O_004465D0 *s14(int a) = 0; };
struct P_004465D0 {
  char pad[0x24];
  Q1_004465D0 *q;
  char pad2[0x28];
  int f50;
  void FUN_00445f10(Bf_004465D0 *a, Bf_004465D0 *b);
  void FUN_00446510(Bf_004465D0 *a);
  void FUN_004465d0(int a);
};
#pragma code_seg(".text$004465D0")
void P_004465D0::FUN_004465d0(int a) {
  Bf_004465D0 b, c;
  O_004465D0 *o = q->s14(a);
  if (o) {
    o->s14(&b);
    if (f50) {
      FUN_00445f10(&b, &c);
      FUN_00446510(&c);
    }
  }
}
#pragma code_seg()

