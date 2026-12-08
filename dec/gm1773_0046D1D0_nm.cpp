// NM 0046D1D0: 6 sbs lines left (was 14): real std::list<tRect,GAl> clear+push_back; orig loads rect r field first into ebx + l via ecx->ebp copy; tried field orders, user copy ctors, by-value Rect.
struct G199G_0046D1D0 { virtual void G199G_0046D1D0_s0(); virtual void G199G_0046D1D0_s1(); virtual void G199G_0046D1D0_s2(); virtual void G199G_0046D1D0_s3(); virtual void G199G_0046D1D0_s4(); virtual void G199G_0046D1D0_s5(); virtual void G199G_0046D1D0_s6(); virtual void G199G_0046D1D0_s7(); virtual void G199G_0046D1D0_s8(); virtual void G199G_0046D1D0_s9(); virtual void G199G_0046D1D0_s10(); virtual void G199G_0046D1D0_s11(); virtual void G199G_0046D1D0_s12(); virtual void G199G_0046D1D0_s13(); virtual void G199G_0046D1D0_s14(); virtual void G199G_0046D1D0_s15(); virtual void G199G_0046D1D0_s16(); virtual void G199G_0046D1D0_s17(); virtual void G199G_0046D1D0_s18(); virtual void G199G_0046D1D0_s19(); virtual void G199G_0046D1D0_s20(); virtual void G199G_0046D1D0_s21(); virtual void G199G_0046D1D0_s22(); virtual void G199G_0046D1D0_s23(); virtual void G199G_0046D1D0_s24(); virtual void G199G_0046D1D0_s25(); virtual void G199G_0046D1D0_s26(); virtual void G199G_0046D1D0_s27(); virtual void G199G_0046D1D0_s28(); virtual void G199G_0046D1D0_s29(); virtual void G199G_0046D1D0_s30(); virtual void G199G_0046D1D0_s31(); virtual void Reg(unsigned id, void (*cb)(), void *ctx); virtual void G199G_0046D1D0_s33(); virtual void G199G_0046D1D0_s34(); virtual void G199G_0046D1D0_s35(); virtual void G199G_0046D1D0_s36(); virtual void G199G_0046D1D0_s37(); virtual void G199G_0046D1D0_s38(); virtual void G199G_0046D1D0_s39(); virtual void G199G_0046D1D0_s40(); virtual void G199G_0046D1D0_s41(); virtual void G199G_0046D1D0_s42(); virtual void G199G_0046D1D0_s43(); virtual void G199G_0046D1D0_s44(); virtual void G199G_0046D1D0_s45(); virtual void G199G_0046D1D0_s46(); virtual void G199G_0046D1D0_s47(); virtual void G199G_0046D1D0_s48(); virtual void G199G_0046D1D0_s49(); virtual struct R_46D *Rect(); };
#include <list>
extern G199G_0046D1D0 *DAT_00b43dc8;
void G199Cb_0046C3C0();
extern "C" void *FUN_0090cf54(unsigned);
extern "C" void FUN_0090cf63(void *);
template <class T> struct GAl {
  typedef T value_type; typedef T* pointer; typedef const T* const_pointer; typedef T& reference; typedef const T& const_reference;
  typedef size_t size_type; typedef ptrdiff_t difference_type;
  template <class U> struct rebind { typedef GAl<U> other; };
  GAl() {} GAl(const GAl &) {} template <class U> GAl(const GAl<U> &) {}
  T *allocate(size_t n, const void * = 0) { return (T *)FUN_0090cf54(n * sizeof(T)); }
  void deallocate(T *p, size_t) { FUN_0090cf63(p); }
  size_t max_size() const { return size_t(-1) / sizeof(T); }
  void construct(T *p, const T &v) { new (p) T(v); } void destroy(T *p) { p->~T(); }
};
template <class T, class U> inline bool operator==(const GAl<T>&, const GAl<U>&) { return true; }
template <class T, class U> inline bool operator!=(const GAl<T>&, const GAl<U>&) { return false; }
struct R_46D { int l, t, r, b; };
struct tRect { int l, t, r, b; unsigned char c; tRect(const R_46D &o, unsigned char k) { l = o.l; r = o.r; t = o.t; b = o.b; c = k; } };
struct G199L_0046D1D0 {
  char pad[0x9c]; std::list<tRect, GAl<tRect> > rects;
  void F();
};
#pragma code_seg(".text$0046D1D0")
void G199L_0046D1D0::F()
{
    G199G_0046D1D0 *g = DAT_00b43dc8;
    if (g)
    {
        rects.clear();
        rects.push_back(tRect(*g->Rect(), 0xff));
        g->Reg(0x22ba0121, G199Cb_0046C3C0, this);
    }
}
#pragma code_seg()
