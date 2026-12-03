//@@block 006DFF70
#include <list>
#include <stddef.h>
struct cISC4Occupant;
template <class T> struct RZAlloc_006DFF70 {
    typedef T value_type;
    typedef T *pointer;
    typedef const T *const_pointer;
    typedef T &reference;
    typedef const T &const_reference;
    typedef size_t size_type;
    typedef ptrdiff_t difference_type;
    template <class U> struct rebind { typedef RZAlloc_006DFF70<U> other; };
    RZAlloc_006DFF70() {}
    RZAlloc_006DFF70(const RZAlloc_006DFF70 &) {}
    template <class U> RZAlloc_006DFF70(const RZAlloc_006DFF70<U> &) {}
    ~RZAlloc_006DFF70() {}
    T *allocate(size_type n, const void * = 0);
    void deallocate(T *p, size_type);
    size_type max_size() const { return size_t(-1) / sizeof(T); }
    void construct(T *p, const T &v) { new (p) T(v); }
    void destroy(T *p) { p->~T(); }
};
#ifdef _STLP_NO_MEMBER_TEMPLATE_CLASSES
namespace _STL {
template <class _T1, class _T2> inline RZAlloc_006DFF70<_T2>& __stl_alloc_rebind(RZAlloc_006DFF70<_T1>& __a, const _T2*) { return (RZAlloc_006DFF70<_T2>&)__a; }
template <class _T1, class _T2> inline RZAlloc_006DFF70<_T2> __stl_alloc_create(const RZAlloc_006DFF70<_T1>&, const _T2*) { return RZAlloc_006DFF70<_T2>(); }
}
#endif

struct __declspec(novtable) I0_006DFF70 { virtual void f0() = 0; };
struct B1_006DFF70 { virtual void f1(); };
struct B2_006DFF70 { virtual void f2(); };
struct G325S_006DFF70 : I0_006DFF70, B1_006DFF70, B2_006DFF70 {
  char c; int a, b, d; std::list<cISC4Occupant*, RZAlloc_006DFF70<cISC4Occupant*> > h; int e, f;
  G325S_006DFF70();
  virtual void f0(); virtual void f1(); virtual void f2();
};
#pragma code_seg(".text$006DFF70")
G325S_006DFF70::G325S_006DFF70() : c(0), a(0), b(6), d(0), e(0), f(1)
{
}
#pragma code_seg()
