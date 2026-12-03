//@@block 006150D0
#include <vector>
struct Mtx_6150D0 { virtual void v0(); virtual void Lock(); virtual void Unlock(); };
extern char g_mtx_B62698_6150D0[];
struct Pool_6150D0 { void *Alloc(unsigned n); };
extern Pool_6150D0 g_pool_B626A0_6150D0;
struct B_6150D0 { unsigned char c; };
template <class T> struct PA_6150D0 {
    typedef T value_type;
    typedef T *pointer;
    typedef const T *const_pointer;
    typedef T &reference;
    typedef const T &const_reference;
    typedef unsigned size_type;
    typedef int difference_type;
    template <class U> struct rebind { typedef PA_6150D0<U> other; };
    PA_6150D0() {}
    PA_6150D0(const PA_6150D0 &) {}
    template <class U> PA_6150D0(const PA_6150D0<U> &) {}
    pointer address(reference x) const { return &x; }
    const_pointer address(const_reference x) const { return &x; }
    T *allocate(size_type n, const void * = 0)
    {
        ((Mtx_6150D0 *)g_mtx_B62698_6150D0)->Lock();
        T *p = (T *)g_pool_B626A0_6150D0.Alloc(n * sizeof(T));
        ((Mtx_6150D0 *)g_mtx_B62698_6150D0)->Unlock();
        return p;
    }
    void deallocate(T *p, size_type n);
    size_type max_size() const { return size_type(-1) / sizeof(T); }
    void construct(T *p, const T &v) { new (p) T(v); }
    void destroy(T *p) { p->~T(); }
};
#ifdef _STLP_NO_MEMBER_TEMPLATE_CLASSES
namespace _STL {
template <class _T1, class _T2> inline PA_6150D0<_T2>& __stl_alloc_rebind(PA_6150D0<_T1>& __a, const _T2*) { return (PA_6150D0<_T2>&)__a; }
template <class _T1, class _T2> inline PA_6150D0<_T2> __stl_alloc_create(const PA_6150D0<_T1>&, const _T2*) { return PA_6150D0<_T2>(); }
}
#endif

template class std::vector<B_6150D0, PA_6150D0<B_6150D0> >;
// @place 006150D0 ?_M_insert_overflow@?$vector@UB_6150D0@@U?$PA_6150D0@UB_6150D0@@@@@_STL@@IAEXPAUB_6150D0@@ABU3@ABU__true_type@2@I_N@Z


