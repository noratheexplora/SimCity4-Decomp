template<int N> struct Idx_005BE430 {};
template<int N> struct Idy_005BE430 {};
struct E {};
template<int N, class B> struct FB_005BE430 : FB_005BE430<N-1,B> { virtual void f(Idx_005BE430<N>) = 0; };
template<class B> struct FB_005BE430<0,B> : B {};
template<int N, class B> struct FC_005BE430 : FC_005BE430<N-1,B> { virtual void g(Idy_005BE430<N>) = 0; };
template<class B> struct FC_005BE430<0,B> : B {};
struct J_005BE430 : FB_005BE430<1,E> { virtual void AddRef() = 0; virtual void Rel() = 0; };
struct I : FC_005BE430<8,J_005BE430> { virtual void s11(unsigned a, int b, void *c, int d, int e) = 0; };
struct Ref_005BE430_005BE430 {
    I *p;
    Ref_005BE430_005BE430 &operator=(I *n)
    {
        I *old = p;
        if (n != old)
        {
            if (n)
                n->AddRef();
            p = n;
            if (old)
                old->Rel();
        }
        return *this;
    }
    operator I *() const { return p; }
    I *operator->() const { return p; }
};
struct Dd_005BE430 { char p[0x10]; int v; };
extern I *DAT_00b43cb8_005BE430;
struct C5_005BE430 {
  char p0[0xc];
  Dd_005BE430 *d;
  char p1[0xc];
  char f1c;
  char p2[3];
  C5_005BE430 *f20;
  int f24;
  int f28;
  Ref_005BE430_005BE430 f2c;
  void FUN_005be430(int a);
};
#pragma code_seg(".text$005BE430")
void C5_005BE430::FUN_005be430(int a)
{
    if (!f1c)
    {
        f2c = DAT_00b43cb8_005BE430;
        f24 = 0;
        f28 = 0;
        f20 = this;
        if (f2c)
        {
            f2c->s11(0xea451903, d->v, this, 0, 0);
        }
        f1c = 1;
    }
}
#pragma code_seg()
