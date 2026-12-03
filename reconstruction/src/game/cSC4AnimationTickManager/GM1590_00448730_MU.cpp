//@@block 00448730
#include <list>
struct U328i_00448730 { virtual void v0_00448730(); virtual void v1_00448730(); virtual void Rel(); };
struct E328i_00448730 { char fl; U328i_00448730 *val; int arg; };
struct M328i_00448730 { void Fin(); };
void __cdecl Del_0090CF63_00448730(void *p);
void *__cdecl New_328i_00448730(unsigned n);
template <class T> struct A328i_00448730 {
    typedef T value_type;
    typedef T *pointer;
    typedef const T *const_pointer;
    typedef T &reference;
    typedef const T &const_reference;
    typedef size_t size_type;
    typedef ptrdiff_t difference_type;
    template <class U> struct rebind { typedef A328i_00448730<U> other; };
    A328i_00448730() {}
    A328i_00448730(const A328i_00448730 &) {}
    template <class U> A328i_00448730(const A328i_00448730<U> &) {}
    ~A328i_00448730() {}
    T *allocate(size_type n, const void * = 0) { return (T *)New_328i_00448730(n * sizeof(T)); }
    void deallocate(T *p, size_type) { Del_0090CF63_00448730(p); }
    size_type max_size() const { return size_t(-1) / sizeof(T); }
    void construct(T *p, const T &v) { new (p) T(v); }
    void destroy(T *p) { p->~T(); }
};
#ifdef _STLP_NO_MEMBER_TEMPLATE_CLASSES
namespace _STL {
template <class _T1, class _T2> inline A328i_00448730<_T2>& __stl_alloc_rebind(A328i_00448730<_T1>& __a, const _T2*) { return (A328i_00448730<_T2>&)__a; }
template <class _T1, class _T2> inline A328i_00448730<_T2> __stl_alloc_create(const A328i_00448730<_T1>&, const _T2*) { return A328i_00448730<_T2>(); }
}
#endif

template <class T> inline bool operator==(const A328i_00448730<T> &, const A328i_00448730<T> &) { return true; }
template <class T> inline bool operator!=(const A328i_00448730<T> &, const A328i_00448730<T> &) { return false; }
typedef std::list<E328i_00448730, A328i_00448730<E328i_00448730> > L328i_00448730;
struct C328i_00448730 {
  virtual void v0_00448730(); virtual void v1_00448730(); virtual void v2_00448730(); virtual void v3(); virtual void v4(); virtual void A(U328i_00448730 *u, int a); virtual void B(U328i_00448730 *u, int a);
  char pad[0xaa]; L328i_00448730 lst; M328i_00448730 m;
  void F();
};
#pragma code_seg(".text$00448730")
void C328i_00448730::F()
{
    if (!lst.empty())
    {
        for (L328i_00448730::iterator p = lst.begin(); p != lst.end(); ++p)
        {
            if (p->fl)
            {
                A(p->val, p->arg);
            }
            else
            {
                B(p->val, -1);
            }
            p->val->Rel();
        }
        lst.clear();
        m.Fin();
    }
}
#pragma code_seg()

