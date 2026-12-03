//@@block 00683830
#include <vector>
struct K_00683830 { int a, b, c; K_00683830() {} K_00683830(const K_00683830& o) : a(o.a), b(o.b), c(o.c) {} };
struct AL_00683830 { void *Alloc_005b9fc0(unsigned n); };
struct FH_00683830 { virtual void v0(); virtual void Free(void *p); };
extern FH_00683830 *g_00683830_tbl[9];
extern "C" void __cdecl free(void *);
template <class T> struct A_00683830 {
    typedef T value_type; typedef T *pointer; typedef const T *const_pointer;
    typedef T &reference; typedef const T &const_reference;
    typedef unsigned size_type; typedef int difference_type;
    template <class U> struct rebind { typedef A_00683830<U> other; };
    A_00683830() {}
    A_00683830(const A_00683830 &) {}
    template <class U> A_00683830(const A_00683830<U> &) {}
    T *allocate(size_type n, const void * = 0) { return (T *)((AL_00683830 *)0xb62608)->Alloc_005b9fc0(n * sizeof(T)); }
    void deallocate(T *p, size_type) {
        if (!p)
            return;
        unsigned i = ((unsigned char *)p)[-1];
        void *b = (char *)p - 4;
        if (i < 9)
            g_00683830_tbl[i]->Free(b);
        else
            free(b);
    }
    size_type max_size() const { return 0xffffffffu / sizeof(T); }
    void construct(T *p, const T &v) { new (p) T(v); }
    void destroy(T *p) { p->~T(); }
};
#ifdef _STLP_NO_MEMBER_TEMPLATE_CLASSES
namespace _STL {
template <class _T1, class _T2> inline A_00683830<_T2>& __stl_alloc_rebind(A_00683830<_T1>& __a, const _T2*) { return (A_00683830<_T2>&)__a; }
template <class _T1, class _T2> inline A_00683830<_T2> __stl_alloc_create(const A_00683830<_T1>&, const _T2*) { return A_00683830<_T2>(); }
}
#endif

template class std::vector<K_00683830, A_00683830<K_00683830> >;
// @place 00683830 ?_M_insert_overflow@?$vector@UK_00683830@@U?$A_00683830@UK_00683830@@@@@_STL@@IAEXPAUK_00683830@@ABU3@ABU__false_type@2@I_N@Z






