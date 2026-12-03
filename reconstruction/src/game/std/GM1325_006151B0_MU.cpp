// @place 006151B0 ?_M_insert_overflow@?$vector@IU?$A1325_006151B0_006151B0@I@@@_STL@@IAEXPAIABIABU__true_type@2@I_N@Z
//@@block 006151B0
#include <vector>
struct L1325_006151B0_006151B0 { virtual void d0_006151B0(); virtual void Lock(); virtual void Unlock(); };
struct P1325_006151B0_006151B0 { void *Alloc_005B9FC0(unsigned n); };
extern char DAT_00b62698_006151B0[];
extern char DAT_00b626a0_006151B0[];
template <class T> struct A1325_006151B0_006151B0 {
    typedef T value_type; typedef T *pointer; typedef const T *const_pointer;
    typedef T &reference; typedef const T &const_reference;
    typedef size_t size_type; typedef ptrdiff_t difference_type;
    template <class U> struct rebind { typedef A1325_006151B0_006151B0<U> other; };
    A1325_006151B0_006151B0() {}
    A1325_006151B0_006151B0(const A1325_006151B0_006151B0 &) {}
    template <class U> A1325_006151B0_006151B0(const A1325_006151B0_006151B0<U> &) {}
    T *allocate(size_type n, const void * = 0) {
        ((L1325_006151B0_006151B0 *)DAT_00b62698_006151B0)->Lock();
        T *p = (T *)((P1325_006151B0_006151B0 *)DAT_00b626a0_006151B0)->Alloc_005B9FC0(n * sizeof(T));
        ((L1325_006151B0_006151B0 *)DAT_00b62698_006151B0)->Unlock();
        return p;
    }
    void deallocate(T *p, size_type n);
    size_type max_size() const { return size_type(-1) / sizeof(T); }
    void construct(T *p, const T &v) { new (p) T(v); }
    void destroy(T *p) { p->~T(); }
};
#ifdef _STLP_NO_MEMBER_TEMPLATE_CLASSES
namespace _STL {
template <class _T1, class _T2> inline A1325_006151B0_006151B0<_T2>& __stl_alloc_rebind(A1325_006151B0_006151B0<_T1>& __a, const _T2*) { return (A1325_006151B0_006151B0<_T2>&)__a; }
template <class _T1, class _T2> inline A1325_006151B0_006151B0<_T2> __stl_alloc_create(const A1325_006151B0_006151B0<_T1>&, const _T2*) { return A1325_006151B0_006151B0<_T2>(); }
}
#endif

template <class T, class U> inline bool operator==(const A1325_006151B0_006151B0<T> &, const A1325_006151B0_006151B0<U> &) { return true; }
template <class T, class U> inline bool operator!=(const A1325_006151B0_006151B0<T> &, const A1325_006151B0_006151B0<U> &) { return false; }
template class std::vector<unsigned, A1325_006151B0_006151B0<unsigned> >;


