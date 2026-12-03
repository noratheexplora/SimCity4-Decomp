//@@block 00621B40
#include <vector>
void *__cdecl FUN_0090cf54(unsigned n);
void __cdecl FUN_0090cf63(void *p);
template <class T> struct A1316_00621B40 {
    typedef T value_type; typedef T *pointer; typedef const T *const_pointer;
    typedef T &reference; typedef const T &const_reference;
    typedef size_t size_type; typedef ptrdiff_t difference_type;
    template <class U> struct rebind { typedef A1316_00621B40<U> other; };
    A1316_00621B40() {}
    template <class U> A1316_00621B40(const A1316_00621B40<U> &) {}
    T *allocate(size_type n, const void * = 0) { return n ? (T *)FUN_0090cf54(n * sizeof(T)) : 0; }
    void deallocate(T *p, size_type) { if (p) FUN_0090cf63(p); }
    size_type max_size() const { return size_type(-1) / sizeof(T); }
    void construct(T *p, const T &v) { new (p) T(v); }
    void destroy(T *p) { p->~T(); }
    pointer address(reference x) const { return &x; }
    const_pointer address(const_reference x) const { return &x; }
};
#ifdef _STLP_NO_MEMBER_TEMPLATE_CLASSES
namespace _STL {
template <class _T1, class _T2> inline A1316_00621B40<_T2>& __stl_alloc_rebind(A1316_00621B40<_T1>& __a, const _T2*) { return (A1316_00621B40<_T2>&)__a; }
template <class _T1, class _T2> inline A1316_00621B40<_T2> __stl_alloc_create(const A1316_00621B40<_T1>&, const _T2*) { return A1316_00621B40<_T2>(); }
}
#endif

template <class T, class U> inline bool operator==(const A1316_00621B40<T> &, const A1316_00621B40<U> &) { return true; }
template <class T, class U> inline bool operator!=(const A1316_00621B40<T> &, const A1316_00621B40<U> &) { return false; }
struct E1316_00621B40 { int a; char b; char c;
    E1316_00621B40() {}
    E1316_00621B40(const E1316_00621B40 &o) { b = o.b; a = o.a; c = o.c; } };
template class std::vector<E1316_00621B40, A1316_00621B40<E1316_00621B40> >;
// @place 00621B40 ?_M_insert_overflow@?$vector@UE1316_00621B40@@U?$A1316_00621B40@UE1316_00621B40@@@@@_STL@@IAEXPAUE1316_00621B40@@ABU3@ABU__false_type@2@I_N@Z
#pragma code_seg(".text$00621B40")
#pragma code_seg()





