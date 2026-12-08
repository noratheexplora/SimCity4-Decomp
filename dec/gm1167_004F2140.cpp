//@@block 004F2140
template<int N> struct Idx {};
template<int N> struct Idy {};
struct E {};
template<int N, class B> struct FB : FB<N-1,B> { virtual void f(Idx<N>) = 0; };
template<class B> struct FB<0,B> : B {};
template<int N, class B> struct FC : FC<N-1,B> { virtual void g(Idy<N>) = 0; };
template<class B> struct FC<0,B> : B {};
struct QA : FB<2,E> { virtual void Rel() = 0; };
struct Q : FC<64,QA> { virtual char s67(int) = 0; };
struct T : FB<37,E> {
  virtual char s37(int a, unsigned id, Q **out) = 0;
  char FUN_004f2140(int a);
};
#pragma code_seg(".text$004F2140")
char T::FUN_004f2140(int a) {
  char r = 0;
  if (this) {
    Q *q = 0;
    if (s37(a, 0x22ba0121, &q))
      r = q->s67(2);
    if (q) {
      Q *t = q;
      q = 0;
      t->Rel();
    }
    if (q)
      q->Rel();
  }
  return r;
}
#pragma code_seg()





